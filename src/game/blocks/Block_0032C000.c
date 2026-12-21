#include "common/types.h"

// Functions of 0x0032C000..0x0032FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_002CDE70(s32, s32, s32 *); // 0x002CDE70
void func_00375A08(s32);             // 0x00375A08
extern s32 data_008285F0;

void func_0032E5E8()
{
    func_00375A08(2);
}

void func_0032E950()
{
    data_008285F0 = -1;
    func_002CDE70(0x40, 0x100, &data_008285F0);
}
