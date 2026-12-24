#!/usr/bin/env python3
"""Case labels that m2c leaves outside their switch, and endings that several cases share.

  switch_forms.py FILE.c     prints the draft with every label at home

When a case shares its code with something outside the switch, m2c writes `case 3:` there, which does not compile. With several
switches its comments (`/* switch 2 */`) say whose the label is. The code stays where it is under a plain label, and the switch
gets `case 3: goto case1_3;`. The two do the same, so the draft can then be compared, and written again by hand.

m2c_sweep.py applies it to each draft before compiling.

The compiler joins the equal ends of several branches; m2c shows that as `goto block_5;` into one of them. tails() writes the
end out again at each jump (`x = y; goto block_5;` where block_5 is `z = x + 1; break;` gives `z = y + 1; break;`), which is
what the source had. closest.py tries it. Reads no game data.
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


LEAVES = re.compile(r' *(?:break|continue|return\b.*|goto \w+);$')


def tail(lines, label, longest=8):
    """The simple statements after a label up to the one that leaves (empty when there is something else before it)."""
    at = lines.index(label + ':') + 1
    for n, line in enumerate(lines[at:at + longest]):
        if LEAVES.match(line):
            return [x.strip() for x in lines[at:at + n + 1]]
        if not line.rstrip().endswith(';'):
            break
    return []


def substituted(lines, name, ending):
    """`name = value;` last in `lines` put into the ending, when the ending reads it once and writes it nowhere."""
    m = re.fullmatch(r' *(\w+) = (.*);', lines[-1]) if lines else None
    text = '\n'.join(ending)
    if not m or m[1] != name or len(re.findall(rf'\b{name}\b', text)) != 1 or re.search(rf'(?m)^{name} = ', text):
        return None
    value = m[2] if re.fullmatch(r'[\w.>-]+', m[2]) or re.search(rf'= {name};', text) else f'({m[2]})'
    return lines[:-1], re.sub(rf'\b{name}\b', lambda _: value, text).split('\n')


def written_out(text, labels):
    """The text with the ending of each label written at every jump to it, and the label gone."""
    lines = text.split('\n')
    for label in labels:
        ending = tail(lines, label)
        if not ending or f'goto {label};' in ending:
            continue
        place = lines.index(label + ':')
        before, after = lines[:place], lines[place + 1:]
        ends = after[:len(ending)]
        names = re.findall(r'\b[a-z]\w*\b', ends[0])
        for name in names:  # the branch the label is in
            if joined := substituted(before, name, ending):
                pad = re.match(' *', before[-1])[0]
                before, after = joined[0], [pad + x for x in joined[1]] + after[len(ending):]
                break
        lines, out = before + after, []
        for line in lines:
            if line.strip() != f'goto {label};':
                out.append(line)
                continue
            pad, now = re.match(' *', line)[0], ending
            for name in names:
                if joined := substituted(out, name, ending):
                    out, now = joined
                    break
            out += [pad + x for x in now]
        lines = out
    return '\n'.join(lines)


def tails(text):
    """The function with all its shared endings written out, then with one at a time."""
    lines = text.split('\n')
    labels = [m[1] for m in re.finditer(r'(?m)^(block_\d+):$', text) if f'goto {m[1]};' in text and tail(lines, m[1])]
    seen = {text}
    for chosen in ([labels] if len(labels) > 1 else []) + [[x] for x in labels[:12]]:
        if (form := written_out(text, chosen)) not in seen:
            seen.add(form)
            yield form


if __name__ == '__main__':
    if len(sys.argv) != 2 or sys.argv[1] in ('-h', '--help'):
        sys.exit(__doc__)
    print(at_home(Path(sys.argv[1]).read_text()))
