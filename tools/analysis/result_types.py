#!/usr/bin/env python3
"""Calls whose result nobody takes, with the callee declared to return something and not to.

usage: result_types.py [--near WORDS] [--seconds S] [-w N] [--save]

A call that sets a register is scheduled in another order: `sprintf` declared void instead of int loads its arguments
the other way round. m2c declares void every function whose result the caller drops, and draft_permute.py never touches
the declarations. This takes the best form it saved of each draft within WORDS words of the game, and tries every such
call with the other result, one function at a time and all together. Results that are used are tried as a byte, a
short and a pointer too. Prints the ones that match or come closer; --save
writes them back as the best form, for `draft_permute.py apply` and the next run."""
import argparse
import itertools
import json
import multiprocessing
import re
import time
from concurrent.futures import ProcessPoolExecutor

import closest
import draft_lab
import draft_permute

CANDS = []
CALL = re.compile(r'(?m)^( +)((?:func_[0-9A-F]{8}|[a-z]\w*))\((?=.*\);$)')
WORDS = {'if', 'while', 'for', 'switch', 'return', 'sizeof'}


def dropped(body):
    """The functions whose result no call in the body takes."""
    names = dict.fromkeys(m[2] for m in CALL.finditer(body) if m[2] not in WORDS)
    return [n for n in names if len(re.findall(rf'\b{n}\b', body)) == len(re.findall(rf'(?m)^ +{n}\(', body))]


def other_result(head, name):
    """The pointer type that gives a function the other result, from its prototype; None for one that returns another type."""
    found = re.findall(rf'(?m)^(?:extern )?(void|s32) {name}(\([^;\n]*\));', head)
    if not found:
        return None
    ret, params = found[-1]
    return f'{"s32" if ret == "void" else "void"} (*){params}'


def used_results(body, head, most=6):
    """(name and type, body) for each function whose result is used, declared s32: a bool, a byte or a pointer in its place."""
    names = [n for n in dict.fromkeys(re.findall(r'\b((?:func_[0-9A-F]{8}))\(', body)) if n not in dropped(body)]
    for n in names[:most]:
        found = re.findall(rf'(?m)^(?:extern )?s32 {n}(\([^;\n]*\));', head)
        for kind in ('u8', 's8', 's16', 'u16', 'void *') if found else ():
            yield (f'{n}:{kind}',), re.sub(rf'\b{n}\(', f'(({kind} (*){found[-1]}){n})(', body)


def forms(body, head, most=10):
    """(names changed, body): one function at a time, all of them, and the pairs when there are few."""
    casts = {n: c for n in dropped(body) for c in [other_result(head, n)] if c}
    names = list(casts)[:most]
    sets = [(n,) for n in names] + ([tuple(names)] if len(names) > 1 else [])
    if 2 < len(names) < 6:
        sets += itertools.combinations(names, 2)
    for chosen in dict.fromkeys(sets):
        new = body
        for n in chosen:
            new = re.sub(rf'(?m)^( +){n}\(', lambda m: f'{m[1]}(({casts[n]}){n})(', new)
        yield chosen, new


def attempt(job):
    k, end = job
    cand = CANDS[k]
    path = draft_permute.OUT / f'{cand[0]:08X}.json'
    if time.time() > end:
        return None
    try:
        saved = json.loads(path.read_text())
        bench = draft_permute.Bench(cand)
        tries = [*forms(saved['body'], bench.head), *used_results(saved['body'], bench.head)]
        if not tries:
            return cand[0], cand[1], None, None, (), ''
        base, *scores = bench.batch([saved['body'], *(b for _, b in tries)])
        good = [(s, names, b) for s, (names, b) in zip(scores, tries) if s]
        if not base or not good:
            return cand[0], cand[1], base, None, (), ''
        best = min(good, key=lambda g: g[0])
        return cand[0], cand[1], base, best[0], best[1], best[2]
    except Exception as error:  # noqa: BLE001  one bad draft must not stop the others
        return cand[0], cand[1], None, None, (type(error).__name__,), ''


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('--near', type=int, default=20, metavar='WORDS')
    ap.add_argument('--seconds', type=int, default=60)
    ap.add_argument('-w', '--workers', type=int, default=8)
    ap.add_argument('--save', action='store_true')
    a = ap.parse_args()
    closest.start()
    for cand in draft_lab.load(0, 100000):
        path = draft_permute.OUT / f'{cand[0]:08X}.json'
        saved = json.loads(path.read_text()) if path.exists() else {}
        if 0 < saved.get('best', [0, 0])[1] <= a.near:
            CANDS.append((saved['best'][1], draft_permute.kept_start(cand)))
    CANDS[:] = [c for _, c in sorted(CANDS, key=lambda c: c[0])]
    end = time.time() + a.seconds
    with ProcessPoolExecutor(a.workers, multiprocessing.get_context('fork')) as pool:
        done = [d for d in pool.map(attempt, [(k, end) for k in range(len(CANDS))], chunksize=4)]
    ran = [d for d in done if d]
    tried = [d for d in ran if d[2] and d[3]]
    better = [d for d in tried if tuple(d[3]) < tuple(d[2])]
    print(f'{len(CANDS)} drafts within {a.near} words, {len(ran)} in time, {len(tried)} with such a call; '
          f'{len(better)} closer, {sum(not d[3][0] for d in tried)} match')
    for addr, size, base, best, names, body in sorted(better, key=lambda d: d[3]):
        print(f'{addr:08X} {size:5} B  {base[1]} -> {best[1]}  {" ".join(names)}')
        if a.save:
            path = draft_permute.OUT / f'{addr:08X}.json'
            path.write_text(json.dumps({**json.loads(path.read_text()), 'body': body, 'best': list(best)}))


if __name__ == '__main__':
    main()
