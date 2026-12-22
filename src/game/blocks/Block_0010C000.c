#include "common/types.h"
#include "game/player.h"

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

/* Synthesized from m2c (0x0010FC78) */
typedef struct UnkObj10FC78
{
    f32 mField00; /* 0x00 */
    char pad04[0x4];
    f32 mField08; /* 0x08 */
} UnkObj10FC78;
typedef struct UnkObj10FC78_arg1
{
    f32 mField00; /* 0x00 */
    char pad04[0x4];
    f32 mField08; /* 0x08 */
} UnkObj10FC78_arg1;

f32 func_0010FC78(UnkObj10FC78 *arg0, UnkObj10FC78_arg1 *arg1)
{
    f32 temp_f0;
    f32 temp_f1;

    temp_f1 = arg0->mField00 - arg1->mField00;
    temp_f0 = arg0->mField08 - arg1->mField08;
    return (temp_f1 * temp_f1) + (temp_f0 * temp_f0);
}

void func_00305BE8(s32, s32);
s32 func_0010E0B0(s32);
void func_002BE7E8();

/* Synthesized from m2c (0x0010E238) */
typedef struct UnkObj10E238
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj10E238;

void func_0010E238(UnkObj10E238 *arg0, s32 arg1)
{
    func_002BE7E8();
    if (func_0010E0B0(arg1) != 0)
    {
        func_00305BE8(arg0->mField10, arg0->mField0C);
    }
}


/* Synthesized from m2c (0x0010F730) */

s32 func_0010F730(void)
{
    s32 var_v0;

    var_v0 = 0;
    if (!(data_00628EA0 & 0xE0000200) && ((data_00687670 >= 0x65) || (players == ((void *)0)) || (players->mField118 != 0x100)))
    {
        var_v0 = 1;
    }
    return var_v0;
}

extern s32 data_00617670;
s32 func_0010E760();

/* Synthesized from m2c (0x0010ECC0) */


f32 func_0010ECC0(s32 arg0, s32 arg1, s32 arg2)
{
    f32 var_f0;
    f32 var_f20;
    f32 var_f21;

    var_f20 = 0.0f;
    var_f21 = 0.0f;
    var_f0 = 0.0f;
    if (data_00617670 == 0)
    {
        if (func_0010E760() & arg1)
        {
            var_f20 = 1.0f;
        }
        if (func_0010E760(arg0) & arg2)
        {
            var_f21 = 1.0f;
        }
        var_f0 = var_f20 - var_f21;
    }
    return var_f0;
}
