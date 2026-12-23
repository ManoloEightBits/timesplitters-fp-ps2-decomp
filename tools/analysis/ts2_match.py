#!/usr/bin/env python3
"""Pair the functions of the *TimeSplitters 2* demo, which keeps its symbols, with ours: evidence for names.

  ts2_match.py pairs [--min-score 0.5] [--matched] [--all]   the pairs, best first, with what supports each
  ts2_match.py show NAME|ADDRESS                             the evidence of one pair, and its runner-up
  ts2_match.py align [FILE.c] [--matched]                    names supported by the order of a whole TS2 file
  ts2_match.py module FILE.c                                 the functions of a TS2 file beside ours at the same place
  ts2_match.py gaps [FILE.c] [--min-score 0.75] [--max 14]    what lies between two anchors of a TS2 file, on both sides

The two games come from different compilers (GCC 2.9x and 3.2), so instructions are not compared. Each function is
reduced to what the source fixes: the strings it uses, its uncommon integer and float constants, and the functions it
calls in order. A pair starts from rare strings and constants; then the calls are used: when most callees of a pair are
themselves pairs in the same order, both are more likely. A pair is a hypothesis: `docs/STANDARDS.md` asks for our own
evidence and the citation; the score alone is not enough (it once paired our allocator with memFree). `module` gives the
strongest kind: pairs that follow one another in the order of the TS2 file. Both executables are read at run time; nothing of them is stored.
"""
import argparse
import math
import re
import struct
import sys
from collections import Counter, defaultdict
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parents[1])]
import inspect_tu  # noqa: E402
import tsfp_paths  # noqa: E402
import ts2_symbols  # noqa: E402
import verify  # noqa: E402

GAME_END = 0x005701C8  # the libraries start here
COMMON = {0, 1, 2, 3, 4, 8, 16, 32, 64, 128, 255, 256, 0xFFFF, 0x7F7F7F7F}


def sections(elf):
    """[(address, bytes)] of the sections in memory, code first."""
    out = []
    for sec in elf.sections:
        if sec.get('addr') and sec.get('type') != 8 and sec.get('size'):
            out.append((sec['addr'], elf.data[sec['offset']:sec['offset'] + sec['size']]))
    return out


class Memory:
    def __init__(self, elf):
        self.parts = sections(elf)

    def read(self, addr, n):
        for base, data in self.parts:
            if base <= addr and addr + n <= base + len(data):
                return data[addr - base:addr - base + n]
        return None

    def string(self, addr):
        for base, data in self.parts:
            if base <= addr < base + len(data):
                end = data.find(b'\0', addr - base, addr - base + 200)
                raw = data[addr - base:end] if end > 0 else b''
                if len(raw) >= 4 and all(32 <= c < 127 or c in (9, 10) for c in raw):
                    return raw.decode('ascii')
        return None


