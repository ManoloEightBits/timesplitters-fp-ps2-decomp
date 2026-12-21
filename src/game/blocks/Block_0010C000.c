#include "common/types.h"

// Functions of 0x0010C000..0x0010FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_0010D710();                          // 0x0010D710
s32 func_00142F68();                           // 0x00142F68
void func_00142FD8(s32);                       // 0x00142FD8
void func_005D9A18(void *, const char *, s32); // 0x005D9A18
extern s32 data_00617688;
extern s32 data_0061768C;
extern s32 data_00617690;
extern s32 data_00617694;
extern s32 data_00628EA0;
extern s32 data_00687670;
extern s32 data_00781E28;
extern s32 data_00781E30;

void func_0010D6B8(s32 arg0, s32 arg1, s32 arg2)
{
    data_00617690 = arg0;
    data_00617694 = arg1;
    data_00617688 = func_00142F68();
    data_0061768C = arg2;
    func_0010D710();
}

void func_0010DE70()
{
    if (!(data_00628EA0 & 0x800000) && (data_00617690 == 3))
    {
        func_00142FD8(data_00781E28 - data_00617688);
        data_00617690 = 4;
    }
}

s32 func_0010DF40()
{
    s32 var_v0;

    var_v0 = 0;
    if (data_00617690 != 5)
    {
        var_v0 = data_00617690 != 2;
    }
    return var_v0;
}

s32 func_0010DF78()
{
    return (s32) ((data_00781E28 - data_00617688) * 0x64) / (s32) data_0061768C;
}

void func_0010FA58()
{
}

void *func_0010FCB8()
{
    func_005D9A18(&data_00781E30, "host0:pad/soundpaddata/level%d.s", data_00687670);
    return &data_00781E30;
}
