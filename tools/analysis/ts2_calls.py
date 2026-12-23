#!/usr/bin/env python3
"""More evidence for names from the *TimeSplitters 2* demo, starting from pairs already accepted.

    tools/py tools/analysis/ts2_calls.py votes [NAME=ADDRESS ...]    the functions those pairs call at the same place
    tools/py tools/analysis/ts2_calls.py rank NAME=ADDRESS ...       where ADDRESS comes among all our functions by its code
    tools/py tools/analysis/ts2_calls.py sweep [--min 0.5] [--margin 0.15] [--tokens 12]    every TS2 function against all of ours
    tools/py tools/analysis/ts2_calls.py lay [FILE.c]                those pairs in the order of their file, and what fits between

The accepted pairs are the names in config/symbols.txt that TS2 has too, and the ones given. `votes` lines up the calls of each
pair on the callees known on both sides; a stretch of unknown calls of the same length between two of them gives one vote for
each. `rank` reduces a function to its loads, stores, arithmetic and tests without registers or stack, and compares the TS2
function with every one of ours within a factor of two in size; the compilers differ, so what counts is being first, and by how
much. `sweep` keeps the pairs that are the best of both sides by that margin. `lay` keeps
those that follow the order of their TS2 file, near one another, then looks between each two for functions alike in code
(`+` in the list), as `sweep` cannot tell small ones from others far away. Neither is enough alone: read both functions, and see docs/STANDARDS.md for the citation a name needs."""
import argparse
import multiprocessing
import sys
from collections import Counter, defaultdict
from difflib import SequenceMatcher
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parents[1])]
import rabbitizer  # noqa: E402
import ts2_match  # noqa: E402
import verify  # noqa: E402

SKIP = {'nop', 'daddu', 'addu', 'move', 'or', 'lui', 'sd', 'ld', 'sq', 'lq', 'jr', 'b', 'j', 'mov'}
SAME = {'beqz': 'beq', 'bnez': 'bne', 'beql': 'beq', 'bnel': 'bne', 'blezl': 'blez', 'bgtzl': 'bgtz', 'bgezl': 'bgez', 'bltzl': 'bltz', 'bc1tl': 'bc1t',
        'bc1fl': 'bc1f', 'daddiu': 'addiu'}


def tokens(mem, addr, size):
    """The instructions that come from the source: opcode, and the offset or constant where it is not an address."""
    out, raw = [], mem.read(addr, size) or b''
    for k in range(0, len(raw) - 3, 4):
        word = int.from_bytes(raw[k:k + 4], 'little')
        ins = rabbitizer.Instruction(word, category=rabbitizer.InstrCategory.R5900)
        name = ins.getOpcodeName()
        rs, imm = word >> 21 & 31, word & 0xFFFF
        if name in SKIP or rs in (29, 30) and word >> 26 >= 8:
            continue
        name = SAME.get(name, name)
        if name[0] in 'ls' and word >> 26 >= 32 or name in ('addiu', 'andi', 'ori', 'slti', 'sltiu', 'xori', 'sll', 'srl', 'sra'):
            name += f' {imm if word >> 26 else word >> 6 & 31:X}' if imm < 0x400 or name in ('andi', 'ori') else ''
        out.append(name)
    return out


def sizes(table):
    order = sorted(table)
    return {a: b - a for a, b in zip(order, order[1:] + [order[-1] + 64])}


def votes(ours, theirs, pairs):
    """{TS2 function: Counter of ours}, from the calls of the pairs."""
    found, back = defaultdict(Counter), {a: t for t, a in pairs.items()}
    for t, a in pairs.items():
        if a not in ours or t not in theirs:  # a library function: known, but not read
            continue
        one, two = theirs[t][1], ours[a][1]
        known = [c if c in pairs else f'?{k}' for k, c in enumerate(one)]
        mine = [back.get(c, f'!{k}') for k, c in enumerate(two)]
        ends = [(m.a, m.b, m.size) for m in SequenceMatcher(None, known, mine, autojunk=False).get_matching_blocks()]
        i = j = 0
        for x, y, n in ends:
            if x - i == y - j:
                for c, d in set(zip(one[i:x], two[j:y])):
                    if c not in pairs and d not in back:
                        found[c][d] += 1
            i, j = x + n, y + n
    return found


