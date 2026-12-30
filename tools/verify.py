#!/usr/bin/env python3
"""Build the decompiled sources with the game's compiler and compare them with the game.

Usage: verify.py [--compilers DIR] [--slus SLUS_211.48] [-D NAME] [-v|-q] [source.c|source.cpp ...]

Every function compiled from src/ must have an address, from config/symbols.txt or, for a function whose
mangled name is also the name of a .gnu.linkonce.t section of the game, from that section; and it must be
byte-identical to the game there. Exit status is 0 only when that holds.

The compiler is an EE build of GCC 3.2. ee-gcc3.2-030926 reproduces every probe so far, with a frame
pointer in the game's code and without one in the libraries (docs/MATCHING.md); the choice is provisional
until larger functions confirm it. The Linux builds run directly and the
Windows one under Wine; either way only inside a network namespace with no interfaces but `lo`
(enter_sandbox). The script uses the standard library only, so nothing third-party runs next to the compiler.
This module is also the library the analysis tools build on (Elf32, GameImage, compile_source, compare_object).
"""
import argparse
import hashlib
import os
import queue
import re
import shutil
import signal
import socket
import struct
import subprocess
import sys
import time
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
SRC = ROOT / 'src'
INC = ROOT / 'include'
BUILD = ROOT / 'build'
SYMBOLS = ROOT / 'config' / 'symbols.txt'
TARGET_SHA1 = ROOT / 'pkg' / 'target.sha1'
WORK_NAME = 'timesplitters-fp-work'
SLUS_NAME = 'SLUS_211.48'

GP = 0x00776870  # $gp of SLUS_211.48: the last word of .reginfo (docs/BINARY.md)

# The EE GCC 3.2 builds of decompme/compilers (docs/MATCHING.md). `tool` is the folder of cc1plus, given to
# the driver with -B; the driver runs cc1plus (whose preprocessor is built in) and `as` assembles its output.
COMPILERS = {
    'ee-gcc2.9-991111-01': {'driver': 'bin/ee-gcc', 'tool': 'lib/gcc-lib/ee/2.9-ee-991111-01', 'as': 'ee/bin/as'},
    'ee-gcc2.95.3-136': {'driver': 'bin/ee-gcc.exe', 'tool': 'lib/gcc-lib/ee/2.95.3',
                          'as': 'lib/gcc-lib/ee/2.95.2/ps2eeas.exe', 'as_from': 'ee-gcc2.95.2-273a',
                          'asflags': ['-G8', '-O2'], 'pad_loops': 6, 'div_gap': 4, 'windows': True},
    'ee-gcc2.96': {'driver': 'bin/ee-gcc', 'tool': 'lib/gcc-lib/ee/2.96-ee-001003-1', 'as': 'ee/bin/as'},
    'ee-gcc3.2-040921': {'driver': 'bin/ee-gcc', 'tool': 'lib/gcc-lib/ee/3.2-ee-040921', 'as': 'ee/bin/as'},
    'ee-gcc3.2-030926': {'driver': 'bin/ee-gcc', 'tool': 'lib/gcc-lib/ee/3.2-ee-030926', 'as': 'ee/bin/as'},
    'ee-gcc3.2-030210-beta2': {'driver': 'bin/ee-gcc.exe', 'tool': 'lib/gcc-lib/ee/3.2-beta2-ee-030210',
                               'as': 'ee/bin/as.exe', 'dll': 'dll'},
}
COMPILER_ALIASES = {'2.9': 'ee-gcc2.9-991111-01', '2.95.3-136': 'ee-gcc2.95.3-136', '136': 'ee-gcc2.95.3-136',
                    '2.96': 'ee-gcc2.96',
                    '040921': 'ee-gcc3.2-040921', '030926': 'ee-gcc3.2-030926', 'beta2': 'ee-gcc3.2-030210-beta2',
                    '030210': 'ee-gcc3.2-030210-beta2'}
COMPILER = 'ee-gcc3.2-030926'  # provisional: docs/MATCHING.md
CPPFLAGS = ['-nostdinc', '-Iinclude', '-Isrc']
# The game's code sets up a frame pointer in every function, even an empty one; the libraries (the C++
# runtime, Fesl, Sony's) do not (docs/BINARY.md, "Code regions"). No RTTI anywhere but the C++ runtime.
# -g changes code: the labels of the line numbers keep `as` from moving an instruction into the delay slot of the
# next statement's call (docs/MATCHING.md, "The game was built with -g").
# -G0: the game's short strings are in .rodata and the variables it defines are not read through $gp. Fesl and the C/C++
# runtime have -G8, the compiler's default: there both are the other way round (docs/MATCHING.md, "`-G0` and `-G8`").
CFLAGS = ['-O2', '-g', '-G0', '-fno-rtti', '-fno-exceptions', '-fno-omit-frame-pointer']
# The C++ of the game's online code was built with exceptions: a function with an object to destroy has the code
# that destroys it when something throws (docs/MATCHING.md, "Exceptions").
ONLINE_CFLAGS = [f for f in CFLAGS if f != '-fno-exceptions']
SDK_CFLAGS = ['-O2', '-g', '-G0', '-fno-rtti', '-fno-exceptions']
LIBRARY_CFLAGS = ['-O2', '-g', '-G8', '-fno-rtti', '-fno-exceptions']
# Fesl reads its fields again after every store through a pointer (docs/MATCHING.md, "-fno-strict-aliasing").
FESL_CFLAGS = LIBRARY_CFLAGS + ['-fno-strict-aliasing']
# Where each kind of code lives: the game's in .text up to 0x005701C8 and in the first 63 linkonce functions;
# the libraries' after them. Other addresses (the overlay, .obInstGfx) are not decided yet: game flags.
LIBRARY_RANGES = ((0x005701C8, 0x005E13C8), (0x005FAC50, 0x0060CCE0))  # .init and .fini (crt) with them, as in progress.py
FESL_RANGES = ((0x0058F2C8, 0x005B15E0), (0x005FAC50, 0x0060CCE0))  # but for the SDK_RANGES inside
LINKONCE_START = 0x005F8050  # the .gnu.linkonce.t functions (their own split segment)
ASFLAGS = ['-G0', '-O2']  # what the driver passes to `as` (besides -mdebug, which only adds debug sections)

