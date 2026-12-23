#!/usr/bin/env python3
"""Functions that return from several places, which m2c writes with one variable and one return. A module of closest.py --climb.

  return_forms.py FILE    the forms of the function in FILE, one after another

`var_v0 = 0; if (a) { var_v0 = 1; if (b) { var_v0 = 0; } } return var_v0;` was `if (a) { if (b) { return 0; } return 1; }
return 0;`. The compiler gives the variable a register and an instruction of its own (`beql` for `beqz`, a saved register across
calls); the returns share one exit. forms() gives the function with a return on every path, and the same without the ones that
the end of the function already covers, and the two halves of `if (c) { return A; } return B;` swapped (`if (a) { if (!b) { return 1; } } return 0;`).
"""
import re
import sys

from reread_forms import opposite

LABEL = re.compile(r'(block_\w+):$')


class NoForm(Exception):
    """Something between the last value and the return, or a jump that cannot be followed."""


def parse(lines):
    """Nested statements: a line, or (header, [statements], else part or None) where the else part is a list."""
    out, i = [], 0
    while i < len(lines):
        if i + 1 < len(lines) and lines[i + 1].strip() == '{':
            depth, j = 1, i + 2
            while depth:
                word = lines[j].strip()
                depth += (word == '{') - (word == '}' or word.startswith('} while'))
                j += 1
            head, inner = lines[i].strip(), parse(lines[i + 2:j - 1])
            if head.startswith('else'):
                before = out[-1]
                while before[2] is not None:
                    before = before[2][0]
                before[2] = [[head[5:], inner, None]] if head != 'else' else inner
            else:
                out.append([head, inner, None])
                if lines[j - 1].strip() != '}':
                    out[-1].append(lines[j - 1].strip())
            i = j
        else:
            out.append(lines[i].strip())
            i += 1
    return out


def write(block, pad):
    out = []
    for s in block:
        if isinstance(s, str):
            out.append(s if LABEL.match(s) else pad + s)
            continue
        out += [pad + s[0], pad + '{', *write(s[1], pad + '    '), pad + (s[3] if len(s) > 3 else '}')]
        if s[2] is not None:
            if len(s[2]) == 1 and not isinstance(s[2][0], str) and s[2][0][0].startswith('if '):
                chain = write(s[2], pad)
                out += [pad + 'else ' + chain[0].strip(), *chain[1:]]
            else:
                out += [pad + 'else', pad + '{', *write(s[2], pad + '    '), pad + '}']
    return out


def mentions(s, var):
    text = s if isinstance(s, str) else '\n'.join(write([s], ''))
    return re.search(rf'\b{var}\b', text) is not None


def returned(block, var, value, jumps):
    """The statements of a block after which nothing but the return is left, with a return for each value of var."""
    out = []
    for i, s in enumerate(block):
        last = i == len(block) - 1
        if isinstance(s, str):
            m = re.fullmatch(rf'{var} = (.+);', s)
            label = LABEL.match(s)
            if m:
                if not last and '(' in m[1]:
                    raise NoForm
                value = m[1]
            elif label and label[1] in jumps:
                value = None
            elif s.startswith('goto ') and s[5:-1] in jumps:
                return out + [f'return {jumps[s[5:-1]]};']
            elif s.startswith(('goto ', 'return ')):
                return out + [s]
            elif re.search(rf'\b{var}\b', s) or label:
                raise NoForm
            else:
                out.append(s)
            continue
        if not mentions(s, var) and not (last and 'goto block_' in '\n'.join(write([s], ''))):
            out.append(s)
            continue
        if not last or not s[0].startswith('if ') or re.search(rf'\b{var}\b', s[0]):
            raise NoForm
        new = [s[0], returned(s[1], var, value, jumps), None]
        out.append(new)
        if s[2] is not None:
            rest = returned(s[2], var, value, jumps)
            return out + rest if ends(new[1]) else out[:-1] + [[s[0], new[1], rest]]
    return out if ends(out) else out + ([f'return {value};'] if value is not None else [])


def ends(block):
    return bool(block) and (block[-1].startswith(('return ', 'goto ')) if isinstance(block[-1], str)
                            else block[-1][2] is not None and ends(block[-1][1]) and ends(block[-1][2]))


def without_repeats(block, after):
    """Without the returns that say the same as what comes after the block."""
    out = [s if isinstance(s, str) else [s[0], list(s[1]), s[2]] + s[3:] for s in block]
    if out and out[-1] == after:
        out.pop()
    elif len(out) > 1 and str(out[-1]).startswith('return ') and not isinstance(out[-2], str) and out[-2][1:3] == [[after], None]:
        out[-2:] = [[f'if ({opposite(out[-2][0][4:-1])})', [out[-1]], None]]    # if (c) return 0; return 1;  and 0 after it
    follow = after
    for s in reversed(out):
        if isinstance(s, str):
            follow = s if s.startswith('return ') else None
        else:
            if s[0].startswith('if ') and follow:
                s[1] = without_repeats(s[1], follow)
            follow = None
    return out


TWO_RETURNS = re.compile(r'(?m)^( +)if \((.*)\)\n\1\{\n\1    (return [^;\n]+;)\n\1\}\n\1(return [^;\n]+;)\n')


def swapped(body):
    """`if (c) { return A; } return B;` the other way round."""
    for m in TWO_RETURNS.finditer(body):
        pad, condition, first, second = m.groups()
        yield f'{body[:m.start()]}{pad}if ({opposite(condition)})\n{pad}{{\n{pad}    {second}\n{pad}}}\n{pad}{first}\n{body[m.end():]}'


def forms(body):
    yield from swapped(body)
    yield from one_exit(body)


def one_exit(body):
    m = re.search(r'\n    return (var_\w+);\n\}\s*$', body)
    if not m or f'&{m[1]}' in body:
        return
    var = m[1]
    head, text = body[:body.index('{\n') + 2], body[body.index('{\n') + 2:m.start()]
    lines = [l for l in text.split('\n') if l.strip() and not l.strip().startswith('/*')]
    count = next((i for i, l in enumerate(lines) if not re.match(r'    [\w ]+[ *]\w+(?:\[\w+\])?;$', l) or l.startswith('    return')), 0)
    decls = [l for l in lines[:count] if not re.search(rf'\b{var};$', l)]
    jumps = dict(re.findall(rf'(?m)^(block_\w+):\n +{var} = (-?\w+);$', '\n'.join(lines[count:])))
    try:
        block = returned(parse(lines[count:]), var, None, jumps)
    except (NoForm, IndexError):
        return
    if not ends(block):
        return
    lone = [*without_repeats(block[:-1], block[-1]), block[-1]] if isinstance(block[-1], str) else block
    seen = []
    for b in (block, lone):
        b = [*b]
        if b not in seen and 'NoForm' not in b:
            seen.append(b)
            yield head + '\n'.join([*decls, *write(b, '    ')]) + '\n}\n'


def main():
    with open(sys.argv[1]) as f:
        for form in forms(f.read()):
            print(form)


if __name__ == '__main__':
    main()
