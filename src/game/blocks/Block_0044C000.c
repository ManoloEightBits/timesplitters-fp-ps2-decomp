#include "common/types.h"

// Functions of 0x0044C000..0x0044FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00158D08(s32, void *, s32); // 0x00158D08
s32 func_00159008(s32, void *);       // 0x00159008
extern s32 data_006B3CD0;
extern s32 data_006B3CD4;
extern s32 data_006B3E80;
extern s32 data_006B4D8C;

void func_0044C8A8()
{
}

void func_0044DAE8()
{
    if (data_006B3CD0 < 2)
    {
        data_006B4D8C = 7;
        func_00159008(data_006B3CD4, &data_006B3E80);
    }
}

void func_0044DB50()
{
    if (data_006B3CD0 < 2)
    {
        data_006B4D8C = 7;
        func_00158D08(data_006B3CD4, &data_006B3E80, -1);
    }
}

