#!/usr/bin/env python3
"""Reserve the first free function in FUNCTIONS_TODO.md and publish the claim.

Run from any folder:
    python regp/scripts/claim_function.py <agent-name>

It pulls the latest main, marks the first 'pendente' row as 'em trabalho',
commits and pushes. If the push loses the race, it retries with the next free row.
"""
import re
import subprocess
import sys
import time
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
TODO = ROOT / "FUNCTIONS_TODO.md"
MAX_TRIES = 10


def git(*args):
    return subprocess.run(["git", *args], cwd=ROOT, capture_output=True, text=True)


def first_pending(text):
    return re.search(rb"^\| (0x[0-9a-fA-F]+) \| (FUN_[0-9a-fA-F]+) \| pendente \|.*$",
                     text, re.M)


def main():
    agent = sys.argv[1] if len(sys.argv) > 1 else "agent"
    date = time.strftime("%Y-%m-%d")

    for attempt in range(1, MAX_TRIES + 1):
        git("pull", "--rebase", "origin", "main")

        data = TODO.read_bytes()
        m = first_pending(data)
        if not m:
            print("No pending functions left.")
            return 0

        addr, name = m.group(1), m.group(2)
        new_row = b"| %s | %s | em trabalho | %s | %s |  |  |" % (addr, name, agent.encode(), date.encode())
        data2 = re.sub(rb"^\| " + re.escape(addr) + rb" \| " + re.escape(name) +
                       rb" \| pendente \|.*$", new_row, data, count=1, flags=re.M)
        assert data2 != data

        TODO.write_bytes(data2)
        git("add", "FUNCTIONS_TODO.md")

        c = git("commit", "-m", "Claim %s" % name.decode())
        if c.returncode != 0:
            print(c.stderr.strip())

        p = git("push", "origin", "main")
        if p.returncode == 0:
            print("Claimed %s (%s) for %s" % (name.decode(), addr.decode(), agent))
            return 0

        print("Push lost the race (attempt %d/%d): %s" % (attempt, MAX_TRIES, p.stderr.strip()))
        git("reset", "--hard", "HEAD")
        git("pull", "--rebase", "origin", "main")
        time.sleep(1)

    print("Could not claim a function after %d tries." % MAX_TRIES)
    return 1


if __name__ == "__main__":
    sys.exit(main())