DATA = {}


def closest(want, few=25):
    """[(likeness, our address)], best first, of the functions whose instructions are most alike as a bag."""
    bag, close = Counter(want), []
    for a, b in DATA['bags'].items():
        n = len(DATA['mine'][a])
        if n and 0.5 < (len(want) + 4) / (n + 4) < 2:
            close.append((2 * sum(min(c, b[k]) for k, c in bag.items() if k in b) / (len(want) + n), a))
    close = sorted(close, reverse=True)[:few]
    return sorted(((SequenceMatcher(None, want, DATA['mine'][a], autojunk=False).ratio(), a) for _, a in close), reverse=True)


def one(t):
    return t, closest(DATA['want'][t])[:3]


def in_order(rows, reach=0x6000):
    """The heaviest run of (TS2 address, ours, score, other) that rises on both sides, without the ones far from the rest."""
    rows, best = sorted(rows), []
    for k, (t, a, score, _) in enumerate(rows):
        before = max((best[j] for j in range(k) if rows[j][1] < a and a - rows[j][1] < reach * 4), key=lambda b: b[0], default=(0, []))
        best.append((before[0] + score, before[1] + [k]))
    chain = [rows[k] for k in max(best, default=(0, []))[1]]
    return [r for k, r in enumerate(chain) if any(abs(r[1] - q[1]) < reach for q in chain[max(0, k - 1):k] + chain[k + 1:k + 2])]


