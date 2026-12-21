#include "common/types.h"

// Functions of 0x005E0000..0x005E13C7 whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_005E0300(s32 arg0)
{
    s32 var_a0;
    s32 var_t2;
    s32 var_v0;

    var_a0 = arg0;
    var_t2 = 0;
    if (!(var_a0 & 0xFFFF0000))
    {
        var_t2 = 0x10;
        var_a0 <<= 0x10;
    }
    if (!(var_a0 & 0xFF000000))
    {
        var_t2 += 8;
        var_a0 <<= 8;
    }
    if (!(var_a0 & 0xF0000000))
    {
        var_t2 += 4;
        var_a0 *= 0x10;
    }
    if (!(var_a0 & 0xC0000000))
    {
        var_t2 += 2;
        var_a0 *= 4;
    }
    if ((var_a0 < 0) || (var_t2 += 1, var_v0 = 0x20, ((var_a0 & 0x40000000) != 0)))
    {
        var_v0 = var_t2;
    }
    return var_v0;
}