TOOL_TIMEOUT = 120
JOBS = min(8, os.cpu_count() or 1)
INCLUDE = re.compile(r'^\s*#\s*include\s+"([^"]+)"', re.M)
SANDBOX_MARK = 'TSFP_SANDBOXED'

SHT_PROGBITS, SHT_SYMTAB, SHT_RELA, SHT_REL = 1, 2, 4, 9
SHF_EXECINSTR = 4
STT_OBJECT, STT_FUNC, STT_SECTION = 1, 2, 3
R_MIPS_32, R_MIPS_26, R_MIPS_HI16, R_MIPS_LO16, R_MIPS_GPREL16 = 2, 4, 5, 6, 7
RELOC_MASK = {R_MIPS_32: 0xFFFFFFFF, R_MIPS_26: 0x03FFFFFF}
RELOC_MASK_DEFAULT = 0x0000FFFF
LINKONCE_TEXT = '.gnu.linkonce.t.'


class VerifyError(Exception):
    """A problem the user has to fix: bad input, failed build, missing file."""


class Elf32:
    """The few parts of a little-endian ELF32 file the tools need."""

    def __init__(self, path):
        self.path = Path(path)
        self.data = self.path.read_bytes()
        if self.data[:6] != b'\x7fELF\x01\x01':
            raise VerifyError('%s is not a little-endian ELF32 file' % path)
        shoff, = struct.unpack_from('<I', self.data, 0x20)
        shentsize, shnum, shstrndx = struct.unpack_from('<HHH', self.data, 0x2E)
        fields = ('name', 'type', 'flags', 'addr', 'offset', 'size', 'link', 'info', 'align', 'entsize')
        self.sections = [dict(zip(fields, struct.unpack_from('<10I', self.data, shoff + i * shentsize)))
                         for i in range(shnum)]
        names = self.sections[shstrndx]
        for s in self.sections:
            s['name'] = self._string(names, s['name'])

    def _string(self, table, offset):
        start = table['offset'] + offset
        return self.data[start:self.data.index(b'\0', start)].decode('latin-1')

    def section(self, name):
        for i, s in enumerate(self.sections):
            if s['name'] == name:
                return i, s
        raise VerifyError('no %s section in %s' % (name, self.path.name))

    def contents(self, s):
        return self.data[s['offset']:s['offset'] + s['size']]

    def code_sections(self):
        """[(index, section)] of the sections that hold code (.text, .gnu.linkonce.t.*, ...)."""
        return [(i, s) for i, s in enumerate(self.sections)
                if s['type'] == SHT_PROGBITS and s['flags'] & SHF_EXECINSTR and s['size']]

    def symbols(self):
        """[(name, value, size, type, section index)] in symbol-table order."""
        out = []
        for s in self.sections:
            if s['type'] != SHT_SYMTAB:
                continue
            strings = self.sections[s['link']]
            for off in range(s['offset'], s['offset'] + s['size'], 16):
                name, value, size, info, _, shndx = struct.unpack_from('<IIIBBH', self.data, off)
                out.append((self._string(strings, name), value, size, info & 0xF, shndx))
        return out

    def relocations(self, target_index):
        """{offset: (type, symbol index)} for the section with this index."""
        out = {}
        for s in self.sections:
            if s['type'] not in (SHT_REL, SHT_RELA) or s['info'] != target_index:
                continue
            step = 8 if s['type'] == SHT_REL else 12
            for off in range(s['offset'], s['offset'] + s['size'], step):
                r_offset, r_info = struct.unpack_from('<II', self.data, off)
                out[r_offset] = (r_info & 0xFF, r_info >> 8)
        return out

    def gp_variable(self, word, symbol, symbols):
        """An old assembler (2.95.3) points a $gp-relative access at the section (.sdata) instead of the variable, with
        the offset from the object's own $gp value. Returns (index of the variable, the word with the offset from it), or
        None when the relocation already names a variable or no variable is there."""
        _, _, _, kind, shndx = symbols[symbol]
        if kind != STT_SECTION:
            return None
        info = next((s for s in self.sections if s['name'] == '.reginfo'), None)
        gp = struct.unpack_from('<i', self.data, info['offset'] + 20)[0] if info else 0
        at = (word & 0xFFFF) - ((word & 0x8000) << 1) + gp
        for i, (_, value, size, kind, section) in enumerate(symbols):
            if kind == STT_OBJECT and section == shndx and value <= at < value + max(size, 1):
                return i, (word & ~0xFFFF) | (at - value)
        return None


class GameImage:
    """The game's executable as memory: bytes by address, from every section that has an address (also the
    linkonce sections and the overlay), and the addresses of the named linkonce sections."""

    def __init__(self, path):
        self.elf = Elf32(path)
        self.ranges = sorted((s['addr'], s['addr'] + s['size'], s['offset']) for s in self.elf.sections
                             if s['type'] == SHT_PROGBITS and s['addr'] and s['size'])

    def read(self, address, size):
        """`size` bytes at `address`, or None when they are not all inside one section."""
        for lo, hi, offset in self.ranges:
            if lo <= address and address + size <= hi:
                start = offset + address - lo
                return self.elf.data[start:start + size]
        return None

    def word(self, address):
        data = self.read(address, 4)
        return None if data is None else struct.unpack('<I', data)[0]

    def linkonce(self, kind=None):
        """{mangled name: (address, size)} of the .gnu.linkonce.<kind>.* sections (all kinds if None)."""
        out = {}
        for s in self.elf.sections:
            m = re.match(r'\.gnu\.linkonce\.([a-z]+)\.(.+)$', s['name'])
            if m and (kind is None or m.group(1) == kind):
                out[m.group(2)] = (s['addr'], s['size'])
        return out


