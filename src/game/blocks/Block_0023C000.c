#include "common/types.h"

// Functions of 0x0023C000..0x0023FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_006612CC;
extern s32 data_0076E880;

void func_0023C898()
{
}

void func_0023E788()
{
}

void func_0023E830()
{
}

s32 func_0023E850()
{
    return 0xF0;
}

s32 func_0023F178(s32 arg0)
{
    return data_006612CC + (arg0 * 0x98);
}

void func_0023F5E8()
{
    if (data_0076E880 == 0)
    {
        data_006612CC = 0;
    }
}
