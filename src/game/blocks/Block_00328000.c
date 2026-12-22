#include "common/types.h"

// Functions of 0x00328000..0x0032BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern f32 data_0068BF50;
extern s32 data_00828528;

void func_003280B0()
{
}

void func_00329CB8(s32 arg0)
{
    data_00828528 = arg0 != 0;
}

void func_00329EC0(f32 fparg0)
{
    data_0068BF50 = fparg0;
}

void *func_003960C0(s32);
extern s32 data_00669380;
extern s32 data_0066EBA8;

/* Synthesized from m2c (0x0032A448) */
typedef struct UnkObj32A448
{
    char pad00[0x60];
    s32 mField60; /* 0x60 */
    f32 mField64; /* 0x64 */
    char pad68[0x40];
    f32 mFieldA8; /* 0xA8 */
} UnkObj32A448;
typedef struct UnkObj32A448_temp_v0
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
} UnkObj32A448_temp_v0;
typedef struct UnkObj32A448_temp_v0_2
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
} UnkObj32A448_temp_v0_2;

void func_0032A448(UnkObj32A448 *arg0)
{
    void *temp_v0;
    void *temp_v0_2;

    if (arg0 != ((void *)0))
    {
        if (arg0->mField60 == 0x41525453)
        {
            temp_v0 = func_003960C0(0x41525452);
            if (temp_v0 != ((void *)0))
            {
                arg0->mField64 = (f32) (((UnkObj32A448_temp_v0 *)temp_v0)->mField64 + 128.0f);
            }
        }
        if ((arg0 != ((void *)0)) && (arg0->mField60 == 0x4C505453))
        {
            temp_v0_2 = func_003960C0(0x4C505452);
            if (temp_v0_2 != ((void *)0))
            {
                arg0->mField64 = (f32) (((UnkObj32A448_temp_v0_2 *)temp_v0_2)->mField64 + arg0->mFieldA8);
            }
        }
    }
}

/* Synthesized from m2c (0x0032A678) */
typedef struct UnkObj32A678
{
    char pad00[0xD0];
    f32 mFieldD0; /* 0xD0 */
    char padD4[0xF8];
    f32 mField1CC; /* 0x1CC */
} UnkObj32A678;

void func_0032A678(UnkObj32A678 *arg0)
{
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f2;

    temp_f2 = (1.0f / (f32) data_0066EBA8) * (f32) data_00669380;
    temp_f0 = arg0->mFieldD0 + (temp_f2 * 1.5707964f);
    arg0->mFieldD0 = temp_f0;
    if (1.5707964f < temp_f0)
    {
        arg0->mFieldD0 = (f32) 1.5707964f;
    }
    temp_f1 = arg0->mField1CC;
    if (temp_f1 != 1.0f)
    {
        temp_f0_2 = temp_f1 + (temp_f2 * 0.02f);
        arg0->mField1CC = temp_f0_2;
        if (0.01f < temp_f0_2)
        {
            arg0->mField1CC = (f32) 0.01f;
        }
    }
}

/* Synthesized from m2c (0x0032BAA0) */
typedef struct UnkObj32BAA0
{
    char pad00[0xD0];
    f32 mFieldD0; /* 0xD0 */
    char padD4[0xF8];
    f32 mField1CC; /* 0x1CC */
} UnkObj32BAA0;

void func_0032BAA0(UnkObj32BAA0 *arg0)
{
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f2;

    temp_f2 = (1.0f / (f32) data_0066EBA8) * (f32) data_00669380;
    temp_f0 = arg0->mFieldD0 + (temp_f2 * 1.5707964f);
    arg0->mFieldD0 = temp_f0;
    if (1.5707964f < temp_f0)
    {
        arg0->mFieldD0 = (f32) 1.5707964f;
    }
    temp_f1 = arg0->mField1CC;
    if (temp_f1 != 1.0f)
    {
        temp_f0_2 = temp_f1 + (temp_f2 * 0.02f);
        arg0->mField1CC = temp_f0_2;
        if (0.01f < temp_f0_2)
        {
            arg0->mField1CC = (f32) 0.01f;
        }
    }
}

void func_00329C20(s32, s32);

/* Synthesized from m2c (0x00329BF0) */
typedef struct UnkObj329BF0_temp_t3
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj329BF0_temp_t3;

void func_00329BF0(void **arg0)
{
    void *temp_t3;

    temp_t3 = *arg0;
    func_00329C20(((UnkObj329BF0_temp_t3 *)temp_t3)->mField0C, ((UnkObj329BF0_temp_t3 *)temp_t3)->mField10);
}

/* Synthesized from m2c (0x00329C88) */
typedef struct UnkObj329C88_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj329C88_elem;

void func_00329C88(void **arg0)
{
    func_00329CB8(((UnkObj329C88_elem *)(u8 *)(*arg0))->mField0C);
}
