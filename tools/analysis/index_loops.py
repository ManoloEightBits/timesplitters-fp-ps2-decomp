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
    if lines[guard] == outer + '{' and re.fullmatch(rf'{outer}if \(.* (?:>|!=) 0U?\)', lines[guard - 1]) and lines[end + 1:end + 2] == [outer + '}']:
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
        if not found:
            return None
        drop.add(found[-1])
        return early[found[-1]][2]
    if initial(index) not in ('0', '0U'):
        return None
    body, gone = '\n'.join(x for x in inside if x != f'{level}{index} += 1;'), {index}
    for name, (typ, stars) in declared.items():
        steps = [x for x in body.split('\n') if x.startswith(level) and step_of(x, name, typ, stars)]
        if name == index or len(steps) != 1 or len(re.findall(rf'\b{name} (?:\+|-)?= ', body)) != 1:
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
    loop = [f'{new_pad}for ({index} = 0; {index} {test} {limit}; {index}++)', new_pad + '{'] + [x[shift:] for x in body.split('\n')] + [new_pad + '}']
    out = [x for i, x in enumerate(lines[:first]) if i not in drop] + kept + loop + lines[last + 1:]
    text = '\n'.join(out)
    return [x for x in out if not (d := re.fullmatch(r'    \w+ \**(\w+);', x)) or len(re.findall(rf'\b{d[1]}\b', text)) > 1]


def forms(body):
    seen = {body}
    lines = body.split('\n')
    loops = [i for i, x in enumerate(lines) if x.strip() == 'do']
    for order in (0, 1):
        now = lines
        for i in reversed(loops):  # from the last, so that the lines of the others do not move
            now = rewrite(now, i, order) or now if now[i:i + 1] and now[i].strip() == 'do' else now
        for new in [now] + ([rewrite(lines, i, order) for i in loops] if len(loops) > 1 else []):
            text = new and '\n'.join(new)
            if text and text not in seen:
                seen.add(text)
                yield text


if __name__ == '__main__':
    if len(sys.argv) != 2:
        sys.exit(__doc__)
    with open(sys.argv[1], encoding='utf-8') as f:
        print('\n\n'.join(forms(f.read())))
