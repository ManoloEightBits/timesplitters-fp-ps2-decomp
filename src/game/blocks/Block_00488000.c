#include "common/types.h"

// Functions of 0x00488000..0x0048BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_004898A8();      // 0x004898A8
s32 func_00489D70(s32);   // 0x00489D70
s32 func_00489DF8(s32);   // 0x00489DF8
extern s32 data_006C3EAC;

s32 func_004899C8()
{
    s32 temp_s0;

    temp_s0 = func_00489D70(data_006C3EAC);
    return temp_s0 < func_004898A8();
}

s32 func_00489A10(s32 arg0)
{
    return (func_00489DF8(data_006C3EAC) + arg0) < 0x7FFC;
}

s32 func_00489A58()
{
    return 0x514;
}

extern void * data_006C42C4;
s32 func_00489B20(s32);
s32 func_004C7EB0(s32);
extern s32 data_00628EB8;
void *func_00142078(s32, s32);

/* Synthesized from m2c (0x004896F8) */
typedef struct UnkObj4896F8_var_s0
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    char pad14[0x2C];
    void *mField40; /* 0x40 */
} UnkObj4896F8_var_s0;

s32 func_004896F8(void)
{
    s32 temp_v0;
    s32 var_s1;
    void *var_s0;

    var_s0 = data_006C42C4;
    var_s1 = 0;
    if (var_s0 != ((void *)0))
    {
        do
        {
            temp_v0 = func_00489B20(((UnkObj4896F8_var_s0 *)var_s0)->mField10);
            var_s0 = ((UnkObj4896F8_var_s0 *)var_s0)->mField40;
            var_s1 += temp_v0;
        } while (var_s0 != ((void *)0));
    }
    return var_s1;
}

/* Synthesized from m2c (0x00489758) */
typedef struct UnkObj489758_var_s0
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    char pad14[0x2C];
    void *mField40; /* 0x40 */
} UnkObj489758_var_s0;

s32 func_00489758(void)
{
    s32 temp_v0;
    s32 var_s1;
    void *var_s0;

    var_s0 = data_006C42C4;
    var_s1 = 0;
    if (var_s0 != ((void *)0))
    {
        do
        {
            temp_v0 = func_004C7EB0(((UnkObj489758_var_s0 *)var_s0)->mField10);
            var_s0 = ((UnkObj489758_var_s0 *)var_s0)->mField40;
            var_s1 += temp_v0;
        } while (var_s0 != ((void *)0));
    }
    return var_s1;
}

/* Synthesized from m2c (0x0048B328) */
typedef struct UnkObj48B328
{
    u8 mField00; /* 0x00 */
    char pad01[0x3];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    u8 mField0C; /* 0x0C */
    u8 mField0D; /* 0x0D */
} UnkObj48B328;
typedef struct UnkObj48B328_arg1
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
} UnkObj48B328_arg1;
typedef struct UnkObj48B328_temp_v0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
} UnkObj48B328_temp_v0;

void func_0048B328(UnkObj48B328 *arg0, UnkObj48B328_arg1 *arg1, s32 arg2)
{
    void *temp_v0;

    if (arg2 != 0)
    {
        temp_v0 = func_00142078(0, data_00628EB8);
        arg1->mField00 = (s32) ((UnkObj48B328_temp_v0 *)temp_v0)->mField00;
        arg1->mField04 = (s32) ((UnkObj48B328_temp_v0 *)temp_v0)->mField04;
        arg1->mField08 = (s32) ((UnkObj48B328_temp_v0 *)temp_v0)->mField08;
        arg1->mField0C = (s32) ((UnkObj48B328_temp_v0 *)temp_v0)->mField0C;
        arg1->mField10 = (s32) ((UnkObj48B328_temp_v0 *)temp_v0)->mField10;
        arg1->mField14 = (s32) ((UnkObj48B328_temp_v0 *)temp_v0)->mField14;
    }
    else
    {
        arg1->mField00 = (s32) arg0->mField00;
        arg1->mField04 = (s32) arg0->mField04;
        arg1->mField08 = (s32) arg0->mField08;
        arg1->mField0C = (s32) arg0->mField0C;
        arg1->mField10 = (s32) arg0->mField0D;
    }
}

