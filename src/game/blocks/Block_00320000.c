#include "common/types.h"

// Functions of 0x00320000..0x00323FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00290408(s32, s32, s32); // 0x00290408
void func_00295648(s32, s32);      // 0x00295648
void func_0029A8E0(s32);           // 0x0029A8E0

void func_00322308(s32 arg0, s32 arg1)
{
    func_00295648(arg1, 0x800100);
    func_0029A8E0(arg0);
    func_00290408(arg1, 0, 0);
}

void func_003E11A0(s32, s32);
void func_003237F8(s32 arg0)
{
    func_003E11A0(arg0, 0x504C4E45);
}

void func_003E1178(s32, s32);
void func_00323828(s32 arg0)
{
    func_003E1178(arg0, 0x504C4E53);
}
