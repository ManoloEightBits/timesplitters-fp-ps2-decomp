#!/usr/bin/env python3
"""The structs and arrays a function keeps on its stack, back as one local each.

  stack_objects.py ADDR ...        print the drafts with their stack objects

m2c gives every stack slot its own local (`sp0`, `sp34`), so an object whose address goes to a call loses its size and its
other fields. Here each slot whose address is taken starts an object, which goes up to the next one or to the saved registers
(read from the first instructions of the function); the slots inside become its fields. One that is read by index (`*(&sp0 + i * 4)`) is an array. A module of synth_struct_batch.py.
Paths from tsfp_paths.py; the game is read at run time.
"""
import re
import struct
import sys
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parents[1])]

SIZES = {'s8': 1, 'u8': 1, 'char': 1, 's16': 2, 'u16': 2, 's64': 8, 'u64': 8, 'f64': 8}
KNOWN = {'func_00111B00': 0x30}  # it clears its argument with that size
SLOT = r'sp([0-9A-F]+)'


def locals_top(words):
    """The offset of the lowest saved register, where the locals end; None without a frame."""
    offs = []
    for w in words:
        op, base, reg, off = w >> 26, w >> 21 & 31, w >> 16 & 31, w & 0xFFFF
        if base == 29 and off < 0x8000 and (op == 63 and reg in (*range(16, 24), 28, 30, 31) or op == 57 and reg >= 20):
            offs.append(off)
        if op in (2, 3) or w == 0x03E00008:
            break
    return min(offs) if offs else None


def _sum(name):
    """`*(&spN + X)` and `*(X + &spN)`, with X as group 1 or 2."""
    x = r'((?:[^()]|\((?:[^()]|\((?:[^()]|\([^()]*\))*\))*\))+?)'
    return re.compile(rf'\*\((?:&{name} \+ {x}|{x} \+ &{name})\)')


def _indexed(name, code):
    return bool(_sum(name).search(code))


def _as_array(name, kind, size, code):
    def element(m):
        x = m[1] or m[2]
        k = re.fullmatch(rf'\((.+) \* {size}\)', x) if size > 1 else re.fullmatch('(.+)', x)
        return f'{name}[{k[1]}]' if k else f'*({kind} *)((u8 *){name} + {x})'
    return _sum(name).sub(element, code)


