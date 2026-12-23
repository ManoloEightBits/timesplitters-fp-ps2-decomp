#!/usr/bin/env python3
"""Loops with several ways out as `do` with a break on each, and loops that count twice. A module of closest.py --climb.

  exit_forms.py FILE    the forms of the function in FILE, one after another

loop_forms.py has the general rewrites of `goto loop_N;`. This one keeps the statements where m2c has them: `loop_1: ...;
if (p == 0) { } else { goto loop_1; }` is `do { ... } while (p != 0);` with a break on every other way out, or a `while` when
the same test stands before the loop. It comes closer in some 40 of 790 drafts, and the climb tries both.

one_counter: two variables that count the same (`i += 1; f(j); j = i;`) were one, in a for.
"""
import re
import sys

from reread_forms import opposite
from return_forms import parse, write
import synth_struct_batch as ssb


class NoLoop(Exception):
    """A shape that is not one loop with ways out."""


def text(block):
    return '\n'.join(write(block, ''))


def tail(block, jump):
    """(statements, condition to go round again or None for always, statements after the loop) for what follows the label."""
    if not block:
        raise NoLoop
    last = block[-1]
    if last == jump:
        return block[:-1], None, []
    if isinstance(last, str) or not last[0].startswith('if ') or jump in text(block[:-1]):
        raise NoLoop
    condition, then, other = last[0][4:-1], last[1], last[2] or []
    if jump in text(then) and jump in text(other):
        raise NoLoop
    if jump in text(other):
        condition, then, other = opposite(condition), other, then
    if then == [jump]:
        return block[:-1], condition, other
    inner, again, after = tail(then, jump)
    if after:
        raise NoLoop
    out = other if other and str(other[-1]).startswith(('return ', 'goto ')) else [*other, 'break;']
    return [*block[:-1], [f'if ({opposite(condition)})', out, None], *inner], again, []


def structured(block, only=None):
    """The block with its loops, or with only the one of that label."""
    out = []
    for i, s in enumerate(block):
        if not isinstance(s, str):
            out.append([s[0], structured(s[1], only), s[2] if s[2] is None else structured(s[2], only), *s[3:]])
            continue
        m = re.match(r'(loop_\w+):$', s)
        if not m or only not in (None, m[1]):
            out.append(s)
            continue
        jump, rest = f'goto {m[1]};', block[i + 1:]
        ends = [k for k, t in enumerate(rest) if jump in (t if isinstance(t, str) else text([t]))]
        if len(ends) != 1:
            raise NoLoop
        inner, again, after = tail(rest[:ends[0] + 1], jump)
        loop = ['do', structured(inner, only), None, f'}} while ({again or 1});'] if again else ['while (1)', structured(inner, only), None]
        if after and 'break;' in text(inner):
            raise NoLoop
        return [*out, loop, *structured(after + rest[ends[0] + 1:], only)]
    return out


def one_counter(body):
    for m in re.finditer(r'(?m)^( +)(\w+) = 0;\n\1(\w+) = 0;\n\1do\n\1\{\n((?:\1 .*\n)+?)\1\} while \((\2|\3) (<=?) (.+)\);\n', body):
        pad, a, b, inner, _, sign, limit = m.groups()
        for count, copy in ((a, b), (b, a)):
            step, same = rf'(?m)^ +{count} \+= 1;\n', rf'(?m)^ +{copy} = {count};\n'
            if len(re.findall(step, inner)) == len(re.findall(same, inner)) == 1:
                new = re.sub(rf'\b{copy}\b', count, re.sub(same, '', re.sub(step, '', inner)))
                out = body[:m.start()] + f'{pad}for ({count} = 0; {count} {sign} {limit}; {count}++)\n{pad}{{\n{new}{pad}}}\n' + body[m.end():]
                yield out if len(re.findall(rf'\b{copy}\b', out)) > 1 else re.sub(rf'(?m)^    \w+ {copy};\n', '', out)


def forms(body):
    yield from one_counter(body)
    labels = re.findall(r'(?m)^ *(loop_\w+):$', body)
    if not labels:
        return
    at = body.index('{\n') + 2
    end = body.rindex('}')
    block = parse([l for l in body[at:end].split('\n') if l.strip() and not l.strip().startswith('/*')])
    seen = {body}
    for only in (None, *(labels if 1 < len(labels) < 6 else ())):
        try:
            out = body[:at] + text_at(structured(block, only)) + body[end:]
        except NoLoop:
            continue
        for form in (ssb.while_loops(out), out):
            if form not in seen:
                seen.add(form)
                yield form


def text_at(block):
    return '\n'.join(write(block, '    ')) + '\n'


def main():
    with open(sys.argv[1]) as f:
        for form in forms(f.read()):
            print(form)


if __name__ == '__main__':
    main()
