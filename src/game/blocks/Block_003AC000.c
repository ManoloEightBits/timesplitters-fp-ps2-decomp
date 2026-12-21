#include "common/types.h"

// Functions of 0x003AC000..0x003AFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern char data_006ABE70;
extern s32 data_006AB814;
extern s32 data_006AC0E0;
extern s32 data_006AC0E4;

s32 func_003AE9C0()
{
    return 0;
}

s32 func_003AE9E0()
{
    return data_006AB814 == 0xA;
}

void *func_003AED10(s32 arg0)
{
    u32 temp_a0;
    void *var_v0;

    temp_a0 = arg0 & 0xFF;
    if (temp_a0 < 0x1AU)
    {
        var_v0 = (temp_a0 * 0x18) + &data_006ABE70;
    }
    else
    {
        var_v0 = NULL;
    }
    return var_v0;
}

void func_003AFC38()
{
    data_006AC0E0 = 0;
    data_006AC0E4 = -1;
}
