#include "common/types.h"

// Functions of 0x00230000..0x00233FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_0018C410(s32);  // 0x0018C410
void func_00235688();     // 0x00235688
extern s32 data_0066100C;

void func_00230F50()
{
    data_0066100C = 0;
}

void func_00231E40()
{
    func_0018C410(0x35);
}

void func_00231EB0()
{
    func_00235688();
}
