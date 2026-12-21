#include "common/types.h"

// Functions of 0x00358000..0x0035BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00108A48(s32);  // 0x00108A48
void func_00295490();     // 0x00295490
extern s32 data_00694210;
extern s32 data_00828724;

void func_00359D78()
{
    func_00108A48(data_00694210);
    data_00694210 = 0;
    data_00828724 = 0;
}

void func_00359DC0()
{
    data_00828724 = 0;
    data_00694210 = 0;
}

void func_0035B470()
{
    func_00295490();
}
