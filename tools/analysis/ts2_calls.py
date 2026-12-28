#!/usr/bin/env python3
"""More evidence for names from the *TimeSplitters 2* demo, starting from pairs already accepted.

    tools/py tools/analysis/ts2_calls.py votes [NAME=ADDRESS ...]    the functions those pairs call at the same place
    tools/py tools/analysis/ts2_calls.py rank NAME=ADDRESS ...       where ADDRESS comes among all our functions by its code
    tools/py tools/analysis/ts2_calls.py sweep [--min 0.5] [--margin 0.15] [--tokens 12]    every TS2 function against all of ours
    tools/py tools/analysis/ts2_calls.py lay [FILE.c]                those pairs in the order of their file, and what fits between
    tools/py tools/analysis/ts2_calls.py fields                      the fields of TS2's structs, and where ours has them
    tools/py tools/analysis/ts2_calls.py side NAME ...               the variables of those pairs, side by side
    tools/py tools/analysis/ts2_calls.py globals [--min 1]           the variables those pairs read and write at the same place

The accepted pairs are the names in config/symbols.txt that TS2 has too, and the ones given. `votes` lines up the calls of each
pair on the callees known on both sides; a stretch of unknown calls of the same length between two of them gives one vote for
each. `rank` reduces a function to its loads, stores, arithmetic and tests without registers or stack, and compares the TS2
function with every one of ours within a factor of two in size; the compilers differ, so what counts is being first, and by how
much. `sweep` keeps the pairs that are the best of both sides by that margin. `lay` keeps
those that follow the order of their TS2 file, near one another, then looks between each two for functions alike in code
(`+` in the list), as `sweep` cannot tell small ones from others far away. `globals` lines up the code of each named pair and votes for the variables
used at the same point; `side NAME ...` prints the variables of those pairs next to each other, to check a vote. `fields` does the same for what is
read and written through a parameter, with the struct TS2 gives it: only offsets, so look at the type too. None is enough alone: read both functions, and see docs/STANDARDS.md for the citation a name needs."""
import argparse
import bisect
import itertools
import multiprocessing
import re
import sys
from collections import Counter, defaultdict
from difflib import SequenceMatcher
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parents[1])]
import rabbitizer  # noqa: E402
import ts2_symbols  # noqa: E402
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


def references(mem, addr, size, inside, gp=None):
    """[(token, address of the variable or None)]: tokens() with the variables, found from `lui` and the low half after it, or
    from `$gp`, which TS2 uses for the small ones."""
    out, high, raw = [], {}, mem.read(addr, size) or b''
    for k in range(0, len(raw) - 3, 4):
        word = int.from_bytes(raw[k:k + 4], 'little')
        op, rs, rt, imm = word >> 26, word >> 21 & 31, word >> 16 & 31, word & 0xFFFF
        low = imm - 0x10000 if imm & 0x8000 else imm
        if op == 15:
            high[rt] = imm << 16
            continue
        name = rabbitizer.Instruction(word, category=rabbitizer.InstrCategory.R5900).getOpcodeName()
        full = high.get(rs, 0) + low if rs in high and (op in (9, 25) or op >= 32) else None
        if rs == 28 and gp and (op in (9, 25) or op >= 32):
            full = gp + low
        if full is not None and not inside(full):
            full = None
        if op in (9, 25) or 32 <= op < 40 or op in (55, 30):  # the register no longer holds the high half
            high.pop(rt, None)
        elif op == 0:
            high.pop(word >> 11 & 31, None)
        elif op == 3:
            high = {r: v for r, v in high.items() if 16 <= r <= 23 or r == 30}
        if name in SKIP or rs in (29, 30) and op >= 8 and full is None:
            continue
        name = SAME.get(name, name)
        kind = 'var' if name in ('addiu', 'daddiu') else name
        out.append((f'{kind} @', full) if full is not None else (name + (f' {imm:X}' if op >= 8 and imm < 0x400 else ''), None))
    return out


def global_pointer(elf):
    """The value of `$gp`, from .reginfo."""
    sec = next(s for s in elf.sections if s['name'] == '.reginfo')
    return int.from_bytes(elf.data[sec['offset'] + 20:sec['offset'] + 24], 'little')


