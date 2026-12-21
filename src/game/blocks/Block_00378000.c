#include "common/types.h"

// Functions of 0x00378000..0x0037BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_001079D8(s32, s32); // 0x001079D8
void func_00111F70(s32);     // 0x00111F70
extern s32 * data_0069C7D4;

void func_003787C0()
{
    data_0069C7D4 = func_001079D8(0x19E0, 1);
    func_00111F70(0xD46);
    func_00111F70(0xD6F);
    func_00111F70(0xD70);
}

s32 func_003788B0()
{
    return *data_0069C7D4;
}
