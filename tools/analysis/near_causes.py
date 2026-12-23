#!/usr/bin/env python3
"""Group the drafts closest to the game by the kind of difference left, to find causes that one rule can fix.

  tools/py tools/analysis/near_causes.py [--max-words 6] [--show 4] [--top 30] [--only TEXT] [--body]

Takes the best form draft_permute.py saved for each open function, compiles it and compares it. A function can count in
several groups: each differing instruction adds one. The groups are by instruction pair (`lb > lw`: ours, the game's), by
operand when the names agree (register, immediate, both), and `order` when both sides hold the same instructions. Ranked by
the functions in each; --only shows the groups whose name has TEXT, --body also the C. Prints instructions, so keep its
output out of the repository. Writes nothing.
"""
import argparse
import collections
import multiprocessing
import re
import sys
from concurrent.futures import ProcessPoolExecutor
from pathlib import Path

REPO = Path(__file__).resolve().parents[2]
sys.path[:0] = [str(REPO / 'tools'), str(REPO / 'tools' / 'analysis')]
import draft_lab  # noqa: E402
import draft_permute  # noqa: E402
import synth_struct_batch as ssb  # noqa: E402
import verify  # noqa: E402

W = {}
REGISTER = re.compile(r'\$\w+')


def pairs(k):
    """(address, size, body, [(offset, ours, the game's)]) of one saved form, or None."""
    cand, saved = W['jobs'][k]
    try:
        bench = draft_permute.Bench(cand)
        body = bench.whole(saved['body'])
        found = draft_lab.probe(cand, body, bench.decls)[2]
    except (ValueError, verify.VerifyError):
        return None
    if not found or not found['diffs']:
        return None
    text = draft_lab.text_of
    return cand[0], cand[1], body, [(4 * i, text(found['ours'][i]), text(found['theirs'][i])) for i in found['diffs']]


def causes(diffs):
    ours, theirs = [d[1] for d in diffs], [d[2] for d in diffs]
    if sorted(ours) == sorted(theirs):
        return {'order'}
    out = set()
    for a, b in zip(ours, theirs):
        x, y = a.split()[0], b.split()[0]
        if x != y:
            out.add(f'{x} > {y}')
        elif REGISTER.sub('R', a) == REGISTER.sub('R', b):
            swapped = sorted(REGISTER.findall(a)) == sorted(REGISTER.findall(b))
            out.add(f"{x}: {'operands swapped' if swapped else 'register'}")
        elif REGISTER.findall(a) == REGISTER.findall(b):
            out.add(f'{x}: immediate')
        else:
            out.add(f'{x}: register and immediate')
    return out


def main():
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument('--max-words', type=int, default=6)
    p.add_argument('--show', type=int, default=4)
    p.add_argument('--top', type=int, default=30)
    p.add_argument('--only', default='')
    p.add_argument('--body', action='store_true')
    args = p.parse_args()
    verify.enter_sandbox()
    base = dict(game=verify.GameImage(ssb.SLUS), addresses=ssb.load_addresses())
    draft_lab.W.update(base)
    draft_permute.W.update(base)
    saved = {a: r for a, r in draft_permute.saved().items() if 0 < r.get('best', [0, 0])[1] <= args.max_words}
    W['jobs'] = [(c, saved[c[0]]) for c in draft_lab.load(0, 1 << 20) if c[0] in saved]
    with ProcessPoolExecutor(verify.default_jobs(), multiprocessing.get_context('fork')) as pool:
        rows = [r for r in pool.map(pairs, range(len(W['jobs'])), chunksize=4) if r]
    groups = collections.defaultdict(list)
    for row in rows:
        for cause in causes(row[3]):
            groups[cause].append(row)
    print(f'{len(rows)} functions, {sum(r[1] for r in rows)} bytes')
    for cause, found in sorted(groups.items(), key=lambda g: -len(g[1]))[:args.top if not args.only else None]:
        if args.only not in cause:
            continue
        print(f'## {cause}: {len(found)} functions, {sum(r[1] for r in found)} bytes')
        for addr, size, body, diffs in sorted(found, key=lambda r: (len(r[3]), r[1]))[:args.show]:
            print(f'   {addr:08X} {size}', ' | '.join(f'+{o:X} {a} > {b}' for o, a, b in diffs[:4]))
            if args.body:
                print(body)


if __name__ == '__main__':
    main()
