#include "common/types.h"

// Functions of 0x005E13C8..0x005E3FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_002CFD50(s32);   // 0x002CFD50
void func_002D08A0(s32);  // 0x002D08A0
s32 func_002D0960(s32);   // 0x002D0960
extern s32 data_006460D0;
extern s32 data_006460D4;
extern s32 data_006460D8;
extern s32 data_006460DC;
extern s32 data_006460E0;

void func_005E1418()
{
    if (data_006460D4 != 0)
    {
        func_002CFD50(data_006460D8);
        data_006460D4 = 0;
    }
    if (data_006460D0 != 0)
    {
        func_002D08A0(data_006460E0);
        func_002D0960(data_006460DC);
        data_006460D0 = 0;
    }
}

s32 func_002D0130();
s32 func_002D08C8();
s32 func_002D0938();

/* Synthesized from m2c (0x005E13C8) */
void func_005E13C8(void)
{
    data_006460D8 = func_002D0130();
    data_006460DC = func_002D0938();
    data_006460E0 = func_002D08C8();
}
