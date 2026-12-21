#include "common/types.h"

// Functions of 0x00528000..0x0052BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_001644B0(s32);      // 0x001644B0
void func_002C91C0(s32);      // 0x002C91C0
void func_002C9518(s32);      // 0x002C9518
s32 func_002C9588(s32);       // 0x002C9588
void func_00527A78(s32, s32); // 0x00527A78
extern s32 data_00643670;
extern s32 data_00839264;
extern s32 data_0083926C;
extern s8 data_00839260;
extern s8 data_00839261;

void func_00528470()
{
    data_00839260 = 0;
}

void func_00528498()
{
    func_002C91C0(2);
    data_00839260 = 1;
}

void func_00528568()
{
    func_002C9588(2);
    data_00839260 = 6;
}

void func_005285A0()
{
    data_00839260 = 0xD;
}

void func_00529378()
{
    data_00839261 = 0;
}

void func_005293A0()
{
    data_00839261 = 4;
}

void func_00529BD8(s32 arg0, s32 arg1, s32 arg2)
{
    func_001644B0(arg2);
    func_002C9518(1);
    data_00839264 = 0;
}

void func_0052A988()
{
    func_00527A78(data_00643670, 0);
    data_0083926C = -1;
}
