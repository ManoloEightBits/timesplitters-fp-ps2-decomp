#include "common/types.h"

// Functions of 0x00350000..0x00353FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_002CFD50(s32);                      // 0x002CFD50
s32 func_002D0488(s32);                      // 0x002D0488
s32 func_002D0960(s32);                      // 0x002D0960
void func_002D19D0(s32, s32, s32, s32, s32); // 0x002D19D0
extern s32 data_00828700;

void func_00350248()
{
    s32 temp_s0;

    temp_s0 = func_002D0488(3);
    func_002D0960(1);
    func_002CFD50(0);
    func_002D19D0(0, 0, 0x80, 0x80, 0x7F);
    func_002D0488(temp_s0);
}

void func_00350498()
{
}

void func_003531F0()
{
    data_00828700 = -1;
}

void func_00352078();

/* Synthesized from m2c (0x00352548) */
typedef struct UnkObj352548
{
    char pad00[0x1A0];
    s32 mField1A0; /* 0x1A0 */
} UnkObj352548;

void func_00352548(UnkObj352548 *arg0)
{
    if (arg0->mField1A0 > 0)
    {
        func_00352078();
        arg0->mField1A0 = (s32) (arg0->mField1A0 - 1);
    }
}

void func_00516848(s32, s32);
void func_003504B8(s32 arg0)
{
    func_00516848(arg0, 0);
}

void func_00295AD8(s32, s32);
void func_00351D00(s32 arg0)
{
    func_00295AD8(arg0, 0);
}
