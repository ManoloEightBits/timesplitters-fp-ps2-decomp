#!/usr/bin/env python3
"""Case labels that m2c leaves outside their switch.

  switch_forms.py FILE.c     prints the draft with every label at home

When a case shares its code with something outside the switch, m2c writes `case 3:` there, which does not compile. With several
switches its comments (`/* switch 2 */`) say whose the label is. The code stays where it is under a plain label, and the switch
gets `case 3: goto case1_3;`. The two do the same, so the draft can then be compared, and written again by hand.

m2c_sweep.py applies it to each draft before compiling. Reads no game data.
"""
import re
import sys
from pathlib import Path

LABEL = re.compile(r'^( *)(?:case ([^:]+)|default):(?: */\*(.*?)\*/)? *$')
SWITCH = re.compile(r'^ *switch \(.*\)(?: */\*(.*?)\*/)? *$')


def number(comment):
    found = re.search(r'\bswitch (\d+)', comment or '')
    return int(found[1]) if found else None


def at_home(text):
    """The draft with the labels that lie outside their switch turned into plain ones, or the same text."""
    lines = text.split('\n')
    count = sum(bool(SWITCH.match(line)) for line in lines)
    if not count:
        return text
    stack, opened, waiting, away, out = [], {}, None, {}, []
    for line in lines:
        if m := SWITCH.match(line):
            waiting = number(m[1]) or (1 if count == 1 else -len(opened) - 1)
        elif line.strip() == '{':
            stack.append(waiting)
            if waiting is not None:
                opened[waiting] = len(out)
            waiting = None
        elif line.strip().startswith('}') and stack:
            stack.pop()
        elif m := LABEL.match(line):
            inner = next((s for s in reversed(stack) if s is not None), None)
            own = number(m[3]) or (1 if count == 1 else inner)
            if own is not None and own != inner:
                value = m[2]
                name = f'case{own}_' + (re.sub(r'\W', '_', value) if value else 'default')
                away.setdefault(own, []).append((f'case {value}:' if value else 'default:', name))
                out.append(f'{name}:;')
                continue
        out.append(line)
    if any(own not in opened for own in away):
        return text
    for own in sorted(away, key=lambda s: -opened[s]):
        at = opened[own]
        indent = re.match(' *', out[at])[0]
        out[at + 1:at + 1] = [line for label, name in away[own] for line in (indent + label, f'{indent}    goto {name};')]
    return '\n'.join(out)


if __name__ == '__main__':
    if len(sys.argv) != 2 or sys.argv[1] in ('-h', '--help'):
        sys.exit(__doc__)
    print(at_home(Path(sys.argv[1]).read_text()))
