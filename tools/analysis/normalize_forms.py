#!/usr/bin/env python3
"""Vectors made of length 1. A module of closest.py --climb, which also measures it on every draft with an rsqrt.s.

  normalize_forms.py FILE    the function in FILE with its normalizations written on the fields

The game makes a vector of length 1 where it is in memory: `length = v.x * v.x + ...; if (length > 1e-07f) { scale = rsqrtf(1.0f, length);
v.x *= scale; ... }`. m2c keeps each coordinate in a temporary, which takes other registers. forms() puts the field back in place of the
temporary, from where it is computed to the end of the block, with the three products in the order of the fields.
"""
import re
import sys

ROOT = re.compile(r'(?m)^( +)(\w+) = \(?rsqrtf\(([^,;]+), (\w+)\)\)?;$')
GONE = '\0'  # a line taken out; the numbers of the others stay


def offset(place):
    m = re.search(r'mField([0-9A-F]+)$|\[(\d)\]$|\.([xyz])$', place)
    return 0 if not m else int(m[1], 16) if m[1] else int(m[2]) * 4 if m[2] else 'xyz'.index(m[3]) * 4


def products(lines, start, scale):
    """{coordinate: field} of the three lines `field = coordinate * scale;` after the root, with their numbers."""
    out = {}
    for i in range(start, min(start + 6, len(lines))):
        m = re.match(rf'^ +(.+?) = (?:\(f32\) )?\(?(?:(.+?) \* {scale}|{scale} \* (.+?))\)?;$', lines[i])
        if m:
            out[m[2] or m[3]] = (m[1], i)
            continue
        m = re.match(rf'^ +(.+?) \*= {scale};$', lines[i])
        if not m:
            break
        out[m[1]] = (m[1], i)
    return out if len(out) == 3 else None


def in_place(lines, name, field, end):
    """The lines with the temporary `name` read from `field`, up to line `end`; None if it is not a plain temporary."""
    if name == field:
        return lines
    if not re.fullmatch(r'\w+', name):
        return None
    sets = [i for i in range(end) if re.match(rf'^ +{name} = ', lines[i])]
    if len(sets) != 1 or any(re.search(rf'\b{name}\b', l) for l in lines[end:]):
        return None
    store = [i for i in range(sets[0], end) if re.match(rf'^ +{re.escape(field)} = (?:\(f32\) )?{name};$', lines[i])]
    if len(store) != 1:
        return None
    out = list(lines)
    out[sets[0]] = re.sub(rf'^( +){name} = ', lambda m: f'{m[1]}{field} = ', out[sets[0]])
    out[store[0]] = GONE
    for i in range(sets[0] + 1, end):
        out[i] = re.sub(rf'\b{name}\b', lambda _: field, out[i])
    return out


def one(body, root, ordered, inline):
    """The body with one normalization on its fields, or None."""
    lines = body.split('\n')
    at = body[:root.start()].count('\n')
    indent, scale, number, length = root.groups()
    found = products(lines, at + 1, scale)
    if not found:
        return None
    last = max(i for _, i in found.values())
    for name, (field, _) in found.items():
        lines = in_place(lines, name, field, last + 1)
        if lines is None:
            return None
    fields = [f for f, _ in found.values()]
    rows = sorted(i for _, i in found.values())
    for i, field in zip(rows, sorted(fields, key=offset) if ordered else fields):
        lines[i] = f'{indent}{field} *= {scale};'
    # The sum is computed when the three fields are set: a store that was after it goes before.
    sums = [i for i in range(at) if re.match(rf'^ +{length} = ', lines[i])]
    if len(sums) == 1:
        text = lines[sums[0]].strip()[len(length) + 3:-1]
        test = next((i for i in range(sums[0], at) if re.match(r'^ +if \(', lines[i])), at)
        kept, lines[sums[0]] = lines[sums[0]], GONE
        if inline and not any(re.search(rf'\b{length}\b', l) for l in lines[last + 1:]):
            for i in range(test, at + 1):
                sum_ = text if lines[i].strip().startswith(scale) else f'({text})'
                lines[i] = re.sub(rf'\b{length}\b', lambda _: sum_, lines[i])
        else:
            lines[test] = kept + '\n' + lines[test]
    return '\n'.join(l for l in lines if l != GONE)


def without_unused(body):
    for name in re.findall(r'(?m)^    f32 (\w+);$', body):
        if len(re.findall(rf'\b{name}\b', body)) == 1:
            body = body.replace(f'    f32 {name};\n', '', 1)
    return body


def forms(body):
    """The function with all its normalizations on the fields: products in the order of the fields or m2c's, length in a local or not."""
    seen = {body}
    for ordered in (True, False):
        for inline in (False, True):
            text = body
            for n in range(len(ROOT.findall(body))):
                root = list(ROOT.finditer(text))
                done = one(text, root[n], ordered, inline) if n < len(root) else None
                text = done or text
            text = without_unused(text)
            if text not in seen:
                seen.add(text)
                yield text


def main():
    with open(sys.argv[1]) as f:
        print('\n/* --- */\n'.join(forms(f.read())))


if __name__ == '__main__':
    main()
