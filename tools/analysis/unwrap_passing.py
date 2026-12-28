#!/usr/bin/env python3
"""Take out of `#ifdef NON_MATCHING` the drafts of C++ sources that match, after a change of flags or types.

Usage:
  unwrap_passing.py FILE.cpp... [--dry-run]

Runs `verify.py -D NON_MATCHING` on the files, and in each `#ifdef NON_MATCHING` block keeps wrapped only the functions
it reports as different; the others lose the wrapper. A block whose functions cannot be told apart stays as it is.
Functions are matched by name and number of parameters. Run `verify.py` afterwards. For one function of a C block
file, `unwrap_nonmatching.py`.
"""
import argparse
import re
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent.parent
BLOCK = re.compile(r'#ifdef NON_MATCHING\n(.*?)#endif\n', re.S)
HEAD = re.compile(r'(\w+::~?\w+)\((.*?)\)(?: const)?\n(?: +:.*\n)?\{', re.S)


def count(params):
    params = re.sub(r'\([^()]*\)', '', params)
    return params.count(',') + 1 if params.strip() else 0


def failing(files):
    """{(Class::Method, number of parameters)} of the functions that differ with the drafts compiled."""
    p = subprocess.run([sys.executable, 'tools/verify.py', '-q', '-D', 'NON_MATCHING', *files], cwd=ROOT, text=True,
                       capture_output=True)
    if 'functions match' not in p.stdout:
        sys.exit('unwrap_passing: verify.py could not build the drafts:\n' + (p.stdout + p.stderr)[-1500:])
    names = re.findall(r'FAIL (\S+):', p.stdout)
    plain = subprocess.run(['c++filt', *names], text=True, capture_output=True, check=True).stdout if names else ''
    return {(m[1], count(m[2])) for m in re.finditer(r'(?m)(\w+::~?\w+)\((.*)\)(?: const)?$', plain)}


def unwrap(text, fails):
    def block(m):
        out = []
        for part in filter(str.strip, re.split(r'(?<=\n}\n)', m[1])):
            head, part = HEAD.search(part), part.strip('\n')
            if not head:
                return m[0]
            keep = (head[1], count(head[2])) in fails
            out.append('#ifdef NON_MATCHING\n%s\n#endif\n' % part if keep else part + '\n')
        return '\n'.join(out)
    return BLOCK.sub(block, text)


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('files', nargs='+')
    ap.add_argument('--dry-run', action='store_true')
    args = ap.parse_args()
    fails = failing(args.files)
    for f in args.files:
        text = Path(f).read_text()
        new = unwrap(text, fails)
        print('%s: %d blocks, %d left' % (f, len(BLOCK.findall(text)), len(BLOCK.findall(new))))
        if new != text and not args.dry_run:
            Path(f).write_text(new)


if __name__ == '__main__':
    main()
