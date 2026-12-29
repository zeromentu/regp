#!/usr/bin/env python3
"""Git coordination for agents sharing ONE checkout and working directory.

Source edits remain in the shared working tree. Metadata transactions are
prepared in a short-lived internal worktree; source files are copied/merged
from the shared tree into that transaction. The main checkout's HEAD/index are
advanced without overwriting other agents' unstaged source edits.
"""

import contextlib
import datetime
import os
import re
import shutil
import subprocess
import tempfile
import time
import uuid
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
MAIN_REF = "refs/heads/main"
TASK_FILE = "FUNCTIONS_TODO.md"
RESOURCE_FILE = "RESOURCE_LOCKS.md"
MAX_ATTEMPTS = 15
RESOURCE_NAMES = {"globals", "game_cpp", "library_msvc", "reports", "build"}
SOURCE_RESOURCES = {"globals", "game_cpp", "library_msvc"}


class AgentGitError(RuntimeError):
    pass


def run_git(args, cwd=ROOT, input_data=None, check=True, env=None):
    merged_env = os.environ.copy()
    if env:
        merged_env.update(env)
    try:
        result = subprocess.run(
            ["git"] + list(args), cwd=str(cwd), input=input_data,
            stdout=subprocess.PIPE, stderr=subprocess.PIPE, text=False,
            check=False, env=merged_env,
        )
    except FileNotFoundError as exc:
        raise AgentGitError("Git não foi encontrado no PATH.") from exc
    if check and result.returncode != 0:
        stderr = result.stderr.decode("utf-8", "replace").strip()
        stdout = result.stdout.decode("utf-8", "replace").strip()
        detail = stderr or stdout or "sem detalhes"
        raise AgentGitError("git %s falhou: %s" % (" ".join(args), detail))
    return result


def git_text(args, cwd=ROOT, check=True, env=None):
    result = run_git(args, cwd=cwd, check=check, env=env)
    return result.stdout.decode("utf-8", "replace").strip()


def _git_common_dir():
    value = Path(git_text(["rev-parse", "--git-common-dir"]))
    if not value.is_absolute():
        value = (ROOT / value).resolve()
    return value


@contextlib.contextmanager
def repository_lock(timeout=180):
    """Serialize Git metadata/index/ref operations for this shared checkout."""
    lock_dir = _git_common_dir() / "agent-workflow"
    lock_dir.mkdir(parents=True, exist_ok=True)
    lock_path = lock_dir / "shared-checkout.lock"
    handle = open(lock_path, "a+b")
    acquired = False
    started = time.monotonic()
    try:
        if os.name == "nt":
            import msvcrt
            handle.seek(0, os.SEEK_END)
            if handle.tell() == 0:
                handle.write(b"0")
                handle.flush()
            while not acquired:
                try:
                    handle.seek(0)
                    msvcrt.locking(handle.fileno(), msvcrt.LK_NBLCK, 1)
                    acquired = True
                except OSError:
                    if time.monotonic() - started > timeout:
                        raise AgentGitError("Tempo esgotado à espera do lock Git partilhado.")
                    time.sleep(0.1)
        else:
            import fcntl
            while not acquired:
                try:
                    fcntl.flock(handle.fileno(), fcntl.LOCK_EX | fcntl.LOCK_NB)
                    acquired = True
                except BlockingIOError:
                    if time.monotonic() - started > timeout:
                        raise AgentGitError("Tempo esgotado à espera do lock Git partilhado.")
                    time.sleep(0.1)
        yield
    finally:
        if acquired:
            if os.name == "nt":
                import msvcrt
                handle.seek(0)
                msvcrt.locking(handle.fileno(), msvcrt.LK_UNLCK, 1)
            else:
                import fcntl
                fcntl.flock(handle.fileno(), fcntl.LOCK_UN)
        handle.close()


def ensure_repo():
    top = Path(git_text(["rev-parse", "--show-toplevel"])).resolve()
    if top != ROOT.resolve():
        raise AgentGitError(
            "O script está em %s, mas o repositório detetado é %s. "
            "Coloque os scripts em regp/scripts/." % (ROOT, top)
        )
    if "origin" not in git_text(["remote"]).splitlines():
        raise AgentGitError("O remoto 'origin' não está configurado.")
    branch = git_text(["branch", "--show-current"])
    if branch != "main":
        raise AgentGitError(
            "O checkout partilhado tem de permanecer no ramo main (ramo atual: %s). "
            "Não crie branches nem worktrees por agente." % (branch or "detached HEAD")
        )


