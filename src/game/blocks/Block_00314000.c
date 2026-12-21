#include "common/types.h"

// Functions of 0x00314000..0x00317FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_005D7F08(s32, s32, s32); // 0x005D7F08
extern s32 data_008275F0;

void func_00315BC8()
{
    func_005D7F08(data_008275F0, 0, 0x4C);
}
