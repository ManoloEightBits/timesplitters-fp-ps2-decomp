#include "common/types.h"

// Functions of 0x00260000..0x00263FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_006627D8;
extern s32 data_006627E4;
extern s32 data_006627E8;
extern s32 data_006627EC;
extern s8 data_006627D4;

void func_00261408()
{
}

void func_002614F8()
{
    data_006627D4 = 0;
}

void func_00262D18()
{
    data_006627D8 = 0;
    data_006627E4 = 0;
    data_006627E8 = 0;
    data_006627EC = 0;
}
