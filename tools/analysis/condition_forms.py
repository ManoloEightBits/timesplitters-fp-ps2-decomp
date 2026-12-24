#!/usr/bin/env python3
"""Forms of a converted draft for two mistakes of m2c.

    tools/py tools/analysis/condition_forms.py ADDRESS

`commas`: m2c writes what the compiler moved to a delay slot as an assignment inside the condition, `A || (v = 1, (B))`. The
source set it before the `if`, in an `if` inside the other, or read the expression where it is used.
`literals`: a float written in the source that reaches a use through a pointer, or an integer variable, comes out as a
variable of the constant pool (`v = &data_0074F45C; f(*v)`). The pool is read from the game at run time.

Prints the forms of one draft. Used by closest.py --climb, which keeps the ones that come closer to the game."""

import re
import struct
import sys

POOL = range(0x740000, 0x770000)


def closing(text, start):
    """The position of the parenthesis that closes the one at `start`, or -1."""
    depth = 0
    for i in range(start, len(text)):
        depth += (text[i] == '(') - (text[i] == ')')
        if not depth:
            return i
    return -1


def split(text, mark):
    """`text` cut at every `mark` outside parentheses."""
    parts, depth, last, i = [], 0, 0, 0
    while i < len(text):
        depth += (text[i] == '(') - (text[i] == ')')
        if not depth and text.startswith(mark, i):
            parts.append(text[last:i].strip())
            i = last = i + len(mark)
            continue
        i += 1
    return [*parts, text[last:].strip()]


def groups(body):
    """(start, end, assignments, condition) of every `(v = x, ..., (condition))` of the body."""
    for m in re.finditer(r'\((?=(?:var|temp)_\w+ = )', body):
        end = closing(body, m.start())
        parts = split(body[m.start() + 1:end], ',')
        if end > 0 and len(parts) > 1 and all(re.match(r'(?:var|temp)_\w+ = ', p) for p in parts[:-1]):
            yield m.start(), end + 1, parts[:-1], parts[-1]


def inlined(body, name, value):
    """`body` with the assignments of `value` to `name` gone and the value written where it is read."""
    body = re.sub(rf'(?m)^ *{name} = {re.escape(value)};\n', '', body)
    return re.sub(rf'\b{name}\b(?! = )', lambda _: f'({value})', body)


def commas(body):
    found = list(groups(body))
    if not found:
        return
    # every group at once, without its assignments
    text = body
    while True:
        rest = [g for g in groups(text)]
        if not rest:
            break
        start, end, _, cond = rest[-1]
        text = text[:start] + cond + text[end:]
    if len(found) > 1:
        yield text
    for start, end, sets, cond in found:
        plain = body[:start] + cond + body[end:]
        yield plain
        line = body.rfind('\n', 0, start) + 1
        indent = re.match(r' *', body[line:])[0]
        shift = len(cond) - (end - start)
        before = ''.join(f'{indent}{s};\n' for s in sets)
        yield plain[:line] + before + plain[line:]
        if len(sets) == 1:
            name, value = sets[0].split(' = ', 1)
            if not re.fullmatch(r'-?[\w.+]+', value) and body.count(f'{name} = ') == 1:
                yield inlined(plain, name, value)
        # an `if` inside the other
        m = re.match(r' *if \(', body[line:])
        if not m or 'else' in body[line:start]:
            continue
        head = line + m.end() - 1
        tail = closing(body, head)
        block = re.match(rf'\)\n{indent}\{{\n(?:{indent} .*\n|\n)*{indent}\}}\n(?! *else)', body[tail:])
        parts = split(body[head + 1:tail], '&&')
        at = next((i for i, p in enumerate(parts) if p == body[start:end]), 0)
        if not block or not at:
            continue
        inner = re.sub(r'(?m)^(?=.)', '    ', body[tail + 2:tail + block.end()])
        yield (f'{body[:line]}{indent}if ({" && ".join(parts[:at])})\n{indent}{{\n' + ''.join(f'{indent}    {s};\n' for s in sets)
               + f'{indent}    if ({" && ".join([cond, *parts[at + 1:]])})\n{inner}{indent}}}\n{body[tail + block.end():]}')


def written(value):
    text = f'{value:.9g}'
    return (text if re.search(r'[.e]', text) else text + '.0') + 'f'


def literals(body, decls, read):
    """(body, declarations) with the pool variables as numbers. `read(address, size)` gives the bytes of the game."""
    names = {}
    for line in decls:
        m = re.fullmatch(r'extern (?:f32|s32|char) (data_([0-9A-F]{8}));', line)
        if m and int(m[2], 16) in POOL:
            value = struct.unpack('<f', read(int(m[2], 16), 4))[0]
            if value == 0 or 1e-6 < abs(value) < 1e9:
                names[m[1]] = written(value)
    if not names:
        return
    pointers = set(re.findall(rf'\b(\w+) = (?:\([^()]*\) ?)?&(?:{"|".join(names)});', body))
    text = body
    for name in pointers:
        if re.search(rf'(?<!\*)\b{name}\b(?! = )', re.sub(rf'(?m)^ +\S+ \**{name};$', '', text)):
            return
        text = re.sub(rf'(?m)^( +)\S+ \*{name};$', rf'\1f32 {name};', text)
        text = re.sub(rf'\*{name}\b', name, text)
    for name, value in names.items():
        text = re.sub(rf'(?:\([^()]*\) ?)?&{name}\b', value, text)
        text = re.sub(rf'(?m)^( +)(\S.*) = \(s32\) {name};$', rf'\1*(f32 *)&\2 = {value};', text)
        text = re.sub(rf'\b{name}\b', value, text)
    yield text, [d for d in decls if not any(re.search(rf'\b{n};', d) for n in names)]


def main():
    import closest
    import draft_lab
    addr = int(sys.argv[1], 16)
    closest.start()
    for cand in draft_lab.load(0, 1 << 20):
        if cand[0] == addr:
            for form in commas(cand[3]):
                print(form, '\n' + '-' * 40)
            for form, _ in literals(cand[3], cand[4], draft_lab.W['game'].read):
                print(form, '\n' + '-' * 40)


if __name__ == '__main__':
    main()
