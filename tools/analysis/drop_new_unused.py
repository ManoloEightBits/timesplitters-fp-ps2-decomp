#!/usr/bin/env python3
"""Take out the types and `extern` lines a draft brought with it and nothing uses.

  drop_new_unused.py [--dry] [FILE ...]    default: the files of src/ with changes since the last commit

`draft_lab.py try --apply` copies every type of the converted draft, also when the function was written again with
types of its own. Only what is new since the last commit is looked at, so declarations that were already there stay.
Run verify.py afterwards.
"""
import argparse
import re
import subprocess
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent.parent
TYPEDEF = re.compile(r'^typedef (?:struct|union)[^\n]*\n\{\n.*?^\} (\w+);\n\n?', re.S | re.M)
EXTERN = re.compile(r'^extern [^\n;]*?(\w+)(?:\[\w*\])?;\n', re.M)


def git(*args):
    return subprocess.run(['git', *args], cwd=ROOT, text=True, capture_output=True).stdout


def cleaned(text, old):
    """(text, names) without the declarations missing from old whose name appears nowhere else."""
    dropped = []
    while True:
        for pattern in (TYPEDEF, EXTERN):
            for m in pattern.finditer(text):
                rest = text[:m.start()] + text[m.end():]
                if m[0].strip() not in old and not re.search(rf'\b{m[1]}\b', rest):
                    text = rest
                    dropped.append(m[1])
                    break
            else:
                continue
            break
        else:
            return text, dropped


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('--dry', action='store_true', help='only say what would go')
    ap.add_argument('files', nargs='*')
    args = ap.parse_args()
    for name in args.files or git('diff', 'HEAD', '--name-only', '--', 'src').split():
        path = (ROOT / name).resolve()
        name = path.relative_to(ROOT).as_posix()
        text, dropped = cleaned(path.read_text(), git('show', f'HEAD:{name}'))
        if dropped:
            print(f'{name}: {", ".join(dropped)}')
            if not args.dry:
                path.write_text(text)


if __name__ == '__main__':
    main()
