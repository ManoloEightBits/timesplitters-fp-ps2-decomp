#include "common/types.h"

// Functions of 0x001A4000..0x001A7FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_001079D8(s32, s32); // 0x001079D8
void func_001A4430();        // 0x001A4430
extern s32 data_0064DC98;

void func_001A4470()
{
    data_0064DC98 = func_001079D8(0x26A0, 1);
    func_001A4430();
}

void func_001A7430()
{
}

s32 func_001A7938()
{
    return 1;
}

/* Synthesized from m2c (0x001A74E8) */
typedef struct UnkObj1A74E8
{
    char pad00[0x32];
    s8 mField32; /* 0x32 */
    char pad33[0x8D];
    s32 mFieldC0; /* 0xC0 */
    char padC4[0x4];
    s32 mFieldC8; /* 0xC8 */
} UnkObj1A74E8;

void func_001A74E8(UnkObj1A74E8 *arg0)
{
    arg0->mFieldC8 = 0;
    arg0->mField32 = 1;
    arg0->mFieldC0 = 0;
}

extern s32 data_00628F80;
extern s32 data_00669380;

/* Synthesized from m2c (0x001A4B60) */
typedef struct UnkObj1A4B60
{
    char pad00[0x90];
    s32 mField90; /* 0x90 */
} UnkObj1A4B60;

s32 func_001A4B60(UnkObj1A4B60 *arg0)
{
    s32 temp_a0;
    s32 var_v0;

    var_v0 = 0;
    if (data_00628F80 != 0)
    {
        temp_a0 = arg0->mField90;
        if ((temp_a0 != 0) && ((temp_a0 == data_00628F80) || (temp_a0 == (data_00628F80 - data_00669380))))
        {
            var_v0 = 1;
        }
    }
    return var_v0;
}

void func_001A41D0(void *, s32);
s32 func_001A4A48(s32, s32);
s32 func_001A6ED8(s32);

/* Synthesized from m2c (0x001A4240) */
typedef struct UnkObj1A4240
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj1A4240;
typedef struct UnkObj1A4240_temp_s1
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x6C];
    s32 mField78; /* 0x78 */
    char pad7C[0xC];
    s32 mField88; /* 0x88 */
} UnkObj1A4240_temp_s1;

void func_001A4240(UnkObj1A4240 *arg0, s32 arg1)
{
    void *temp_s1;

    temp_s1 = arg0->mField7C;
    if (((arg1 == 0) || (func_001A4A48(func_001A6ED8(((UnkObj1A4240_temp_s1 *)temp_s1)->mField78), arg1) == 0)) && (((UnkObj1A4240_temp_s1 *)temp_s1)->mField08 == 0))
    {
        func_001A41D0(arg0, ((UnkObj1A4240_temp_s1 *)temp_s1)->mField78);
    }
    if (((arg1 == 0) || (func_001A4A48(func_001A6ED8(((UnkObj1A4240_temp_s1 *)temp_s1)->mField88), arg1) == 0)) && (((UnkObj1A4240_temp_s1 *)temp_s1)->mField08 == 3))
    {
        func_001A41D0(arg0, ((UnkObj1A4240_temp_s1 *)temp_s1)->mField88);
    }
}

