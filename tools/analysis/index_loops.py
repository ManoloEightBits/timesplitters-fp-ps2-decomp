#!/usr/bin/env python3
"""Loops over a table as the source had them: `for (i = 0; i < n; i++)` with `base + i * size`.

  index_loops.py FILE    the forms of the loops of the function in FILE

The compiler turns the multiplication into a pointer or an offset that advances (strength reduction), and the test at the top
into an `if` before a `do`. m2c shows the result, and compiled again it is not the same: the compiler makes the variables itself, after
the ones of the source, and that changes registers and the order of what comes before the loop.

forms(body) yields the body with its loops rewritten: all of them, then one at a time, with the sum in each order.
"""
import re
import sys

SIZES = {'s8': 1, 'u8': 1, 'char': 1, 'void': 1, 's16': 2, 'u16': 2, 's32': 4, 'u32': 4, 'f32': 4, 's64': 8, 'u64': 8}


def closing(lines, start):
    """The line of the brace that closes the one in line `start`."""
    pad = lines[start][:len(lines[start]) - len(lines[start].lstrip())]
    return next((i for i in range(start + 1, len(lines)) if lines[i].startswith(pad + '}')), None)


def step_of(line, name, typ, stars):
    """The bytes (or units, for an integer) a line adds to a variable, or None."""
    m = re.fullmatch(rf'\s*{name} \+= (0x[0-9A-F]+|\d+);', line)
    if m:
        size = 1 if not stars else 4 if len(stars) > 1 else SIZES.get(typ)
        return size and int(m[1], 0) * size
    m = re.fullmatch(rf'\s*{name} = \({typ} {re.escape(stars)}\)\(\(u8 \*\){name} \+ (0x[0-9A-F]+|\d+)\);', line) if stars else None
    return m and int(m[1], 0)


def rewrite(lines, at, order):
    """The lines with the `do` at line `at` as a `for`, or None."""
    end = closing(lines, at + 1)
    m = end and re.fullmatch(r'\s*\} while \((?:\(s32\) )?(\w+) (<|!=|<=) (.+)\);', lines[end])
    if not m:
        return None
    index, test, limit = m[1], m[2], m[3]
    declared = {n: (t, s) for t, s, n in re.findall(r'(?m)^    (\w+) (\**)(\w+);$', '\n'.join(lines))}
    inside = lines[at + 2:end]
    pad = lines[at][:len(lines[at]) - len(lines[at].lstrip())]
    level = pad + '    '
    if index not in declared or declared[index][1] or [x for x in inside if x.startswith(level + index + ' ')] != [f'{level}{index} += 1;'] \
            or any(re.match(r'\s*(continue|goto)\b', x) for x in inside):
        return None
    first, last = at, end  # the lines the loop replaces
    guard = at - 1
    while guard > 0 and re.fullmatch(rf'{pad}\w+ = [^;]+;', lines[guard]):
        guard -= 1
    before = lines[guard + 1:at]
    outer = pad[4:]
    if lines[guard] == outer + '{' and re.fullmatch(rf'{outer}if \(.* (?:>|!=|>=) \d+U?\)', lines[guard - 1]) and lines[end + 1:end + 2] == [outer + '}']:
        first, last, new_pad = guard - 1, end + 1, outer
    else:
        first, new_pad = guard + 1, pad
    starts = {}
    for x in before:
        a = re.fullmatch(r'\s*(\w+) = (.+);', x)
        starts[a[1]] = a[2]
    above = first - 1
    while above >= 0 and re.fullmatch(rf'{new_pad}\S.* = [^;]+;', lines[above]):
        above -= 1
    early = {i: re.fullmatch(r'\s*(\w+) = (.+);', lines[i]) for i in range(above + 1, first)}
    drop = set()

    def initial(name):
        if name in starts:
            return starts[name]
        found = [i for i, a in early.items() if a and a[1] == name]
        if not found:  # further up, when nothing in between names it: a constant, which nothing in between can change either
            near = next((i for i in range(first - 1, 0, -1) if re.search(rf'\b{name}\b', lines[i])), 0)
            a = re.fullmatch(rf'{new_pad}(\w+) = (\d+U?);', lines[near])
            if not a or any(re.match(r'\w+:$', x.strip()) for x in lines[near:first]):
                return None
            early[near], found = a, [near]
        drop.add(found[-1])
        return early[found[-1]][2]
    begin = initial(index)
    if not re.fullmatch(r'-?\d+U?', begin or ''):
        return None
    body, gone = '\n'.join(x for x in inside if x != f'{level}{index} += 1;'), {index}
    for name, (typ, stars) in declared.items():
        steps = [x for x in body.split('\n') if x.startswith(level) and step_of(x, name, typ, stars)]
        if name == index or begin.rstrip('U') != '0' or len(steps) != 1 or len(re.findall(rf'(?m)^ *{name} (?:\+|-)?= ', body)) != 1:
            continue
        size, rest = step_of(steps[0], name, typ, stars), '\n'.join(lines[last + 1:])
        kept = set(drop)
        start = initial(name)
        after = body[body.index(steps[0]) + len(steps[0]):]
        if start is None or re.search(rf'\b{name}\b', after) or re.search(rf'\b{name}\b', rest) or not size:
            drop.clear()
            drop.update(kept)
            continue
        offset = f'({index} * {size:#x})'.replace('0x', '0x') if size > 9 else f'({index} * {size})'
        offset = re.sub(r'0x([0-9a-f]+)', lambda h: '0x' + h[1].upper(), offset)
        base = start if re.fullmatch(r'&?\w+|\(u8 \*\)&?\w+', start) else f'({start})'
        if start == '0':
            value = offset
        else:
            base = base if base.startswith('(u8 *)') or not stars else f'(u8 *){base}'
            value = f'{base} + {offset}' if order else f'{offset} + {base}'
        value = f'(({typ} {stars})({value}))' if stars else f'({value})'
        body = body.replace(steps[0] + '\n', '').replace('\n' + steps[0], '')
        body = re.sub(rf'\b{name}\b', lambda _: value, body)
        gone.add(name)
        starts.pop(name, None)
    starts.pop(index, None)
    kept = [f'{new_pad}{n} = {v};' for n, v in starts.items()]
    shift = len(level) - len(new_pad) - 4
    loop = [f'{new_pad}for ({index} = {begin}; {index} {test} {limit}; {index}++)', new_pad + '{'] + [x[shift:] for x in body.split('\n')] + [new_pad + '}']
    out = [x for i, x in enumerate(lines[:first]) if i not in drop] + kept + loop + lines[last + 1:]
    text = '\n'.join(out)
    return [x for x in out if not (d := re.fullmatch(r'    \w+ \**(\w+);', x)) or len(re.findall(rf'\b{d[1]}\b', text)) > 1]


