#include "common/types.h"

// Functions of 0x003A0000..0x003A3FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_00687670;
extern s32 data_006AAB28;

s32 func_003A26D8()
{
    s32 var_v0;

    if ((data_00687670 == 1) || (var_v0 = 0, (data_00687670 == 0x3C)))
    {
        var_v0 = 1;
    }
    return var_v0;
}

void func_003A2718(s32 arg0)
{
    data_006AAB28 = arg0;
}
