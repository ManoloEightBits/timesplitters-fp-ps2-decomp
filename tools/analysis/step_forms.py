#!/usr/bin/env python3
"""Forms of a function with one small thing written another way.

  step_forms.py FILE.c     prints the forms for the function in a file

- steps: a typed pointer that advances by bytes where the draft counts elements, or by elements where it counts bytes
  (`p += 0x38` for an s32 pointer is `p += 14`; `p = (s16 *)((u8 *)p + 14)` is `p += 14`);
- sums: `(a + b)` with its operands the other way round, which decides the registers of an address;
- stores: two fields that receive the same constant, exchanged. m2c writes stores in the order of the listing, the compiler
  moves them, and the draft keeps the order it moved them to.
- choices: `x == 0 ? a : b` as `x != 0 ? b : a`, and the reverse: it decides between `movz` and `movn`;
- nulls: a parameter that receives 0 in every call as a pointer. The compiler sets the registers of the call in another order.
- neighbours: a variable up to 0x400 bytes after another one as a field of it. Two fields of one structure share the
  register of its address; the draft gives each address a variable of its own.
- pointers_in: a field that a call receives as a pointer, not as an integer. The compiler may then load it before the others.
- global_pointers: a variable declared s32 that the function adds to or casts to a pointer, read as a pointer. A store
  through an s32 cannot change a pointer, so the compiler keeps or moves its loads (`func_00229E10`).

A module of closest.py --climb. Reads no game data.
"""
import re
import sys
from pathlib import Path

SIZES = {'s8': 1, 'u8': 1, 'char': 1, 's16': 2, 'u16': 2, 's32': 4, 'u32': 4, 'f32': 4, 's64': 8, 'u64': 8}
CAST = re.compile(r'(?m)^( *)(\w+) = \((\w+) \*\)\(\(u8 \*\)\2 \+ (\w+)\);')
STEP = re.compile(r'(?m)^( *)(\w+) (\+=|-=) \(?(0x[0-9A-Fa-f]+|\d+)\)?;')
STORE = re.compile(r'^ *((?:[^=;]+ = )+)([-\w.()* ]+);$')


def pointers(body):
    """{name: bytes of what it points to} for the typed pointers declared in a function."""
    out = {m[2]: SIZES[m[1]] for m in re.finditer(r'\b(\w+) \*(\w+)\b(?=[;,)]| = )', body) if m[1] in SIZES}
    out.update((m[1], 4) for m in re.finditer(r'\w+ \*\*(\w+)\b(?=[;,)]| = )', body))
    return out


def steps(body):
    sizes, found = pointers(body), []
    for m in CAST.finditer(body):
        if sizes.get(m[2], 1) > 1:
            found.append((m.span(), f'{m[1]}{m[2]} += {m[4]};'))
    for m in STEP.finditer(body):
        size = sizes.get(m[2], 1)
        if size > 1 and int(m[4], 0) % size == 0:
            found.append((m.span(), f'{m[1]}{m[2]} {m[3]} {int(m[4], 0) // size};'))
    found.sort()
    if len(found) > 1:
        out = body
        for (start, end), text in reversed(found):
            out = out[:start] + text + out[end:]
        yield out
    for (start, end), text in found:
        yield body[:start] + text + body[end:]


def sums(body):
    """Each `(a + b)` between parentheses as `(b + a)`."""
    opened = []
    for i, char in enumerate(body):
        if char == '(':
            opened.append((i, []))
        elif char == ')' and opened:
            start, plus = opened.pop()
            if len(plus) == 1 and ',' not in body[start:i]:
                left, right = body[start + 1:plus[0] - 1], body[plus[0] + 2:i]
                if not re.search(r' [-<>=&|?*/%]+ ', re.sub(r'\([^()]*\)', '', left + right)):
                    yield f'{body[:start + 1]}{right} + {left}{body[i:]}'
        elif char == '+' and opened and body[i - 1:i + 2] == ' + ':
            opened[-1][1].append(i)
        elif char == ';':
            opened.clear()


def stores(body, most=400):
    """Two fields or variables that receive the same constant, exchanged."""
    lines, places = body.split('\n'), []
    for i, line in enumerate(lines):
        m = STORE.match(line)
        if m and re.fullmatch(r'(?:\(\w+\) )?[-(]*(?:0x[0-9A-Fa-f]+|[\d.]+f?|\(void \*\)0)\)*', m[2].strip()):
            for left in m[1].split(' = ')[:-1]:
                if re.search(r'->|\bdata_|\[', left):
                    places.append((i, left.strip(), m[2].strip()))
    for a, (i, left, value) in enumerate(places):
        for j, other, same in places[a + 1:]:
            if value != same or left == other or most <= 0:
                continue
            most -= 1
            out = list(lines)
            out[i] = out[i].replace(left, '\0', 1)
            out[j] = out[j].replace(other, left, 1)
            out[i] = out[i].replace('\0', other, 1)
            yield '\n'.join(out)