def features(mem, addr, size):
    """(Counter of ('s', text) / ('i', value) / ('f', value), [callees in order]) of one function."""
    code = mem.read(addr, size)
    if not code:
        return Counter(), []
    feats, calls, high = Counter(), [], {}
    words = struct.unpack(f'<{len(code) // 4}I', code[:len(code) // 4 * 4])

    def address(value, is_float):
        text = mem.string(value)
        if text and not is_float:
            feats['s', text] += 1
        elif is_float:
            raw = mem.read(value, 4)
            if raw:
                constant(raw)

    def constant(raw):
        f = struct.unpack('<f', raw)[0]
        if f == f and 1e-6 < abs(f) < 1e7 and f not in (1.0, -1.0, 0.5, 2.0):
            feats['f', float(f'{f:.5g}')] += 1

    for w in words:
        op, rs, rt, imm = w >> 26, w >> 21 & 31, w >> 16 & 31, w & 0xFFFF
        simm = imm - 0x10000 if imm & 0x8000 else imm
        if op == 3 or op == 2:
            target = (w & 0x3FFFFFF) << 2
            if op == 3 or not addr <= target < addr + size:
                calls.append(target)
        elif op == 15:  # lui
            high[rt] = imm << 16
        elif op == 9 and rs in high:  # addiu
            address((high[rs] + simm) & 0xFFFFFFFF, False)
            if rt != rs:
                high.pop(rt, None)
        elif op == 13 and rs in high:  # ori: a 32-bit constant
            value = high[rs] | imm
            feats['i', value] += 1
            high[rt] = value
        elif op == 49 and rs in high:  # lwc1
            address((high[rs] + simm) & 0xFFFFFFFF, True)
        elif op in (9, 13) and rs == 0:
            if simm not in COMMON and abs(simm) > 9:
                feats['i', simm & 0xFFFFFFFF if op == 9 else imm] += 1
        elif op == 17 and rs == 4 and rt in high:  # mtc1
            constant(struct.pack('<I', high[rt] & 0xFFFFFFFF))
    return feats, calls


def load():
    """(ours, theirs): {address: (features, calls)}, and the TS2 names {address: (name, file)}."""
    data = tsfp_paths.TS2_DEMO if hasattr(tsfp_paths, 'TS2_DEMO') else None
    loaded = ts2_symbols.load_ts2_demo(data)
    elf, funcs = loaded[0], next(x for x in loaded if isinstance(x, list) and x and 'size' in x[0])
    mem2, names, theirs = Memory(elf), {}, {}
    for f in funcs:
        if '/' in (f['file'] or '') or f['file']:
            names[f['addr']] = (f['name'], f['file'])
            theirs[f['addr']] = features(mem2, f['addr'], f['size'])
    mem, ours = Memory(verify.Elf32(tsfp_paths.SLUS)), {}
    starts = sorted(a for a in inspect_tu.split_starts() if a < GAME_END)
    for a, b in zip(starts, starts[1:] + [GAME_END]):
        ours[a] = features(mem, a, b - a)
    return ours, theirs, names


def pair_up(ours, theirs, rounds=6):
    """{TS2 address: (our address, score, second best score, details)}."""
    df = Counter()
    for table in (ours, theirs):
        for feats, _ in table.values():
            df.update(set(feats))
    total = len(ours) + len(theirs)
    weight = {k: math.log(total / n) * (1.5 if k[0] == 's' else 1) for k, n in df.items()}
    index = defaultdict(list)
    for a, (feats, _) in ours.items():
        for k in feats:
            index[k].append(a)
    norm = {}

    def size(table, a):
        if (id(table), a) not in norm:
            norm[id(table), a] = sum(weight[k] for k in table[a][0])
        return norm[id(table), a]

    base = {}
    for t, (feats, _) in theirs.items():
        shared = Counter()
        for k in feats:
            if len(index[k]) <= 60:
                for a in index[k]:
                    shared[a] += weight[k]
        base[t] = {a: (2 * s / (size(theirs, t) + size(ours, a)), s) for a, s in shared.most_common(25)}
    callers2, callers = defaultdict(set), defaultdict(set)
    for table, out in ((theirs, callers2), (ours, callers)):
        for a, (_, calls) in table.items():
            for c in calls:
                out[c].add(a)
    pairs = {}
    for _ in range(rounds):
        scored = {}
        for t in theirs:
            cands = dict(base[t])
            # Candidates from the pairs around: callees at the same place of paired callers, and callers of paired callees.
            votes = Counter()
            for c in callers2[t]:
                if c in pairs:
                    seq2, seq = theirs[c][1], ours[pairs[c][0]][1]
                    if len(seq2) == len(seq):
                        for x, y in zip(seq2, seq):
                            if x == t:
                                votes[y] += 1
            for a in votes:
                cands.setdefault(a, (0.0, 0.0))
            result = []
            for a, (ratio, amount) in cands.items():
                if a not in ours:
                    continue
                known = [pairs[c][0] for c in theirs[t][1] if c in pairs]
                seq = set(ours[a][1])
                hits = sum(k in seq for k in known)
                miss = len(known) - hits
                score = ratio * min(1, amount / 12) + 0.12 * min(votes[a], 4) + 0.1 * min(hits, 5) - 0.08 * min(miss, 5)
                gap = abs(len(theirs[t][1]) - len(ours[a][1])) / (1 + max(len(theirs[t][1]), len(ours[a][1])))
                result.append((score - 0.2 * gap, a, ratio, amount, votes[a], hits, miss))
            if result:
                result.sort(reverse=True)
                scored[t] = result
        best = {}
        for t, result in scored.items():
            a, score = result[0][1], result[0][0]
            if a not in best or score > best[a][0]:
                best[a] = (score, t)
        pairs = {}
        for t, result in scored.items():
            a, score = result[0][1], result[0][0]
            second = result[1][0] if len(result) > 1 else 0
            if best[a][1] == t and score > 0.25 and score - second > 0.08:
                pairs[t] = (a, score, second, result[0][2:])
    return pairs


def likeness(ours, theirs, sizes, t, a, pairs, weight):
    """(score, reasons) of one pair on its own: constants, number of calls, size, callees. Zero is indifferent."""
    f2, c2 = theirs[t]
    f1, c1 = ours[a]
    total = sum(weight[k] for k in f2) + sum(weight[k] for k in f1)
    shared = sum(weight[k] for k in f2 if k in f1)
    ratio = 2 * shared / total if total else None
    score, why = 0.0, []
    if ratio is not None:
        score += (ratio - 0.35) * min(6, total / 3)
        if ratio >= 0.5 and shared > 4:
            why.append('constants')
    score += 1 - 0.8 * abs(len(c1) - len(c2)) if len(c2) < 6 else 1 - 6 * abs(len(c1) - len(c2)) / len(c2)
    if len(c1) == len(c2) and c1:
        why.append('calls')
    bigger = sizes[a] / (sizes[t] + 24)  # ours keeps a frame pointer
    off = abs(math.log(bigger))
    score += 0.8 - 3 * off
    if off < 0.16:
        why.append('size')
    known = [pairs[c][0] for c in c2 if c in pairs]
    hits = sum(k in c1 for k in known)
    score += 0.8 * min(hits, 4) - 0.8 * min(len(known) - hits, 3)
    if hits:
        why.append(f'{hits} callees')
    return score, why


def align(ours, theirs, names, sizes, pairs, member, weight):
    """[(TS2 address, our address, score, reasons)] of one TS2 file laid along our code in order."""
    span = sum(sizes[t] for t in member)
    centre = None
    for least, count in ((0.6, 2), (0.35, 3)):  # two strong pairs, or three fair ones, near one another and in order
        found = [(t, pairs[t][0]) for t in member if t in pairs and pairs[t][1] > least]
        for _t, a in found:
            near = [b for _u, b in found if abs(a - b) < span * 0.8 + 0x400]
            if len(near) >= count and sum(x < y for x, y in zip(near, near[1:])) >= max(1, 0.75 * (len(near) - 1)):
                centre = sorted(near)[len(near) // 2]
                break
        if centre:
            break
    if centre is None:
        return []
    mine = [a for a in sorted(ours) if abs(a - centre) < span * 1.7 + 0x800]
    n, m = len(member), len(mine)
    skip = -0.25
    like = [[likeness(ours, theirs, sizes, t, a, pairs, weight) for a in mine] for t in member]
    best = [[0.0] * (m + 1) for _ in range(n + 1)]
    for i in range(1, n + 1):
        best[i][0] = i * skip
        for j in range(1, m + 1):
            best[i][j] = max(best[i - 1][j - 1] + like[i - 1][j - 1][0], best[i - 1][j] + skip,
                             best[i][j - 1] + (skip if i < n else 0))
    i, j, path = n, m, []
    while i and j:
        if best[i][j] == best[i - 1][j - 1] + like[i - 1][j - 1][0]:
            path.append((i - 1, j - 1))
            i, j = i - 1, j - 1
        elif best[i][j] == best[i - 1][j] + skip:
            i -= 1
        else:
            j -= 1
    laid = set(path)
    out = []
    for i, j in sorted(path):
        score, why = like[i][j]
        beside = [like[i + d][j + d] for d in (-1, 1) if (i + d, j + d) in laid]
        firm = [w for w in beside if w[0] > 1.5]
        # Our own evidence: constants of its own, or the same shape between two neighbours that are firm themselves.
        if score > 1.5 and ('constants' in why and firm or len(firm) == 2 and len(why) >= 2):
            out.append((member[i], mine[j], score, why + [f'{len(firm)} neighbours']))
    return out


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    sub = ap.add_subparsers(dest='cmd', required=True)
    p = sub.add_parser('pairs')
    p.add_argument('--min-score', type=float, default=0.5)
    p.add_argument('--matched', action='store_true', help='only functions that already match')
    p.add_argument('--all', action='store_true', help='also those that have a name')
    sub.add_parser('show').add_argument('what')
    p = sub.add_parser('align')
    p.add_argument('file', nargs='?', default='')
    p.add_argument('--matched', action='store_true')
    sub.add_parser('module').add_argument('file')
    p = sub.add_parser('gaps', help='the functions between two neighbouring anchors (named functions and strong pairs)')
    p.add_argument('file', nargs='?', default='')
    p.add_argument('--min-score', type=float, default=0.75)
    p.add_argument('--max', type=int, default=14, help='most functions of ours in a gap')
    args = ap.parse_args()
    ours, theirs, names = load()
    pairs = pair_up(ours, theirs)
    known = {a: n for n, a in verify.load_symbols().items()}
    matched = set()
    listing = verify.BUILD / 'matched.txt'
    if listing.exists():
        matched = {int(x, 16) for x in re.findall(r'0x([0-9A-Fa-f]+)', listing.read_text())}
    if args.cmd == 'align':
        df = Counter()
        for table in (ours, theirs):
            for feats, _ in table.values():
                df.update(set(feats))
        weight = {k: math.log((len(ours) + len(theirs)) / n) * (1.5 if k[0] == 's' else 1) for k, n in df.items()}
        sizes = {}
        for table in (ours, theirs):
            order = sorted(table)
            sizes.update((x, y - x) for x, y in zip(order, order[1:] + [order[-1] + 64]))
        files = defaultdict(list)
        for t in sorted(theirs):
            files[names[t][1]].append(t)
        # Two passes: the callees found in one file support the pairs of the next.
        for _ in range(5):
            laid = {f: align(ours, theirs, names, sizes, pairs, member, weight) for f, member in files.items()}
            for rows in laid.values():
                for t, a, score, _why in rows:
                    pairs[t] = (a, max(0.61, pairs.get(t, (0, 0))[1] if pairs.get(t, (0,))[0] == a else 0.61), 0, ())
        n = 0
        for f, rows in sorted(laid.items()):
            if args.file in f and rows:
                print(f'{f}: {len(rows)} of {len(files[f])}')
                for t, a, score, why in rows:
                    if not args.matched or a in matched:
                        n += 1
                        print(f"  {known.get(a, f'func_{a:08X}')} = {names[t][0]}  {score:.1f} ({', '.join(why)})"
                              + (' matched' if a in matched else ''))
        print(f'{n} listed')
        votes = defaultdict(Counter)
        for rows in laid.values():
            for t, a, _score, _why in rows:
                if len(theirs[t][1]) == len(ours[a][1]):
                    for x, y in set(zip(theirs[t][1], ours[a][1])):
                        votes[x][y] += 1
        print('called at the same place by those pairs:')
        laid_ours = {a for rows in laid.values() for _t, a, _s, _w in rows}
        for x, found in sorted(votes.items(), key=lambda q: -sum(q[1].values())):
            y, count = found.most_common(1)[0]
            if y not in laid_ours and x in names:
                rest = sum(found.values()) - count
                print(f"  {known.get(y, f'func_{y:08X}')} = {names[x][0]} ({names[x][1]}): {count} for, {rest} against")
        return
    if args.cmd == 'module':
        mine = sorted(ours)
        member = [t for t in sorted(theirs) if names[t][1].endswith(args.file)]
        where = [pairs[t][0] for t in member if t in pairs and pairs[t][1] > 0.6]
        print(f'{len(member)} functions, strong pairs at', ' '.join(f'{a:08X}' for a in where))
        ends = dict(zip(mine, mine[1:] + [GAME_END]))

        def line(a):
            return (f"{known.get(a, f'func_{a:08X}')} {ends[a] - a:5d} B {len(ours[a][1]):2d} calls"
                    + (' matched' if a in matched else ''))
        for t in member:
            nxt = min((x for x in theirs if x > t), default=t)
            got = pairs.get(t)
            print(f'  {names[t][0]:28s} {nxt - t:5d} B {len(theirs[t][1]):2d} calls  '
                  + (f'{got[1]:.2f} {line(got[0])}' if got else '-'))
        if where:
            centre = sorted(where)[len(where) // 2]
            near = [a for a in mine if abs(a - centre) < 0x1800]
            print('ours around:')
            for a in near:
                print('  ', line(a), [k[1] for k in ours[a][0]][:5])
        return
    if args.cmd == 'gaps':
        named = {n: a for a, n in known.items()}
        anchor = {t: a for t, (a, score, _, _) in pairs.items() if score >= args.min_score}
        anchor.update({t: named[names[t][0]] for t in theirs if names[t][0] in named and named[names[t][0]] in ours})
        mine, ends = sorted(ours), dict(zip(sorted(ours), sorted(ours)[1:] + [GAME_END]))
        back = {a: names[t][0] for t, a in anchor.items()}
        for file in sorted({names[t][1] for t in anchor}):
            member = [t for t in sorted(theirs) if names[t][1] == file]
            at = [k for k, t in enumerate(member) if t in anchor]
            if not file.endswith(args.file):
                continue
            for k, m in zip(at, at[1:]):
                first, last = anchor[member[k]], anchor[member[m]]
                between = [a for a in mine if first < a < last]
                if m == k + 1 or not between or len(between) > args.max:
                    continue
                print(f'{file}: {names[member[k]][0]} .. {names[member[m]][0]}: {m - k - 1} in TS2, {len(between)} here')
                for t in member[k + 1:m]:
                    nxt = min((x for x in theirs if x > t), default=t)
                    print(f'   TS2  {names[t][0]:26} {nxt - t:5} B', [c[1] for c in theirs[t][0]][:7], '->', *[names.get(c, ('?',))[0] for c in theirs[t][1]][:9])
                for a in between:
                    print(f"   ours {known.get(a, f'func_{a:08X}'):26} {ends[a] - a:5} B", [c[1] for c in ours[a][0]][:7], '->',
                          *[known.get(c) or back.get(c) or f'{c:08X}' for c in ours[a][1]][:9])
        return
    if args.cmd == 'show':
        for t, (a, score, second, detail) in pairs.items():
            if args.what in (names[t][0], f'{a:08X}', f'0x{a:08X}'):
                shared = [k[1] for k in theirs[t][0] if k in ours[a][0]]
                print(f'{names[t][0]} ({names[t][1]}) = {a:08X}, score {score:.2f}, next {second:.2f}, matched {a in matched}')
                print('  shared:', shared[:30])
                print('  only TS2:', [k[1] for k in theirs[t][0] if k not in ours[a][0]][:20])
                print('  only ours:', [k[1] for k in ours[a][0] if k not in theirs[t][0]][:20])
                print('  calls TS2:', [names.get(c, ('?',))[0] for c in theirs[t][1]][:30])
                print('  calls ours:', [next((names[u][0] for u in pairs if pairs[u][0] == c), known.get(c, f'{c:08X}'))
                                        for c in ours[a][1]][:30])
        return
    rows = sorted(((s, a, t, d, z) for t, (a, s, z, d) in pairs.items() if s >= args.min_score), reverse=True)
    n = 0
    for score, a, t, (ratio, amount, votes, hits, miss), second in rows:
        name = known.get(a, f'func_{a:08X}')
        if (args.matched and a not in matched) or (not args.all and not name.startswith('func_')):
            continue
        n += 1
        print(f'{score:.2f} (next {second:.2f}) {name} = {names[t][0]} ({names[t][1]}): constants {ratio:.2f} of weight '
              f'{amount:.0f}, {votes} callers, {hits} callees agree, {miss} not' + (', matched' if a in matched else ''))
    print(f'{n} listed, {len(pairs)} pairs in all')


if __name__ == '__main__':
    main()
