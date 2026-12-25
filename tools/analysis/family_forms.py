#!/usr/bin/env python3
"""Carry a form that matches over to the functions of its family: the same C with other constants, addresses and types.

  family_forms.py find [--ratio R] [--far N]        groups of open functions with nearly the same instructions, the largest first
  family_forms.py carry FILE.py ADDRESS SISTER ...  rewrite the forms of ADDRESS in FILE.py (EDITS or FORMS) for each sister and
                                                    try them; the ones that match go to FILE_family_ok.py

The drafts of two sisters have the same tokens but for the ones that tell them apart; that gives what each constant or name of
the solved form becomes. A token with several meanings is replaced in order, when the form has it as many times as the draft.
Reads the game at run time and stores none of it.
"""

import argparse
import difflib
import multiprocessing
import re
import runpy
import struct
import sys
from collections import Counter, defaultdict
from concurrent.futures import ProcessPoolExecutor
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import closest
import draft_edits
import draft_lab

TOKEN = re.compile(r'\w+(?:\.\w+)?(?:e-?\d+f?)?|[^\w\s]')
SHAPES = {}


def tokens(text):
    return TOKEN.findall(re.sub(r'/\*.*?\*/', '', text, flags=re.S))


def changes(draft, sister):
    """{token of the draft: [its tokens in the sister, in order]} of the tokens that change somewhere; None if the drafts have
    another structure."""
    ours, theirs = tokens(draft), tokens(sister)
    if len(ours) != len(theirs):
        return None
    found = defaultdict(list)
    for a, b in zip(ours, theirs):
        if a != b and not (re.match(r'\w', a) and re.match(r'\w', b)):
            return None
        found[a].append(b)
    return {a: b for a, b in found.items() if set(b) != {a}}


def carried(text, change):
    """The text with the changed tokens; a token with several meanings goes in order if the counts agree, else by majority."""
    seen, count = Counter(), Counter(tokens(text))

    def put(match):
        token = match[0]
        if token not in change:
            return token
        options = change[token]
        seen[token] += 1
        if len(set(options)) > 1 and len(options) == count[token]:
            return options[seen[token] - 1]
        return Counter(options).most_common(1)[0][0]
    return TOKEN.sub(put, text)


def shape_of(cand):
    words = struct.unpack(f'<{cand[1] // 4}I', draft_lab.W['game'].read(cand[0], cand[1] // 4 * 4))
    shape = [draft_lab.shape(w) for w in words]
    while shape and shape[-1] == (0, 0):
        shape.pop()
    return tuple(shape)


def nearest(address):
    """The sisters of a function: [(ratio, address)] among the ones that share runs of four instructions."""
    grams, index = SHAPES['grams'], SHAPES['index']
    shared = Counter(b for g in grams[address] if len(index[g]) < 250 for b in index[g] if b != address)
    return address, [(difflib.SequenceMatcher(None, SHAPES['all'][address], SHAPES['all'][b], False).ratio(), b)
                     for b, _ in shared.most_common(6)]


def find(ratio, far):
    cands = {c[0]: c for c in map(closest.with_kept, draft_lab.load(0, 100000))}
    SHAPES['all'] = {a: shape_of(c) for a, c in cands.items()}
    SHAPES['grams'] = {a: {s[i:i + 4] for i in range(len(s) - 3)} for a, s in SHAPES['all'].items() if len(s) >= 12}
    SHAPES['index'] = defaultdict(list)
    for address, grams in SHAPES['grams'].items():
        for gram in grams:
            SHAPES['index'][gram].append(address)
    parent = {}

    def root(a):
        while parent.setdefault(a, a) != a:
            a = parent[a]
        return a
    with ProcessPoolExecutor(12, multiprocessing.get_context('fork')) as pool:
        for address, near in pool.map(nearest, SHAPES['grams'], chunksize=32):
            for value, other in near:
                if value >= ratio:
                    parent[root(address)] = root(other)
    groups = defaultdict(list)
    for address in parent:
        groups[root(address)].append(address)
    for group in sorted(groups.values(), key=lambda g: -sum(cands[a][1] for a in g)):
        if len(group) > 1:
            first = closest.distance(cands[min(group)], *cands[min(group)][3:5])[0]
            if first <= far:
                print(f'{len(group)} functions, {sum(cands[a][1] for a in group)} B, {first:g}:', ' '.join(f'{a:X}' for a in sorted(group)))


def carry(path, address, sisters):
    made = runpy.run_path(path)
    cands = {c[0]: c for c in draft_lab.load(0, 100000, {address, *sisters})}
    base = cands[address]
    edits = {}
    for sister in sisters:
        if sister not in cands:
            print(f'{sister:08X}: no open draft')
            continue
        change = changes(base[3], cands[sister][3])
        if change is None:
            print(f'{sister:08X}: its draft has another structure')
            continue
        edits[sister] = [[(what, carried(text, change)) for what, text in form] for form in made['EDITS'][address]]
    out = Path(path).with_name(Path(path).stem + '_family.py')
    out.write_text(f'EDITS = {edits!r}\n')
    draft_edits.main(['try', str(out)])


def main():
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    sub = parser.add_subparsers(dest='cmd', required=True)
    one = sub.add_parser('find')
    one.add_argument('--ratio', type=float, default=0.9)
    one.add_argument('--far', type=float, default=45, help='leave out the groups whose first draft is further than this')
    two = sub.add_parser('carry')
    two.add_argument('file')
    two.add_argument('address', type=lambda t: int(t, 16))
    two.add_argument('sisters', type=lambda t: int(t, 16), nargs='+')
    args = parser.parse_args()
    if args.cmd == 'find':
        closest.start()
        find(args.ratio, args.far)
    else:
        closest.start()
        carry(args.file, args.address, args.sisters)


if __name__ == '__main__':
    main()
