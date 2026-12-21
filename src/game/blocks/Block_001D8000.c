#include "common/types.h"

// Functions of 0x001D8000..0x001DBFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_001D98F0(s32, s32, s32); // 0x001D98F0
extern s32 data_0065620C;

void func_001D88D8()
{
}

void func_001D9A40(s32 arg0)
{
    func_001D98F0(arg0 + 0x20, 0, arg0);
}

s32 func_001DA100(s32 arg0)
{
    if (arg0 != -1)
    {
        data_0065620C = arg0;
    }
    return data_0065620C;
}
