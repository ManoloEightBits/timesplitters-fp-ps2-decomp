#!/usr/bin/env python3
"""The unmatched functions whose converted draft is closest to the game, by instructions once both are aligned: where to
start by hand, and where to see which mistake repeats.

    tools/py tools/analysis/closest.py [--size MIN MAX] [--skip ADDR ...] [--show N] [-w WORKERS]
    tools/py tools/analysis/closest.py --func ADDR ...

Prints a summary, then the C of the first N functions with the instructions one side has and the other lacks. distance()
measures any body: it tells whether a rule brings a sample of drafts closer or farther before it is applied to all."""
import argparse
import difflib
import multiprocessing
import struct
from concurrent.futures import ProcessPoolExecutor

import draft_lab
import synth_struct_batch as ssb
import verify

CANDS = []  # inherited by the worker processes


def start():
    verify.enter_sandbox()
    draft_lab.W.update(game=verify.GameImage(ssb.SLUS), addresses=ssb.load_addresses())


def shape(word):
    return (17, word >> 16 & 31) if word >> 21 == 0x228 else draft_lab.shape(word)


def distance(cand, body, decls):
    """(instructions that differ after aligning, differences, probe's result): 0 if it matches, 9999 if it does not
    compile, and half an instruction for the ones where only registers or order change."""
    ok, _, res = draft_lab.probe(cand, body, decls)
    if ok or not res:
        return 0 if ok else 9999, [], res
    size = cand[1] // 4
    theirs = list(struct.unpack(f'<{size}I', draft_lab.W['game'].read(cand[0], size * 4)))
    ours = list(res['ours'])
    for words in (ours, theirs):
        while words and not words[-1]:
            words.pop()
    count, out = 0, []
    match = difflib.SequenceMatcher(None, [shape(w) for w in ours], [shape(w) for w in theirs], autojunk=False)
    for tag, i1, i2, j1, j2 in match.get_opcodes():
        if tag != 'equal':
            count += max(i2 - i1, j2 - j1)
            left, right = (' ; '.join(map(draft_lab.text_of, words[:8])) for words in (ours[i1:i2], theirs[j1:j2]))
            out.append(f'  +{4 * j1:X} OURS {left} | GAME {right}')
    return count + 0.5, out, res


def show(cand):
    addr, size, _, body, decls, *_ = cand
    count, lines, res = distance(cand, body, decls)
    print(f'=== {addr:08X} {size} B', [d for d in decls if not d.startswith('#include')])
    print(body)
    print('matches' if not count else f'{count} instructions, {len(res["diffs"]) if res else "?"} words')
    if res and count and not lines:
        lines = [f'  +{4 * i:X} {draft_lab.text_of(res["ours"][i])} > {draft_lab.text_of(res["theirs"][i])}' for i in res['diffs']]
    print('\n'.join(lines[:14]))


def rank(k):
    return distance(CANDS[k], CANDS[k][3], CANDS[k][4])[0], k


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('--size', type=int, nargs=2, default=(250, 520), metavar=('MIN', 'MAX'))
    ap.add_argument('--func', type=lambda x: int(x, 16), nargs='+', default=[], help='show these and rank nothing')
    ap.add_argument('--skip', type=lambda x: int(x, 16), nargs='+', default=[], help='already looked at')
    ap.add_argument('--show', type=int, default=9)
    ap.add_argument('-w', '--workers', type=int, default=8)
    args = ap.parse_args()
    start()
    CANDS.extend(draft_lab.load(*((0, 100000) if args.func else args.size)))
    if args.func:
        for cand in CANDS:
            if cand[0] in args.func:
                show(cand)
        return
    with ProcessPoolExecutor(args.workers, multiprocessing.get_context('fork')) as pool:
        ranked = sorted(pool.map(rank, range(len(CANDS)), chunksize=8))
    print(f'{len(CANDS)} open; {sum(1 < n < 5 for n, _ in ranked)} within 4 instructions; '
          f'{sum(0 < n < 1 for n, _ in ranked)} only in registers or order')
    for k in [k for n, k in ranked if 1 < n < 9000 and CANDS[k][0] not in args.skip][:args.show]:
        show(CANDS[k])


if __name__ == '__main__':
    main()
