#!/usr/bin/env python3
"""Vectors m2c takes to pieces. A module of closest.py --climb.

  vector_forms.py FILE    the function in FILE with its vectors put together

A local vector whose address nobody takes leaves no load or store in the game, only its room on the stack: the frame is 16
bytes or more bigger than the draft's, where m2c has loose floats. vectors() looks for three floats computed the same way from
fields 4 bytes apart (`a = p->mField00 - q->mField10; b = p->mField04 - q->mField14; ...`) and makes them v.x, v.y and v.z,
set one after another where the last of them was (or the first, if one is used in between). Floats that are only a copy of a field are read in their place first.
"""
import re
import sys

ASSIGN = re.compile(r'^    (\w+) = ([^;]+);$')
FIELD = re.compile(r'(?<=mField)([0-9A-F]+)\b')
TYPE = 'typedef struct UnkObj{0}_vec\n{{\n    f32 x;\n    f32 y;\n    f32 z;\n}} UnkObj{0}_vec;\n\n'


def floats(body):
    return re.findall(r'(?m)^    f32 (\w+);$', body)


def once(body, name):
    return len(re.findall(rf'(?m)^ *{name} = |, {name} = |\({name} = ', body)) == 1 and not re.search(rf'&{name}\b', body)


def read_in_place(body):
    """The float variables that are a copy of a field no line stores to between the copy and its uses, as that field."""
    for name in floats(body):
        m = re.search(rf'(?m)^    {name} = ([^;\n]*->mField[0-9A-F]+);\n', body)
        if not m or not once(body, name) or re.search(r'func_|= ', m[1]):
            continue
        rest = body[m.end():]
        uses = list(re.finditer(rf'\b{name}\b', rest))
        field = re.search(r'->(mField[0-9A-F]+)$', m[1])[1]
        between = rest[:uses[-1].start()] if uses else ''
        done = between[:between.rfind('\n') + 1]
        if re.search(rf'->{field} [-+*/]?= ', done) or re.search(r'\b(?!sqrtf|fabsf)\w+\(', re.sub(r'\b(?:if|while)\b', '', done)):
            continue
        body = body[:m.start()] + re.sub(rf'\b{name}\b', lambda _: m[1], rest)
        body = body.replace(f'    f32 {name};\n', '', 1)
    return body


def step(first, other):
    """How many bytes apart two expressions are, if that is all that differs."""
    if FIELD.sub('', first) != FIELD.sub('', other):
        return None
    gaps = {int(b, 16) - int(a, 16) for a, b in zip(FIELD.findall(first), FIELD.findall(other))}
    return gaps.pop() if len(gaps) == 1 else None


def triples(body):
    """[(line numbers of x, y and z)] at the top level of the function."""
    lines, known = body.split('\n'), set(floats(body))
    found = [(i, m[1], m[2]) for i, m in ((i, ASSIGN.match(l)) for i, l in enumerate(lines))
             if m and m[1] in known and 'mField' in m[2] and once(body, m[1])]
    out, used = [], set()
    for i, _, expr in found:
        group = [i, *(next((j for j, _, e in found if step(expr, e) == gap and j not in used), None) for gap in (4, 8))]
        if None not in group and i not in used:
            out.append(group)
            used.update(group)
    return out


def without_copies(body):
    """`sp4 = vec0.y;`, the room of the vector on the stack that m2c shows as a variable: the member in its place."""
    for name, member in re.findall(r'(?m)^ +(sp[0-9A-F]+) = (vec\d+\.[xyz]);$', body):
        if once(body, name) and f'    f32 {name};\n' in body:
            body = re.sub(rf'(?m)^ +{name} = {re.escape(member)};\n', '', body).replace(f'    f32 {name};\n', '', 1)
            body = re.sub(rf'\b{name}\b', member, body)
    return body


def vectors(body, tag):
    """One form with every vector, or nothing. tag names the type (the function's address)."""
    for text in dict.fromkeys((read_in_place(body), body)):
        lines, groups = text.split('\n'), triples(text)
        if not groups:
            continue
        head, names = [], {}
        for n, group in enumerate(groups):
            name = f'vec{n}'
            head.append(f'    UnkObj{tag}_vec {name};')
            for i, axis in zip(group, 'xyz'):
                names[ASSIGN.match(lines[i])[1]] = f'{name}.{axis}'
            first, last = min(group), max(group)
            early = '|'.join(ASSIGN.match(lines[i])[1] for i in group if i != last)
            used = any(re.search(rf'\b(?:{early})\b', lines[i] or '') for i in range(first, last) if i not in group)
            block = '\n'.join(lines[i] for i in group)
            for i in group:
                lines[i] = None
            lines[first if used else last] = block
        new = '\n'.join(l for l in lines if l is not None)
        for var, member in names.items():
            new = re.sub(rf'\b{var}\b', member, new.replace(f'    f32 {var};\n', '', 1))
        new = without_copies(new)
        at = new.index('{\n') + 2
        yield TYPE.format(tag), new[:at] + '\n'.join(head) + '\n' + new[at:]


def main():
    with open(sys.argv[1]) as f:
        for kind, form in vectors(f.read(), '0'):
            print(kind + form)


if __name__ == '__main__':
    main()
