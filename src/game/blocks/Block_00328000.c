#include "common/types.h"
#include "game/player.h"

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

/* Synthesized from m2c (0x0032A2C0) */
typedef struct UnkObj32A2C0
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    char pad2C[0x4];
    s8 mField30; /* 0x30 */
    char pad31[0x1];
    s8 mField32; /* 0x32 */
    char pad33[0x1];
    s32 mField34; /* 0x34 */
    s32 mField38; /* 0x38 */
} UnkObj32A2C0;

void func_0032A2C0(UnkObj32A2C0 *arg0)
{
    arg0->mField28 = (s32) ((arg0->mField28 | 0x40020420) & ~0x141);
    arg0->mField34 = 0xD5;
    arg0->mField38 = 0xD5;
    arg0->mField30 = 1;
    arg0->mField32 = 1;
}

void func_001146C8(s32, s32, s32, f32, f32, f32);
s32 func_001BF4C8(s32);
void func_001C5EA8(s32, f32);

/* Synthesized from m2c (0x0032A4F8) */
typedef struct UnkObj32A4F8
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj32A4F8;
typedef struct UnkObj32A4F8_elem
{
    char pad00[0xA0];
    s32 mFieldA0; /* 0xA0 */
} UnkObj32A4F8_elem;

void func_0032A4F8(UnkObj32A4F8 *arg0)
{
    ((UnkObj32A4F8_elem *)(u8 *)(arg0->mField7C))->mFieldA0 = 4;
    func_001C5EA8(func_001BF4C8(0x4E4D5657), 1e+01f);
    func_001146C8(0x3B6, 0, 1, 0.0f, 1.0f, 1.0f);
}

void func_001CCB98(s32, s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x00328008) */
typedef struct UnkObj328008_temp_s0
{
    char pad00[0x150];
    s32 mField150; /* 0x150 */
} UnkObj328008_temp_s0;

void func_00328008(void)
{
    void *temp_s0;

    temp_s0 = currentplayer->prop;
    func_001CCB98(((UnkObj328008_temp_s0 *)temp_s0)->mField150, func_001BF4C8(0x4352434D), 0, 4, 0xB, 0);
    return;
}

s32 func_001ACB50(s32);
void func_001AD410(s32, s32);

/* Synthesized from m2c (0x00328068) */
typedef struct UnkObj328068
{
    char pad00[0x44];
    s32 mField44; /* 0x44 */
} UnkObj328068;

void func_00328068(UnkObj328068 *arg0)
{
    func_001AD410(func_001ACB50(0x50455231), arg0->mField44);
    return;
}

/* Synthesized from m2c (0x003282D0) */
typedef struct UnkObj3282D0_temp_s0
{
    char pad00[0x150];
    s32 mField150; /* 0x150 */
} UnkObj3282D0_temp_s0;

void func_003282D0(void)
{
    void *temp_s0;

    temp_s0 = currentplayer->prop;
    func_001CCB98(((UnkObj3282D0_temp_s0 *)temp_s0)->mField150, func_001BF4C8(0x42525343), 0, 4, 0xB, 0);
    return;
}

extern char data_00828530;
extern f32 data_008285E8;
s32 func_00277E40();

/* Synthesized from m2c (0x003284E0) */
typedef struct UnkObj3284E0_temp_s0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
    f32 mField2C; /* 0x2C */
} UnkObj3284E0_temp_s0;

