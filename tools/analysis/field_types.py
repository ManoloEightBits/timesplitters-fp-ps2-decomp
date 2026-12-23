#!/usr/bin/env python3
"""The type of each field of a struct that is reached through a pointer field, by the vote of the sweep's drafts.

  tools/py tools/analysis/field_types.py OFFSET [--min N]            each field: its types and how many drafts give each
  tools/py tools/analysis/field_types.py OFFSET --try [--max-size B] what the drafts gain when all use the commonest type

OFFSET is where the pointer is kept: 7C is the data of a prop (chrdata_s when it is a character; other props keep other
data there, so --only REGEX limits the drafts to those whose code matches). --try changes a type only for another of the
same width (never between integer and float), compiles both forms and compares the words that differ. It writes nothing.
"""
import argparse
import collections
import multiprocessing
import re
import sys
from pathlib import Path

REPO = Path(__file__).resolve().parents[2]
sys.path[:0] = [str(REPO / 'tools'), str(REPO / 'tools' / 'analysis')]
import draft_lab  # noqa: E402
import synth_struct_batch as ssb  # noqa: E402
import verify  # noqa: E402
from concurrent.futures import ProcessPoolExecutor  # noqa: E402

FIELD = re.compile(r'^    ([\w ]+?\**) ?(\**)(mField([0-9A-F]+)); /\*.*$', re.M)
TYPEDEF = re.compile(r'typedef struct (\w+)\n\{\n(?:(?!\}).*\n)*\} \1;\n')
CANDS, TYPES = [], {}


def reached(cand, offset):
    """The draft's own struct types used for a value read from +offset."""
    names = {m[1] for m in re.finditer(rf'\b(\w+) = [^;\n]*->mField{offset:02X};', cand[3])}
    used = {m[1] for n in names for m in re.finditer(rf'\(\((UnkObj\w+) \*\){n}\)->', cand[3])}
    return [m[0] for m in TYPEDEF.finditer(cand[2] or '') if m[1] in used]


def kind(ctype):
    return '32' if '*' in ctype else 'f32' if ctype == 'f32' else ctype[1:]


def retype(cand, offset):
    count, sdef = 0, cand[2]

    def change(m):
        nonlocal count
        old = (m[1] + m[2]).replace(' ', '')
        new = TYPES.get(int(m[4], 16), old)
        if new == old or kind(new) != kind(old):
            return m[0]
        count += 1
        return '    ' + (new.replace('*', ' *') if '*' in new else new + ' ') + m[0][m[0].index(m[3]):]
    for struct in reached(cand, offset):
        sdef = sdef.replace(struct, FIELD.sub(change, struct))
    return sdef, count


def measure(job):
    k, offset = job
    cand = CANDS[k]
    sdef, count = retype(cand, offset)

    def words(c):
        got = draft_lab.probe(c, c[3], c[4])[2]
        return len(got['diffs']) if got else None
    before = words(cand)
    return cand[0], count, before, words((*cand[:2], sdef, *cand[3:])) if count else before


def main():
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument('offset', type=lambda s: int(s, 16))
    p.add_argument('--only', default='', metavar='REGEX')
    p.add_argument('--min', type=int, default=1, help='fields read by at least this many drafts')
    p.add_argument('--try', dest='attempt', action='store_true')
    p.add_argument('--max-size', type=int, default=1000)
    args = p.parse_args()
    verify.enter_sandbox()
    draft_lab.W.update(game=verify.GameImage(ssb.SLUS), addresses=ssb.load_addresses())
    votes = collections.defaultdict(collections.Counter)
    for c in draft_lab.load(0, 1 << 20):
        if f'->mField{args.offset:02X}' in c[3] and re.search(args.only, c[3]):
            CANDS.append(c)
            for struct in reached(c, args.offset):
                for m in FIELD.finditer(struct):
                    votes[int(m[4], 16)][(m[1] + m[2]).replace(' ', '')] += 1
    if not args.attempt:
        print(f'{len(CANDS)} drafts, {len(votes)} fields')
        for o, v in sorted(votes.items()):
            if sum(v.values()) >= args.min:
                print(f'+0x{o:04X}', ', '.join(f'{t} {n}' for t, n in v.most_common()))
        return
    TYPES.update({o: v.most_common(1)[0][0] for o, v in votes.items()})
    CANDS[:] = [c for c in CANDS if c[1] <= args.max_size]
    with ProcessPoolExecutor(verify.default_jobs(), multiprocessing.get_context('fork')) as pool:
        got = [r for r in pool.map(measure, [(k, args.offset) for k in range(len(CANDS))], chunksize=4)]
    far = 1 << 20
    changed = [(a, far if b is None else b, far if n is None else n) for a, count, b, n in got if count]
    print(f'{len(got)} drafts, {len(changed)} with a type changed: {sum(n < b for _, b, n in changed)} closer, '
          f'{sum(n > b for _, b, n in changed)} farther, {sum(n == 0 for _, _, n in changed)} match')
    for a, b, n in changed:
        if b != n:
            print(f'{a:08X} {"does not compile" if b == far else b} -> {"does not compile" if n == far else n}')


if __name__ == '__main__':
    main()
