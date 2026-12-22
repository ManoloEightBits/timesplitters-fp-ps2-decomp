#include "common/types.h"

// Functions of 0x00280000..0x00283FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern u8 data_00628E9D;

s32 func_00281738()
{
    return data_00628E9D != 0xA;
}

void func_00282260(s32, s32, s32);
void func_00282230(s32 arg0)
{
    func_00282260(arg0, 0, 0);
}

/* Synthesized from m2c (0x00283208) */


f32 func_00283208(void)
{
    return 0.5f;
}
