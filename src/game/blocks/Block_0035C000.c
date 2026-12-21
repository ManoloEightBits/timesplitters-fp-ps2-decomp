#include "common/types.h"

// Functions of 0x0035C000..0x0035FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_005D7F08(void *, s32, s32); // 0x005D7F08
extern s32 data_00696668;
extern s32 data_00828720;

void func_0035C0A8()
{
}

void func_0035C510()
{
    data_00828720 = 1;
}

void func_0035F140()
{
}

void func_0035FE00()
{
    func_005D7F08(&data_00696668, 0, 0x2C);
}
