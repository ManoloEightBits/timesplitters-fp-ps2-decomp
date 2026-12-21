#include "common/types.h"

// Functions of 0x001C4000..0x001C7FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_00653058;
extern s32 data_006538D4;
extern s32 data_007FAB70;

void func_001C4C60()
{
}

void func_001C4C80()
{
}

void func_001C4CA0()
{
}

s32 func_001C5C78()
{
    return data_007FAB70;
}

s32 func_001C5E28()
{
    return data_006538D4 != 0;
}

s32 func_001C64A0()
{
    return data_006538D4;
}

s32 func_001C7C18()
{
    return data_00653058;
}

void func_001C7C40(s32 arg0)
{
    data_00653058 = arg0;
}

void func_001C7F30()
{
}
