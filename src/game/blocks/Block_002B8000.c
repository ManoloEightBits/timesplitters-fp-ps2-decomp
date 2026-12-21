#include "common/types.h"

// Functions of 0x002B8000..0x002BBFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00111F70(s32); // 0x00111F70

void func_002BBFA8()
{
    func_00111F70(0x4C4);
    func_00111F70(0x4C8);
    func_00111F70(0x4C6);
    func_00111F70(0x4C7);
    func_00111F70(0x4C5);
    func_00111F70(0xCFB);
}