def between(chain, member, mine, want):
    """The pairs that fit between two neighbours of a chain: alike, and the best of the gap on both sides."""
    found = []
    for (t1, a1, *_), (t2, a2, *_) in zip(chain, chain[1:]):
        left, right = [t for t in member if t1 < t < t2 and want[t]], [a for a in sorted(mine) if a1 < a < a2 and mine[a]]
        if len(left) * len(right) > 2500:
            continue
        score = {(t, a): SequenceMatcher(None, want[t], mine[a], autojunk=False).ratio() for t in left for a in right}
        for (t, a), r in score.items():
            other = max([v for (x, y), v in score.items() if (x == t) != (y == a)] + [0])
            small = min(len(want[t]), len(mine[a]))
            if small >= 4 and r >= (0.6 if small >= 12 else 0.75) and r - other >= 0.12:
                found.append((t, a, r, other))
    return found


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('cmd', choices=('votes', 'rank', 'sweep', 'lay'))
    ap.add_argument('pairs', nargs='*', metavar='NAME=ADDRESS')
    ap.add_argument('--min', type=float, default=0.5)
    ap.add_argument('--margin', type=float, default=0.15)
    ap.add_argument('--tokens', type=int, default=12, help='sweep: skip smaller functions, which look like many others')
    args = ap.parse_args()
    ours, theirs, names = ts2_match.load()
    where = defaultdict(list)
    for t, (name, _file) in names.items():
        where[name].append(t)
    known = {n: a for n, a in verify.load_symbols().items() if n in where}
    given = {n: int(a, 16) for n, a in (p.split('=') for p in args.pairs if '=' in p)}
    size1, size2 = sizes(theirs), sizes(ours)
    if args.cmd == 'votes':
        pairs = {where[n][0]: a for n, a in {**known, **given}.items() if len(where[n]) == 1 and a in ours}
        found = votes(ours, theirs, pairs)
        for t, count in sorted(found.items(), key=lambda q: -max(q[1].values())):
            (a, n), rest = count.most_common(1)[0], sum(count.values()) - max(count.values())
            print(f'{n:3} for {rest:2} against  {names[t][0]:28} = {a:08X}  {size1[t]:5} B {size2.get(a, 0):5} B  {names[t][1]}')
        return
    import tsfp_paths
    import ts2_symbols
    mem1 = ts2_match.Memory(ts2_symbols.load_ts2_demo(getattr(tsfp_paths, 'TS2_DEMO', None))[0])
    mem2 = ts2_match.Memory(verify.Elf32(tsfp_paths.SLUS))
    mine = {a: tokens(mem2, a, size2[a]) for a in ours}
    bags = {a: Counter(x) for a, x in mine.items()}
    DATA.update(mine=mine, bags=bags)
    if args.cmd in ('sweep', 'lay'):
        want = {t: tokens(mem1, t, min(size1[t], 20000)) for t in theirs if '/' in names[t][1] and '..' not in names[t][1]}
        DATA['want'] = {t: w for t, w in want.items() if len(w) >= args.tokens}
        with multiprocessing.get_context('fork').Pool(verify.default_jobs()) as pool:
            found = dict(pool.imap_unordered(one, list(DATA['want']), chunksize=8))
        claims = defaultdict(list)
        for t, rows in found.items():
            if rows:
                claims[rows[0][1]].append((rows[0][0], t))
        rows = []
        for a, those in claims.items():
            those.sort(reverse=True)
            score, t = those[0]
            other = max([r for r, _ in found[t][1:2]] + [r for r, _ in those[1:2]] + [0])
            if score >= args.min and score - other >= args.margin:
                rows.append((names[t][1], t, a, score, other))
        real = {a: n for n, a in verify.load_symbols().items()}
        if args.cmd == 'lay':
            files, total = defaultdict(list), 0
            for file, t, a, score, other in rows:
                files[file].append((t, a, score, other))
            for t, (name, file) in names.items():
                if name in known and len(where[name]) == 1 and known[name] in ours and t in want:
                    files[file] = [r for r in files[file] if r[0] != t and r[1] != known[name]] + [(t, known[name], 1.0, 0)]
            for file, those in sorted(files.items()):
                chain, member = in_order(those), sorted(t for t in want if names[t][1] == file)
                first = {t for t, *_ in chain}
                for _ in range(4):
                    more = in_order(chain + between(chain, member, mine, want))
                    if len(more) <= len(chain):
                        break
                    chain = more
                if len(chain) < 2 or args.pairs and args.pairs[0] not in file:
                    continue
                print(f'{file}: {len(chain)} of {len(member)}; out of place: ' + (' '.join(names[r[0]][0] for r in those if r[0] not in {q[0] for q in chain}) or '-'))
                for t, a, score, other in chain:
                    total += 1
                    done = 'named' if real.get(a) == names[t][0] else '     ' if t in first else '+    '
                    print(f'  {done} {names[t][0]:30} = {a:08X}  {score:.2f} other {other:.2f}  {len(want[t]):4} and {len(mine[a]):4} tokens  {size1[t]:5} and {size2[a]:5} B')
            print(f'{total} laid')
            return
        for file, t, a, score, other in sorted(rows):
            print(f"{score:.2f} other {other:.2f}  {names[t][0]:28} = {real.get(a, f'{a:08X}'):28} {a:08X} {len(DATA['want'][t]):4} and {len(mine[a]):4} tokens  {file}")
        print(f'{len(rows)} of {len(DATA["want"])}')
        return
    for name, addr in given.items():
        if addr not in ours:
            print(f'{name}: no function starts at {addr:08X}')
            continue
        for t in where[name]:
            want = tokens(mem1, t, size1[t])
            bag, close = Counter(want), []
            for a, b in bags.items():
                if want and mine[a] and 0.5 < (len(want) + 4) / (len(mine[a]) + 4) < 2:
                    close.append((2 * sum((bag & b).values()) / (len(want) + len(mine[a])), a))
            close = sorted(close, reverse=True)[:60] + [(0, addr)]
            order = sorted({(round(SequenceMatcher(None, want, mine[a], autojunk=False).ratio(), 2), a) for _, a in close}, reverse=True)
            place = next(k for k, (_, a) in enumerate(order) if a == addr)
            other = next((r for r, a in order if a != addr), 0)
            print(f'{name:28} {addr:08X} place {place + 1:2} with {order[place][0]:.2f}, best other {other:.2f}; {len(want)} and {len(mine[addr])} tokens')


if __name__ == '__main__':
    main()
