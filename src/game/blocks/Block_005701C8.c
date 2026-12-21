#include "common/types.h"

// Functions of 0x005701C8..0x00573FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_00700810;

void *func_00570358()
{
    return &data_00700810;
}

s32 func_00572040(u32 *arg0, u32 arg1)
{
    u32 temp_v0;

    temp_v0 = *arg0;
    *arg0 = arg1;
    return (temp_v0 >> 8) & 1;
}

s32 func_00572C48()
{
    return -1;
}

s32 func_00572C50()
{
    return -1;
}

s32 func_00572C58()
{
    return -1;
}

s32 func_00572D10()
{
    return 1;
}

s32 func_00572D30()
{
    return 1;
}
