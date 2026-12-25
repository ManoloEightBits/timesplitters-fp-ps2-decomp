#!/usr/bin/env python3
"""Clean functions that already match: try other spellings in their block and keep the first that still matches.

  spellings.py FILE.py

FILE.py defines SPELLINGS = {'001D8000': [step, ...]}; a step is a list of spellings in order of preference, and a spelling a
list of (old, new) replacements, each of them found exactly once in the block. The steps of a block add up. A block is written
back as it was when none of the spellings of a step matches. Reads the game at run time and stores none of it.
"""

import runpy
import subprocess
import sys
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

REPO = Path(__file__).resolve().parents[2]
BLOCKS = REPO / 'src/game/blocks'


def spelled(text, edits):
    """The text with every replacement made; None if one of them is not there exactly once."""
    for old, new in edits:
        if text.count(old) != 1:
            return None
        text = text.replace(old, new)
    return text


def matches(path):
    r = subprocess.run([sys.executable, 'tools/verify.py', '-q', str(path.relative_to(REPO))], cwd=REPO,
                       capture_output=True, text=True)
    return r.returncode == 0 and ' 0 problems' in r.stdout


def clean(block, steps):
    path, told = BLOCKS / f'Block_{block}.c', []
    for n, step in enumerate(steps):
        base, kept = path.read_text(), False
        try:
            for i, edits in enumerate(step):
                text = spelled(base, edits)
                if text is None:
                    told.append(f'{block} step {n}: spelling {i} is not in the block exactly once')
                    continue
                path.write_text(text)
                kept = matches(path)
                if kept:
                    told.append(f'{block} step {n}: kept spelling {i}')
                    break
        finally:
            if not kept:
                path.write_text(base)
        if not kept:
            told.append(f'{block} step {n}: no spelling matches')
    return told


def main():
    if len(sys.argv) != 2 or sys.argv[1].startswith('-'):
        sys.exit(__doc__)
    spellings = runpy.run_path(sys.argv[1])['SPELLINGS']
    with ThreadPoolExecutor(4) as pool:
        for told in pool.map(clean, spellings, spellings.values()):
            print(*told, sep='\n')


if __name__ == '__main__':
    main()
