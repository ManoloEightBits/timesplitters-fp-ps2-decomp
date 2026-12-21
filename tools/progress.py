#!/usr/bin/env python3
"""Compute the README progress numbers and optionally write them into README.md.

Usage:
  progress.py [--write] [--no-rebuild]

Builds every source like verify.py, then prints the "Decompilation Progress" table of README.md (between the
progress:begin/end markers) and the matched bytes per region of the code (docs/BINARY.md, "Code regions").

--write      replace the table in README.md (refused while any check fails)
--no-rebuild skip rebuild/rebuild.py; the rebuild row is then copied from the current README

The denominators come from the binary and the split: the bytes of each region, and the functions splat found
(`glabel` lines in $TSFP_SPLIT/asm). The overlay (Sony's DNAS2 and SSL) is not counted.
"""
import argparse
import math
import os
import re
import subprocess
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import verify  # noqa: E402

README = verify.ROOT / 'README.md'
BEGIN, END = '<!-- progress:begin -->', '<!-- progress:end -->'
# The code regions of docs/BINARY.md: (name, [(start, end), ...]).
GAME = ('Game code', [(0x00100000, 0x005701C8), (0x005E13C8, 0x005E2D80), (0x005F8050, 0x005FAC50)])
LIBRARIES = ('Libraries (C/C++ runtime, Sony SDK, Fesl, ...)', [(0x005701C8, 0x005E13C8), (0x005FAC50, 0x0060CCE0)])
REGIONS = [GAME, LIBRARIES]


def bar(percent):
    blocks = min(20, max(0, math.ceil(percent / 5.0 - 1e-9)))
    return '`' + '█' * blocks + '░' * (20 - blocks) + '`'


def span(ranges):
    return sum(hi - lo for lo, hi in ranges)


def inside(address, ranges):
    return any(lo <= address < hi for lo, hi in ranges)


def split_functions():
    """Functions splat found in the code it split as assembly (glabel lines), or None without a split."""
    asm = Path(os.environ.get('TSFP_SPLIT') or verify.work_dir() / 'split') / 'asm'
    files = sorted(asm.glob('*.s'))
    if not files:
        return None
    count = 0
    for path in files:
        with open(path, encoding='latin-1') as f:
            count += sum(1 for line in f if line.startswith('glabel '))
    return count


def run_rebuild():
    """(whether the rebuild reproduced the game, how many C/C++ functions it linked)."""
    p = subprocess.run([sys.executable, 'rebuild/rebuild.py', '-q'], cwd=verify.ROOT, text=True, capture_output=True)
    m = re.search(r'(\d+) C/C\+\+ functions', p.stdout)
    return p.returncode == 0 and p.stdout.startswith('MATCH'), int(m.group(1)) if m else 0


def current_block():
    text = README.read_text()
    if BEGIN not in text or END not in text:
        raise verify.VerifyError('README.md has no %s ... %s block' % (BEGIN, END))
    return text, text[text.index(BEGIN) + len(BEGIN):text.index(END)]


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('--write', action='store_true', help='update the table in README.md')
    ap.add_argument('--no-rebuild', action='store_true', help='skip rebuild.py and keep the README rebuild row')
    args = ap.parse_args()
    try:
        verify.enter_sandbox()
        slus = verify.slus_path()
        verify.check_target(slus)
        game = verify.GameImage(slus)
        found, bad_functions = verify.build_and_compare(game, verify.addresses_for(game))
        readme, block = current_block()
    except verify.VerifyError as e:
        print('progress: ' + str(e), file=sys.stderr)
        return 2

    all_ranges = GAME[1] + LIBRARIES[1]
    total = sum(size for a, size, _ in found if inside(a, all_ranges))
    per_region = [(name, ranges, sum(size for a, size, _ in found if inside(a, ranges))) for name, ranges in REGIONS]
    functions = split_functions()

    if args.no_rebuild:
        old = [l for l in block.splitlines() if l.startswith('| **Rebuild')]
        rebuild_row = old[0] if old else '| **Rebuild (`rebuild.py`)** | not run | | | |'
        rebuild_ok = True
    else:
        rebuild_ok, linked = run_rebuild()
        sha = verify.TARGET_SHA1.read_text().split()[0]
        rebuild_row = ('| **Rebuild (`rebuild.py`)** | **{:,} C/C++ functions linked** | `%s...%s` | '
                       '**SHA-1 MATCH** | %s |'.format(linked) % (sha[:8], sha[-4:], bar(100)) if rebuild_ok
                       else '| **Rebuild (`rebuild.py`)** | **FAILED** | | | |')

    def row(label, value, denominator, part, whole):
        pct = 100.0 * part / whole if whole else 0.0
        return '| %s | **%s** | %s | **%.3f%%** | %s |' % (label, value, denominator, pct, bar(pct))

    rows = ['| Metric | Matched | Total | Share | Progress |', '| :--- | ---: | ---: | ---: | :--- |',
            row('**EE code bytes** (`.text`, `.obInstGfx`, linkonce functions)', '{:,} B'.format(total),
                '{:,} B'.format(span(all_ranges)), total, span(all_ranges))]
    for name, ranges, nbytes in per_region:
        rows.append(row('**%s**' % name, '{:,} B'.format(nbytes), '{:,} B'.format(span(ranges)), nbytes, span(ranges)))
    rows.append(row('**Matched functions (`verify.py`)**', str(len(found)),
                    '~{:,}'.format(functions) if functions else '?', len(found), functions or 0))
    rows.append(rebuild_row)
    table = '\n'.join(rows)
    print(table)
    print()
    for name, ranges, nbytes in per_region:
        print('%-48s %9s B of %9s B  %.3f%%' % (name, '{:,}'.format(nbytes), '{:,}'.format(span(ranges)),
                                                 100.0 * nbytes / span(ranges)))
    failures = []
    if bad_functions:
        failures.append('%d verify problems' % bad_functions)
    if not rebuild_ok:
        failures.append('rebuild.py did not reproduce the SHA-1')
    if functions is None:
        print('note: no split in TSFP_SPLIT; the function total is unknown (rebuild/README.md)')
    if failures:
        print('progress: not clean (%s); run tools/check_all.py' % '; '.join(failures), file=sys.stderr)
        return 1
    if args.write:
        new = readme.replace(BEGIN + block + END, BEGIN + '\n' + table + '\n' + END)
        if new != readme:
            README.write_text(new)
            print('README.md updated')
        else:
            print('README.md already up to date')
    return 0


if __name__ == '__main__':
    sys.exit(main())