def shared_globals(mem1, mem2, size1, size2, pairs, data1, data2, gp):
    """{TS2 variable: {ours: the functions that say so}}."""
    found = defaultdict(lambda: defaultdict(set))
    for t, a in pairs.items():
        if a not in size2 or t not in size1:
            continue
        one, two = references(mem1, t, size1[t], data1, gp), references(mem2, a, size2[a], data2)
        for m in SequenceMatcher(None, [x for x, _ in one], [x for x, _ in two], autojunk=False).get_matching_blocks():
            if m.size < 2:
                continue
            for (_, g1), (_, g2) in zip(one[m.a:m.a + m.size], two[m.b:m.b + m.size]):
                if g1 is not None and g2 is not None:
                    found[g1][g2].add(t)
    return found


def show_sides(data, objs, real):
    """Prints the variables of each pair of functions, in order, TS2 on the left and ours on the right."""
    def text(token, addr, ours):
        if ours:
            return f"{token[:-2]:6} {addr:08X} {'' if real.get(addr, 'data_').startswith('data_') else real[addr]}"
        k = bisect.bisect_right([o[0] for o in objs], addr) - 1
        return f"{token[:-2]:6} {objs[k][2]}{f'+0x{addr - objs[k][0]:X}' if addr != objs[k][0] else ''}"
    for one, two in data:
        print("--")
        rows = [[text(x, g, side) for x, g in refs if g is not None] for side, refs in enumerate((one, two))]
        for left, right in itertools.zip_longest(*rows, fillvalue=''):
            print(f'{left:40} {right}')


def parameter_structs(elf, mdebug):
    """({function: [name of the struct each parameter points to, or None]}, {struct: its STABS definition})."""
    out, structs = {}, {}
    for fdr in mdebug['fdrs']:
        lines = [s for _t, _v, s in ts2_symbols.iter_fdr_stabs(elf.data, mdebug, fdr)]
        found = ts2_symbols.parse_stabs_structs(lines)
        structs.update(found)
        pointer, alias, called, now = {}, {}, {}, None
        for s in lines:
            pointer.update(re.findall(r'(?<!\d)(\d+)=\*(\d+)', s))
            for a, b in re.findall(r'(?<!\w)(\d+)=(\d+)(?![\d;,])', s):
                alias.setdefault(a, b)
            for name, a in re.findall(r'(\w+):[tT]+(\d+)', s):
                called.setdefault(a, name)
        for s in lines:
            if re.match(r'\w+:[Ff]', s):
                now = out.setdefault(s.split(':')[0], [])
            m = re.match(r'\w+:[pP](\d+)', s)
            if not m or now is None:
                continue
            k = pointer.get(m[1]) or pointer.get(alias.get(m[1]))
            name = called.get(k) or called.get(alias.get(k)) or ''
            now.append(next((n for n in (name, name + '_s') if n in structs), None))
    return out, structs


