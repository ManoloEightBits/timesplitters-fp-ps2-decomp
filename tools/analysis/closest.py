#!/usr/bin/env python3
"""The unmatched functions whose converted draft is closest to the game, by instructions once both are aligned: where to
start by hand, and where to see which mistake repeats.

    tools/py tools/analysis/closest.py [--size MIN MAX] [--skip ADDR ...] [--show N] [-w WORKERS]
    tools/py tools/analysis/closest.py --func ADDR ...
    tools/py tools/analysis/closest.py --opcodes N [--size MIN MAX]
    tools/py tools/analysis/closest.py --climb SECONDS [--size MIN MAX]

Prints a summary, then the C of the first N functions with the instructions one side has and the other lacks. distance()
measures any body: it tells whether a rule brings a sample of drafts closer or farther before it is applied to all.
--opcodes counts, over all the drafts, which instruction ours has in the place of another of the game: a frequent pair is one
mistake of the converter repeated (`daddu` for `mtc1`: a float passed as an integer).
--climb applies the forms of reread_forms.py one at a time to the drafts within 20 instructions, keeps what comes closer and
prints the C of those that match, for draft_lab.py try."""
import argparse
import collections
import difflib
import multiprocessing
import struct
import time
from concurrent.futures import ProcessPoolExecutor

import draft_lab
import reread_forms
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


def swapped(k):
    """(instructions that differ, {(ours, game)}) of one draft, or None if it matches or does not compile."""
    cand = CANDS[k]
    ok, _, res = draft_lab.probe(cand, cand[3], cand[4])
    if ok or not res:
        return None
    size = cand[1] // 4
    sides = (res['ours'], struct.unpack(f'<{size}I', draft_lab.W['game'].read(cand[0], size * 4)))
    ours, theirs = ([draft_lab.text_of(w).split()[0] for w in words] for words in sides)
    pairs, count = set(), 0
    for tag, i1, i2, j1, j2 in difflib.SequenceMatcher(None, ours, theirs, autojunk=False).get_opcodes():
        if tag != 'equal':
            count += max(i2 - i1, j2 - j1)
        if tag == 'replace' and i2 - i1 == j2 - j1:
            pairs |= set(zip(ours[i1:i2], theirs[j1:j2]))
    return count, pairs


def opcodes(most, workers):
    where = collections.defaultdict(list)
    with ProcessPoolExecutor(workers, multiprocessing.get_context('fork')) as pool:
        for k, res in enumerate(pool.map(swapped, range(len(CANDS)), chunksize=8)):
            for pair in res[1] if res else ():
                where[pair].append((res[0], CANDS[k][0]))
    for (ours, game), found in sorted(where.items(), key=lambda q: -len(q[1]))[:most]:
        print(f'{len(found):5} {ours} where the game has {game}: ' + ' '.join(f'{a:08X}/{n}' for n, a in sorted(found)[:5]))


def climb(job):
    """(address, first distance, last distance, body, out of time) after keeping each form that comes closer."""
    k, end = job
    cand = CANDS[k]
    body, decls = cand[3], cand[4]
    first = best = distance(cand, body, decls)[0]
    while 0 < best < 20:
        closer = None
        for form in [*reread_forms.other_way(body), *reread_forms.direct_fields(body)]:
            if time.time() > end:
                return cand[0], first, best, body, True
            n = distance(cand, form, decls)[0]
            if n < best:
                best, closer = n, form
            if not n:
                break
        if closer is None:
            break
        body = closer
    return cand[0], first, best, body, False


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('--size', type=int, nargs=2, default=(250, 520), metavar=('MIN', 'MAX'))
    ap.add_argument('--func', type=lambda x: int(x, 16), nargs='+', default=[], help='show these and rank nothing')
    ap.add_argument('--skip', type=lambda x: int(x, 16), nargs='+', default=[], help='already looked at')
    ap.add_argument('--show', type=int, default=9)
    ap.add_argument('--opcodes', type=int, metavar='N', help='the N most frequent pairs of instructions')
    ap.add_argument('--climb', type=int, metavar='SECONDS', help='try the forms of reread_forms.py for this long')
    ap.add_argument('-w', '--workers', type=int, default=8)
    args = ap.parse_args()
    start()
    CANDS.extend(draft_lab.load(*((0, 100000) if args.func else args.size)))
    if args.func:
        for cand in CANDS:
            if cand[0] in args.func:
                show(cand)
        return
    if args.opcodes:
        opcodes(args.opcodes, args.workers)
        return
    if args.climb:
        end = time.time() + args.climb
        with ProcessPoolExecutor(args.workers, multiprocessing.get_context('fork')) as pool:
            done = list(pool.map(climb, [(k, end) for k in range(len(CANDS))], chunksize=6))
        near = sorted((best, f'{addr:08X}') for addr, first, best, _, _ in done if 0 < best < min(first, 3))
        print(f'{sum(best < first for _, first, best, _, _ in done)} closer, {sum(late for *_, late in done)} out of time; near: '
              + ' '.join(f'{addr}:{best}' for best, addr in near))
        for addr, first, best, body, _ in done:
            if first and not best:
                print(f'=== {addr:08X}\n{body}')
        return
    with ProcessPoolExecutor(args.workers, multiprocessing.get_context('fork')) as pool:
        ranked = sorted(pool.map(rank, range(len(CANDS)), chunksize=8))
    print(f'{len(CANDS)} open; {sum(1 < n < 5 for n, _ in ranked)} within 4 instructions; '
          f'{sum(0 < n < 1 for n, _ in ranked)} only in registers or order')
    for k in [k for n, k in ranked if 1 < n < 9000 and CANDS[k][0] not in args.skip][:args.show]:
        show(CANDS[k])


if __name__ == '__main__':
    main()
