#include "common/types.h"

// Functions of 0x005D0000..0x005D3FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_005D3910();         // 0x005D3910
extern s32 data_00704D38;
extern s32 data_00706D38;

void *func_005D0BE0()
{
    return &data_00704D38;
}

void *func_005D0BF0()
{
    return &data_00706D38;
}

void func_005D3A20()
{
    func_005D3910();
}