def ensure_no_staged_changes():
    staged = run_git(["diff", "--cached", "--quiet"], check=False)
    if staged.returncode != 0:
        raise AgentGitError(
            "O índice Git partilhado contém alterações staged. Os agentes não podem "
            "executar git add/commit manualmente. Desfaça apenas o staging acidental "
            "com orientação do responsável, sem apagar alterações locais."
        )
    unmerged = git_text(["ls-files", "-u"])
    if unmerged:
        raise AgentGitError("O índice Git contém conflitos por resolver; pare os agentes e resolva-os primeiro.")


def ensure_control_files_clean():
    result = run_git(["diff", "--quiet", "HEAD", "--", TASK_FILE, RESOURCE_FILE], check=False)
    if result.returncode != 0:
        raise AgentGitError(
            "%s e %s são ficheiros de coordenação. Não os edite manualmente; "
            "utilize os scripts." % (TASK_FILE, RESOURCE_FILE)
        )


def _fetch_main_ref():
    """Fetch main into a unique ref; never share FETCH_HEAD between agents."""
    ref = "refs/agent-workflow/fetch/" + uuid.uuid4().hex
    result = run_git(
        ["fetch", "--no-tags", "--no-write-fetch-head", "origin", "+%s:%s" % (MAIN_REF, ref)],
        check=False,
    )
    if result.returncode != 0:
        detail = result.stderr.decode("utf-8", "replace").strip()
        raise AgentGitError("Não foi possível atualizar origin/main: " + detail)
    return ref, git_text(["rev-parse", ref])


def _delete_ref(ref):
    if ref:
        run_git(["update-ref", "-d", ref], check=False)


def _make_worktree(commit):
    temp_root = tempfile.mkdtemp(prefix="regp-agent-transaction-")
    worktree = Path(temp_root) / "transaction"
    result = run_git(["worktree", "add", "--detach", str(worktree), commit], check=False)
    if result.returncode != 0:
        detail = result.stderr.decode("utf-8", "replace").strip()
        shutil.rmtree(temp_root, ignore_errors=True)
        raise AgentGitError("Não foi possível criar o worktree temporário da transação: " + detail)
    return Path(temp_root), worktree


def _remove_worktree(temp_root, worktree):
    run_git(["worktree", "remove", "--force", str(worktree)], check=False)
    shutil.rmtree(str(temp_root), ignore_errors=True)


def _advance_shared_checkout(new_commit, paths):
    """Advance shared main/index without touching other agents' working files."""
    ensure_no_staged_changes()
    ensure_control_files_clean()
    old_head = git_text(["rev-parse", "HEAD"])
    ancestor = run_git(["merge-base", "--is-ancestor", old_head, new_commit], check=False)
    if ancestor.returncode != 0:
        raise AgentGitError(
            "A publicação remota foi concluída, mas o checkout local divergiu de main. "
            "Não foram tocadas nas alterações dos agentes. Pare a equipa e sincronize "
            "o checkout manualmente preservando os ficheiros modificados."
        )
    run_git(["update-ref", "refs/heads/main", new_commit, old_head])
    run_git(["read-tree", new_commit])
    run_git(["update-ref", "refs/remotes/origin/main", new_commit], check=False)

    # Refresh only paths included in this transaction. Function ownership and
    # resource locks guarantee no other agent is editing those exact paths.
    # All other agents' dirty/untracked files remain untouched.
    refresh = list(dict.fromkeys(paths))
    if refresh:
        run_git(["checkout-index", "--force", "--"] + refresh)


