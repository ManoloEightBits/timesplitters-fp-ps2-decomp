#include "common/types.h"

// Functions of 0x00460000..0x00463FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_00461280()
{
    return 0;
}

void func_00462108()
{
}

/* Synthesized from m2c (0x00462870) */
typedef struct UnkObj462870
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
} UnkObj462870;

void func_00462870(UnkObj462870 *arg0, s32 arg1, s32 arg2)
{
    arg0->mField00 = (f32) arg1;
    arg0->mField04 = (f32) arg2;
}

/* Synthesized from m2c (0x004628A8) */
typedef struct UnkObj4628A8
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj4628A8;

void func_004628A8(UnkObj4628A8 *arg0, s32 arg1, s32 arg2)
{
    arg0->mField08 = 0;
    if (arg1 != 0)
    {
        arg0->mField08 = 1;
    }
    if (arg2 != 0)
    {
        arg0->mField08 = (s32) (arg0->mField08 | 2);
    }
}

void func_00461790(s32);
void func_00461950(s32);
void func_00461A88(s32);

/* Synthesized from m2c (0x004617E8) */
typedef struct UnkObj4617E8
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4617E8;

void func_004617E8(UnkObj4617E8 *arg0)
{
    func_00461790(arg0->mField04);
}

/* Synthesized from m2c (0x00461BC0) */
typedef struct UnkObj461BC0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj461BC0;

void func_00461BC0(UnkObj461BC0 *arg0)
{
    func_00461950(arg0->mField04);
}

/* Synthesized from m2c (0x00461BE8) */
typedef struct UnkObj461BE8
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj461BE8;

void func_00461BE8(UnkObj461BE8 *arg0)
{
    func_00461A88(arg0->mField04);
}

s32 func_003071D8();
s32 func_00460D88(s32 arg0)
{
    s32 var_v0;

    var_v0 = 1;
    if (arg0 != 0)
    {
        var_v0 = 0;
        if (arg0 == 1)
        {
            var_v0 = func_003071D8() == 4;
        }
    }
    return var_v0;
}
