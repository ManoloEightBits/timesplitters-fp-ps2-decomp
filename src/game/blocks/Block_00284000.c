#include "common/types.h"

// Functions of 0x00284000..0x00287FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern char data_0066BA08;
extern s32 data_0066B978;
extern s32 data_00687674;
extern u8 data_00628E9D;

s32 func_002863E8()
{
    return 0;
}

s32 func_00286928()
{
    s32 var_v0;

    var_v0 = 0x20;
    if (data_00628E9D != 0xA)
    {
        var_v0 = data_00687674 + 0xA;
    }
    return var_v0;
}

s32 func_00287140()
{
    return data_0066B978;
}

void *func_00287168(s32 arg0)
{
    return (arg0 * 8) + &data_0066BA08;
}
