#include "common/types.h"

// Functions of 0x001AC000..0x001AFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_005D7F08(void *, s32, s32); // 0x005D7F08
extern char data_0064F108;
extern s32 data_0064F100;

void func_001ACAA8()
{
    func_005D7F08(&data_0064F108, 0, 0x690);
    data_0064F100 = 0;
}

void *func_001ACB18(s32 arg0)
{
    return (arg0 * 0x54) + &data_0064F108;
}
