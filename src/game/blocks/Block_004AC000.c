#include "common/types.h"

// Functions of 0x004AC000..0x004AFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00107C90(s32);  // 0x00107C90
void func_004AD870();     // 0x004AD870
extern s32 data_006C5B84;
extern s32 data_006C5B88;

s32 func_004ACA08()
{
    func_00107C90(data_006C5B88);
    return data_006C5B88;
}

void func_004ACAD0(s32 arg0, s32 arg1)
{
    data_006C5B84 = (data_006C5B84 == 0) ? arg1 : data_006C5B84;
}

void func_004AD9B0()
{
    func_004AD870();
}
