#include "common/types.h"

// Functions of 0x003B8000..0x003BBFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_00628F8C;
extern s32 data_006B0004;
extern s32 data_006B0008;
extern s32 data_006B0014;
extern u8 data_00628E9D;

s32 func_003B91D0()
{
    return data_006B0004;
}

void func_003B9290()
{
    data_006B0008 = 0;
}

s32 func_003B96B0()
{
    s32 var_v0;

    var_v0 = 1;
    if ((data_00628F8C != 7) && ((data_00628F8C != 4) || (data_00628E9D != 0xA)))
    {
        var_v0 = 0;
    }
    return var_v0;
}

void func_003BA6E8(s32 arg0)
{
    data_006B0014 = arg0;
}
