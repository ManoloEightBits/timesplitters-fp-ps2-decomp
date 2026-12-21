#include "common/types.h"

// Functions of 0x001B4000..0x001B7FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern char data_00650490;
extern s32 data_00650420;
extern s32 data_0076E880;

void *func_001B5190(s32 arg0)
{
    return (arg0 * 0x24) + &data_00650490;
}

void func_001B5490()
{
    if (data_0076E880 == 0)
    {
        data_00650420 = 0;
    }
}