def atomic_update(change_fn, commit_message, max_attempts=MAX_ATTEMPTS):
    """Publish a metadata transaction to main and refresh only coordination files.

    change_fn receives a temporary transaction worktree and returns
    (changed, result, paths_to_add). Source working files are never staged in the
    shared index by this function.
    """
    with repository_lock():
        ensure_repo()
        ensure_no_staged_changes()
        ensure_control_files_clean()
        last_error = None

        for attempt in range(1, max_attempts + 1):
            fetch_ref, base_commit = _fetch_main_ref()
            temp_root = None
            worktree = None
            try:
                temp_root, worktree = _make_worktree(base_commit)
                changed, payload, paths = change_fn(worktree)
                if not changed:
                    return (False, payload, [])
                paths = list(dict.fromkeys(paths))
                if not paths:
                    raise AgentGitError("A transação alterou dados mas não indicou ficheiros para commit.")
                run_git(["add", "-A", "--"] + paths, cwd=worktree)
                diff = run_git(["diff", "--cached", "--quiet"], cwd=worktree, check=False)
                if diff.returncode == 0:
                    return (False, payload, [])
                if diff.returncode != 1:
                    raise AgentGitError("Não foi possível verificar as alterações staged na transação.")
                run_git(["commit", "-m", commit_message], cwd=worktree)
                new_commit = git_text(["rev-parse", "HEAD"], cwd=worktree)
                push = run_git(["push", "origin", "HEAD:%s" % MAIN_REF], cwd=worktree, check=False)
                if push.returncode == 0:
                    _advance_shared_checkout(new_commit, paths)
                    return (True, payload, paths)

                last_error = push.stderr.decode("utf-8", "replace").strip()
                latest_ref, latest_commit = _fetch_main_ref()
                try:
                    if latest_commit == base_commit:
                        raise AgentGitError(
                            "O push foi rejeitado e origin/main não avançou. Verifique autenticação, "
                            "permissões de escrita e proteção de main.\n" + last_error
                        )
                finally:
                    _delete_ref(latest_ref)
                print("A publicação perdeu uma corrida (tentativa %d/%d); a repetir sobre main atualizado..." % (attempt, max_attempts))
            finally:
                if worktree is not None and temp_root is not None:
                    _remove_worktree(temp_root, worktree)
                _delete_ref(fetch_ref)

        raise AgentGitError(
            "Não foi possível publicar após %d tentativas. Último erro: %s" %
            (max_attempts, last_error or "concorrência contínua")
        )


def validate_agent(agent):
    agent = agent.strip()
    if not re.fullmatch(r"[A-Za-z0-9._-]{3,48}", agent):
        raise AgentGitError("ID de agente inválido; são aceites 3–48 letras, números, ponto, hífen ou underscore.")
    return agent


def _split_line(line, expected_cells, label="table"):
    body = line.rstrip("\r\n")
    if not (body.startswith("|") and body.endswith("|")):
        return None
    cells = [part.strip() for part in body[1:-1].split("|")]
    if len(cells) != expected_cells:
        return None
    return cells


def read_task_table(worktree):
    path = Path(worktree) / TASK_FILE
    if not path.is_file():
        raise AgentGitError("Ficheiro não encontrado: %s" % TASK_FILE)
    with path.open("r", encoding="utf-8", newline="") as handle:
        lines = handle.read().splitlines(keepends=True)
    rows = {}
    for index, line in enumerate(lines):
        cells = _split_line(line, 7, "task")
        if cells and re.fullmatch(r"0x[0-9a-fA-F]+", cells[0]) and cells[1]:
            key = format_address(cells[0])
            if key in rows:
                raise AgentGitError("Endereço duplicado em FUNCTIONS_TODO.md: %s" % cells[0])
            rows[key] = {"index": index, "cells": cells, "line": line}
    return path, lines, rows


def read_resource_table(worktree):
    path = Path(worktree) / RESOURCE_FILE
    if not path.is_file():
        raise AgentGitError("Ficheiro não encontrado: %s" % RESOURCE_FILE)
    with path.open("r", encoding="utf-8", newline="") as handle:
        lines = handle.read().splitlines(keepends=True)
    rows = {}
    for index, line in enumerate(lines):
        cells = _split_line(line, 5, "resource")
        if cells and cells[0] in RESOURCE_NAMES:
            rows[cells[0]] = {"index": index, "cells": cells, "line": line}
    missing = RESOURCE_NAMES - set(rows)
    if missing:
        raise AgentGitError("RESOURCE_LOCKS.md não contém os recursos: " + ", ".join(sorted(missing)))
    return path, lines, rows


def write_table_row(path, lines, row, cells):
    old_line = lines[row["index"]]
    ending = "\r\n" if old_line.endswith("\r\n") else "\n" if old_line.endswith("\n") else ""
    lines[row["index"]] = "| " + " | ".join(cells) + " |" + ending
    with path.open("w", encoding="utf-8", newline="") as handle:
        handle.write("".join(lines))


def write_task_row(path, lines, row, cells):
    write_table_row(path, lines, row, cells)


