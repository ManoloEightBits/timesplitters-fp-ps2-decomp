#!/usr/bin/env python3
"""Inspect functions of SLUS_211.48: what each calls, reads and writes, with drafts for the simple ones.

Usage:
  inspect_tu.py --func ADDR|SYMBOL [--dis] [--m2c]
  inspect_tu.py --range START END [--dis] [--m2c]
  inspect_tu.py --vtable NAME|ADDR [--dis] [--m2c]
  inspect_tu.py --trivial [START END]

For each function: size, whether it already matches (build/matched.txt), callees (also tail calls, `j`), strings and
floats it addresses, vtables it stores (GCC 3: the address point is the vtable + 8), the fields of $a0 it reads and
writes, and a ready C line for the simplest shapes (getters, setters, constants, one-call wrappers). In the
game's code, which keeps a frame pointer, the frame set-up is set aside before the shapes are matched.
--dis adds the annotated disassembly, --m2c a draft from m2c (m2c_ee.py fixes).
--vtable lists the functions of a vtable: a linkonce name (substring of `_ZTV...` or of its demangled form) or
the address of a vtable (the slots start 8 bytes after it).
--trivial lists the unmatched functions of a range (default: the game's code) that have a ready C line.

Function starts come from the glabel lines of the split ($TSFP_SPLIT/asm, cached in build/func_starts.txt), the
targets of `jal` and the code after each `jr $ra`; the code ranges come from config/splat/tsfp.yaml.
"""
import argparse
import bisect
import re
import struct
import sys
from pathlib import Path

import rabbitizer

from tsfp_paths import REPO, SLUS, SPLIT  # noqa: E402
import tsfp_paths  # noqa: E402

sys.path.insert(0, str(REPO / 'rebuild'))
import m2c_ee  # noqa: E402
import rebuild  # noqa: E402
import verify  # noqa: E402

GAME_CODE = (0x00100000, 0x005701C8)  # docs/BINARY.md, "Code regions"
STARTS_CACHE = verify.BUILD / 'func_starts.txt'
INSTRUCTION = re.compile(r'^\s+/\* ([0-9A-F]+) ([0-9A-F]{8}) ([0-9A-F]{8}) \*/')
JR_RA = 0x03E00008
# The frame of a function built with -fno-omit-frame-pointer: addiu $sp, $sp, N; sd $fp/$ra, N($sp);
# daddu $fp, $sp, $zero; daddu $sp, $fp, $zero; ld $fp/$ra, N($sp).
FRAME_MASKS = ((0xFFFF0000, 0x27BD0000), (0xFFFF0000, 0xFFBE0000), (0xFFFF0000, 0xDFBE0000),
               (0xFFFFFFFF, 0x03A0F02D), (0xFFFFFFFF, 0x03C0E82D))
CALLER_SAVED = {2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 24, 25, 1}  # $v*, $a*, $t*, $at


