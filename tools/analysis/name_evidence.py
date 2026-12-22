#!/usr/bin/env python3
"""List the evidence the game holds for the names of functions that only have an address name.

Usage:
  name_evidence.py syscalls [--all]                     kernel call stubs of the runtime
  name_evidence.py strings [--range A B] [--matched]    address-named functions that load strings
  name_evidence.py callers [--range A B] [--min N] [--matched]   address-named functions by caller count
  name_evidence.py linkonce [--matched]                 address-named functions that have a .gnu.linkonce.t name

syscalls  A stub is `li $v1, N; syscall; jr $ra; nop`; N says which EE kernel function it is (the numbers
          are public PS2 EE kernel documentation). --all also prints stubs without a symbol in config/symbols.txt.
strings   A hint, not a name: an assertion text, module path, or format string says what the function does.
callers   The functions worth naming first. Calls are direct `jal`/`j` targets in all code pieces.
linkonce  Functions in src/ / config/symbols.txt whose address matches a .gnu.linkonce.t section in SLUS_211.48.

It only reads SLUS_211.48, build/matched.txt, and config/symbols.txt, and writes nothing.
"""
import argparse
from collections import Counter, defaultdict
import re
import struct
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
sys.path.insert(0, str(Path(__file__).resolve().parent.parent))

import inspect_tu as tu  # noqa: E402
import linkonce  # noqa: E402
import tsfp_paths  # noqa: E402
import verify  # noqa: E402

SYSCALLS = {
    1: 'ResetEE', 2: 'SetGsCrt', 4: 'Exit', 6: 'LoadExecPS2', 7: 'ExecPS2', 10: 'AddSbusIntcHandler',
    11: 'RemoveSbusIntcHandler', 12: 'Interrupt2Iop', 13: 'SetVTLBRefillHandler', 14: 'SetVCommonHandler',
    15: 'SetVInterruptHandler', 16: 'AddIntcHandler', 17: 'RemoveIntcHandler', 18: 'AddDmacHandler',
    19: 'RemoveDmacHandler', 20: '_EnableIntc', 21: '_DisableIntc', 22: '_EnableDmac', 23: '_DisableDmac',
    252: 'SetAlarm', 253: 'ReleaseAlarm', -26: '_iEnableIntc', -27: '_iDisableIntc', -28: '_iEnableDmac',
    -29: '_iDisableDmac', -254: 'iSetAlarm', -255: 'iReleaseAlarm', 32: 'CreateThread', 33: 'DeleteThread',
    34: 'StartThread', 35: 'ExitThread', 36: 'ExitDeleteThread', 37: 'TerminateThread', -38: 'iTerminateThread',
    41: 'ChangeThreadPriority', -42: 'iChangeThreadPriority', 43: 'RotateThreadReadyQueue',
    -44: 'iRotateThreadReadyQueue', 45: 'ReleaseWaitThread', -46: 'iReleaseWaitThread', 47: 'GetThreadId',
    48: 'ReferThreadStatus', -49: 'iReferThreadStatus', 50: 'SleepThread', 51: 'WakeupThread', -52: 'iWakeupThread',
    53: 'CancelWakeupThread', -54: 'iCancelWakeupThread', 55: 'SuspendThread', 57: 'ResumeThread',
    -58: 'iResumeThread', 64: 'CreateSema', 65: 'DeleteSema', 66: 'SignalSema', -67: 'iSignalSema', 68: 'WaitSema',
    69: 'PollSema', -70: 'iPollSema', 71: 'ReferSemaStatus', -72: 'iReferSemaStatus', 74: 'SetOsdConfigParam',
    75: 'GetOsdConfigParam', 100: 'FlushCache', -104: 'iFlushCache', 107: 'sceSifStopDma', 111: 'GetOsdConfigParam2',
    112: 'GsGetIMR', -112: 'iGsGetIMR', 113: 'GsPutIMR', -113: 'iGsPutIMR', 115: 'SetVSyncFlag', 116: 'SetSyscall',
    118: 'sceSifDmaStat', -118: 'isceSifDmaStat', 119: 'sceSifSetDma', -119: 'isceSifSetDma', 120: 'sceSifSetDChain',
    -120: 'isceSifSetDChain', 121: 'sceSifSetReg', 122: 'sceSifGetReg', 124: 'Deci2Call',
}
ADDRESS_NAME = re.compile(r'^(?:func_|Method|Func|data_)[0-9A-Fa-f]{6,8}$')