def write_resource_row(path, lines, row, cells):
    write_table_row(path, lines, row, cells)


def find_task(rows, address):
    key = format_address(address)
    if key not in rows:
        raise AgentGitError("A função %s não existe em %s." % (address, TASK_FILE))
    return rows[key]


def format_address(address):
    address = address.strip().lower()
    if not re.fullmatch(r"0x[0-9a-f]+", address):
        raise AgentGitError("Endereço inválido: %s (formato esperado: 0x401234)." % address)
    # Normalize leading zeroes so 0x00401234 and 0x401234 identify one task.
    return "0x%x" % int(address, 16)


def build_lock_owner(worktree):
    _, _, resources = read_resource_table(worktree)
    row = resources["build"]["cells"]
    return row[2] if row[1] == "em trabalho" else ""


def assert_build_not_locked(worktree, requester=None):
    owner = build_lock_owner(worktree)
    if owner and owner != requester:
        raise AgentGitError("A compilação está reservada por outro agente (%s). Não inicie nem altere código durante o build." % owner)
    if owner and requester == owner:
        raise AgentGitError("O lock de compilação já está ativo para este agente. Termine ou liberte o build antes de iniciar outra tarefa.")


def assert_shared_resource_locks(worktree, agent, files):
    required = set()
    for rel in files:
        value = rel.replace("\\", "/").lower()
        if value.endswith("/globals.h") or value.endswith("/globals.cpp"):
            required.add("globals")
        if value.endswith("/gameengine/game.cpp"):
            required.add("game_cpp")
        if value.endswith("/library_msvc.h"):
            required.add("library_msvc")
        if re.search(r"(^|/)status/stuntgp_d3d\.(json|svg|html)$", value):
            required.add("reports")

    if not required:
        return
    _, _, rows = read_resource_table(worktree)
    missing = []
    for resource in sorted(required):
        row = rows[resource]["cells"]
        if row[1] != "em trabalho" or row[2] != agent:
            missing.append("%s (proprietário atual: %s)" % (resource, row[2] or "nenhum"))
    if missing:
        raise AgentGitError("Não pode publicar ficheiros partilhados sem o lock correspondente: %s." % ", ".join(missing))


def validate_finish_files(worktree, agent, files, main_address):
    """Allow only the main task file, other owned cycle files, or locked resources."""
    _, _, rows = read_task_table(worktree)
    shared_exact = {
        "stuntgp_d3d/globals.h", "stuntgp_d3d/globals.cpp",
        "stuntgp_d3d/gameengine/game.cpp", "stuntgp_d3d/library_msvc.h",
        "status/stuntgp_d3d.json", "status/stuntgp_d3d.svg", "status/stuntgp_d3d.html",
    }
    function_addresses = set()
    for rel in files:
        normalized = rel.replace("\\", "/").lower()
        match = re.fullmatch(r"stuntgp_d3d/gameengine/funcs/fun_([0-9a-f]+)\.cpp", normalized)
        if match:
            task_address = "0x%x" % int(match.group(1), 16)
            row = rows.get(task_address)
            if row is None:
                raise AgentGitError("O ficheiro %s não corresponde a uma tarefa registada." % rel)
            cells = row["cells"]
            if cells[3] != agent or cells[2] not in ("em trabalho", "pronta", "bloqueada"):
                raise AgentGitError("Não pode publicar %s: a função %s pertence a '%s' e está '%s'." % (rel, task_address, cells[3] or "ninguém", cells[2]))
            function_addresses.add(task_address)
            continue
        if normalized not in shared_exact:
            raise AgentGitError("Ficheiro não permitido na conclusão de uma função: %s." % rel)
    if main_address not in function_addresses:
        # A function can live in Game.cpp as a legacy case, but new work must
        # normally include the FUN_<address>.cpp file. Allow shared Game.cpp only
        # when the caller owns the task and holds game_cpp.
        if not any(p.replace("\\", "/").lower().endswith("/gameengine/game.cpp") for p in files):
            raise AgentGitError("Inclua o ficheiro FUN_<endereço>.cpp da função que está a concluir.")


