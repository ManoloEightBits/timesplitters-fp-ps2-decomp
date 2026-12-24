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

ASSIGN = re.compile(r'^ +(\w+) = ([^;]+);$')
PART = re.compile(r'(?<=mField)[0-9A-F]+\b|(?<=[\w)]\[)\d(?=\])|(?<=vec\d\.)[xyz]\b')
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


def place(part):
    return 'xyz'.index(part) * 4 if part in 'xyz' else int(part, 16)


def step(first, other):
    """How many bytes apart two expressions are, if that is all that differs. An index of a float array and a member of
    another vector count as 4 bytes each."""
    if PART.sub('', first) != PART.sub('', other):
        return None
    gaps = set()
    for a, b in zip(PART.finditer(first), PART.finditer(other)):
        gap = place(b[0]) - place(a[0])
        gaps.add(gap * 4 if first[a.start() - 1] == '[' else gap)
    return gaps.pop() if len(gaps) == 1 else None


def triples(body):
    """[(line numbers of x, y and z)], each three in one block."""
    lines, known, scope, scopes = body.split('\n'), set(floats(body)), [0], []
    for i, line in enumerate(lines):
        if line.strip().startswith('}'):
            scope.pop()
        scopes.append(scope[-1] if scope else -1)
        if line.strip().endswith('{'):
            scope.append(i)
    found = [(i, m[1], m[2]) for i, m in ((i, ASSIGN.match(l)) for i, l in enumerate(lines))
             if m and m[1] in known and PART.search(m[2]) and once(body, m[1])]
    out, used = [], set()
    for i, _, expr in found:
        group = [i, *(next((j for j, _, e in found if step(expr, e) == gap and j not in used and scopes[i] == scopes[j]), None)
                      for gap in (4, 8))]
        if None not in group and i not in used:
            out.append(group)
            used.update(group)
    return out


def without_copies(body):
    """`sp4 = vec0.y;`, the room of the vector on the stack that m2c shows as a variable, or `temp_f1 = vec0.y;`: the member in
    its place, or nothing if the variable is never read."""
    for name, member in re.findall(r'(?m)^ +(\w+) = (vec\d+\.[xyz]);$', body):
        if f'    f32 {name};\n' not in body or re.search(rf'&{name}\b', body):
            continue
        line = rf'(?m)^ +{name} = vec\d+\.[xyz];\n'
        rest = re.sub(line, '', body).replace(f'    f32 {name};\n', '', 1)
        if not re.search(rf'\b{name}\b', rest):
            body = rest
        elif once(body, name):
            body = re.sub(rf'\b{name}\b', member, rest)
    return body


def in_place(body):
    """Every vector as the first one, for a vector that is changed step by step (`v.x = v.x - p->x`)."""
    names = re.findall(r'(?m)^    UnkObj\w+_vec (vec\d+);$', body)
    if len(names) > 1:
        kind = re.search(r'(?m)^    (UnkObj\w+_vec) vec0;$', body)[1]
        for name in names[1:]:
            body = re.sub(rf'\b{name}\b', 'vec0', body.replace(f'    {kind} {name};\n', '', 1))
        yield body


def vectors(body, tag):
    """The function with every vector, and with all of them in one, or nothing. tag names the type (the function's address)."""
    for text in dict.fromkeys((read_in_place(body), body)):
        head = []
        while len(head) < 10:
            text = without_copies(text)
            groups = triples(text)[:1]
            if not groups:
                break
            group, name, lines = groups[0], f'vec{len(head)}', text.split('\n')
            head.append(f'    UnkObj{tag}_vec {name};')
            first, last = min(group), max(group)
            names = {ASSIGN.match(lines[i])[1]: f'{name}.{axis}' for i, axis in zip(group, 'xyz')}
            early = '|'.join(ASSIGN.match(lines[i])[1] for i in group if i != last)
            used = any(re.search(rf'\b(?:{early})\b', lines[i]) for i in range(first, last) if i not in group)
            lines[first if used else last] = '\n'.join(lines[i] for i in group)
            text = '\n'.join(l for i, l in enumerate(lines) if i not in group or i == (first if used else last))
            for var, member in names.items():
                text = re.sub(rf'\b{var}\b', member, text.replace(f'    f32 {var};\n', '', 1))
        if head:
            text = without_copies(text)
            at = text.index('{\n') + 2
            text = text[:at] + '\n'.join(head) + '\n' + text[at:]
            for form in (text, *in_place(text)):
                yield TYPE.format(tag), form


def main():
    with open(sys.argv[1]) as f:
        for kind, form in vectors(f.read(), '0'):
            print(kind + form)


if __name__ == '__main__':
    main()
