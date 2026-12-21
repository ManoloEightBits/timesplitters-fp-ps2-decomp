#include "common/types.h"

// Functions of 0x00514000..0x00517FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_001C5C78();                         // 0x001C5C78
void func_001C5CA0(s32);                     // 0x001C5CA0
s32 func_002CFD50(s32);                      // 0x002CFD50
s32 func_002D0488(s32);                      // 0x002D0488
s32 func_002D0960(s32);                      // 0x002D0960
void func_002D19D0(s32, s32, s32, s32, s32); // 0x002D19D0
void func_002D29A0(s32, s32, s32, s32, s32); // 0x002D29A0
extern s32 data_00687670;
extern s32 data_006EC7D0;

void func_00515BB8(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    s32 temp_s4;
    s32 temp_s5;

    temp_s4 = arg1 + 1;
    temp_s5 = arg0 + 1;
    func_002D19D0(temp_s5, temp_s4, arg2 - 1, arg3 - 1, 0x14);
    func_002D29A0(arg0, arg1, arg2, arg1, 0x50);
    func_002D29A0(temp_s5, arg3, arg2 + 1, arg3, -0xC4);
    func_002D29A0(arg0, temp_s4, arg0, arg3, 0x50);
    func_002D29A0(arg2, temp_s4, arg2, arg3, -0xC4);
}

void func_005167C8()
{
    data_006EC7D0 = 0;
}

void func_00517190(s32 arg0, s32 *arg1)
{
    func_002D19D0(0, 0, 0x100, 0x100, 0xFF);
    *arg1 = -1;
}

void func_00517BB0()
{
}

void func_00517E50()
{
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;

    temp_s2 = func_002CFD50(0);
    temp_s1 = func_002D0960(0xE);
    temp_s0 = func_002D0488(3);
    func_002D19D0(0, 0, 0x100, 0x100, 0x7F);
    func_002CFD50(temp_s2);
    func_002D0960(temp_s1);
    func_002D0488(temp_s0);
    if (data_00687670 == 6)
    {
        func_001C5CA0(func_001C5C78());
    }
}

void func_00517F50()
{
}

/* Synthesized from m2c (0x00517840) */
typedef struct UnkObj517840
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj517840;

void func_00517840(UnkObj517840 *arg0, s32 arg1)
{
    arg0->mField2C = arg1;
}

void func_00111CB0(s32);
s32 func_00111EE8(s32);

/* Synthesized from m2c (0x00517F70) */
typedef struct UnkObj517F70
{
    char pad00[0xB0];
    s32 mFieldB0; /* 0xB0 */
} UnkObj517F70;

void func_00517F70(UnkObj517F70 *arg0)
{
    s32 temp_t3;

    temp_t3 = arg0->mFieldB0;
    if ((temp_t3 >= 0) && (func_00111EE8(temp_t3) != 0))
    {
        func_00111CB0(arg0->mFieldB0);
    }
}

