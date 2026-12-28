#!/usr/bin/env python3
"""Take whole classes out of a src/fesl/ file, once another file defines them.

usage: drop_class.py [--dry] FILE.cpp CLASS...

Deletes the declaration of each class, the definitions of its methods (with the comment right above and an #ifdef
NON_MATCHING around them), and then the UnkObj types and the declarations of C functions and data that nothing uses any
more. The other half of the work, functions still in the blocks, is class_file.py's. Check with verify.py and rebuild.py:
the count of functions must not go down."""
import argparse
import re
from pathlib import Path

COMMENT = r'(?:/\*(?:(?!\*/).)*?\*/\n)?'


def drop_class(text, name):
    """The text without the declaration of the class and without its methods."""
    text = re.sub(r'(?ms)^%sclass %s(?: : [^\n{;]*)? \{\n.*?^\};\n\n?' % (COMMENT, name), '', text)
    text = re.sub(r'(?m)^class %s;\n' % name, '', text)
    method = r'%s^(?:[A-Za-z_][^\n;{}=]*[ *&])?%s::[^\n;]*\n\{\n(?:[^\n}][^\n]*\n|\n)*\}\n' % (COMMENT, name)
    text = re.sub(r'(?ms)^#ifdef NON_MATCHING\n%s#endif\n\n?' % method, '', text)
    return re.sub(r'(?ms)%s\n?' % method, '', text)


def drop_unused(text):
    """The text without the UnkObj types and extern declarations that nothing uses."""
    while True:
        before = text
        for m in re.finditer(r'(?ms)^typedef struct (UnkObj\w+)\n\{\n.*?^\} \1;\n\n?', text):
            if len(re.findall(r'\b%s\b' % m[1], text)) == 2:
                text = text.replace(m[0], '', 1)
        for m in re.finditer(r'(?m)^ *(?:extern )?[A-Za-z_][\w: ]*?[ *&]+(\w+)(?:\([^;{]*\)|\[\w*\])?;[^\n]*\n', text):
            if re.match(r'(?:func|data|D)_[0-9A-F]{8}$', m[1]) and len(re.findall(r'\b%s\b' % m[1], text)) == 1:
                text = text.replace(m[0], '', 1)
        if text == before:
            return re.sub(r'\n{3,}', '\n\n', re.sub(r'(?m)^extern "C" \{\n\}\n', '', text))


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('--dry', action='store_true', help='only say what would change')
    ap.add_argument('file', type=Path)
    ap.add_argument('names', nargs='+', metavar='CLASS')
    a = ap.parse_args()
    text = before = a.file.read_text()
    for name in a.names:
        left = drop_class(text, name)
        print('%s: %s' % (name, 'not in the file' if left == text else '%d lines out' % (text.count('\n') - left.count('\n'))))
        text = left
    text = drop_unused(text)
    for name in a.names:
        if re.search(r'\b%s\b' % name, text):
            print('still mentioned: %s' % name)
    print('%d lines of %d left' % (text.count('\n'), before.count('\n')))
    if not a.dry:
        a.file.write_text(text)


if __name__ == '__main__':
    main()
