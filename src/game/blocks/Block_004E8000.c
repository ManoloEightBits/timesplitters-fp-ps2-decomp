#include "common/types.h"

// Functions of 0x004E8000..0x004EBFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_00832C00;
extern s32 data_00832C28;
extern s32 data_00832C2C;

void func_004E8980(s32 arg0, s32 arg1)
{
    data_00832C2C = arg1;
    data_00832C28 = arg0;
}

s32 func_004EA738()
{
    return data_00832C00;
}
