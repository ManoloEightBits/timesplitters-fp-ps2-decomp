#include "common/types.h"

// Functions of 0x0043C000..0x0043FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_00159008(s32, void *); // 0x00159008
void func_00304290();           // 0x00304290
extern s32 data_006B3CD4;
extern s32 data_006B3EC0;
extern s32 data_006B4D8C;

void func_0043E8C8()
{
    data_006B4D8C = 6;
    func_00159008(data_006B3CD4, &data_006B3EC0);
}

void func_0043F548()
{
    func_00304290();
}