def enter_sandbox():
    """Make sure there is no network before any compiler binary runs: re-execute inside a network namespace."""
    interfaces = {name for _, name in socket.if_nameindex()} - {'lo'}
    if not interfaces:
        return
    if os.environ.get(SANDBOX_MARK):
        raise VerifyError('still see network interfaces %s inside the namespace' % sorted(interfaces))
    # bwrap first: where unprivileged user namespaces are restricted (Ubuntu's
    # apparmor_restrict_unprivileged_userns), the distribution's bwrap profile still allows it,
    # while unshare -rn is refused.
    launchers = (['bwrap', '--unshare-net', '--dev-bind', '/', '/', '--chdir', os.getcwd(), '--die-with-parent'],
                 ['unshare', '-rn'])
    for launcher in launchers:
        try:
            usable = subprocess.run(launcher + ['true'], capture_output=True).returncode == 0
        except OSError:
            usable = False
        if usable:
            os.environ[SANDBOX_MARK] = '1'
            os.execvp(launcher[0], launcher + [sys.executable, *sys.argv])
    raise VerifyError('cannot run without network: neither bwrap (package bubblewrap) nor unshare -rn works here')


def main_checkout():
    """Root of the repository's main checkout. In a git worktree `.git` is a file naming
    <main>/.git/worktrees/<name>; in the main checkout it is ROOT itself."""
    dot_git = ROOT / '.git'
    if dot_git.is_file():
        text = dot_git.read_text().strip()
        if text.startswith('gitdir:'):
            gitdir = Path(text[len('gitdir:'):].strip())
            if gitdir.parent.name == 'worktrees':
                return gitdir.parent.parent.parent
    return ROOT


def work_dir():
    """The folder outside the repository with the game files, compilers and results: timesplitters-fp-work
    next to the repository, else (in a git worktree) next to the main checkout."""
    for base in (ROOT, main_checkout()):
        if (base.parent / WORK_NAME).is_dir():
            return base.parent / WORK_NAME
    return ROOT.parent / WORK_NAME


def compilers_dir():
    return Path(os.environ.get('TSFP_COMPILERS') or work_dir() / 'compilers')


def slus_path():
    return Path(os.environ.get('TSFP_SLUS') or work_dir() / SLUS_NAME)


def sweep_dir():
    return Path(os.environ.get('TSFP_SWEEP') or work_dir() / 'sweep')


def check_target(slus):
    want = TARGET_SHA1.read_text().split()[0]
    got = hashlib.sha1(Path(slus).read_bytes()).hexdigest()
    if got != want:
        raise VerifyError('%s has SHA-1 %s, expected %s: wrong build of the game' % (slus, got, want))


def load_symbols():
    """config/symbols.txt -> {mangled symbol: address}; empty while the file does not exist."""
    out = {}
    if not SYMBOLS.is_file():
        return out
    for n, line in enumerate(SYMBOLS.read_text().splitlines(), 1):
        if n > 2 and line.lstrip().startswith('#'):
            raise VerifyError('%s:%d: comments only belong in the first two lines; the file is sorted by address'
                              % (SYMBOLS.name, n))
        parts = line.split('#')[0].split()
        if not parts:
            continue
        if len(parts) != 2:
            raise VerifyError('%s:%d: expected "<address> <symbol>"' % (SYMBOLS.name, n))
        address, symbol = int(parts[0], 16), parts[1]
        if symbol in out:
            raise VerifyError('%s:%d: %s is listed twice' % (SYMBOLS.name, n, symbol))
        out[symbol] = address
    return out


def sort_symbols():
    """Rewrite config/symbols.txt sorted by address (then name). Returns whether it changed."""
    if not SYMBOLS.is_file():
        return False
    lines = SYMBOLS.read_text().splitlines()
    head = [l for l in lines[:2] if l.startswith('#')]
    rows = sorted((int(l.split()[0], 16), l.split()[1]) for l in lines if len(l.split('#')[0].split()) == 2)
    text = '\n'.join(head + ['0x%08X %s' % r for r in rows]) + '\n'
    changed = text != SYMBOLS.read_text()
    if changed:
        SYMBOLS.write_text(text)
    return changed


def add_symbols(entries):
    """Add {symbol: address} to config/symbols.txt (created with its header when missing), which stays sorted by
    address. A symbol already listed keeps its line."""
    known = load_symbols()
    rows = {**{s: a for s, a in entries.items() if s not in known}, **known}
    head = SYMBOLS.read_text().splitlines()[:2] if SYMBOLS.is_file() else []
    head = [l for l in head if l.startswith('#')] or [
        '# <address> <symbol>: the address in SLUS_211.48 of each symbol the sources define or use (C names; GCC 3 mangling for C++).',
        '# Sorted by address (tools/verify.py keeps it so); comments only on these two lines.']
    SYMBOLS.parent.mkdir(exist_ok=True)
    SYMBOLS.write_text('\n'.join(head + ['0x%08X %s' % (a, s) for s, a in sorted(rows.items(), key=lambda kv: (kv[1], kv[0]))]) + '\n')
    return len(rows) - len(known)


def addresses_for(game):
    """{symbol: address}: the named linkonce sections of the game, then config/symbols.txt over them."""
    out = {name: addr for name, (addr, _) in game.linkonce().items()}
    out.update(load_symbols())
    return out


def compiler_name(spec):
    """Compiler directory for a user's choice: an alias (040921, 030926, beta2) or a full directory name."""
    name = COMPILER_ALIASES.get(spec, spec)
    if name not in COMPILERS:
        raise VerifyError('unknown compiler %r: use one of %s' % (spec, ', '.join(sorted(COMPILER_ALIASES))))
    return name


# The stretches built with the SDK's older compiler; Fesl and the rest of the libraries lie between them. How each limit
# was found: docs/MATCHING.md, "Sony's libraries in four stretches".
SDK_RANGES = ((0x005701C8, 0x0058F2C8), (0x005B1BC0, 0x005B4FF8), (0x005C55D8, 0x005C8688))
SDK_COMPILER = 'ee-gcc2.9-991111-01'
# Inside them, two stretches built with 2.96 (docs/MATCHING.md, "Two stretches with gcc 2.96").
SDK296_RANGES = ((0x0058D508, 0x0058E9B0), (0x005B1BC0, 0x005B4FF8))
SDK296_COMPILER = 'ee-gcc2.96'
# Four stretches built with SN Systems 2.95.3-136 (docs/MATCHING.md): three of network code, with -G8, and a library after liblgaud, with -G0.
SDK295_RANGES = ((0x0059C1B0, 0x005A23D8), (0x005ABF58, 0x005AEAE8), (0x005B15E0, 0x005B1BC0),
                 (0x005B4FF8, 0x005C55D8))
