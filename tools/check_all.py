#!/usr/bin/env python3
"""Run all verification checks (verify, rebuild, original_bugs, inline_asm, check_repo) in quiet mode.

Usage:
  check_all.py [--no-rebuild]

Prints one line per check when everything passes, or the failure details and exit status 1. Also sorts
config/symbols.txt by address. The rebuild links every function of src/ in place of its assembly and fails when
one has to stay as assembly (rebuild/README.md).
"""
import argparse
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / 'tools'))
import verify  # noqa: E402


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('--no-rebuild', action='store_true', help='skip the full rebuild (about 30 s)')
    args = ap.parse_args()

    if verify.sort_symbols():
        print('check_all: config/symbols.txt was not sorted by address; sorted it')
    steps = [[sys.executable, 'tools/verify.py', '-q']]
    if not args.no_rebuild:
        steps.append([sys.executable, 'rebuild/rebuild.py', '-q'])
    steps.append([sys.executable, 'tools/analysis/original_bugs.py', 'check'])
    steps.append([sys.executable, 'tools/analysis/inline_asm.py', 'check'])
    steps.append([sys.executable, 'tools/check_repo.py'])

    for cmd in steps:
        p = subprocess.run(cmd, cwd=ROOT, text=True, capture_output=True)
        out = '\n'.join(l for l in (p.stdout + '\n' + p.stderr).splitlines()
                        if l.strip() and not l.startswith('wine: Unhandled page fault'))
        if out:
            print(out)
        if p.returncode != 0:
            return p.returncode
    return 0


if __name__ == '__main__':
    sys.exit(main())
