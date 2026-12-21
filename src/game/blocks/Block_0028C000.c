#include "common/types.h"

// Functions of 0x0028C000..0x0028FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00111CB0(s32);  // 0x00111CB0
void func_00248C28(s32);  // 0x00248C28
extern s32 data_0066CEB0;
extern s32 data_006EDC2C;
extern s32 data_008144FC;
extern s32 data_0081450C;
extern s32 data_00814580;
extern s32 data_00814588;

s32 func_0028C498()
{
    return data_006EDC2C;
}

void func_0028CD58()
{
}

void func_0028CD78()
{
}

s32 func_0028CD98()
{
    return 0;
}

void func_0028CDB8()
{
}

void func_0028CDD8()
{
}

void func_0028CDF8(s32 *arg0)
{
    s32 temp_t3;

    temp_t3 = *arg0;
    if (temp_t3 >= 0)
    {
        func_00111CB0(temp_t3);
        *arg0 = -1;
        func_00248C28(-2);
    }
}

s32 func_0028E4A0()
{
    s32 var_v0;

    var_v0 = 0;
    if ((data_008144FC >= 0) || (data_0081450C != 0))
    {
        var_v0 = 1;
    }
    return var_v0;
}

void func_0028E9C8()
{
    data_0066CEB0 = 0;
}

void func_0028EC60()
{
}

s32 func_0028ED60(s32 arg0)
{
    return data_00814580 + ((arg0 & 0xFFFF) << 9);
}

s32 func_0028ED90(s32 arg0)
{
    return *(s32 *)(((arg0 & 0xFFFF) * 4) + data_00814588);
}
