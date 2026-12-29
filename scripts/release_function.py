#!/usr/bin/env python3
"""Release a claimed function back to 'pendente' and publish the change.

Usage:
    python regp/scripts/release_function.py 0x401234
"""
import re
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
TODO = ROOT / "FUNCTIONS_TODO.md"


def git(*args):
    return subprocess.run(["git", *args], cwd=ROOT, capture_output=True, text=True)


def main():
    if len(sys.argv) != 2:
        print("Usage: release_function.py 0xADDRESS")
        return 1
    addr = sys.argv[1].lower().encode()

    git("pull", "--rebase", "origin", "main")
    data = TODO.read_bytes()
    m = re.search(rb"^\| " + re.escape(addr) + rb" \| (FUN_[0-9a-fA-F]+) \| em trabalho \|.*$",
                  data, re.M)
    if not m:
        print("No 'em trabalho' row for %s" % addr.decode())
        return 1
    name = m.group(1)
    new_row = b"| %s | %s | pendente |  |  |  |  |" % (addr, name)
    data2 = re.sub(rb"^\| " + re.escape(addr) + rb" \| " + re.escape(name) +
                   rb" \| em trabalho \|.*$", new_row, data, count=1, flags=re.M)
    assert data2 != data
    TODO.write_bytes(data2)
    git("add", "FUNCTIONS_TODO.md")
    git("commit", "-m", "Release %s" % name.decode())
    p = git("push", "origin", "main")
    if p.returncode != 0:
        print(p.stderr.strip())
        return 1
    print("Released %s (%s)" % (name.decode(), addr.decode()))
    return 0


if __name__ == "__main__":
    sys.exit(main())