SDK295_G0_RANGES = ((0x005B4FF8, 0x005C55D8),)
SDK295_COMPILER = 'ee-gcc2.95.3-136'
# None of the divisions of that library tests for zero: 5 of 5 lack the `break 7` the compiler writes by default.
CODEC_CFLAGS = SDK_CFLAGS + type(SDK_CFLAGS)(['-mno-check-zero-division'])


def pick_compiler(override=None, addr=None, source=None):
    """The compiler a tool should use: an explicit override first, else ee-gcc2.9-991111-01, 2.95.3-136, or 2.96 for the
    SDK stretches (SDK_RANGES, SDK295_RANGES, SDK296_RANGES), else the game's ee-gcc3.2-030926 (docs/MATCHING.md)."""
    if override:
        return compiler_name(override)
    a = addr if addr is not None else (block_addr(source) if source is not None else None)
    if a is not None and any(lo <= a < hi for lo, hi in SDK296_RANGES):
        return SDK296_COMPILER
    if a is not None and any(lo <= a < hi for lo, hi in SDK295_RANGES):
        return SDK295_COMPILER
    if a is not None and any(lo <= a < hi for lo, hi in SDK_RANGES):
        return SDK_COMPILER
    return COMPILER


def cflags_for_addr(addr):
    """Compiler flags for code at this address of the game."""
    if any(lo <= addr < hi for lo, hi in SDK295_G0_RANGES):
        return CODEC_CFLAGS
    if any(lo <= addr < hi for lo, hi in SDK_RANGES):
        return SDK_CFLAGS
    if any(lo <= addr < hi for lo, hi in SDK295_RANGES):
        return LIBRARY_CFLAGS
    if any(lo <= addr < hi for lo, hi in FESL_RANGES):
        return FESL_CFLAGS
    return LIBRARY_CFLAGS if any(lo <= addr < hi for lo, hi in LIBRARY_RANGES) else CFLAGS


def block_start(addr):
    """Start of the Block_<address>.c file that holds a function at `addr`: its 16 KB block of the binary, or the
    last region boundary inside that block before it (where the compiler or its flags change: SDK_RANGES and
    LIBRARY_RANGES; and the start of the linkonce functions, another segment), so that one file never mixes game and library code or two
    compilers."""
    start = addr & ~0x3FFF
    bounds = {b for r in LIBRARY_RANGES + SDK_RANGES + SDK296_RANGES + SDK295_RANGES for b in r} | {LINKONCE_START}
    return max([start] + [b for b in bounds if start < b <= addr])


def block_addr(source):
    """Address in the name of a Block_<address> source file, else None."""
    m = re.fullmatch(r'Block_([0-9A-Fa-f]{8})', Path(source).stem)
    return int(m.group(1), 16) if m else None


def cflags_for(source):
    """Compiler flags for a source file: those of its address for Block_<address>.c, FESL_CFLAGS for
    library sources outside blocks (such as src/online/), ONLINE_CFLAGS for the C++ of src/game/online/, else the
    game's."""
    addr = block_addr(source)
    if addr is not None:
        return cflags_for_addr(addr)
    parts = Path(source).parts
    if 'fesl' in parts or ('online' in parts and 'game' not in parts):
        return FESL_CFLAGS
    return ONLINE_CFLAGS if 'online' in parts and Path(source).suffix == '.cpp' else CFLAGS


def wine_path(path):
    """Windows form of an absolute path, through Wine's Z: drive (the whole file system)."""
    return 'Z:' + str(path).replace('/', '\\')


def tool_env(spec, comp_root):
    env = dict(os.environ, LC_ALL='C')
    if spec.get('windows') or 'dll' in spec:
        env.update(WINEPREFIX=os.environ.get('WINEPREFIX') or str(Path.home() / '.wine-ps2'), WINEDEBUG='-all')
        if 'dll' in spec:
            env['WINEPATH'] = wine_path(comp_root / spec['dll'])
    return env


def run_tool(cmd, env, cwd):
    # A session of its own: the driver starts cc1, which must die with it (gcc 2.96 loops for ever on some sources).
    p = subprocess.Popen(cmd, cwd=cwd, env=env, stdout=subprocess.PIPE, stderr=subprocess.PIPE, text=True,
                         errors='replace', start_new_session=True)
    try:
        _, stderr = p.communicate(timeout=TOOL_TIMEOUT)
    except BaseException as e:
        try:
            os.killpg(p.pid, signal.SIGKILL)
        except ProcessLookupError:
            pass
        p.communicate()
        if not isinstance(e, subprocess.TimeoutExpired):
            raise
        raise VerifyError('%s timed out after %d s' % (Path(cmd[1] if cmd[0] == 'wine' else cmd[0]).name, TOOL_TIMEOUT))
    if p.returncode != 0 or re.search(r'\berror\b', stderr, re.I):
        raise VerifyError('%s failed (exit %d):\n%s' % (Path(cmd[1] if cmd[0] == 'wine' else cmd[0]).name,
                                                         p.returncode, stderr.strip()))
    return stderr.strip()


def _tool_setup(compiler, comp_dir):
    name = compiler_name(compiler)
    spec = COMPILERS[name]
    comp_root = Path(comp_dir or compilers_dir()).resolve() / name
    if not (comp_root / spec['driver']).is_file():
        raise VerifyError('no %s in %s (docs/TOOLS.md, "Compilers")' % (spec['driver'], comp_root))
    windows = spec.get('windows') or 'dll' in spec
    return spec, comp_root, windows, tool_env(spec, comp_root), ['wine'] if windows else []