void func_003284E0(s32 arg0)
{
    f32 temp_f20;
    f32 temp_f21;
    f32 var_f1;
    f32 var_f1_2;
    f32 var_f1_3;
    f32 var_f3;
    s32 temp_a0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    void *temp_s0;

    temp_a0 = arg0 * 0x3C;
    temp_s0 = temp_a0 + &data_00828530;
    temp_f20 = ((UnkObj3284E0_temp_s0 *)temp_s0)->mField04 - ((UnkObj3284E0_temp_s0 *)temp_s0)->mField00;
    temp_f21 = temp_f20 * ((UnkObj3284E0_temp_s0 *)temp_s0)->mField08;
    temp_v0 = func_00277E40(temp_a0);
    var_f3 = (f32) (u32) temp_v0;
    ((UnkObj3284E0_temp_s0 *)temp_s0)->mField18 = (f32) ((UnkObj3284E0_temp_s0 *)temp_s0)->mField24;
    ((UnkObj3284E0_temp_s0 *)temp_s0)->mField1C = (f32) ((UnkObj3284E0_temp_s0 *)temp_s0)->mField28;
    ((UnkObj3284E0_temp_s0 *)temp_s0)->mField20 = (f32) ((UnkObj3284E0_temp_s0 *)temp_s0)->mField2C;
    ((UnkObj3284E0_temp_s0 *)temp_s0)->mField10 = (f32) (((UnkObj3284E0_temp_s0 *)temp_s0)->mField00 + (var_f3 * 2.3283064e-10f * ((temp_f20 - temp_f21) + ((1.0f - data_008285E8) * temp_f21))));
    temp_v0_2 = func_00277E40();
    var_f1 = (f32) (u32) temp_v0_2;
    ((UnkObj3284E0_temp_s0 *)temp_s0)->mField24 = (f32) (((var_f1 * 2.3283064e-10f) - 0.5f) * ((UnkObj3284E0_temp_s0 *)temp_s0)->mField14);
    temp_v0_3 = func_00277E40();
    var_f1_2 = (f32) (u32) temp_v0_3;
    ((UnkObj3284E0_temp_s0 *)temp_s0)->mField28 = (f32) (((var_f1_2 * 2.3283064e-10f) - 0.5f) * ((UnkObj3284E0_temp_s0 *)temp_s0)->mField14);
    temp_v0_4 = func_00277E40();
    var_f1_3 = (f32) (u32) temp_v0_4;
    ((UnkObj3284E0_temp_s0 *)temp_s0)->mField2C = (f32) (((var_f1_3 * 2.3283064e-10f) - 0.5f) * ((UnkObj3284E0_temp_s0 *)temp_s0)->mField14);
}

extern s32 data_0068BF00;

/* Synthesized from m2c (0x0032A3D8) */
typedef struct UnkObj32A3D8
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
    char pad30[0x64];
    u16 mField94; /* 0x94 */
} UnkObj32A3D8;
typedef struct UnkObj32A3D8_var_t1
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj32A3D8_var_t1;

void func_0032A3D8(UnkObj32A3D8 *arg0)
{
    s32 var_t2;

    func_0032A2C0(arg0);
    var_t2 = 0;
    do
    {
        if (((UnkObj32A3D8_var_t1 *)((s32 *)((u8 *)(&data_0068BF00) + var_t2 * 8)))->mField00 == arg0->mField94)
        {
            ((UnkObj32A3D8_var_t1 *)((s32 *)((u8 *)(&data_0068BF00) + var_t2 * 8)))->mField04 = (s32) arg0->mField2C;
            break;
        }
        var_t2 += 1;
    } while (var_t2 < 0xA);
}

extern f32 data_007432B4;

/* Synthesized from m2c (0x0032B8D0) */
typedef struct UnkObj32B8D0_temp_v0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj32B8D0_temp_v0;
typedef struct UnkObj32B8D0_temp_v0_2
{
    char pad00[0x10];
    f32 mField10; /* 0x10 */
    char pad14[0x4];
    f32 mField18; /* 0x18 */
    char pad1C[0x84];
    s32 mFieldA0; /* 0xA0 */
} UnkObj32B8D0_temp_v0_2;

f32 func_0032B8D0(void)
{
    f32 var_f0;
    s32 temp_t2;
    void *temp_v0;
    void *temp_v0_2;

    temp_v0 = func_003960C0(0x4E554B45);
    if (temp_v0 != ((void *)0))
    {
        temp_v0_2 = ((UnkObj32B8D0_temp_v0 *)temp_v0)->mField7C;
        temp_t2 = ((UnkObj32B8D0_temp_v0_2 *)temp_v0_2)->mFieldA0;
        if (temp_t2 == 0)
        {
            var_f0 = ((1.256137f - ((UnkObj32B8D0_temp_v0_2 *)temp_v0_2)->mField10) / 0.0001f) / (f32) data_0066EBA8;
        }
        else if (temp_t2 == 2)
        {
            var_f0 = (((1.0471976f - ((UnkObj32B8D0_temp_v0_2 *)temp_v0_2)->mField18) / 0.0005f) + 12561.37f) / (f32) data_0066EBA8;
        }
        else
        {
            var_f0 = 0.0f;
            if (temp_t2 != 4)
            {
                goto block_8;
            }
        }
    }
    else
    {
block_8:
        var_f0 = -1e+02f;
    }
    return var_f0;
}
