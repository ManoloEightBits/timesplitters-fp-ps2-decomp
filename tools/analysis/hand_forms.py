#!/usr/bin/env python3
"""Compare handwritten forms of a function with the game, and search the order of its statements.

    hand_forms.py FILE                       rank the forms of every function in FILE
    hand_forms.py FILE --side ADDRESS        the best form next to the game, only the instructions that differ
    hand_forms.py FILE --order ADDRESS N M   move and swap lines N to M of the best form while it gets closer

FILE is the one `draft_lab.py try` takes: FORMS[address] = lambda body: [(code, declarations or None), ...], the code with the
structs it adds in front. Nothing is written in src/: `draft_lab.py try FILE --apply` places what matches. The order search is
for functions that only store fields one after another, where the scheduler hides the order of the source."""

import argparse
import multiprocessing
import runpy
import time
from concurrent.futures import ProcessPoolExecutor

import closest
import draft_lab

CANDS = {}


def neighbours(lines):
    """Every order of `lines` one move or one swap away, each once."""
    seen = {tuple(lines)}
    for i in range(len(lines)):
        for j in range(len(lines)):
            if i == j:
                continue
            moved, swapped = list(lines), list(lines)
            moved.insert(j, moved.pop(i))
            swapped[i], swapped[j] = swapped[j], swapped[i]
            for form in (moved, swapped):
                if tuple(form) not in seen:
                    seen.add(tuple(form))
                    yield form


def score(job):
    addr, code, decls = job
    cand = CANDS[addr]
    count, _, res = closest.distance(cand, code, decls or cand[4])
    return count, len(res['diffs']) if res and 0 < count < 999 else 0


def ranked(pool, jobs):
    return sorted(((*key, k) for k, key in enumerate(pool.map(score, jobs, chunksize=2))))


def order(pool, job, first, last, seconds):
    """(score, code) after climbing over the order of the lines first..last of the code."""
    addr, code, decls = job
    lines, best, end = code.split('\n'), score(job), time.time() + seconds
    while best != (0, 0) and time.time() < end:
        forms = ['\n'.join([*lines[:first - 1], *part, *lines[last:]]) for part in neighbours(lines[first - 1:last])]
        count, diffs, k = ranked(pool, [(addr, form, decls) for form in forms])[0]
        if (count, diffs) >= best:
            break
        best, lines = (count, diffs), forms[k].split('\n')
        print('  ', best, flush=True)
    return best, '\n'.join(lines)


def side(job):
    addr, code, decls = job
    res = closest.distance(CANDS[addr], code, decls or CANDS[addr][4])[2]
    if not res:
        return ['does not compile']
    text = lambda words, i: draft_lab.text_of(words[i]) if i < len(words) else ''
    return [f'{i:4} {text(res["ours"], i)[:36]:37}| {text(res["theirs"], i)[:40]}' for i in sorted(res['diffs'])]


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('file')
    ap.add_argument('--side', metavar='ADDRESS', type=lambda x: int(x, 16))
    ap.add_argument('--order', nargs=3, metavar=('ADDRESS', 'N', 'M'))
    ap.add_argument('-w', '--workers', type=int, default=6)
    ap.add_argument('--seconds', type=int, default=45)
    args = ap.parse_args()
    forms = runpy.run_path(args.file)['FORMS']
    only = args.side or (int(args.order[0], 16) if args.order else None)
    closest.start()
    CANDS.update((c[0], tuple(c)) for c in draft_lab.load(0, 1 << 20) if c[0] in forms)
    with ProcessPoolExecutor(args.workers, multiprocessing.get_context('fork')) as pool:
        for addr in forms:
            if only and addr != only:
                continue
            if addr not in CANDS:
                print(f'{addr:08X} has no open draft')
                continue
            jobs = [(addr, code, decls) for code, decls in forms[addr](CANDS[addr][3])]
            table = ranked(pool, jobs)
            print(f'{addr:08X}', '  '.join(f'{k}: {count}/{diffs}' for count, diffs, k in table[:10]))
            best = jobs[table[0][2]]
            if args.side:
                print('\n'.join(side(best)))
            if args.order:
                key, code = order(pool, best, int(args.order[1]), int(args.order[2]), args.seconds)
                print(key, code, sep='\n')


if __name__ == '__main__':
    main()