def accesses(mem, addr, size):
    """[(instruction, (parameter, offset) or None)]: tokens() with the loads and stores through a parameter, while it is known where it is."""
    regs, out, raw = {4 + k: k for k in range(8)}, [], mem.read(addr, size) or b''
    for i in range(0, len(raw) - 3, 4):
        word = int.from_bytes(raw[i:i + 4], 'little')
        op, rs, rt, rd, fn = word >> 26, word >> 21 & 31, word >> 16 & 31, word >> 11 & 31, word & 63
        if op == 0 and fn in (0x21, 0x25, 0x2D) and rt == 0 and rs in regs:
            regs[rd] = regs[rs]
            continue
        name = rabbitizer.Instruction(word, category=rabbitizer.InstrCategory.R5900).getOpcodeName()
        if op >= 32 or op in (26, 27, 30, 31):
            if rs == 29:
                continue
            out.append((name, (regs[rs], (word & 0x7FFF) - (word & 0x8000)) if rs in regs else None))
            if 32 <= op < 40 or op in (30, 55):
                regs.pop(rt, None)
            continue
        if word and name not in ('move', 'daddu'):
            out.append((name, None))
        if 8 <= op < 16 or op in (24, 25):
            regs.pop(rt, None)
        elif op == 3 or op == 0 and fn == 9:
            regs = {r: v for r, v in regs.items() if 16 <= r <= 23 or r == 30}
        elif op == 0 and fn != 8:
            regs.pop(rd, None)
    return out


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
    ap.add_argument('cmd', choices=('votes', 'rank', 'sweep', 'lay', 'globals', 'side', 'fields'))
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
    mem1 = ts2_match.Memory(ts2_symbols.load_ts2_demo(getattr(tsfp_paths, 'TS2_DEMO', None))[0])
    mem2 = ts2_match.Memory(verify.Elf32(tsfp_paths.SLUS))
    if args.cmd == 'fields':
        loaded = ts2_symbols.load_ts2_demo(getattr(tsfp_paths, 'TS2_DEMO', None))
        params, structs = parameter_structs(loaded[0], loaded[1])
        found = defaultdict(lambda: defaultdict(lambda: defaultdict(set)))
        for n, a in {**known, **given}.items():
            if len(where[n]) != 1 or a not in size2:
                continue
            t, types = where[n][0], params.get(n, [])
            left, right = accesses(mem1, t, size1[t]), accesses(mem2, a, size2[a])
            for m in SequenceMatcher(None, [x for x, _ in left], [x for x, _ in right], autojunk=False).get_matching_blocks():
                for (_, x), (_, y) in zip(left[m.a:m.a + m.size], right[m.b:m.b + m.size]):
                    if m.size > 1 and x and y and x[0] == y[0] and x[0] < len(types) and types[x[0]]:
                        found[types[x[0]]][x[1]][y[1]].add(n)
        for struct, offsets in sorted(found.items(), key=lambda q: -len(q[1])):
            print(f"{struct} (0x{structs[struct]['size']:X} bytes in TS2)")
            for off, ours in sorted(offsets.items()):
                field = next((f for f in reversed(structs[struct]['fields']) if f['bit_off'] // 8 <= off), None)
                name = f"{field['type']} {field['name']}" + (f"+0x{off - field['bit_off'] // 8:X}" if off > field['bit_off'] // 8 else '') if field else '?'
                print(f'  {off:4X} {name:34} = ' + '  '.join(f"{o:X} ({len(w)}: {' '.join(sorted(w)[:3])})" for o, w in sorted(ours.items(), key=lambda q: -len(q[1]))[:3]))
        return
    if args.cmd in ('globals', 'side'):
        loaded = ts2_symbols.load_ts2_demo(getattr(tsfp_paths, 'TS2_DEMO', None))
        objs = sorted((o['addr'], o['size'], o['name'], o['file']) for o in next(x for x in loaded if isinstance(x, list) and x and x is not loaded[1] and 'size' in x[0]
                                                                              and x[0]['addr'] not in theirs))
        starts = [o[0] for o in objs]
        pairs = {where[n][0]: a for n, a in {**known, **given}.items() if len(where[n]) == 1}
        if args.cmd == 'side':
            data = [(references(mem1, t, size1[t], lambda x: x >= objs[0][0], global_pointer(loaded[0])),
                     references(mem2, a, size2[a], lambda x: 0x0061A000 <= x < 0x00900000)) for t, a in pairs.items() if a in size2 and (names[t][0] in args.pairs or names[t][0] in given)]
            show_sides(data, objs, {a: n for n, a in verify.load_symbols().items()})
            return
        votes_for = shared_globals(mem1, mem2, size1, size2, pairs, lambda x: x >= objs[0][0], lambda x: 0x0061A000 <= x < 0x00900000, global_pointer(loaded[0]))
        real, rows = {a: n for n, a in verify.load_symbols().items()}, []
        for g1, count in votes_for.items():
            k = bisect.bisect_right(starts, g1) - 1
            if k < 0 or g1 >= objs[k][0] + max(objs[k][1], 4):
                continue
            order = sorted(((len(v), g2) for g2, v in count.items()), reverse=True)
            best, g2 = order[0]
            rows.append((objs[k][3] or '', g1, objs[k][2], g1 - objs[k][0], objs[k][1], g2, best, sum(n for n, _ in order[1:]), sorted(names[t][0] for t in count[g2])))
        for file, g1, name, off, size, g2, n, rest, who in sorted(rows):
            if n >= args.min:
                print(f"{n:3} for {rest:2} against  {name + (f'+0x{off:X}' if off else ''):34} = {g2:08X} {real.get(g2, ''):18} {size:6} B  {file}  {' '.join(who[:4])}")
        return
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
