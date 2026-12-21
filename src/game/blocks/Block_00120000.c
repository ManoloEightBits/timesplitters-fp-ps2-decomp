#include "common/types.h"

// Functions of 0x00120000..0x00123FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00122828(s32);  // 0x00122828
void func_00122A20(s32);  // 0x00122A20
extern s32 data_0061ED4C;

void func_001226A0()
{
}

void func_001226C0(s32 arg0)
{
    data_0061ED4C = arg0;
}

void func_00122868()
{
    func_00122828(data_0061ED4C);
}

void func_001229F0()
{
    func_00122A20(data_0061ED4C);
}