def _run_with_retry(cmd, env, cwd, windows):
    try:
        return run_tool(cmd, env, cwd)
    except VerifyError as e:
        # Wine sometimes fails without a word when several instances start at once (wineserver): one retry.
        # A real compile error always prints something.
        silent = str(e).rstrip().endswith(':')  # "<tool> failed (exit N):" and no output
        if not (windows and silent):
            raise
        return run_tool(cmd, env, cwd)


def assemble(asm, obj, compiler=COMPILER, cwd=ROOT, comp_dir=None):
    """Assemble `asm` into `obj` with the assembler of `compiler` (paths relative to `cwd`). Returns its warnings."""
    spec, comp_root, windows, env, wine = _tool_setup(compiler, comp_dir)
    program = comp_root.parent / spec.get('as_from', comp_root.name) / spec['as']
    if not program.is_file():
        raise VerifyError('no assembler %s (docs/TOOLS.md, "Compilers")' % program)

    def run(text):
        return _run_with_retry(wine + [str(program)] + spec.get('asflags', ASFLAGS) + ['-o', str(obj), str(text)], env, cwd, windows)

    notes = run(asm)
    if 'div_gap' in spec:  # before the loops: these nops make them longer
        gaps = {f[0]: division_gaps(f[2], spec['div_gap']) for f in object_functions(Path(cwd) / obj)}
        if any(n for divisions in gaps.values() for n in divisions):
            spaced = Path(asm).with_suffix('.div.s')
            text = (Path(cwd) / asm).read_bytes().decode('latin-1')
            (Path(cwd) / spaced).write_bytes(space_divisions(text, gaps).encode('latin-1'))
            asm = spaced
            notes = run(asm)
    if 'pad_loops' in spec:
        padded = Path(asm).with_suffix('.pad.s')
        for _ in range(3):  # measured again: the first nop may only replace the one the assembler puts after a `c.cond.s`
            lengths = {f[0]: loop_lengths(f[2]) for f in object_functions(Path(cwd) / obj)}
            if not any(n < spec['pad_loops'] for loops in lengths.values() for n in loops):
                break
            text = (Path(cwd) / asm).read_bytes().decode('latin-1')
            (Path(cwd) / padded).write_bytes(pad_short_loops(text, lengths, spec['pad_loops']).encode('latin-1'))
            asm = padded
            notes = run(asm)
    return notes


BACKWARD_BRANCH = re.compile(r'^\s+(?:b\w*|j)\s+(?:.*,)?(\$L\w+)\s*(?:#.*)?$')


def branch_offset(word):
    """The offset in instructions of a branch, from its delay slot; None for any other instruction."""
    op = word >> 26
    if op in (4, 5, 6, 7, 20, 21, 22, 23) or op == 1 and (word >> 16 & 31) & 0xC == 0 or op == 17 and word >> 21 & 31 == 8:
        return ((word & 0xFFFF) ^ 0x8000) - 0x8000
    return None


def division_gaps(words, gap):
    """How many `nop` each floating division or square root of a function lacks, in order, to be `gap` instructions after any
    branch that leads to it (taken or not)."""
    near = {}
    for i, word in enumerate(words):
        offset = branch_offset(word)
        if offset is None:
            continue
        for start in {i + 2, i + 1 + offset}:
            for k in range(gap - 2):
                if k and branch_offset(words[min(start + k - 1, len(words) - 1)]) is not None:
                    break  # the next branch counts for itself
                near[start + k] = min(near.get(start + k, gap), k + 2)
    return [gap - near.get(i, gap) for i, w in enumerate(words) if w >> 21 == 0x230 and w & 63 in (3, 4, 22)]


def space_divisions(text, gaps):
    """The assembly `text` with the `nop` that division_gaps() asks for: {function: its list}."""
    out, function, count = [], None, 0
    for line in text.split('\n'):
        entry = re.match(r'\s+\.ent\s+([\w$.]+)', line)
        if entry:
            function, count = entry[1], 0
        elif re.match(r'\s+(?:div|sqrt|rsqrt)\.s\s', line):
            wanted = gaps.get(function, [])
            if count < len(wanted):
                out += ['\tnop'] * wanted[count]
            count += 1
        out.append(line)
    return '\n'.join(out)


def loop_lengths(words):
    """The length of each loop of a function, one per backward branch in order: from the target to the delay slot."""
    out = []
    for word in words:
        op = word >> 26
        if op in (4, 5, 6, 7, 20, 21, 22, 23) or op == 1 and word >> 16 & 31 < 4 or op == 17 and word >> 21 & 31 == 8:
            if word & 0x8000:
                out.append(1 + 0x10000 - (word & 0xFFFF))
    return out


def pad_short_loops(text, lengths, shortest):
    """The assembly `text` with a `nop` before the branch of each loop shorter than `shortest` instructions, as many as it lacks.
    The network library's assembler, an SN build that is not public, does so even with a call inside; the public ones fill up to
    7 or not at all (docs/MATCHING.md). `lengths`: {function: loop_lengths()} of the object made without this."""
    out, function, labels, count = [], None, set(), 0
    for line in text.split('\n'):
        entry, label, branch = re.match(r'\s+\.ent\s+([\w$.]+)', line), re.match(r'(\$L\w+):', line), BACKWARD_BRANCH.match(line.rstrip('\r'))
        if entry:
            function, labels, count = entry[1], set(), 0
        elif label:
            labels.add(label[1])
        elif branch and branch[1] in labels:
            loops = lengths.get(function, [])
            if count < len(loops):
                out += ['\tnop'] * (shortest - loops[count])
            count += 1
        out.append(line)
    return '\n'.join(out)


STATIC_INIT = b'_Z41__static_initialization_and_destruction_0ii'


def name_global_constructors(asm):
    """The compiler makes a function that builds and destroys the global objects of a C++ file, with the same name in every
    file, and one or two that call it, named after the first global (`_GLOBAL__I_<it>`, `_GLOBAL__D_<it>`). The first gets
    that ending too, `<name>_<global>`, and all become global symbols, so that config/symbols.txt can give their addresses."""
    m = re.search(rb'(?m)^_GLOBAL__[ID]_([\w$.]+):', asm)
    if m is None:
        return asm
    asm = re.sub(STATIC_INIT + rb'(?![\w$])', STATIC_INIT + b'_' + m[1], asm)
    made = re.findall(rb'(?m)^((?:_GLOBAL__[ID]_|' + STATIC_INIT + rb')[\w$.]*):', asm)
    return asm + b''.join(b'\t.globl\t' + name + b'\n' for name in made)