class Code:
    """The EE code the split holds as assembly: [(start, end, file offset, bytes)] from the YAML."""

    def __init__(self, data):
        self.pieces = [(vram, vram + size, offset, data[offset:offset + size])
                       for kind, offset, size, _, vram in rebuild.load_layout() if kind == 'asm']

    def piece(self, address):
        for piece in self.pieces:
            if piece[0] <= address < piece[1]:
                return piece
        return None

    def words(self, start, end):
        lo, _, _, data = self.piece(start)
        return list(struct.unpack_from('<%dI' % ((end - start) // 4), data, start - lo))

    def file_offset(self, address):
        lo, _, offset, _ = self.piece(address)
        return offset + address - lo


def backward_target(w, pc):
    """If instruction w at pc is a backward PC-relative branch, return its target; else 0."""
    op = w >> 26
    if (w & 0x8000) and (op in (4, 5, 6, 7, 20, 21, 22, 23)
                         or (op == 1 and ((w >> 16) & 0x1F) in (0, 1, 2, 3, 16, 17, 18, 19))
                         or (op == 17 and ((w >> 21) & 0x1F) == 8)):
        return pc + 4 + (((w & 0xFFFF) - 0x10000) << 2)
    return 0


def is_forward_branch(w, pc):
    """If instruction w at pc is a forward PC-relative branch, return its target; else 0."""
    op = w >> 26
    if (op in (4, 5, 6, 7, 20, 21, 22, 23)
            or (op == 1 and ((w >> 16) & 0x1F) in (0, 1, 2, 3, 16, 17, 18, 19))
            or (op == 17 and ((w >> 21) & 0x1F) == 8)):
        simm = (w & 0xFFFF) - 0x10000 if (w & 0x8000) else (w & 0xFFFF)
        t = pc + 4 + (simm << 2)
        if pc < t < pc + 0x4000:
            return t
    return 0


def split_starts():
    """The addresses of the split's glabel lines (None without a split), cached by the files' sizes and times."""
    files = sorted((SPLIT / 'asm').glob('*.s'))
    if not files:
        return None
    stamp = ';'.join('%s:%d:%d' % (f.name, f.stat().st_size, f.stat().st_mtime_ns) for f in files)
    if STARTS_CACHE.is_file():
        lines = STARTS_CACHE.read_text().splitlines()
        if lines and lines[0] == stamp:
            return {int(x, 16) for x in lines[1:]}
    starts, pending = set(), False
    for path in files:
        with open(path, encoding='latin-1') as f:
            for line in f:
                if line.startswith('glabel '):
                    pending = True
                elif pending:
                    m = INSTRUCTION.match(line)
                    if m:
                        starts.add(int(m.group(2), 16))
                        pending = False
    STARTS_CACHE.parent.mkdir(exist_ok=True)
    STARTS_CACHE.write_text(stamp + '\n' + ''.join('%08X\n' % a for a in sorted(starts)))
    return starts


def closes_another_frame(words):
    """True if the code does `daddu $sp, $fp, $zero` before it has opened a frame."""
    for w in words:
        if w == 0x03C0E82D:
            return True
        if (w >> 16) == 0x27BD and w & 0x8000:
            return False
    return False


def parse_func_boundaries(code, known=()):
    """Sorted function starts in the code: the split's glabels, `known` addresses, `jal` targets and the code after
    each `jr $ra`, leaving out false splits where a forward branch (beql/bnel, an if-return) jumps over an early
    `jr $ra`. A function can also end in a branch back to its epilogue or in a tail call (`j`): the code after one
    is a start only if it opens a stack frame at an address multiple of 8, because the cases of a switch can follow
    such a branch too. A start that nothing calls or names is undone when a later branch goes back over it: it is the
    rest of a function whose last cases come after its `jr $ra` (the split cuts those too). So is one that closes a stack
    frame it did not open: a branch of the function before it ended in a tail call."""
    starts = set(split_starts() or ())
    sure = {a for a in known if code.piece(a)}  # named or called; the split's own labels are not enough
    known = sure | starts
    over = []  # (target, branch) of the branches back
    starts |= known
    for lo, hi, _, data in code.pieces:
        words = struct.unpack_from('<%dI' % (len(data) // 4), data)
        starts.add(lo)
        max_branch = 0
        framed = []  # starts found after a function that does not end in `jr $ra`, in address order
        for i in range(len(words) - 2):
            w = words[i]
            pc = lo + i * 4
            if (w >> 26) == 3:  # a jal target is always a function entry
                t = (pc & 0xF0000000) | ((w & 0x03FFFFFF) << 2)
                if code.piece(t):
                    known.add(t)
                    sure.add(t)
                    starts.add(t)
            back = backward_target(w, pc)
            if back:
                over.append((back, pc))
            while back and framed and back < framed[-1]:  # a branch back over it: still the same function
                cand = framed.pop()
                if cand not in known:
                    starts.discard(cand)
            bt = is_forward_branch(w, pc)
            if bt > max_branch:
                max_branch = bt
            ends_back = (w >> 16) == 0x1000 and (w & 0x8000)  # b, backwards
            if ends_back or (w >> 26) == 2:
                k = i + 2
                while k < len(words) and words[k] == 0:
                    k += 1
                if k < len(words) and (words[k] >> 16) == 0x27BD and (words[k] & 0x8000):
                    cand = lo + k * 4
                    if cand > max_branch and cand % 8 == 0 and cand not in starts:
                        starts.add(cand)
                        framed.append(cand)
            if w == JR_RA:
                k = i + 2
                while k < len(words) and words[k] == 0:
                    k += 1
                if k < len(words):
                    cand = lo + k * 4
                    if cand > max_branch:
                        starts.add(cand)
                    elif cand not in known:
                        starts.discard(cand)
    starts = sorted(starts)
    crossed = set()
    for target, pc in over:
        crossed.update(starts[bisect.bisect_right(starts, target):bisect.bisect_right(starts, pc)])
    starts = [a for a in starts if a in sure or a not in crossed]
    return [a for a, end in zip(starts, [*starts[1:], starts[-1] + 0x4000])
            if a in sure or not closes_another_frame(code.words(a, min(end, code.piece(a)[1])))]


def data_string(game, addr):
    """The printable NUL-terminated string at addr in a data section (1 to 120 characters), or None."""
    for lo, hi, offset in game.ranges:
        if lo <= addr < hi:
            raw = game.elf.data[offset + addr - lo:offset + min(hi, addr + 121) - lo]
            end = raw.find(b'\x00')
            if end < 1 or not all(32 <= b < 127 for b in raw[:end]):
                return None
            return raw[:end].decode('ascii')
    return None


def data_float(game, addr):
    if addr & 3:
        return None
    w = game.word(addr)
    return None if w is None else struct.unpack('<f', struct.pack('<I', w))[0]


def sext16(v):
    return v - 0x10000 if v & 0x8000 else v


def without_frame(words):
    """The words of a function built with a frame pointer, without the frame set-up, in the layout of a
    function without one (the last instruction of the body in the delay slot of `jr $ra`); None if it is not that
    shape (a frame for locals or saved registers other than $fp and $ra)."""
    if not words or words[0] & 0xFFFF8000 != 0x27BD8000:  # addiu $sp, $sp, -N
        return None
    core = [w for w in words if not any(w & m == v for m, v in FRAME_MASKS)]
    while core and core[-1] == 0:
        core.pop()
    if not core or core[-1] != JR_RA or JR_RA in core[:-1]:
        return None
    body = core[:-1]
    if any(w & 0xFFE00000 in (0xAFA00000, 0xFFA00000, 0x8FA00000, 0xDFA00000) for w in body):
        return None  # a stack slot: not a leaf shape
    return body[:-1] + [JR_RA] + (body[-1:] or [0])


def analyze_function(addr, end_addr, code, game, addr_to_sym, vtable_addrs):
    """Analyze one function in [addr, end_addr), returning metadata and maybe a C++ line."""
    words = code.words(addr, end_addr)
    while len(words) > 2 and words[-1] == 0 and words[-3] == JR_RA:  # padding after jr $ra + delay slot
        words.pop()

    callees, strings, floats, vtable_refs = [], [], [], []
    this_reads, this_writes = {}, {}  # offset -> set of access kinds
    lui_state = {}  # reg -> upper half
    addresses = {}
    annotated_lines = []
    end = addr + 4 * len(words)

    for idx, w in enumerate(words):
        pc = addr + idx * 4
        ins = rabbitizer.Instruction(w, vram=pc, category=rabbitizer.InstrCategory.R5900)
        note = []
        op, rs, rt = w >> 26, (w >> 21) & 0x1F, (w >> 16) & 0x1F
        imm = w & 0xFFFF
        simm = sext16(imm)

        if op in (2, 3):  # j, jal
            target = (pc & 0xF0000000) | ((w & 0x03FFFFFF) << 2)
            if op == 3 or not addr <= target < end:
                sym = addr_to_sym.get(target, 'func_%08X' % target)
                callees.append((target, sym))
                note.append('-> %s%s' % (sym, '' if op == 3 else ' (tail call)'))
        elif op == 0x0F:  # lui
            lui_state[rt] = imm
            addresses.pop(rt, None)
            if idx + 1 < len(words):
                w2 = words[idx + 1]
                bits = None
                if (w2 >> 26) == 0x0D and ((w2 >> 21) & 0x1F) == rt and ((w2 >> 16) & 0x1F) == rt:  # ori
                    bits = (imm << 16) | (w2 & 0xFFFF)
                elif (w2 >> 21) == (0x11 << 5 | 4) and ((w2 >> 16) & 0x1F) == rt:  # mtc1 rt, $fN
                    bits = imm << 16
                if bits is not None:
                    fval, = struct.unpack('<f', struct.pack('<I', bits))
                    floats.append(fval)
                    note.append('float %.6gf (0x%08X)' % (fval, bits))
        elif op == 0x09 and rs in lui_state:  # addiu rt, rs, %lo
            full = ((lui_state[rs] << 16) + simm) & 0xFFFFFFFF
            if full in vtable_addrs or full - 8 in vtable_addrs:
                base = full if full in vtable_addrs else full - 8
                vtable_refs.append((base, vtable_addrs[base]))
                note.append('vtable %s%s (0x%08X)' % (vtable_addrs[base], '' if base == full else ' + 8', full))
            else:
                s = data_string(game, full)
                if s is not None and not code.piece(full):
                    strings.append((full, s))
                    note.append('"%s" (0x%08X)' % (s, full))
                elif full in addr_to_sym:
                    note.append('%s (0x%08X)' % (addr_to_sym[full], full))
            lui_state.pop(rt, None)
            addresses[rt] = full  # the register now holds the whole address, no longer its upper half
        elif op == 0x31 and (rs in lui_state or rs in addresses):  # lwc1 ft, %lo(rs)
            full = ((lui_state[rs] << 16 if rs in lui_state else addresses[rs]) + simm) & 0xFFFFFFFF
            fval = data_float(game, full)
            if fval is not None:
                floats.append(fval)
                note.append('data float %.6gf (0x%08X)' % (fval, full))

        if rs == 4:  # $a0: `this` in methods
            if op in (0x23, 0x20, 0x24, 0x21, 0x25, 0x31, 0x37):  # lw, lb, lbu, lh, lhu, lwc1, ld
                kind = {0x23: 'int', 0x20: 's8', 0x24: 'u8', 0x21: 's16', 0x25: 'u16', 0x31: 'f32', 0x37: 'u64'}[op]
                this_reads.setdefault(simm, set()).add(kind)
            elif op in (0x2B, 0x28, 0x29, 0x39, 0x3F):  # sw, sb, sh, swc1, sd
                kind = {0x2B: 'int', 0x28: 'u8', 0x29: 'u16', 0x39: 'f32', 0x3F: 'u64'}[op]
                this_writes.setdefault(simm, set()).add(kind)
            elif op == 0x09 and rt == 2:  # addiu $v0, $a0, simm
                this_reads.setdefault(simm, set()).add('&ptr')

        comment = ('  # ' + ', '.join(note)) if note else ''
        annotated_lines.append('  %08x: %08x  %-36s%s' % (pc, w, ins.disassemble(), comment))

    framed = without_frame(words)
    suggestion = suggest_c(framed if framed is not None else words, callees)
    return {
        'addr': addr, 'size': len(words) * 4, 'insns': len(words), 'sym': addr_to_sym.get(addr),
        'callees': callees, 'strings': strings, 'floats': floats, 'vtables': vtable_refs,
        'this_reads': this_reads, 'this_writes': this_writes, 'suggestion': suggestion,
        'fp': 0x03A0F02D in words,  # daddu $fp, $sp, $zero
        'dis': annotated_lines, 'words': words,
    }


def suggest_c(words, callees):
    """Pattern-match common short functions (2..4 instructions, laid out as without a frame pointer) into C: the
    object in $a0 is the first parameter, `UnkObj *p` until its type is known."""
    n = len(words)
    if n == 2 and words[0] == JR_RA and words[1] == 0:
        return 'void f(void) {}'
    if n == 2 and words[0] == JR_RA:
        w1 = words[1]
        op, rs, rt, simm = w1 >> 26, (w1 >> 21) & 0x1F, (w1 >> 16) & 0x1F, sext16(w1 & 0xFFFF)
        if op == 0x23 and rs == 4 and rt == 2:  # lw $v0, off($a0)
            return 's32 f(UnkObj *p) { return p->mField%X; }' % simm
        if op == 0x31 and rs == 4 and rt == 0:  # lwc1 $f0, off($a0)
            return 'f32 f(UnkObj *p) { return p->mField%X; }' % simm
        if op == 0x09 and rs == 4 and rt == 2:  # addiu $v0, $a0, off
            return 'void *f(UnkObj *p) { return &p->mField%X; }' % simm
        if op == 0x2B and rs == 4 and rt == 5:  # sw $a1, off($a0)
            return 'void f(UnkObj *p, s32 v) { p->mField%X = v; }' % simm
        if op == 0x2B and rs == 4 and rt == 0:  # sw $zero, off($a0)
            return 'void f(UnkObj *p) { p->mField%X = 0; }' % simm
        if op == 0x39 and rs == 4 and rt == 12:  # swc1 $f12, off($a0)
            return 'void f(UnkObj *p, f32 v) { p->mField%X = v; }' % simm
        if op == 0x09 and rs == 0 and rt == 2:  # addiu $v0, $zero, imm
            return 's32 f(void) { return %d; }' % simm
        if w1 == 0x0000102D:  # daddu $v0, $zero, $zero
            return 's32 f(void) { return 0; }'
    if n == 3 and words[1] == JR_RA:
        w0, w2 = words[0], words[2]
        if (w0 >> 26) == 0x09 and ((w0 >> 21) & 0x1F) == 0 and (w2 >> 26) == 0x2B and ((w2 >> 21) & 0x1F) == 4:
            val, off = sext16(w0 & 0xFFFF), sext16(w2 & 0xFFFF)
            return 'void f(UnkObj *p) { p->mField%X = %d; }' % (off, val)
        if (w0 >> 26) == 0x2B and (w2 >> 26) == 0x2B and ((w0 >> 21) & 0x1F) == 4 and ((w2 >> 21) & 0x1F) == 4:
            off1, off2 = sext16(w0 & 0xFFFF), sext16(w2 & 0xFFFF)
            return 'void f(UnkObj *p, s32 a, s32 b) { p->mField%X = a; p->mField%X = b; }' % (off1, off2)
    if n == 4 and words[2] == JR_RA:
        w0, w1, w3 = words[0], words[1], words[3]
        if (w0 >> 26) == 0x23 and ((w0 >> 21) & 0x1F) == 4:  # lw $v0, off($a0)
            off = sext16(w0 & 0xFFFF)
            if (w1 >> 26) == 0x0E and w3 == 0x2C420001:  # xori $v0, $v0, K; sltiu $v0, $v0, 1
                return 's32 f(UnkObj *p) { return p->mField%X == %d; }' % (off, w1 & 0xFFFF)
            if w1 == 0 and w3 == 0x2C420001:
                return 's32 f(UnkObj *p) { return p->mField%X == 0; }' % off
    if n <= 10 and len(callees) == 1:
        return 'wrapper -> %s (%d insns)' % (callees[0][1], n)
    return None


_LOADED = None
_IMAGE = None


def loaded_ranges():
    """[(start, end, file offset, file size)] of the game's PT_LOAD segments (end includes .bss)."""
    global _LOADED
    if _LOADED is None:
        with open(SLUS, 'rb') as f:
            head = f.read(0x1000)
        phoff, = struct.unpack_from('<I', head, 0x1C)
        phentsize, phnum = struct.unpack_from('<HH', head, 0x2A)
        _LOADED = []
        for i in range(phnum):
            p_type, p_offset, p_vaddr, _, p_filesz, p_memsz = struct.unpack_from('<6I', head, phoff + i * phentsize)
            if p_type == 1:
                _LOADED.append((p_vaddr, p_vaddr + p_memsz, p_offset, p_filesz))
    return _LOADED


def read_word(addr):
    """The word the game's file holds at a memory address, or None (outside the file, or .bss)."""
    global _IMAGE
    if _IMAGE is None:
        _IMAGE = SLUS.read_bytes()
    for start, _, off, size in loaded_ranges():
        if start <= addr and addr + 4 <= start + size:
            return struct.unpack_from('<I', _IMAGE, off + addr - start)[0]
    return None


def jump_tables(addr, insns, symbols):
    """{table address: [targets]} for the switches of a function, renaming their symbols to jtbl_<addr> in
    `symbols` (m2c finds a jump table by that prefix and reads its entries from the input file). The table is the
    load that feeds a `jr` other than `jr $ra`; it runs while its entries point into the function."""
    end = addr + len(insns) * 4
    tables = {}
    for k, (_, _, ins) in enumerate(insns):
        if not ins.isJrNotRa():
            continue
        reg = ins.rs.value
        for j in range(k - 1, -1, -1):
            dst = insns[j][2].getDestinationGpr()
            if dst is not None and dst.value == reg:
                break
        else:
            continue
        if insns[j][2].getOpcodeName() != 'lw':
            continue
        # the table's symbol is on the lw itself, or on the addiu that formed its base a few instructions before
        lo_at = next((i for i in range(j, max(j - 8, -1), -1) if re.match(r'%lo\(\w+\)$', symbols.get(i, ''))), None)
        if lo_at is None or (lo_at != j and insns[lo_at][2].getOpcodeName() != 'addiu'):
            continue
        old = symbols[lo_at][4:-1]
        hi_at = next((i for i, text in symbols.items() if text == '%%hi(%s)' % old), None)
        if hi_at is None:
            continue
        base = ((insns[hi_at][2].getProcessedImmediate() & 0xFFFF) << 16) + insns[lo_at][2].getProcessedImmediate()
        if lo_at != j:
            base += insns[j][2].getProcessedImmediate()
        base &= 0xFFFFFFFF
        entries = []
        while True:
            w = read_word(base + 4 * len(entries))
            if w is None or not (addr <= w < end) or w & 3:
                break
            entries.append(w)
        if not entries:
            continue
        tables[base] = entries
        new = 'jtbl_%08X' % base
        for i, text in list(symbols.items()):
            if text in ('%%hi(%s)' % old, '%%lo(%s)' % old):
                symbols[i] = text.replace(old, new)
    return tables


def symbolize(insns, addr_to_sym):
    """{instruction index: immediate text} naming the addresses that lui + %lo pairs build.

    For each lui, the loads, stores and addiu that use its register as base (directly or after an addu of an index
    into it) until the register is overwritten; when they all point into the game's memory, the lowest address gets
    a symbol (its name in config/symbols.txt or D_<addr>): the lui becomes %hi(sym), the use of that address
    %lo(sym) and the other uses offsets from it. That is the form m2c reads (m2c_ee.py)."""
    ranges = loaded_ranges()
    out = {}
    for i, (_, _, ins) in enumerate(insns):
        if ins.getOpcodeName() != 'lui':
            continue
        hi = (ins.getProcessedImmediate() & 0xFFFF) << 16
        live = {ins.rt.value}
        uses = []
        call_at = None
        unclear = False
        for j in range(i + 1, len(insns)):
            u = insns[j][2]
            op = u.getOpcodeName()
            dst = u.getDestinationGpr()
            dst = dst.value if dst is not None else None
            reads = ({u.rs.value} if u.readsRs() else set()) | ({u.rt.value} if u.readsRt() else set())
            if u.canBeLo() and op != 'ori' and u.rs.value in live:
                if u.doesStore() and u.readsRt() and u.rt.value in live:
                    unclear = True  # the upper half itself is stored
                    break
                uses.append((j, (hi + u.getProcessedImmediate()) & 0xFFFFFFFF))
                if dst in live:
                    live.discard(dst)
            elif op in ('addu', 'daddu') and reads & live:
                live.add(dst)  # a copy, or the upper half plus an index
            elif reads & live:
                unclear = True
                break
            elif dst in live:
                live.discard(dst)
            if call_at is not None and j == call_at + 1:
                live -= CALLER_SAVED  # after the delay slot, which runs before the call
            if u.isFunctionCall():
                call_at = j
            if not live:
                break
        if unclear or not uses or not all(any(lo <= a < hi_ for lo, hi_, _, _ in ranges) for _, a in uses):
            continue
        base = min(a for _, a in uses)
        name = addr_to_sym.get(base, '')
        if not re.fullmatch(r'[A-Za-z_]\w*', name):
            name = 'D_%08X' % base
        out[i] = '%%hi(%s)' % name
        for j, a in uses:
            out[j] = '%%lo(%s)' % name if a == base else '0x%X' % (a - base)
    return out


def m2c_asm(addr, words, addr_to_sym, code, fn_name=None):
    """The function's instructions as an m2c input file (glabel, local branch labels, callee names, symbols for the
    globals it addresses and the jump tables of its switches). Registers use N32 names: the EE ABI passes arguments
    5-8 in $8-$11, which m2c's mipsee target knows as $a4-$a7."""
    old_names = rabbitizer.config.regNames_gprAbiNames
    rabbitizer.config.regNames_gprAbiNames = rabbitizer.Abi.N32
    try:
        return _m2c_asm(addr, words, addr_to_sym, code, fn_name)
    finally:
        rabbitizer.config.regNames_gprAbiNames = old_names


def _m2c_asm(addr, words, addr_to_sym, code, fn_name):
    fn_name = fn_name or addr_to_sym.get(addr, 'func_%08X' % addr)
    insns = []
    targets = set()
    for i, w in enumerate(words):
        pc = addr + i * 4
        ins = rabbitizer.Instruction(w, vram=pc, category=rabbitizer.InstrCategory.R5900)
        if ins.disassemble().startswith('.word'):
            # rabbitizer rejects some FPU forms for the R5900 (cvt.w.s); the generic decoding is what m2c needs
            generic = rabbitizer.Instruction(w, vram=pc)
            if generic.isValid():
                ins = generic
        if ins.isBranch() or ins.isUnconditionalBranch():
            t = ins.getBranchVramGeneric()
            if addr <= t < addr + len(words) * 4:
                targets.add(t)
        insns.append((pc, w, ins))
    insns, rewritten = m2c_ee.idioms(
        insns, targets | {t for entries in jump_tables(addr, insns, {}).values() for t in entries},
        lambda w, pc: rabbitizer.Instruction(w, vram=pc, category=rabbitizer.InstrCategory.R5900))
    symbols = symbolize(insns, addr_to_sym)
    tables = jump_tables(addr, insns, symbols)
    for entries in tables.values():
        targets.update(entries)

    def operand(i):
        return insns[i][2].disassemble(immOverride=symbols.get(i)).split(', ', 1)[1]
    asm_lines = ['.section .text', 'glabel %s' % fn_name]
    for idx, (pc, w, ins) in enumerate(insns):
        if pc in targets:
            asm_lines.append('.L%08X:' % pc)
        if isinstance(rewritten.get(idx), tuple):
            name, size, dst, src = rewritten[idx]
            dis = '%s %s, %s, %d' % (name, operand(dst), operand(src), size) if size else \
                '%s %s' % (name, ins.disassemble(immOverride=symbols.get(idx)).split(None, 1)[1])
        elif idx in rewritten:
            if rewritten[idx] is None:
                continue
            dis = rewritten[idx]
        elif ins.isBranch() or ins.isUnconditionalBranch():
            dis = ins.disassemble(immOverride='.L%08X' % ins.getBranchVramGeneric())
        elif ins.isJumpWithAddress():
            t = ins.getInstrIndexAsVram()
            dis = ins.disassemble(immOverride=addr_to_sym.get(t, 'func_%08X' % t))
        elif idx in symbols:
            dis = ins.disassemble(immOverride=symbols[idx])
        else:
            dis = ins.disassemble()
        asm_lines.append('/* %06X %08X %08X */ %s' % (code.file_offset(pc), pc, w, dis))
    asm_lines.append('endlabel %s' % fn_name)
    for base, entries in sorted(tables.items()):
        asm_lines += ['', '.section .rodata', 'glabel jtbl_%08X' % base]
        asm_lines += ['.word .L%08X' % t for t in entries]
    return '\n'.join(asm_lines) + '\n'


def m2c_target(addr):
    return 'mipsee-gcc-c++' if verify.LINKONCE_START <= addr < 0x0060CCE0 else 'mipsee-gcc-c'


def decompile_m2c(addr, words, addr_to_sym, code):
    """Run m2c on the function's instructions and return its pseudo-C: mipsee-gcc-c, or mipsee-gcc-c++ for the
    linkonce functions (inline C++ members)."""
    try:
        import io
        import tempfile
        from contextlib import redirect_stdout
        from m2c.main import parse_flags, run
        m2c_ee.patch()
    except ImportError:
        return None
    with tempfile.NamedTemporaryFile('w', suffix='.s', delete=False) as tf:
        tf.write(m2c_asm(addr, words, addr_to_sym, code))
        tf_path = tf.name
    try:
        options = parse_flags(['-t', m2c_target(addr), '--allman', '--pointer-style', 'right',
                               '--comment-style', 'none', '--globals', 'none', tf_path])
        buf = io.StringIO()
        with redirect_stdout(buf):
            run(options)
        return buf.getvalue().strip()
    except Exception as exc:
        return '// m2c error: %s' % exc
    finally:
        Path(tf_path).unlink(missing_ok=True)


MATCHED = set()  # filled by main() from build/matched.txt


def print_func_summary(info, code, show_dis=False, show_m2c=False, addr_to_sym=None, demangled=None):
    sym = info['sym']
    label = (demangled or {}).get(sym, sym)
    if info['addr'] in MATCHED:
        status = 'MATCHED (%s)' % (label or 'inside a matched function')
    elif sym:
        status = 'UNMATCHED (named %s)' % label
    else:
        status = 'UNMATCHED'
    print('0x%08X [%3d insns, %4d B%s] %s' % (info['addr'], info['insns'], info['size'],
                                             ', fp frame' if info['fp'] else '', status))
    names = demangled or {}
    if info['vtables']:
        print('  vtables : ' + ', '.join('%s (0x%08X)' % (names.get(n, n), a) for a, n in sorted(set(info['vtables']))))
    if info['strings']:
        print('  strings : ' + ', '.join('"%s"' % s for _, s in info['strings']))
    if info['floats']:
        print('  floats  : ' + ', '.join('%.6gf' % f for f in info['floats']))
    if info['callees']:
        seen = []
        for t, s in info['callees']:
            item = '%s (0x%08X)' % (names.get(s, s), t) if not s.startswith('func_') else s
            if item not in seen:
                seen.append(item)
        print('  calls   : ' + ', '.join(seen))
    if info['this_reads'] or info['this_writes']:
        fields = []
        for off in sorted(set(info['this_reads']) | set(info['this_writes'])):
            r = '/'.join(sorted(info['this_reads'].get(off, ())))
            w = '/'.join(sorted(info['this_writes'].get(off, ())))
            rw = ('R:' + r if r else '') + (' W:' + w if w else '')
            fields.append('+0x%02X(%s)' % (off, rw.strip()))
        print('  $a0     : ' + ', '.join(fields))
    if info['suggestion']:
        print('  C       : ' + info['suggestion'])
    if show_m2c:
        m2c_out = decompile_m2c(info['addr'], info['words'], addr_to_sym or {}, code)
        if m2c_out:
            print('  --- m2c (%s) ---' % m2c_target(info['addr']))
            for line in m2c_out.splitlines():
                print('  ' + line)
    if show_dis:
        for line in info['dis']:
            print(line)


def demangle_all(names):
    names = [n for n in names if n and n.startswith('_Z')]
    if not names:
        return {}
    import linkonce
    return linkonce.demangle(names)


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('--func', help='one function, by address or symbol')
    ap.add_argument('--range', nargs=2, metavar=('START', 'END'), help='every function in [START, END)')
    ap.add_argument('--vtable', help='the functions of a vtable: a linkonce name (substring) or an address')
    ap.add_argument('--trivial', nargs='*', metavar='ADDR', help='unmatched functions with a ready C line')
    ap.add_argument('--dis', action='store_true', help='include the annotated disassembly')
    ap.add_argument('--m2c', action='store_true', help='decompile with m2c (mipsee-gcc-c; C++ for linkonce functions)')
    args = ap.parse_args()

    try:
        game = verify.GameImage(SLUS)
        code = Code(game.elf.data)
    except verify.VerifyError as e:
        print('inspect_tu: ' + str(e), file=sys.stderr)
        return 2
    sym_to_addr = verify.addresses_for(game)
    addr_to_sym = {a: s for s, a in sym_to_addr.items()}
    vtable_addrs = {a: n for n, (a, _) in game.linkonce('d').items() if n.startswith('_ZTV')}
    MATCHED.update(tsfp_paths.matched_addresses(addr_to_sym))
    if split_starts() is None:
        print('note: no split in %s; function starts come from the code alone' % SPLIT, file=sys.stderr)
    starts = parse_func_boundaries(code, sym_to_addr.values())

    def end_of(addr):
        i = bisect.bisect_right(starts, addr)
        piece_end = code.piece(addr)[1]
        return min(starts[i] if i < len(starts) else piece_end, piece_end, addr + 0x8000)

    def note_inside(addr):
        if not code.piece(addr):
            raise SystemExit('inspect_tu: 0x%08X is not in the code the split holds as assembly' % addr)
        i = bisect.bisect_right(starts, addr)
        start = starts[i - 1] if i else addr
        if start != addr:
            print('note: 0x%08X is not a function start; it is inside 0x%08X (%s)'
                  % (addr, start, addr_to_sym.get(start, 'func_%08X' % start)))
        return start

    def show(addrs, hi=None):
        infos = [analyze_function(a, min(hi, end_of(a)) if hi else end_of(a), code, game, addr_to_sym, vtable_addrs)
                 for a in addrs]
        names = demangle_all({i['sym'] for i in infos} | {n for i in infos for _, n in i['callees'] + i['vtables']})
        for info in infos:
            print_func_summary(info, code, args.dis, args.m2c, addr_to_sym, names)
        return infos

    if args.func:
        addr = sym_to_addr.get(args.func)
        if addr is None:
            try:
                addr = int(args.func, 16)
            except ValueError:
                print('inspect_tu: %s is neither an address nor a known symbol' % args.func, file=sys.stderr)
                return 2
        show([note_inside(addr)])
        return 0

    if args.vtable:
        try:
            tables = [(int(args.vtable, 16), None, None)]
        except ValueError:
            names = demangle_all(vtable_addrs.values())
            tables = [(a, n, game.linkonce('d')[n][1]) for a, n in sorted(vtable_addrs.items())
                      if args.vtable in n or args.vtable in names.get(n, '')]
            if not tables:
                print('No vtable name contains %s' % args.vtable)
                return 1
        for base, name, size in tables:
            slots = []
            for k in range(2, (size // 4) if size else 512):
                w = game.word(base + 4 * k)
                if w is None or not code.piece(w):
                    break
                slots.append(w)
            print('=== vtable %s0x%08X: %d slots ===' % ('%s ' % name if name else '', base, len(slots)))
            for k, faddr in enumerate(slots):
                print('  [slot %2d +0x%02X]' % (k, 8 + 4 * k), end=' ')
                show([faddr])
        return 0

    if args.range:
        lo, hi = int(args.range[0], 16), int(args.range[1], 16)
        in_range = [s for s in starts if lo <= s < hi]
        if not in_range or in_range[0] > lo:
            start = note_inside(lo)
            if not in_range:
                in_range = [start]  # the range lies inside one function: show that function
        print('=== Range 0x%08X..0x%08X (%d functions) ===' % (lo, hi, len(in_range)))
        show(in_range, hi)
        return 0

    if args.trivial is not None:
        lo = int(args.trivial[0], 16) if len(args.trivial) >= 1 else GAME_CODE[0]
        hi = int(args.trivial[1], 16) if len(args.trivial) >= 2 else GAME_CODE[1]
        found = []
        for addr in (s for s in starts if lo <= s < hi and s not in MATCHED):
            info = analyze_function(addr, end_of(addr), code, game, addr_to_sym, vtable_addrs)
            if info['suggestion'] and not info['suggestion'].startswith('wrapper'):
                found.append(info)
        names = demangle_all({i['sym'] for i in found})
        for info in found:
            print_func_summary(info, code, args.dis, False, addr_to_sym, names)
        print('Total trivial unmatched candidates in 0x%08X..0x%08X: %d' % (lo, hi, len(found)))
        return 0

    ap.print_help()
    return 0


if __name__ == '__main__':
    sys.exit(main())
