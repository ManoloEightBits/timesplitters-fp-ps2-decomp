#include "common/types.h"

// Functions of 0x0024C000..0x0024FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_00104B28(s32);                               // 0x00104B28
s32 func_0024CBE0(s32, s32, s32, s32, f32, f32, f32); // 0x0024CBE0
s32 func_00274D68(const char *, s32);                 // 0x00274D68
s32 func_0037F1E8();                                  // 0x0037F1E8
extern s32 * data_0061ED4C;
extern s32 data_00668718;

void func_0024DBB0(s32 *arg0, f32 fparg0)
{
    s32 temp_s1;

    temp_s1 = func_00104B28(0x663);
    *arg0 += func_0024CBE0(temp_s1, func_00274D68("%d", func_0037F1E8()), 0, 0x7F7F7F60, (f32) (data_00668718 + *data_0061ED4C), (f32) *arg0, fparg0);
}
