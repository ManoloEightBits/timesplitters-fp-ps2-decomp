#!/usr/bin/env python3
"""The register of inline assembly: every use in the source, why it is there and which functions of the game have it.

  inline_asm.py [list]     the uses, one per line
  inline_asm.py write      writes docs/INLINE_ASM.md
  inline_asm.py check      for check_all.py: fails on a use without its mark, one that the rule forbids, or a document out of date

The rule (docs/STANDARDS.md): only for one instruction that C cannot express. Each use has, on the lines right before it,
  /* ASM(sync): why C cannot write it, and how we know the original did */
with the instruction in the parentheses. It is an error to write several instructions, to tie a variable to a register, or to write
assembly outside a function. A use inside an inline function is listed with every function that calls it.
"""
import argparse
import re
import sys
from pathlib import Path

import original_bugs
from original_bugs import ROOT, address_of, function_at, verify

DOC = ROOT / 'docs' / 'INLINE_ASM.md'
WORD = re.compile(r'\b(?:__asm__|__asm|asm)\b')
USE = re.compile(r'(?:__asm__|__asm|asm)\s*(?:(?:__volatile__|volatile)\s*)?\(\s*((?:"(?:[^"\\]|\\.)*"\s*)+)')
MARK = re.compile(r'/\*\s*ASM\(([\w.]+)\):\s*((?:[^*]|\*(?!/))*?)\s*\*/\s*$')
INLINE = re.compile(r'(?m)^(?:static |extern )*(?:__)?inline(?:__)? [^\n;=]*?\b(\w+)\([^;{]*\)\s*\{')
BLANK = re.compile(r'/\*.*?\*/|//[^\n]*|"(?:[^"\\\n]|\\.)*"', re.S)


def blank(text):
    """The source without what is in comments and strings, every position kept."""
    return BLANK.sub(lambda m: re.sub(r'[^\n]', ' ', m[0]), text)


def inline_at(text, pos):
    """The inline function a position is in, or None."""
    last = None
    for m in INLINE.finditer(text, 0, pos):
        last = m
    return last[1] if last and '\n}\n' not in text[last.end():pos] else None


def collect(texts):
    """(uses, problems). A use: (instruction, reason, path, inline function or None, [(function, path)])."""
    uses, problems, plain = [], [], {path: blank(text) for path, text in texts}
    for path, text in texts:
        for m in WORD.finditer(plain[path]):
            where = f"{path}:{text.count(chr(10), 0, m.start()) + 1}"
            use = USE.match(text, m.start())
            if not use or re.search(r'\bregister\b[^;{}]*$', plain[path][:m.start()]):
                problems.append(f'{where}: only one instruction inside a function is admitted, not registers or names')
                continue
            code = ''.join(re.findall(r'"((?:[^"\\]|\\.)*)"', use[1])).strip()
            mark = MARK.search(text[:m.start()].rstrip())
            if re.search(r'\\n|\\t.*\\t|;', code) or not code:
                problems.append(f'{where}: more than one instruction')
            elif not mark or not mark[2]:
                problems.append(f'{where}: no /* ASM({code.split()[0]}): reason */ right before it')
            elif mark[1] != code.split()[0]:
                problems.append(f'{where}: the mark says {mark[1]}, the code {code.split()[0]}')
            else:
                helper = inline_at(text, m.start())
                if helper:
                    places = sorted({(function_at(t, c.start()), p) for p, t in texts for c in re.finditer(rf'\b{helper}\(', plain[p])
                                     if function_at(t, c.start()) not in (None, helper)})
                else:
                    places = [(function_at(text, m.start()), path)]
                if None in places[0:1] or places and places[0][0] is None:
                    problems.append(f'{where}: outside a function')
                    continue
                uses.append((mark[1], re.sub(r'\s*\n\s*(?:\* )?', ' ', mark[2]), path, helper, places))
    return uses, problems


def document(uses, symbols):
    groups = {}
    for name, reason, path, helper, places in uses:
        groups.setdefault((name, reason, helper, path if helper else None), []).extend(places)
    out = ['# Inline assembly in the source', '',
           'Written by `tools/analysis/inline_asm.py write` from the `ASM` marks in the source: do not edit it by hand. The rule, decided on',
           '2026-12-29 (`docs/STANDARDS.md`): only for an instruction that C cannot express, never to force registers or the order of the code.',
           '`check_all.py` fails when a use has no mark or is not listed here.', '',
           f'{len(uses)} uses in the source, in {len({n for u in uses for n, _ in u[4]})} functions of the game.', '']
    for (name, reason, helper, path), places in sorted(groups.items(), key=lambda g: (g[0][0], g[0][1])):
        out += [f'## `{name}`', '', reason, '']
        if helper:
            out += [f'Written once, in `{helper}()` (`{path}`); the functions that use it:', '']
        out += ['| Address | Function | File |', '|---|---|---|']
        rows = sorted((address_of(n, symbols) or 0, n, p) for n, p in places)
        out += [f"| {f'`0x{a:08X}`' if a else '(inline)'} | `{n}` | `{p}` |" for a, n, p in rows] + ['']
    return '\n'.join(out)


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('what', nargs='?', choices=('list', 'write', 'check'), default='list')
    what = ap.parse_args().what
    uses, problems = collect([(str(p.relative_to(ROOT)), p.read_text()) for p in original_bugs.sources()])
    text = document(uses, verify.addresses_for(verify.GameImage(verify.slus_path())))
    if what == 'write' and not problems:
        DOC.write_text(text)
        print(f'wrote {DOC.relative_to(ROOT)}')
    elif what == 'check' and not problems and (not DOC.exists() or DOC.read_text() != text):
        problems.append('docs/INLINE_ASM.md is out of date: run tools/analysis/inline_asm.py write')
    elif what == 'list':
        for name, _, path, helper, places in uses:
            print(f"{name}  {path}  {f'{helper}(), in {len(places)} functions' if helper else places[0][0]}")
    for problem in problems:
        print(problem)
    return 1 if problems else 0


if __name__ == '__main__':
    sys.exit(main())
