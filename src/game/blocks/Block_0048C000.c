#include "common/types.h"

// Functions of 0x0048C000..0x0048FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_002D2B98(f32, f32, f32, f32); // 0x002D2B98
void func_005D7F08();                   // 0x005D7F08
extern f32 data_006C44F0;
extern f32 data_006C44F4;
extern f32 data_006C4508;
extern f32 data_006C450C;
extern s32 data_006C42C0;
extern s32 data_006C42C4;
extern s32 data_006C42C8;
extern s32 data_006C42CC;
extern s32 data_006C42D0;
extern s32 data_006C42D8;
extern s32 data_006C438C;
extern s32 data_006C43A0;
extern s32 data_006C44E0;
extern s32 data_006C44E4;

void func_0048D218()
{
    data_006C42C8 = 0;
    data_006C42CC = 0;
    data_006C43A0 = 0;
    data_006C42C4 = 0;
    data_006C42C0 = 0;
}

s32 func_0048E9C8(f32 fparg0, f32 fparg1, f32 fparg2)
{
    s32 temp_f0;
    s32 temp_f0_2;
    s32 temp_t2;
    s32 var_v0;
    u32 temp_t2_2;

    temp_f0 = (s32) fparg0;
    temp_f0_2 = (s32) fparg1;
    temp_t2 = (s32) fparg2 + 2;
    if (((u32) temp_f0 < 0x28U) && (temp_f0_2 >= 0))
    {
        var_v0 = 0;
        if ((temp_f0_2 < 0x28) && (temp_t2 >= 0) && (temp_t2 < 6))
        {
            temp_t2_2 = (temp_t2 * 0x640) + (temp_f0_2 * 0x28) + temp_f0;
            if (temp_t2_2 < 0x2580U)
            {
                var_v0 = *(s32 *)((temp_t2_2 * 4) + data_006C42D0);
            }
        }
    }
    else
    {
        var_v0 = 0;
    }
    return var_v0;
}

void func_0048F6E8()
{
    func_005D7F08(&data_006C42D8, 0, 0xB4);
    data_006C438C = 0;
}

void func_0048FFD0(f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3)
{
    f32 temp_f14;
    f32 temp_f15;

    temp_f14 = (f32) data_006C44E0;
    temp_f15 = (f32) data_006C44E4;
    func_002D2B98(temp_f14 + ((fparg0 - data_006C44F0) * data_006C4508), temp_f15 + ((fparg1 - data_006C44F4) * data_006C450C), temp_f14 + ((fparg2 - data_006C44F0) * data_006C4508), temp_f15 + ((fparg3 - data_006C44F4) * data_006C450C));
}

/* Synthesized from m2c (0x0048E2F8) */
typedef struct UnkObj48E2F8_arg2
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
} UnkObj48E2F8_arg2;

void func_0048E2F8(f32 *arg0, f32 *arg1, UnkObj48E2F8_arg2 *arg2, s32 arg3, s32 arg4)
{
    f32 temp_f1;
    f32 temp_f2;

    temp_f2 = *arg0;
    temp_f1 = *arg1;
    if (arg3 != -1)
    {
        if (arg3 == 1)
        {
            *arg0 = (f32) (arg4 * (arg2->mField18 - 1)) - temp_f1;
            *arg1 = temp_f2;
        }
    }
    else
    {
        *arg0 = temp_f1;
        *arg1 = (f32) (arg4 * (arg2->mField14 - 1)) - temp_f2;
    }
}

extern void * data_006C3E60;
void func_0049EA88(s32);
s32 func_0014D3F8();

/* Synthesized from m2c (0x0048FEA0) */
typedef struct UnkObj48FEA0_data_006C3E60
{
    char pad00[0x11854];
    s8 mField11854; /* 0x11854 */
} UnkObj48FEA0_data_006C3E60;

void func_0048FEA0(s32 arg0, s32 arg1)
{
    if ((func_0014D3F8() != 0) && (((UnkObj48FEA0_data_006C3E60 *)data_006C3E60)->mField11854 == 1))
    {
        func_0049EA88(arg1);
    }
}

/* Synthesized from m2c (0x0048D528) */
typedef struct UnkObj48D528_data_006C3E60
{
    char pad00[0x2F34];
    s32 mField2F34; /* 0x2F34 */
    s32 mField2F38; /* 0x2F38 */
} UnkObj48D528_data_006C3E60;

void func_0048D528(void)
{
    ((UnkObj48D528_data_006C3E60 *)data_006C3E60)->mField2F34 = -1;
    ((UnkObj48D528_data_006C3E60 *)data_006C3E60)->mField2F38 = -1;
}