def compile_source(source, obj, compiler=COMPILER, cflags=None, defines=(), cwd=ROOT, comp_dir=None):
    """Compile `source` to assembly with `compiler` and assemble it into `obj` (paths relative to `cwd`, which
    holds `include` and `src`). Returns the warnings printed, if any. The .s is kept next to the object."""
    spec, comp_root, windows, env, wine = _tool_setup(compiler, comp_dir)
    cflags = CFLAGS if cflags is None else cflags
    asm = Path(obj).with_suffix('.s')
    tool = wine_path(comp_root / spec['tool']) + '\\' if windows else str(comp_root / spec['tool']) + '/'
    args = ['-B' + tool] + CPPFLAGS + ['-D' + d for d in defines] + list(cflags) + ['-S', '-o', str(asm), str(source)]
    notes = [_run_with_retry(wine + [str(comp_root / spec['driver'])] + args, env, cwd, windows)]
    text = (Path(cwd) / asm).read_bytes()
    named = name_global_constructors(text)
    if named != text:
        (Path(cwd) / asm).write_bytes(named)
    notes.append(assemble(asm, obj, compiler, cwd, comp_dir))
    return '\n'.join(n for n in notes if n)


def object_functions(obj_path):
    """[(name, section name, words, {word index: (reloc type, symbol name, addend)})] for every function in
    every code section of an object. The addend is the one in the instruction (REL relocations)."""
    obj = Elf32(obj_path)
    symbols = obj.symbols()
    out = []
    for index, sec in obj.code_sections():
        code = obj.contents(sec)
        relocs = obj.relocations(index)
        funcs = sorted((v, s, n) for n, v, s, k, sh in symbols if sh == index and k == STT_FUNC)
        starts = [v for v, _, _ in funcs] + [len(code)]
        for i, (start, size, name) in enumerate(funcs):
            end = start + size if size else starts[i + 1]
            words = [struct.unpack_from('<I', code, p)[0] for p in range(start, end, 4)]
            notes = {}
            for p in range(start, end, 4):
                if p in relocs:
                    kind, sym = relocs[p]
                    found = obj.gp_variable(words[(p - start) // 4], sym, symbols) if kind == R_MIPS_GPREL16 else None
                    if found:
                        sym, words[(p - start) // 4] = found
                    notes[(p - start) // 4] = (kind, symbols[sym][0], sym)
            out.append((name, sec['name'], words, notes))
    return out


def resolve(word, kind, target):
    """`word` with the field of relocation `kind` filled in for `target`, or None if it cannot be checked
    (the addend in the instruction must be 0, except for LO16 and GPREL16, which add it)."""
    if kind == R_MIPS_26:
        return (word & ~0x03FFFFFF) | (target >> 2 & 0x03FFFFFF)
    if kind == R_MIPS_HI16 and word & 0xFFFF == 0:
        return (word & ~0xFFFF) | (((target + 0x8000) >> 16) & 0xFFFF)
    if kind == R_MIPS_LO16:
        return (word & ~0xFFFF) | ((target + (word & 0xFFFF)) & 0xFFFF)
    if kind == R_MIPS_GPREL16:
        addend = (word & 0xFFFF) - ((word & 0x8000) << 1)
        return (word & ~0xFFFF) | ((target + addend - GP) & 0xFFFF)
    if kind == R_MIPS_32 and word == 0:
        return target
    return None


def compare_function(game, address, words, notes, addresses):
    """(differing word indexes, unchecked relocation count, the game's words) for one compiled function."""
    data = game.read(address, 4 * len(words))
    if data is None and game.read(address, 4) is not None:  # longer than its own (linkonce) section: the excess differs
        size = next(n for n in range(4 * len(words) - 4, 0, -4) if game.read(address, n) is not None)
        data = game.read(address, size) + b''.join(struct.pack('<I', ~w & 0xFFFFFFFF) for w in words[size // 4:])
    if data is None:
        raise VerifyError('0x%08X..+0x%X is not inside one section of the game' % (address, 4 * len(words)))
    theirs = list(struct.unpack('<%dI' % len(words), data))
    diffs, unchecked = [], 0
    for i, ours in enumerate(words):
        mask = 0
        if i in notes:
            kind, sym, _ = notes[i]
            target = addresses.get(sym)
            fixed = None if target is None else resolve(ours, kind, target)
            if fixed is None:
                mask = RELOC_MASK.get(kind, RELOC_MASK_DEFAULT)
                unchecked += 1
            else:
                ours = fixed
        if (ours ^ theirs[i]) & ~mask & 0xFFFFFFFF:
            diffs.append(i)
    return diffs, unchecked, theirs


def copy_group(name):
    """The mangled name of a constructor or destructor with its copy mark (C1, C2, D0, D1, D2) replaced by C or D, so
    that all the copies the compiler makes of one of them share it; None for any other function."""
    if not name.startswith('_ZN'):
        return None
    i, depth = 3, 1
    while i < len(name) and depth:
        m = re.compile(r'\d+').match(name, i)
        if m:  # <length><identifier>
            i = m.end() + int(m.group())
        elif depth == 1 and re.compile(r'(C[12]|D[012])E').match(name, i):
            return name[:i + 1] + name[i + 2:]
        elif name[i] == 'S':  # substitution: S_, S0_, St...
            m = re.compile(r'S(?:[0-9A-Z]*_|[a-z])').match(name, i)
            i = m.end() if m else i + 1
        elif name[i] == 'L':  # literal template argument, up to its E
            i = name.find('E', i) + 1 or len(name)
        else:
            depth += {'N': 1, 'I': 1, 'E': -1}.get(name[i], 0)
            i += 1
    return None


SPARE_COPIES = []  # (object, name, matching twin) of the copies compare_object() ignored in this run


# Copies the original linker threw away: a constructor in a header, compiled by a file of the game and by the library with
# other flags, of which the game keeps C1 from one and C2 from the other. {(source, copy that is not the game's): the source
# whose copy is}. Only with the owner's agreement, one by one (docs/STANDARDS.md, "Copies the linker threw away").
_LIBRARY, _GAME = 'src/fesl/messengerresults.cpp', 'src/game/online/messenger_results.cpp'
DISCARDED_COPIES = {
    (_LIBRARY, '_ZN4Fesl23MessengerPresenceResultC1EPNS_11TransactionE'): _GAME,
    (_LIBRARY, '_ZN4Fesl21MessengerRosterResultC1EPNS_11TransactionE'): _GAME,
    (_GAME, '_ZN4Fesl23MessengerPresenceResultC2EPNS_11TransactionE'): _LIBRARY,
    (_GAME, '_ZN4Fesl21MessengerRosterResultC2EPNS_11TransactionE'): _LIBRARY,
}


def discarded_in(source):
    """{copy: source with the one the game keeps} of the copies the linker threw away in this source."""
    rel = Path(source).resolve().relative_to(ROOT).as_posix()
    return {name: owner for (path, name), owner in DISCARDED_COPIES.items() if path == rel}


def compare_object(obj_path, game, addresses, verbose=False, found=None, discarded=None):
    """Compare each function of an object with the game. Returns (bytes matched, functions matched, problems). A copy
    named in `discarded` that differs is not a problem if another copy of it matches here: build_and_compare() checks the rest."""
    matched, count, problems = 0, 0, []
    unlike = []
    spare, twins = [], {}
    for name, _, words, notes in object_functions(obj_path):
        address = addresses.get(name)
        if address is None:
            if copy_group(name):
                spare.append(name)  # decided below, once we know which copies match
                continue
            problems.append('%s: no address (not in %s nor a linkonce section of the game)' % (name, SYMBOLS.name))
            continue
        diffs, unchecked, theirs = compare_function(game, address, words, notes, addresses)
        if diffs and name in (discarded or ()):
            unlike.append(name)
            continue
        if diffs:
            lines = ['    +0x%03x  ours %08X  game %08X' % (4 * i, words[i], theirs[i]) for i in diffs[:12]]
            problems.append('%s: %d of %d words differ at 0x%08X\n%s' % (name, len(diffs), len(words), address,
                                                                         '\n'.join(lines)))
            continue
        matched += 4 * len(words)
        count += 1
        twins.setdefault(copy_group(name), name)
        if found is not None:
            found.append((address, 4 * len(words), name))
        if verbose:
            note = ', %d linker fields unchecked' % unchecked if unchecked else ''
            print('  match 0x%08X %4d bytes  %s%s' % (address, 4 * len(words), name, note))
    # The compiler makes every copy of a constructor or destructor; the game keeps the ones it uses. A copy the game
    # lacks is ignored only when another copy of the same one, in this object, matches (docs/STANDARDS.md).
    for name in spare:
        twin = twins.get(copy_group(name))
        if twin is None:
            problems.append('%s: no address, and no other copy of it matches in this file' % name)
            continue
        SPARE_COPIES.append((str(obj_path), name, twin))
        if verbose:
            print('  ignored: the game has no %s (its copy %s matches)' % (name, twin))
    for name in unlike:
        if twins.get(copy_group(name)) is None:
            problems.append('%s: differs from the game, and no other copy of it matches in this file' % name)
        elif verbose:
            print('  ignored: the linker threw away this %s (its copy %s matches)' % (name, twins[copy_group(name)]))
    return matched, count, problems


def source_key(source, flags):
    """Hash of everything that decides a source's object: itself, its headers, the flags and this file."""
    seen, todo = {}, [source]
    while todo:
        path = todo.pop()
        if path in seen:
            continue
        seen[path] = path.read_bytes()
        for name in INCLUDE.findall(seen[path].decode('latin-1')):
            for base in (SRC, INC, path.parent):
                candidate = (base / name).resolve()
                if candidate.is_file():
                    todo.append(candidate)
    digest = hashlib.sha1(repr(flags).encode())
    digest.update(Path(__file__).read_bytes())
    for path in sorted(seen):
        digest.update(path.as_posix().encode())
        digest.update(seen[path])
    return digest.hexdigest()


WARNINGS = {}  # source -> the compiler's warnings of its last fresh build (C's pointer/int conversions in m2c code)


def build(source, defines):
    """Compile one source file of src/ into build/ (build/<DEFINES>/ with defines), with a content cache. The
    compiler's warnings go to WARNINGS (verify.py -v prints them)."""
    compiler = pick_compiler(source=source)
    rel = source.relative_to(ROOT)
    # files outside src/ (the probes of tools/probes/) build under build/_other/
    under = rel.relative_to('src') if rel.parts[0] == 'src' else Path('_other') / rel
    out = (BUILD / '-'.join(sorted(defines)) if defines else BUILD) / under
    out.parent.mkdir(parents=True, exist_ok=True)
    obj, stamp = out.with_suffix('.o'), out.with_suffix('.key')
    cflags = cflags_for(source)
    key = source_key(source, [compiler] + CPPFLAGS + cflags + ASFLAGS + list(defines))
    if obj.is_file() and stamp.is_file() and stamp.read_text() == key:
        return obj
    stamp.unlink(missing_ok=True)
    notes = compile_source(rel, obj.relative_to(ROOT), compiler, cflags, defines)
    if notes:
        WARNINGS[source] = notes
    stamp.write_text(key)
    return obj


def default_jobs():
    """Default for the -j option of the batch tools: half the cores."""
    return max(1, (os.cpu_count() or 2) // 2)


def make_workspace(work, source):
    """Private build root for one parallel worker. `work` gets `include` and `src` as symlinks to the repository's,
    except along the path of `source`, whose directories are real and hold symlinks to their other entries; the
    worker writes its candidate text at the returned path. The names stay those the tools see in the repository,
    so the object is the one build() would make."""
    rel = source.relative_to(ROOT)
    work.mkdir(parents=True, exist_ok=True)
    for name in ('include', 'src'):
        link = work / name
        if name != rel.parts[0] and (ROOT / name).exists() and not link.is_symlink():
            link.symlink_to(ROOT / name)
    here, there = work / rel.parts[0], ROOT / rel.parts[0]
    for nxt in rel.parts[1:]:
        here.mkdir(parents=True, exist_ok=True)
        for entry in there.iterdir():
            dest = here / entry.name
            if entry.name != nxt and not dest.is_symlink():
                dest.symlink_to(entry)
        here, there = here / nxt, there / nxt
    return work / rel


def build_text(source, text, defines, work, times=None):
    """Compile `text` as if it were the contents of `source`, in the private workspace `work` (make_workspace),
    with the compiler and flags build() would use. Touches neither the source nor build/. Returns the object.
    If `times` is a dict, the seconds spent compiling are added to times['compile']."""
    cand = make_workspace(work, source)
    cand.write_text(text)
    rel = source.relative_to(ROOT)
    under = rel.relative_to('src') if rel.parts[0] == 'src' else Path('_other') / rel
    obj = (work / 'build' / under).with_suffix('.o')
    obj.parent.mkdir(parents=True, exist_ok=True)
    started = time.perf_counter()
    compile_source(rel, obj.relative_to(work), pick_compiler(source=source), cflags_for(source), defines, cwd=work)
    if times is not None:
        times['compile'] = times.get('compile', 0.0) + time.perf_counter() - started
    return obj


def run_parallel(function, items, jobs, work_root):
    """[function(item, work_dir) for item in items] with `jobs` workers, in the items' order (a generator).
    Each running call gets a private work_dir (work_root/w<k>, k < jobs) that no other call uses at the same
    time, so builds with build_text() do not clash. work_root is removed afterwards."""
    slots = queue.Queue()
    for k in range(jobs):
        slots.put(k)

    def one(item):
        k = slots.get()
        try:
            return function(item, work_root / ('w%d' % k))
        finally:
            slots.put(k)

    try:
        with ThreadPoolExecutor(max_workers=jobs) as pool:
            for result in pool.map(one, items):
                yield result
    finally:
        shutil.rmtree(work_root, ignore_errors=True)


def source_files():
    """Every source file of src/: the C of the game and the libraries (.c), the C++ of Fesl and its glue (.cpp)."""
    return sorted(p for p in SRC.rglob('*') if p.suffix in ('.c', '.cpp') and p.is_file())


def build_and_compare(game, addresses, sources=None, defines=(), verbose=False, report=None):
    """Compile `sources` (default: every .c and .cpp under src/) and compare their functions with the game.
    Returns (found, problem count): found is [(address, size, name)] of the matching functions. `report(source,
    problems)` is called for each source file in order, if given."""
    sources = sources or source_files()
    with ThreadPoolExecutor(max_workers=JOBS) as pool:
        objects = list(pool.map(lambda s: build(s, list(defines)), sources))
    found, failed = [], 0
    for source, obj in zip(sources, objects):
        discarded = discarded_in(source)
        _, _, problems = compare_object(obj, game, addresses, verbose, found, discarded)
        for name, owner in discarded.items():  # the copy the game keeps has to match in its own file
            kept = []
            compare_object(build(ROOT / owner, list(defines)), game, addresses, False, kept, discarded_in(ROOT / owner))
            if name not in {n for _, _, n in kept}:
                problems.append('%s: thrown away here, but the copy of %s does not match' % (name, owner))
        failed += len(problems)
        if report:
            report(source, problems)
    return found, failed


def main():
    sort_symbols()
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('--compilers', help='folder holding the compilers (default: TSFP_COMPILERS or the work folder)')
    ap.add_argument('--slus', help='path to %s (default: TSFP_SLUS or the work folder)' % SLUS_NAME)
    ap.add_argument('-D', dest='defines', action='append', default=[], metavar='NAME',
                    help='preprocessor define, e.g. NON_MATCHING')
    ap.add_argument('-v', '--verbose', action='store_true', help='list every matching function')
    ap.add_argument('-q', '--quiet', action='store_true', help='only print files with failures and the summary')
    ap.add_argument('sources', nargs='*', type=Path, help='default: every .c and .cpp under src/')
    args = ap.parse_args()
    try:
        if args.compilers:
            os.environ['TSFP_COMPILERS'] = str(Path(args.compilers).resolve())
        slus = Path(args.slus) if args.slus else slus_path()
        enter_sandbox()
        check_target(slus)
        game = GameImage(slus)
        addresses = addresses_for(game)
        text_size = game.elf.section('.text')[1]['size']

        def report(source, problems):
            if not args.quiet or problems:
                print(source.relative_to(ROOT).as_posix())
            for p in problems:
                print('  FAIL ' + p)

        sources = [p.resolve() for p in args.sources]
        outside = [p for p in sources if not p.is_relative_to(ROOT) or not p.is_file()]
        if outside:
            raise VerifyError('%s: not a file in the repository' % outside[0])
        found, failed = build_and_compare(game, addresses, sources, args.defines,
                                          args.verbose, report)
        if WARNINGS:
            if args.verbose:
                print('\n'.join(WARNINGS.values()))
            else:
                print('compiler warnings in %d files (verify.py -v shows them)' % len(WARNINGS))
        total = sum(size for _, size, _ in found)
        print('%d functions match: %d bytes, %.3f%% of .text; %d problems'
              % (len(found), total, 100.0 * total / text_size, failed))
        if SPARE_COPIES:
            print('%d constructor or destructor copies the game lacks were ignored (verify.py -v lists them)'
                  % len(SPARE_COPIES))
        if not args.sources and not args.defines:
            BUILD.mkdir(exist_ok=True)
            (BUILD / 'matched.txt').write_text(''.join('0x%08X %d %s\n' % f for f in sorted(set(found))))
        return 1 if failed else 0
    except VerifyError as e:
        print('verify: ' + str(e), file=sys.stderr)
        return 2


if __name__ == '__main__':
    sys.exit(main())