def names_by_addr():
    out = defaultdict(list)
    for name, addr in verify.load_symbols().items():
        out[addr].append(name)
    return out


def cmd_syscalls(code, names, show_all):
    seen = set()
    for lo, _, _, data in code.pieces:
        words = struct.unpack_from('<%dI' % (len(data) // 4), data)
        for i in range(len(words) - 1):
            if (words[i] >> 16) != 0x2403 or words[i + 1] != 0xC:
                continue
            number = tu.sext16(words[i] & 0xFFFF)
            addr = lo + i * 4
            known = sorted(set(names.get(addr, ())))
            new = SYSCALLS.get(number)
            if new in seen:
                new = new + '2' if new in ('AddIntcHandler', 'AddDmacHandler') else None
            seen.add(new)
            if not known and not show_all:
                continue
            if known and not ADDRESS_NAME.match(known[0]):
                print('# 0x%08X %4d already %s' % (addr, number, known[0]))
            elif new is None:
                print('# 0x%08X %4d no certain name (%s)' % (addr, number, ' '.join(known) or '-'))
            else:
                print('%s %s' % (known[0] if known else '# 0x%08X' % addr, new))


def cmd_linkonce(game, names, matched, only_matched):
    by_addr = {a: n for n, (a, _) in game.linkonce('t').items()}
    addrs = sorted(matched if only_matched else names)
    hits = [(a, by_addr[a]) for a in addrs if a in by_addr]
    demangled = linkonce.demangle([n for _, n in hits]) if hits else {}
    for a, mangled in hits:
        cur = ', '.join(names.get(a, ('(none)',)))
        print('0x%08X  %-15s  %s' % (a, cur, demangled.get(mangled, mangled)))


def main():
    parser = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    sub = parser.add_subparsers(dest='mode', required=True)
    p = sub.add_parser('syscalls')
    p.add_argument('--all', action='store_true')
    p = sub.add_parser('linkonce')
    p.add_argument('--matched', action='store_true')
    for mode in ('strings', 'callers'):
        p = sub.add_parser(mode)
        p.add_argument('--range', nargs=2, type=lambda s: int(s, 16), default=tu.GAME_CODE)
        p.add_argument('--min', type=int, default=10)
        p.add_argument('--matched', action='store_true')
    args = parser.parse_args()

    game = verify.GameImage(tsfp_paths.SLUS)
    code = tu.Code(game.elf.data)
    names = names_by_addr()
    addr_to_sym = {a: ns[0] for a, ns in names.items()}
    matched = tsfp_paths.matched_addresses(addr_to_sym)

    if args.mode == 'syscalls':
        cmd_syscalls(code, names, args.all)
        return 0
    if args.mode == 'linkonce':
        cmd_linkonce(game, names, matched, args.matched)
        return 0

    starts = tu.parse_func_boundaries(code, names.keys())
    low, high = args.range
    calls, callers = defaultdict(list), Counter()
    bounds = []
    for i, a in enumerate(starts):
        piece = code.piece(a)
        if piece is None:
            continue
        end = min(starts[i + 1] if i + 1 < len(starts) else piece[1], piece[1])
        bounds.append((a, end))
        words = code.words(a, end)
        for idx, w in enumerate(words):
            pc = a + idx * 4
            if (w >> 26) in (2, 3):
                target = (pc & 0xF0000000) | ((w & 0x03FFFFFF) << 2)
                if target != a and not a <= target < end:
                    calls[a].append(target)
                    callers[target] += 1

    def label(addr):
        return names[addr][0] if addr in names else '%08X' % addr

    def wanted(addr):
        if not (low <= addr < high):
            return False
        if args.matched and addr not in matched:
            return False
        return addr in names and all(ADDRESS_NAME.match(n) for n in names[addr])

    if args.mode == 'callers':
        for a, n in callers.most_common():
            if n >= args.min and wanted(a):
                print('%4d %-20s -> %s' % (n, label(a), ', '.join(dict.fromkeys(label(t) for t in calls[a]))[:100]))
        return 0

    vtable_addrs = {a: n for n, (a, _) in game.linkonce('d').items() if n.startswith('_ZTV')}
    for a, e in bounds:
        if not wanted(a):
            continue
        info = tu.analyze_function(a, e, code, game, addr_to_sym, vtable_addrs)
        strs = [s for _, s in info['strings'] if len(s) > 2]
        if strs:
            print('%-20s %s' % (label(a), ' | '.join(repr(s)[1:44].rstrip("'") for s in strs[:6])))
    return 0


if __name__ == '__main__':
    sys.exit(main())
