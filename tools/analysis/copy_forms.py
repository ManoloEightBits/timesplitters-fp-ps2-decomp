#!/usr/bin/env python3
"""Vectors and constants m2c writes one by one:

- three members in a row copied from the same place are a struct copy (`*to = *from`): the compiler loads and stores them
  in another order;
- when that place is a constant, the variable is initialised where it is declared (`vec sp0 = { 0.5f, 0.0f, 0.5f };`), with
  the values read from the game when the tool runs;
- a variable that only ever holds a literal is the literal itself, written wherever it is used;
- the bits of a float given to a call as an integer (`0x3D4B1466`) are the float.

  copy_forms.py ADDRESS     prints the forms of a function's draft

`closest.py --climb` tries them all; `typed()` puts the type before a form that uses it.
"""
import re
import struct
import sys

LITERAL = r'-?[0-9][-0-9.e+]*f'
TYPE = 'typedef struct UnkObj{0:X}_copy\n{{\n    f32 x;\n    f32 y;\n    f32 z;\n}} UnkObj{0:X}_copy;\n\n'
RODATA = range(0x6F0000, 0x780000)


def text_of(value):
    """The shortest literal that gives a float back."""
    for digits in (6, 7, 8, 9):
        near = float(f'{value:.{digits}g}')
        if struct.pack('<f', near) == struct.pack('<f', value):
            break
    return f'{near!r}f'


def spots(body):
    """Groups of three assignments that copy members 0, 4 and 8 from one place to another, at most 700 characters apart."""
    out = []
    cast = r'(?:\((?:f32|s32)\) )?'
    first = rf'(?m)^( *)((?:\w+\.|[^\n=]*?->)mField)([0-9A-F]+) = {cast}([^\n]*?->mField)([0-9A-F]+);\n'
    for m in re.finditer(first, body):
        group = [m]
        for step in (4, 8):
            to, source = (f'{re.escape(m[g])}{int(m[g + 1], 16) + step:02X}' for g in (2, 4))
            found = re.compile(rf'(?m)^ *{to} = {cast}{source};\n').search(body, m.end(), m.end() + 700)
            if not found:
                break
            group.append(found)
        if len(group) == 3 and not any(m.start() == other.start() for old in out for other in old):
            out.append(group)
    return out


def without(body, group):
    for m in reversed(group):
        body = body[:m.start()] + body[m.end():]
    return body


def as_copy(body, group, where, kind):
    m = group[0]
    at = group[where].start() - sum(len(x[0]) for x in group[:where])
    out = without(body, group)
    return f'{out[:at]}{m[1]}*({kind} *)&{m[2]}{m[3]} = *({kind} *)&{m[4]}{m[5]};\n{out[at:]}'


def copies(body, addr):
    """Struct copies: all of them where the first member was, where the last was, and one by one."""
    kind = f'UnkObj{addr:X}_copy'
    found = spots(body)
    for where in (0, 2) if found else ():
        out = body
        for _ in range(12):
            left = spots(out)
            if not left:
                break
            out = as_copy(out, left[0], where, kind)
        yield out
    if len(found) > 1:
        yield from (as_copy(body, group, 0, kind) for group in found[:5])


def constants_of(words, read):
    """The vectors a function loads from read-only data, in order: three values each. `read(address, size)` reads the game."""
    high, seen, out = {}, set(), []
    for w in words:
        op, rs, rt = w >> 26, w >> 21 & 31, w >> 16 & 31
        low = (w & 0x7FFF) - (w & 0x8000)
        if op == 15:
            high[rt] = (w & 0xFFFF) << 16
        elif op == 35 and rs in high and high[rs] + low in RODATA and high[rs] + low not in seen:
            seen.add(high[rs] + low)
            data = read(high[rs] + low, 12)
            if not data or len(data) < 12:  # not in the file
                continue
            values = struct.unpack('<3f', data)
            if all(v == 0 or 1e-5 < abs(v) < 1e6 for v in values):
                out.append(values)
    return out


def initialised(body, addr, vectors):
    """The variables filled member by member from a constant, initialised where they are declared."""
    kind = f'UnkObj{addr:X}_copy'
    found = [g for g in spots(body) if '"' in g[0][4]]
    if not found or len(vectors) < len(found):
        return
    out = body
    for group, values in reversed(list(zip(found, vectors))):
        name = group[0][2].split('.')[0]
        declared = re.compile(rf'(?m)^( +)\w+ {name};\n')
        if '.' not in group[0][2] or not declared.search(body):
            return
        text = ', '.join(map(text_of, values))
        out = declared.sub(lambda m: f'{m[1]}{kind} {name} = {{ {text} }};\n', without(out, group), count=1)
    yield out


def literals(body):
    """Variables set once, to a literal, replaced by it."""
    out = body
    for name, value in re.findall(rf'(?m)^ +((?:temp|var)_f\d+(?:_\d+)?) = ({LITERAL});\n', body):
        if len(re.findall(rf'\b{name}\b\s*[-+*/]?=[^=]', body)) == 1:
            out = re.sub(rf'(?m)^ *(?:f32 )?{name}(?: = {re.escape(value)})?;\n', '', out)
            out = re.sub(rf'\b{name}\b', f'({value})' if value[0] == '-' else value, out)
    if out != body:
        yield out


def float_bits(body):
    """Arguments that are the bits of a float."""
    out = re.sub(r'(?<=[(,])( ?)0x([34BC][0-9A-F]{7})(?=[,)])',
                 lambda m: m[1] + text_of(struct.unpack('>f', bytes.fromhex(m[2]))[0]), body)
    if out != body:
        yield out


def typed(body, addr):
    """The body with the type of the copies before it, if it uses it."""
    return TYPE.format(addr) + body if f'UnkObj{addr:X}_copy' in body else body


def forms(body, addr, vectors=()):
    yield from initialised(body, addr, vectors)
    yield from literals(body)
    yield from float_bits(body)
    yield from copies(body, addr)


def main():
    import closest
    import draft_lab
    addr = int(sys.argv[1], 16)
    closest.start()
    for cand in draft_lab.load(0, 1 << 20):
        if cand[0] == addr:
            for form in forms(cand[3], addr, closest.vectors_of(cand)):
                print(typed(form, addr), '\n' + '-' * 40)


if __name__ == '__main__':
    main()
