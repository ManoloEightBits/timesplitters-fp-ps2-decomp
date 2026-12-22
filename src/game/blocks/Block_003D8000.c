#include "common/types.h"

// Functions of 0x003D8000..0x003DBFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern u32 data_00687670;

s32 func_003DB700()
{
    s32 var_v0;

    switch (data_00687670)
    {
    case 0x9:
        var_v0 = 1;
        break;
    case 0x1:
        var_v0 = 4;
        break;
    case 0x2:
        var_v0 = 0xA;
        break;
    case 0x5:
        var_v0 = 8;
        break;
    case 0x6:
        var_v0 = 6;
        break;
    case 0xB:
        var_v0 = 2;
        break;
    case 0xE:
        var_v0 = 9;
        break;
    case 0x11:
        var_v0 = 5;
        break;
    case 0x12:
        var_v0 = 3;
        break;
    case 0x16:
        var_v0 = 7;
        break;
    case 0x1A:
        var_v0 = 0xB;
        break;
    default:
        var_v0 = 0;
        break;
    case 0x51:
        var_v0 = 0xC;
        break;
    }
    return var_v0;
}

void func_0012F8F0(s32);

/* Synthesized from m2c (0x003DA7D0) */
typedef struct UnkObj3DA7D0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj3DA7D0;

void func_003DA7D0(UnkObj3DA7D0 *arg0)
{
    func_0012F8F0(arg0->mField04);
}

extern u8 data_00628E9D;
extern s32 data_00687674;
s32 func_003DBEC0(s32);
typedef struct UnkObj3DBE50
{
    char pad00[0xBF8];
    s32 mFieldBF8; /* 0xBF8 */
} UnkObj3DBE50;
s32 func_003DBE50(UnkObj3DBE50 *arg0)
{
    s32 temp_a0;

    temp_a0 = arg0->mFieldBF8;
    if (temp_a0 != 0)
    {
        if (data_00628E9D == 0xA)
        {
            if (data_00687674 == 1)
            {
                return func_003DBEC0(temp_a0);
            }
            goto block_5;
        }
        /* Duplicate return node #6. Try simplifying control flow for better match */
        return 0;
    }
block_5:
    return 0;
}

extern f32 data_00669388;
extern s32 data_0066EBA8;

/* Synthesized from m2c (0x003DBF68) */
typedef struct UnkObj3DBF68
{
    char pad00[0x1D8];
    f32 mField1D8; /* 0x1D8 */
} UnkObj3DBF68;

f32 func_003DBF68(UnkObj3DBF68 *arg0)
{
    f32 var_f3;

    var_f3 = 1.0f;
    switch (data_00687670)
    {
    case 0x1:
    case 0x4:
    case 0x5:
    case 0x6:
    case 0x9:
    case 0xB:
    case 0xE:
    case 0x11:
    case 0x12:
    case 0x16:
    case 0x51:
        var_f3 = 3.0f;
        break;
    }
    if (var_f3 == 0.0f)
    {
        var_f3 = 1e-05f;
    }
    return ((1.0f / (f32) data_0066EBA8) * data_00669388 * arg0->mField1D8) / var_f3;
}

extern void * players;

/* Synthesized from m2c (0x003DABB0) */
typedef struct UnkObj3DABB0_players
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj3DABB0_players;

s32 func_003DABB0(void)
{
    return ((UnkObj3DABB0_players *)players)->mField14;
}
