#!/usr/bin/env python3
"""Tables and their elements, which m2c reads with the wrong shape or the wrong kind. A module of synth_struct_batch.py.

  table_forms.py FILE    the function in FILE with every rewrite applied

rows: a table walked by a pointer that starts inside its first row while a counter goes down to 0 was a `for` by index over rows.
  The compiler makes the pointer and turns the counter round by itself, and adds the offset of the field in an instruction of its own.
halves: an index multiplied by 2 reads 2-byte values, not words.
reals: a word of a table read into a float variable was a float: no conversion.
stack_floats: a stack variable that a callee fills and that is then used among floats is a float.
signs: `(s32) p < (q + K)` compares both sides as signed.

halves and signs never took a draft farther from the game, so every draft gets them (applied); the others are tried as forms.
"""
import re
import sys

END = re.compile(r'(?m)^( +)\} while \((\w+) >= 0\);\n')
NUMBER = r'0x[0-9A-Fa-f]+|\d+'
WIDTH = {'void': 1, 'u8': 1, 's8': 1, 'char': 1, 's16': 2, 'u16': 2}


def used(name, text):
    return re.search(rf'(?<![\w.>]){name}\b', text)


def closing(text, k):
    """The index after the parenthesis that closes the one at text[k]."""
    depth = 0
    while True:
        depth += {'(': 1, ')': -1}.get(text[k], 0)
        k += 1
        if not depth:
            return k


def without_last(text, piece):
    k = text.rindex(piece)
    return text[:k] + text[k + len(piece):]


def element(kind, table, index, offset, width, size):
    """`table[index].v`, for rows of `size` bytes with a `kind` at `offset`."""
    before = f'char a[0x{offset:X}]; ' if offset else ''
    after = f'char b[0x{size - offset - width:X}]; ' if size > offset + width else ''
    return f'((struct {{ {before}{kind}v; {after}}} *)&{table})[{index}].v'


def by_index(body, pointer, table, start, step, decl, n):
    """The body of the loop with the pointer replaced; the same body if some use of it is not understood."""
    typ, stars = decl[1], decl[2]
    width = WIDTH.get(typ, 4) if stars == '*' else 4
    size, out = int(step[1], 0) * width, body.replace(step[0], '', 1)
    offset = start % size
    index = f'{n} + {start // size}' if start >= size else n
    place = f'((u8 *)&{table} + {n} * 0x{size:X}' + (f' + 0x{start:X})' if start else ')')
    out = re.sub(rf'\(\((\w+) \*\){pointer}\)->', lambda m: f'(({m[1]} *){place})->', out)
    if typ != 'void' and offset + width <= size:
        out = re.sub(rf'(?<![\w)] )\*{pointer}\b', lambda m: element(f'{typ} {stars[1:]}', table, index, offset, width, size), out)
    return body if used(pointer, out) else out


def rows(body):
    pos = 0
    while True:
        m = END.search(body, pos)
        if not m:
            return body
        pos = m.end()
        ind, n = m[1], m[2]
        opening = f'{ind}do\n{ind}{{\n'
        at = body.rfind('\n' + opening, 0, m.start()) + 1
        if not at:
            continue
        head, inside, tail = body[:at], body[at + len(opening):m.start()], body[m.end():]
        first = list(re.finditer(rf'(?m)^{ind}{n} = ({NUMBER});\n', head))
        less = f'{ind}    {n} -= 1;\n'
        if not first or less not in inside:
            continue
        inside = inside.replace(less, '', 1)
        if used(n, inside) or used(n, head[first[-1].end():]):
            continue
        gone = []
        for q in re.finditer(rf'(?m)^{ind}(\w+) = (?:\(u8 \*\) ?)?&(data_[0-9A-F]{{8}})(?: \+ ({NUMBER}))?;\n', head[-700:]):
            pointer = q[1]
            step = re.search(rf'(?m)^{ind}    {pointer} \+= ({NUMBER});\n', inside)
            decl = re.search(rf'(?m)^    (\w+) (\*+){pointer};\n', body)
            if not step or not decl or used(pointer, tail) or len(re.findall(rf'(?<![\w.>]){pointer}\b', head)) != 2:
                continue
            new = by_index(inside, pointer, q[2], int(q[3] or '0', 0), step, decl, n)
            if new != inside:
                inside = new
                gone.append((q[0], decl[0]))
        if not gone:
            continue
        head = without_last(head, first[-1][0])
        for start, decl in gone:
            head = without_last(head, start).replace(decl, '', 1)
        loop = f'{ind}for ({n} = 0; {n} < {int(first[-1][1], 0) + 1}; {n}++)\n{ind}{{\n{inside}{ind}}}\n'
        body = head + loop + tail
        pos = len(head) + len(loop)


def halves(body):
    for m in reversed(list(re.finditer(r'\*\(s32 \*\)(?=\()', body))):
        inside = body[m.end() + 1:closing(body, m.end()) - 1]
        if not inside.startswith('('):
            continue
        k = closing(inside, 0)
        whole = inside[1] != '(' or closing(inside, 1) == k - 5
        if whole and inside[:k].endswith(' * 2)') and re.fullmatch(r' \+ &data_[0-9A-F]{8}', inside[k:]):
            body = body[:m.start()] + '*(s16 *)' + body[m.end():]
    return body


def reals(body):
    floats = set(re.findall(r'(?m)^    f32 (\w+);', body))

    def one(m):
        end = closing(body, m.end())
        table = re.search(r'&data_[0-9A-F]{8}\)$', body[m.end():end])
        return f'{m[1]}{m[2]} = *(f32 *)' if m[2] in floats and body[end] == ';' and table else m[0]
    return re.sub(r'(?m)^( +)(\w+) = \*\(s32 \*\)(?=\()', one, body)


def stack_floats(body):
    real = r'[\d.e+-]+f'
    for v in re.findall(r'(?m)^    s32 (sp\w+);', body):
        if re.search(rf'(?<![\w.>]){v} = ', body) or f'&{v}' not in body:
            continue
        if re.search(rf'[)\w] [-+*/] {v}\b[^\n]*f\b|\(f32\) {v}\b|\b{v} [-+*/] {real}|{real} [-+*/] {v}\b', body):
            body = body.replace(f'    s32 {v};\n', f'    f32 {v};\n')
    return body


def signs(body):
    return re.sub(rf'\(s32\) (\w+) (<|>=) \((\w+ \+ (?:{NUMBER}))\)', r'(s32) \1 \2 (s32) (\3)', body)


def applied(body):
    return signs(halves(body))


def forms(body):
    """The rewrites that help some drafts and harm others, one by one and together."""
    single = [f(body) for f in (rows, reals, stack_floats)]
    return [f for f in dict.fromkeys([*single, stack_floats(reals(rows(body)))]) if f != body]


if __name__ == '__main__':
    if len(sys.argv) != 2:
        sys.exit(__doc__)
    with open(sys.argv[1], encoding='utf-8') as f:
        print(stack_floats(reals(rows(applied(f.read())))))
