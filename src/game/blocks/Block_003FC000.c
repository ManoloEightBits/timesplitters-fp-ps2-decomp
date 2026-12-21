#include "common/types.h"

// Functions of 0x003FC000..0x003FFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_003FE9A0(s32);  // 0x003FE9A0
extern s32 data_006B0BAC;

void func_003FEA28()
{
    func_003FE9A0(data_006B0BAC + 0x4F4);
    func_003FE9A0(data_006B0BAC + 0x494);
}
