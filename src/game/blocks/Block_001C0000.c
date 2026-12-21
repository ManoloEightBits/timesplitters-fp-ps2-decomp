#include "common/types.h"

// Functions of 0x001C0000..0x001C3FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_001C0840(s32, s32, s32); // 0x001C0840
extern s32 data_006538D4;

s32 func_001C07A8()
{
    return 0;
}

void func_001C07C8()
{
}

void func_001C07E8()
{
}

void func_001C0808(s32 arg0, s32 arg1)
{
    func_001C0840(data_006538D4, arg0, arg1);
}
