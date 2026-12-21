#include "common/types.h"

// Functions of 0x001FC000..0x001FFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_002D0960(s32);                                               // 0x002D0960
void func_002D8A60(s32, s32, s32, s32, s32, s32);                     // 0x002D8A60
void func_002D8AE8(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); // 0x002D8AE8
void func_002D8FB8(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); // 0x002D8FB8

void func_001FDF68(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    s32 sp10;
    s32 temp_s0;
    s32 temp_s1;

    temp_s0 = arg0 + ((s32) (arg2 - arg0) >> 1);
    sp10 = arg4;
    temp_s1 = arg1 + ((s32) (arg3 - arg1) >> 1);
    func_002D0960(0xE);
    func_002D8AE8(-6, -2, arg0, arg1, arg2, arg3, 1, 1, 1, 0x8080807F);
    func_002D8AE8(-2, -6, arg0, arg1, temp_s0, temp_s1, 1, 1, 1, 0x8080807F);
    func_002D8A60(-6, -2, arg0, arg1, temp_s0, temp_s1);
    func_002D0960(sp10);
    func_002D8FB8(-2, -6, arg0, arg1, arg2, arg3, 2, 2, 1, 0x8080807F);
}
