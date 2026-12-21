#include "common/types.h"

// Functions of 0x00220000..0x00223FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern char data_00803610;
extern s32 data_006601C0;
extern s32 data_006601C4;
extern s32 data_00660344;
extern s32 data_0076E880;

void func_00222080()
{
}

void func_00222378()
{
    if (data_0076E880 == 0)
    {
        data_00660344 = 0;
    }
}

void *func_00223E38()
{
    s32 temp_hi;

    temp_hi = (s32) (data_006601C4 + 1) % 15;
    if (temp_hi == data_006601C0)
    {
        data_006601C0 = (s32) (temp_hi + 1) % 15;
    }
    return (data_006601C4 * 0x64) + &data_00803610;
}