def rewrite(addr, sdef, body, words):
    """(struct definitions, body) with the stack objects as structs, or the same ones if there is none."""
    top = locals_top(words)
    at = body.find('\n{')
    if top is None or at < 0 or re.search(r'\bsp\[(?!0x40\];)', body[at:]):
        return sdef, body
    head, rest = body[:at], body[at:]
    decls = {int(m[2], 16): m[1].strip() for m in re.finditer(rf'(?m)^    (?!(?:return|goto)\b)([\w ]+?[ *]+){SLOT};$', rest)}
    arrays = re.findall(rf'(?m)^    (?!(?:return|goto)\b)[\w ]+?[ *]+{SLOT}\[', rest)
    code = re.sub(r'(?m)^    (?!(?:return|goto)\b)[\w ]+?[ *]+sp\w*(?:\[\w+\])?;\n', '', rest)
    starts = {int(x, 16) for x in re.findall(rf'&{SLOT}\b', code)} | ({0} if re.search(r'\bsp\b', code) else set())
    if not starts or arrays or max(starts) >= top:
        return sdef, body
    code = re.sub(r'(?<!&)\bsp\b', '&sp0', code)  # a bare `sp` is the address of offset 0
    order, types, objects = sorted(starts), [], []
    for n, start in enumerate(order):
        end = order[n + 1] if n + 1 < len(order) else top
        name = f'sp{start:X}'
        for callee, size in KNOWN.items():
            if re.search(rf'\b{callee}\(&{name}\b', code):
                end = min(end, start + size)
        inside = {o: t for o, t in decls.items() if start <= o < end}
        # Slots at the end that are read back as plain values are saved registers, not fields.
        while inside and max(inside) != start and re.search(rf'(?m)(?:=|\(|,|return).*\bsp{max(inside):X}\b', code):
            end = max(inside)
            del inside[end]
        kind = decls.get(start, 's32')
        size = 4 if '*' in kind else SIZES.get(kind, 4)
        indexed = _indexed(name, code)
        if indexed:
            objects.append((start, end, inside, indexed))
            continue
        if len(inside) <= 1 and set(inside) <= {start} and end - start <= 0x10 and start in decls:
            continue
        objects.append((start, end, inside, None))
    if not objects and code == re.sub(r'(?m)^    [\w ]+?[ *]+sp\w*(?:\[\w+\])?;\n', '', rest):
        return sdef, body
    gone, held = set(), {}
    for start, end, inside, indexed in objects:
        if indexed:
            kind = decls.get(start, 's32')
            kind = kind if '*' not in kind and set(inside.values()) <= {kind} else 's32'
            size = SIZES.get(kind, 4)
            if (end - start) % size or any((o - start) % size for o in inside):
                return sdef, body
            code = _as_array(f'sp{start:X}', kind, size, code)
            for o in inside:
                code = re.sub(rf'(?<!&)\bsp{o:X}\b(?!\[)', f'sp{start:X}[{(o - start) // size}]', code) if o != start else \
                    re.sub(rf'(?<![&*)] )(?<![&)])\bsp{o:X}\b(?!\[)(?= [-+*/=<>!&|]|\)|;|,)', f'sp{start:X}[0]', code)
            code = re.sub(rf'&sp{start:X}\b(?!\[)', f'sp{start:X}', code)
            held[start] = f'    {kind} sp{start:X}[{(end - start) // size}];\n'
            gone |= set(inside)
            continue
        held[start] = f'    UnkObj{addr:06X}_sp{start:X} sp{start:X};\n'
        struct_name, cur, lines = f'UnkObj{addr:06X}_sp{start:X}', start, []
        for o in sorted(inside):
            t = inside[o]
            size = 4 if '*' in t else SIZES.get(t, 4)
            if o < cur or o % size:
                return sdef, body
            if o > cur:
                lines.append(f'    char pad{cur - start:02X}[0x{o - cur:X}];')
            lines.append(f"    {t}{'' if t.endswith('*') else ' '}mField{o - start:02X}; /* 0x{o - start:02X} */")
            cur = o + size
        if cur > end:
            return sdef, body
        if cur < end:
            lines.append(f'    char pad{cur - start:02X}[0x{end - cur:X}];')
        types.append(f'typedef struct {struct_name}\n{{\n' + '\n'.join(lines) + f'\n}} {struct_name};')
        for o in inside:
            code = re.sub(rf'(?<!&)\bsp{o:X}\b(?!\.)', f'sp{start:X}.mField{o - start:02X}', code)
        gone |= set(inside)
    kept = [(o, f"    {t}{'' if t.endswith('*') else ' '}sp{o:X};\n") for o, t in decls.items() if o not in gone]
    kept += held.items()
    k = code.index('{\n') + 2
    code = code[:k] + ''.join(d for _, d in sorted(kept)) + code[k:]
    return '\n'.join(x for x in (sdef, *types) if x), head + code


def main():
    import draft_lab
    import synth_struct_batch as ssb
    import verify
    if len(sys.argv) < 2 or sys.argv[1].startswith('-'):
        sys.exit(__doc__)
    want = {int(a, 16) for a in sys.argv[1:]}
    verify.enter_sandbox()
    draft_lab.W.update(game=verify.GameImage(ssb.SLUS), addresses=ssb.load_addresses())
    for c in draft_lab.load(0, 3000):
        if c[0] in want:
            print(f'/* {c[0]:08X} */\n{c[2]}\n{c[3]}')


if __name__ == '__main__':
    main()