def folded(body):
    """Locals that only hold the index of a `for`, or the index times a size, written where they are used."""
    for name, value in re.findall(r'(?m)^ {8,}(\w+) = (\w+(?: \* (?:0x[0-9A-F]+|\d+))?);$', body):
        index = value.split()[0]
        if re.search(rf'for \({index} = 0;', body) and len(re.findall(rf'(?m)^ +{name} (?:\W{{0,2}})= ', body)) == 1 \
                and re.search(rf'(?m)^    \w+ {name};$', body):
            body = re.sub(rf'(?m)^ +{name} = [^;]+;\n|^    \w+ {name};\n', '', body)
            body = re.sub(rf'\b{name}\b', f'({value})' if ' ' in value else value, body)
    return body


def one_index(body):
    """The loops of a function, not nested, that count each with a variable of its own, all with the first one's."""
    found = [(m[1], len(m[0]) - len(m[0].lstrip())) for m in re.finditer(r'(?m)^ *for \((\w+) = \d+U?;', body)]
    names = list(dict.fromkeys(n for n, _ in found))
    if len(names) < 2 or not all(re.search(rf'(?m)^    s32 {n};$', body) for n in names):
        return body
    lines, spans = body.split('\n'), {}
    for i, x in enumerate(lines):
        m = re.match(r' *for \((\w+) = \d+U?;', x)
        if m:
            spans.setdefault(m[1], []).append((i, closing(lines, i + 1)))
    alone = [n for n in names if all(not re.search(rf'\b{n}\b', x) or x == f'    s32 {n};' or any(a <= i <= (b or 0) for a, b in spans[n])
                                     for i, x in enumerate(lines))]
    kept = alone[:1]
    for n in alone[1:]:
        if not any(a < c < b or c < a < e for k in kept for a, b in spans[k] for c, e in spans[n]):
            kept.append(n)
    for n in kept[1:]:
        body = re.sub(rf'\b{n}\b', kept[0], body.replace(f'    s32 {n};\n', '', 1))
    return body


def counted_up(body):
    """Loops that count down to 0 with a variable nothing else reads, counting up: the compiler turns them round itself."""
    out = body
    for m in re.finditer(r'(?m)^( +)(\w+) -= 1;\n(?:(?!^\1\}).*\n)*? *\} while \(\2 (!=|>=|>) 0\);$', body):
        name, test = m[2], m[3]
        start = re.search(rf'(?m)^ *{name} = ([^;\n]+);$', out)
        if len(re.findall(rf'\b{name}\b', out)) != 4 or not start:  # its declaration, start, step and test
            continue
        times = start[1]
        if test == '>=':
            if not re.fullmatch(r'0x[0-9A-F]+|\d+', times):
                continue
            times = int(times, 0) + 1
            times = f'0x{times:X}' if times > 9 else str(times)
        out = out[:start.start(1)] + '0' + out[start.end(1):]
        out = re.sub(rf'(?m)^( +){name} -= 1;$', rf'\1{name} += 1;', out)
        out = re.sub(rf'while \({name} (?:!=|>=|>) 0\);', lambda _: f'while ({name} < {times});', out)
    return out


def forms(body):
    yield from rewritten(body)
    up = counted_up(body)
    if up != body:
        yield from rewritten(up)
        yield up


def rewritten(body):
    seen = {body}
    lines = body.split('\n')
    loops = [i for i, x in enumerate(lines) if x.strip() == 'do']
    for order in (0, 1):
        now = lines
        for i in reversed(loops):  # from the last, so that the lines of the others do not move
            now = rewrite(now, i, order) or now if now[i:i + 1] and now[i].strip() == 'do' else now
        for new in [now] + ([rewrite(lines, i, order) for i in loops] if len(loops) > 1 else []):
            text = new and '\n'.join(new)
            for form in (text, folded(text), one_index(text), one_index(folded(text))) if text and text != body else ():
                if form not in seen:
                    seen.add(form)
                    yield form


if __name__ == '__main__':
    if len(sys.argv) != 2:
        sys.exit(__doc__)
    with open(sys.argv[1], encoding='utf-8') as f:
        print('\n\n'.join(forms(f.read())))