def finish_source_changes(files, worktree):
    """Apply only selected paths from the shared checkout to the transaction tree."""
    tracked, untracked = [], []
    for rel in files:
        source = ROOT / Path(rel)
        tracked_check = run_git(["ls-files", "--error-unmatch", "--", rel], check=False)
        if tracked_check.returncode == 0:
            if not source.is_file():
                raise AgentGitError("Ficheiro versionado em falta no checkout: %s" % rel)
            tracked.append(rel)
        else:
            if not source.is_file():
                raise AgentGitError("Ficheiro novo não encontrado: %s" % rel)
            untracked.append(rel)

    for rel in tracked:
        diff = run_git(["diff", "--binary", "--no-ext-diff", "HEAD", "--", rel], check=True)
        patch = diff.stdout
        if patch:
            applied = run_git(["apply", "--3way", "--index", "-"], cwd=worktree, input_data=patch, check=False)
            if applied.returncode != 0:
                detail = applied.stderr.decode("utf-8", "replace").strip()
                raise AgentGitError("Conflito ao integrar %s. Nada foi publicado. %s" % (rel, detail))

    for rel in untracked:
        source = ROOT / Path(rel)
        target = Path(worktree) / Path(rel)
        target.parent.mkdir(parents=True, exist_ok=True)
        if target.exists():
            if target.read_bytes() != source.read_bytes():
                raise AgentGitError("O ficheiro %s já existe no main com conteúdo diferente; não será substituído." % rel)
        else:
            shutil.copy2(str(source), str(target))
    return list(files)


def validate_repo_relative_file(path_text):
    path_text = path_text.replace("\\", "/").strip()
    if not path_text or path_text.startswith("/") or re.match(r"^[A-Za-z]:", path_text):
        raise AgentGitError("Indique caminhos relativos à raiz do regp: %s" % path_text)
    parts = Path(path_text).parts
    if ".." in parts or path_text in (TASK_FILE, RESOURCE_FILE) or ".git" in parts:
        raise AgentGitError("Caminho não permitido: %s" % path_text)
    if path_text.lower().endswith("/funcs.h"):
        raise AgentGitError("funcs.h é só de leitura e não pode ser incluído no commit.")
    return path_text


def release_owned_resources(worktree, agent, files):
    """Release resource locks used by the files included in a successful finish."""
    required = set()
    for rel in files:
        value = rel.replace("\\", "/").lower()
        if value.endswith("/globals.h") or value.endswith("/globals.cpp"):
            required.add("globals")
        if value.endswith("/gameengine/game.cpp"):
            required.add("game_cpp")
        if value.endswith("/library_msvc.h"):
            required.add("library_msvc")
        if re.search(r"(^|/)status/stuntgp_d3d\.(json|svg|html)$", value):
            required.add("reports")
    path, lines, rows = read_resource_table(worktree)
    for name in required:
        row = rows[name]
        cells = list(row["cells"])
        if cells[1] == "em trabalho" and cells[2] == agent:
            cells[1:5] = ["livre", "", "", ""]
            write_resource_row(path, lines, row, cells)
    return [RESOURCE_FILE] if required else []


def release_build_lock(worktree, agent):
    path, lines, rows = read_resource_table(worktree)
    row = rows["build"]
    cells = list(row["cells"])
    if cells[1] != "em trabalho" or cells[2] != agent:
        raise AgentGitError("Para concluir uma função, %s tem de possuir o lock global 'build'." % agent)
    cells[1:5] = ["livre", "", "", ""]
    write_resource_row(path, lines, row, cells)


def release_all_resources(worktree, agent):
    path, lines, rows = read_resource_table(worktree)
    changed = False
    for name, row in rows.items():
        cells = list(row["cells"])
        if cells[1] == "em trabalho" and cells[2] == agent:
            cells[1:5] = ["livre", "", "", ""]
            write_resource_row(path, lines, row, cells)
            changed = True
    return changed


def discover_agent_id(explicit=None, generate=False):
    """Return this agent's ID, or mint a new independent UUID when requested.

    Shared-checkout agents may run under the same OS account and inherit the
    same environment, so environment/session variables are deliberately not
    treated as unique identities. Each agent runs agent_identity.py once,
    receives a cryptographically random ID, and retains it in its own context.
    """
    if explicit:
        return validate_agent(explicit)
    if generate:
        return "agent-%s" % uuid.uuid4().hex
    raise AgentGitError(
        "Falta o ID desta sessão. Execute `python scripts/agent_identity.py` uma vez, "
        "guarde o ID gerado no contexto desta sessão e use `--agent-id ID` nos comandos. "
        "Não peça ao utilizador para escolher um nome."
    )
