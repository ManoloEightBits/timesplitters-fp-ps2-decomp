#include "common/types.h"

// Functions of 0x002D0000..0x002D3FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_002CFD50();                   // 0x002CFD50
void func_002D05D8(s32, s32, s32, s32); // 0x002D05D8
void func_002D0960();                   // 0x002D0960
extern s32 data_00671E14;
extern s32 data_00671E18;
extern s32 data_00671E1C;
extern s32 data_00671E20;
extern s32 data_006726B0;
extern s32 data_006726B4;
extern s32 data_00672E14;
extern s32 data_00672E18;
extern s32 data_00672E1C;
extern s32 data_00672E38;
extern s32 data_00672E58;

s32 func_002D0130()
{
    return data_006726B0;
}

s32 func_002D0158()
{
    s32 temp_s0;

    temp_s0 = data_006726B0;
    data_006726B0 = -1;
    func_002CFD50();
    return temp_s0;
}

s32 func_002D0558()
{
    return data_00672E38;
}

s32 func_002D0580(s32 arg0)
{
    s32 temp_s0;

    temp_s0 = data_00672E38;
    func_002D05D8(data_00672E14, data_00672E18, data_00672E1C, arg0);
    return temp_s0;
}

void func_002D08A0(s32 arg0)
{
    data_00672E58 = arg0;
}

s32 func_002D08C8()
{
    return data_00672E58;
}

s32 func_002D08F0()
{
    s32 temp_s0;

    temp_s0 = data_006726B4;
    data_006726B4 = -1;
    func_002D0960();
    return temp_s0;
}

s32 func_002D0938()
{
    return data_006726B4;
}

void func_002D0B98(s32 *arg0, s32 *arg1, s32 *arg2, s32 *arg3)
{
    if (arg0 != NULL)
    {
        *arg0 = data_00671E14;
    }
    if (arg1 != NULL)
    {
        *arg1 = data_00671E18;
    }
    if (arg2 != NULL)
    {
        *arg2 = data_00671E1C;
    }
    if (arg3 != NULL)
    {
        *arg3 = data_00671E20;
    }
}

extern s32 data_0066EBAC;
extern s32 * data_00671420;

/* Synthesized from m2c (0x002D0E60) */
typedef struct UnkObj2D0E60_elem
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj2D0E60_elem;

s32 func_002D0E60(s32 arg0)
{
    s32 var_v0;

    if (arg0 < 0)
    {
        var_v0 = data_0066EBAC;
    }
    else
    {
        var_v0 = ((UnkObj2D0E60_elem *)(u8 *)(((arg0 * 0x68) + *data_00671420)))->mField2C << 6;
    }
    return var_v0;
}
