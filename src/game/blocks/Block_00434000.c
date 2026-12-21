#include "common/types.h"

// Functions of 0x00434000..0x00437FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00114660();     // 0x00114660
void func_00434C98(s32);  // 0x00434C98
extern s32 data_006B1690;

void func_00434DA0()
{
    s32 var_s0;

    var_s0 = 0;
    data_006B1690 = 0;
    func_00114660();
    do
    {
        func_00434C98(var_s0);
        var_s0 += 1;
    } while (var_s0 < 4);
}
