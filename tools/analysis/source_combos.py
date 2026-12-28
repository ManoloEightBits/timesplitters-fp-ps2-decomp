#!/usr/bin/env python3
"""Every combination of the alternatives marked in a whole source file, compared with the game.

For what diff_func.py --bodies cannot vary: declarations, types, inline functions, the order of the cases of a switch.
Mark the choices in a copy of the file, kept outside the repository: @@{one@|another@|a third}@@ (no nesting).

Usage:
  source_combos.py COPY --as src/FILE SYMBOL [--address A] [--limit N] [--top N] [-j N]
  source_combos.py COPY --as src/FILE SYMBOL --pick 0,2,1 [-o OUT]     writes that combination
"""
import argparse
import difflib
import itertools
import random
import re
import shutil
from pathlib import Path

import tsfp_paths  # noqa: F401
import verify

CHOICE = re.compile(r'@@\{(.*?)\}@@', re.S)


def split_choices(text):
    """(fixed pieces, [alternatives]) of a marked text."""
    parts = CHOICE.split(text)
    return parts[0::2], [p.split('@|') for p in parts[1::2]]


def fill(fixed, alternatives, pick):
    out = fixed[0]
    for piece, options, k in zip(fixed[1:], alternatives, pick):
        out += options[k] + piece
    return out


def picks(alternatives, limit):
    """All the combinations, or `limit` of them at random (always the same ones)."""
    out = list(itertools.product(*[range(len(a)) for a in alternatives]))
    if len(out) > limit:
        random.Random(1).shuffle(out)
        out = out[:limit]
    return out


def distance(ours, theirs, diffs):
    """Words that differ once the two are lined up, without the fields the linker fills; 0 only if nothing differs."""
    if not diffs:
        return 0
    masked = [[w & 0xFFFF0000 if w >> 26 not in (0, 2, 3) else w if w >> 26 == 0 else w & 0xFC000000 for w in side]
              for side in (ours, theirs)]
    ops = difflib.SequenceMatcher(None, *masked, autojunk=False).get_opcodes()
    return max(1, sum(max(b - a, d - c) for tag, a, b, c, d in ops if tag != 'equal'))


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('copy', type=Path)
    ap.add_argument('symbol', help='its name in the object, or part of it')
    ap.add_argument('--as', dest='source', required=True, help='the file of src/ it stands for (its path decides the flags)')
    ap.add_argument('--address', type=lambda s: int(s, 16), help='if the symbol is not in config/symbols.txt')
    ap.add_argument('--limit', type=int, default=300)
    ap.add_argument('--top', type=int, default=10)
    ap.add_argument('--pick')
    ap.add_argument('-o', '--output', type=Path)
    ap.add_argument('-j', type=int, default=verify.default_jobs())
    args = ap.parse_args()
    copy, output = args.copy.resolve(), args.output and args.output.resolve()
    fixed, alternatives = split_choices(copy.read_text())
    if args.pick is not None:
        text = fill(fixed, alternatives, [int(k) for k in args.pick.split(',') if k])
        if output:
            output.write_text(text)
        else:
            print(text)
        return
    verify.enter_sandbox()
    source = (verify.ROOT / args.source).resolve()
    game = verify.GameImage(verify.slus_path())
    addresses = verify.addresses_for(game)

    def one(pick, work):
        try:
            obj = verify.build_text(source, fill(fixed, alternatives, pick), (), work)
        except verify.VerifyError as error:
            return None, 0, pick, str(error)
        for name, _, words, notes in verify.object_functions(obj):
            address = args.address or addresses.get(name)
            if args.symbol in name and address:
                diffs, _, theirs = verify.compare_function(game, address, words, notes, addresses)
                return distance(words, theirs, diffs), len(words), pick, name
        return None, 0, pick, 'no function named %s with an address' % args.symbol

    root = verify.BUILD / 'work' / 'source_combos'
    shutil.rmtree(root, ignore_errors=True)
    results = list(verify.run_parallel(one, picks(alternatives, args.limit), args.j, root))
    good = sorted((r for r in results if r[0] is not None), key=lambda r: (r[0], r[2]))
    print('%d combinations, %d compiled' % (len(results), len(good)))
    for score, words, pick, name in good[:args.top]:
        print('%-5s %4d words  %s  %s' % (score or 'MATCH', words, ','.join(map(str, pick)), name))
    if not good and results:
        print(results[0][3][:1500])


if __name__ == '__main__':
    main()
