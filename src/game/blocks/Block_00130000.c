#include "common/types.h"

// Functions of 0x00130000..0x00133FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_0012F7A8();          // 0x0012F7A8
void func_00130EA0(s32, f32); // 0x00130EA0
void func_001320D0();         // 0x001320D0
void func_00133FA0();         // 0x00133FA0
extern s32 data_006221A8;
extern s32 data_00627BB8;
extern s32 data_00627BE4;

void func_00130BF0()
{
    data_006221A8 = 0;
}

void func_00130C18()
{
}

void func_00130C38()
{
}

void func_00130C90()
{
}

void func_00130F40(f32 fparg0)
{
    func_00130EA0(func_0012F7A8(), fparg0);
}

void func_001320D0()
{
    data_00627BB8 = 0;
}

void func_00133980()
{
}

s32 func_00133A00()
{
    return data_00627BE4;
}

void func_00133F78()
{
    func_00133FA0();
}

/* Synthesized from m2c (0x00130CB0) */
typedef struct UnkObj130CB0
{
    char pad00[0x194];
    f32 mField194; /* 0x194 */
} UnkObj130CB0;

s32 func_00130CB0(UnkObj130CB0 *arg0)
{
    s32 var_v0;

    var_v0 = 1;
    if (arg0->mField194 == 0.0f)
    {
        var_v0 = 0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x00130E78) */
typedef struct UnkObj130E78
{
    char pad00[0x8];
    f32 mField08; /* 0x08 */
} UnkObj130E78;

f32 func_00130E78(UnkObj130E78 *arg0)
{
    f32 var_f0;

    var_f0 = 0.0f;
    if (arg0 != ((void *)0))
    {
        var_f0 = arg0->mField08;
    }
    return var_f0;
}

s32 func_00135380(s32, s32, s32);
u32 func_00130C58(s32 arg0)
{
    return (u32) ~func_00135380(arg0, 1, 1) >> 0x1F;
}
