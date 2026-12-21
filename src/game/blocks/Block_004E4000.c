#include "common/types.h"

// Functions of 0x004E4000..0x004E7FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_004E5748();     // 0x004E5748
extern s32 data_006D6C94;

void func_004E5720()
{
    func_004E5748();
}

void func_004E5748()
{
    data_006D6C94 = 0;
}

void func_004E5770()
{
}