CHOICE = re.compile(r'\((\(*[^()?;=!<>]*(?:\([^()?;]*\))?[^()?;=!<>]*\)*) (==|!=|<|>=|>|<=) (-?\w+)\) \? ([^?:;,()]+) : ([^?:;,()]+)(?=[;,)])')
OPPOSITE = {'==': '!=', '!=': '==', '<': '>=', '>=': '<', '>': '<=', '<=': '>'}


def choices(body):
    """Each `(x == n) ? a : b` with the test turned round."""
    found = [(m.span(), f'({m[1]} {OPPOSITE[m[2]]} {m[3]}) ? {m[5]} : {m[4]}') for m in CHOICE.finditer(body) if m[1].count('(') == m[1].count(')')]
    if len(found) > 1:
        out = body
        for (start, end), text in reversed(found):
            out = out[:start] + text + out[end:]
        yield out
    for (start, end), text in found:
        yield body[:start] + text + body[end:]


def nulls(body, decls):
    """[declarations] with the parameters that are 0 in every call declared as pointers, for one function at a time."""
    for i, decl in enumerate(decls):
        m = re.fullmatch(r'(.*?\b(\w+))\(([^()]*)\);', decl)
        if not m or 's32' not in m[3]:
            continue
        types, calls = m[3].split(', '), []
        for call in re.finditer(rf'\b{m[2]}\(', body):
            depth, args, start = 1, [], call.end()
            for k in range(call.end(), len(body)):
                char = body[k]
                depth += (char == '(') - (char == ')')
                if not depth or char == ',' and depth == 1:
                    args.append(body[start:k].strip())
                    start = k + 1
                if not depth:
                    break
            calls.append(args)
        if not calls or any(len(args) != len(types) for args in calls):
            continue
        zero = [n for n, kind in enumerate(types) if kind == 's32' and all(args[n] == '0' for args in calls)]
        for picked in ([zero] if zero else []) + ([[n] for n in zero] if len(zero) > 1 else []):
            new = [f'{m[1]}({", ".join("void *" if n in picked else kind for n, kind in enumerate(types))});']
            yield [*decls[:i], *new, *decls[i + 1:]]


def neighbours(body, decls, reach=0x400):
    """(body) forms with one variable read through the address of another one just before it."""
    known = {int(m[2], 16): (m[1], m[3]) for d in decls
             if (m := re.fullmatch(r'extern (\w+(?: \*+)?) ?data_([0-9A-F]{8})((?:\[\w*\])*);', d))}
    fields = {}
    for high, (kind, tail) in known.items():
        name = f'data_{high:08X}'
        if kind not in SIZES or tail or not re.search(rf'\b{name}\b', body):
            continue
        for low in sorted((a for a in known if 0 < high - a < reach), reverse=True)[:3]:
            if not re.search(rf'\bdata_{low:08X}\b', body):
                continue
            fields.setdefault(low, []).append((name, f'(*({kind} *)((u8 *)&data_{low:08X} + 0x{high - low:X}))'))
    for pairs in fields.values():
        for name, field in pairs:
            yield re.sub(rf'\b{name}\b', field, body)
    for pairs in fields.values():
        if len(pairs) > 1:
            out = body
            for name, field in pairs:
                out = re.sub(rf'\b{name}\b', field, out)
            yield out


def as_pointer(body, name):
    """The body with the s32 variable `name` read and written as a pointer."""
    body = re.sub(rf'(?m)^( *){name} = (.*);$', rf'\1*(void **)&{name} = (void *)(\2);', body)
    body = re.sub(rf'\((\w+) (\*+)\){name}\b', rf'(*(\1 *\2)&{name})', body)
    return re.sub(rf'(?<![&\w]){name}\b', f'((s32)*(void **)&{name})', body)


def global_pointers(body, decls):
    """Forms with the s32 variables that hold an address read as pointers, all of them and one at a time."""
    names = [m[1] for d in decls if (m := re.fullmatch(r'extern s32 (data_[0-9A-F]{8});', d))]
    names = [n for n in names if re.search(rf'\(\w+ \*+\){n}\b|[+] {n}\b|(?<![&\w]){n} [+]', body)]
    for picked in ([names] if len(names) > 1 else []) + [[n] for n in names]:
        form = body
        for name in picked:
            form = as_pointer(form, name)
        yield form


def pointers_in(body, most=60):
    """Forms with one field given to a call read as a pointer."""
    seen = set()
    for m in re.finditer(r'(?<=[(,])( ?)((?:\w+|\(\(\w+ \*\) ?\w+\))->mField\w+)(?=[,)])', body):
        if m[2] not in seen and len(seen) < most:
            seen.add(m[2])
            yield f'{body[:m.start()]}{m[1]}*(void **)&{m[2]}{body[m.end():]}'


def forms(body):
    yield from steps(body)
    yield from sums(body)
    yield from choices(body)


if __name__ == '__main__':
    if len(sys.argv) != 2 or sys.argv[1] in ('-h', '--help'):
        sys.exit(__doc__)
    text = Path(sys.argv[1]).read_text()
    print('\n----\n'.join([*forms(text), *stores(text)]))
