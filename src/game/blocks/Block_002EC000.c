#include "common/types.h"

// Functions of 0x002EC000..0x002EFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_002EF018()
{
}

void func_002EFFF8()
{
}

void func_002ADEF8(s32);
void func_0018F328(s32);
void func_002E5160(s32, s32, void *, void *, s32);

/* Synthesized from m2c (0x002ED010) */
typedef struct UnkObj2ED010
{
    char pad00[0xC8];
    s32 mFieldC8; /* 0xC8 */
} UnkObj2ED010;

void func_002ED010(UnkObj2ED010 *arg0)
{
    s32 temp_t3;

    temp_t3 = arg0->mFieldC8;
    if (temp_t3 != -1)
    {
        func_002ADEF8(temp_t3);
        arg0->mFieldC8 = -1;
    }
}

/* Synthesized from m2c (0x002EEF20) */
typedef struct UnkObj2EEF20
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
    char pad34[0x20];
    s32 mField54; /* 0x54 */
    s32 mField58; /* 0x58 */
} UnkObj2EEF20;
typedef struct UnkObj2EEF20_arg1
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
} UnkObj2EEF20_arg1;

void func_002EEF20(UnkObj2EEF20 *arg0, UnkObj2EEF20_arg1 *arg1)
{
    s32 temp_t3;
    s32 temp_t3_2;
    s32 var_a1;

    if (arg0 != ((void *)0))
    {
        var_a1 = arg0->mField30;
    }
    else
    {
        var_a1 = arg1->mField30;
    }
    func_002E5160(6, var_a1, arg0, arg1, 0);
    temp_t3 = arg0->mField54;
    if (temp_t3 != 0)
    {
        func_0018F328(temp_t3);
        arg0->mField54 = 0;
    }
    temp_t3_2 = arg0->mField58;
    if (temp_t3_2 != 0)
    {
        func_0018F328(temp_t3_2);
        arg0->mField58 = 0;
    }
}

extern s32 data_00682F2C;

/* Synthesized from m2c (0x002EF390) */
typedef struct UnkObj2EF390
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
} UnkObj2EF390;
typedef struct UnkObj2EF390_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj2EF390_elem;

s32 func_002EF390(UnkObj2EF390 *arg0)
{
    s32 temp_t2;
    s32 var_v0;

    temp_t2 = arg0->mField30;
    if ((temp_t2 == -1) || (var_v0 = 1, ((((UnkObj2EF390_elem *)(u8 *)((temp_t2 * 0x29C) + data_00682F2C))->mField0C & 0x100000) == 0)))
    {
        var_v0 = 0;
    }
    return var_v0;
}

