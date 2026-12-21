#include "common/types.h"

// Functions of 0x0033C000..0x0033FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00111F70(s32); // 0x00111F70

void func_0033ECF0()
{
    func_00111F70(0x4CA);
}
