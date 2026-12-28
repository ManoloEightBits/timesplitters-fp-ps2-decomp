#!/usr/bin/env python3
"""Tell where one compiler ends and another begins in the binary.

Usage:
  compiler_map.py temps START END             the temporary registers each function uses: $t7/$t6 with gcc 3.2,
                                              $v1 and no $t7 with 2.9 and 2.96
  compiler_map.py sweeps OLD.tsv NEW.tsv START END
                                              runs of functions whose m2c draft gets closer in one sweep than in the
                                              other. Each file is a copy of $TSFP_SWEEP/results.tsv after
                                              `m2c_sweep.py run --range START END --redo` with one compiler.

A long run on one side is a stretch with that compiler; single functions in between are noise. Reads the game at run
time and writes nothing. docs/MATCHING.md, "Two stretches with gcc 2.96", was found with it.
"""
import argparse
import re
import sys
from pathlib import Path

import rabbitizer

from tsfp_paths import SLUS, SWEEP  # noqa: E402

import verify  # noqa: E402

NOISE = 0.03  # a smaller change of the score says nothing


def rows(path):
    """{address: (size, status, score)} of a results.tsv."""
    out = {}
    for line in Path(path).read_text().splitlines():
        r = line.split('\t')
        if re.fullmatch(r'[0-9A-F]{8}', r[0]):
            out[int(r[0], 16)] = (int(r[1]), r[2], float(r[3] or 0) if r[2] in ('match', 'regs', 'diff') else 0.0)
    return out


def temporaries(texts):
    """The temporaries that tell the compilers apart, among the registers of some instructions."""
    return sorted({m for t in texts for m in re.findall(r'\$(t[67]|v1)\b', t)})


def runs(old, new, start, end):
    """[(side, first, last, count)] of the addresses in both, side being 'old' or 'new', without the noise."""
    out = []
    for a in sorted(set(old) & set(new)):
        change = new[a][2] - old[a][2]
        if not start <= a < end or abs(change) < NOISE:
            continue
        side = 'new' if change > 0 else 'old'
        if out and out[-1][0] == side:
            out[-1] = (side, out[-1][1], a, out[-1][3] + 1)
        else:
            out.append((side, a, a, 1))
    return out


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    sub = ap.add_subparsers(dest='command', required=True)
    address = lambda text: int(text, 16)  # noqa: E731
    t = sub.add_parser('temps')
    s = sub.add_parser('sweeps')
    s.add_argument('old')
    s.add_argument('new')
    for p in (t, s):
        p.add_argument('start', type=address)
        p.add_argument('end', type=address)
    args = ap.parse_args()
    if args.command == 'sweeps':
        for side, first, last, n in runs(rows(args.old), rows(args.new), args.start, args.end):
            print('%s  0x%08X..0x%08X  %d' % (side, first, last, n))
        return
    game = verify.GameImage(SLUS)
    for a, (size, _, _) in sorted(rows(Path(SWEEP) / 'results.tsv').items()):
        if args.start <= a < args.end:
            texts = [rabbitizer.Instruction(game.word(a + i), vram=a + i, category=rabbitizer.InstrCategory.R5900)
                     .disassemble() for i in range(0, size, 4)]
            print('0x%08X %6d  %s' % (a, size, ' '.join(temporaries(texts))))


if __name__ == '__main__':
    sys.exit(main())
