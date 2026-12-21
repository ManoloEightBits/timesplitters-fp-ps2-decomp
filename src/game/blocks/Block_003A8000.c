#include "common/types.h"

// Functions of 0x003A8000..0x003ABFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_003AAF40(s32);   // 0x003AAF40
extern s32 data_006AB830;

s32 func_003AAEA8()
{
    s32 var_v0;

    var_v0 = 0;
    if (data_006AB830 != 0)
    {
        var_v0 = func_003AAF40(data_006AB830 + 0x64) != 0;
    }
    return var_v0;
}
