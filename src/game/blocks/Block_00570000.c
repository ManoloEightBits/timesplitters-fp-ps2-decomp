#include "common/types.h"

// Functions of 0x00570000..0x005701C7 whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_007007C0;

void func_00570180(s32 arg0)
{
    data_007007C0 = arg0;
}

void func_005701A8()
{
}

/* Synthesized from m2c (0x00570068) */
s32 func_00570068(void)
{
    return 0x14;
}

extern s32 data_006E6358;
extern char data_006FFF00;
void func_005D7D54(void *, s32, s32);

/* Synthesized from m2c (0x00570120) */
void func_00570120(s32 arg0, s32 arg1)
{
    if (arg0 != data_006E6358)
    {
        func_005D7D54((arg0 * 0x14) + &data_006FFF00, arg1, 0x14);
    }
}

extern s32 * data_006E6350;
extern char data_006FFFA0;

/* Synthesized from m2c (0x00570088) */
void *func_00570088(s32 arg0)
{
    void *var_v0;

    if (data_006E6350 == NULL)
    {
        goto block_6;
    }
    if (*(s32 *)data_006E6350 == arg0)
    {
        var_v0 = (void *)&data_006FFFA0;
    }
    else
    {
block_6:
        var_v0 = (arg0 * 0x14) + &data_006FFF00;
    }
    return var_v0;
}
