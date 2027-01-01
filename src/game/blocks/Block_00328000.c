#include "common/types.h"
#include "game/view.h"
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
extern s32 updateframesi;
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

    temp_f2 = (1.0f / (f32) data_0066EBA8) * (f32) updateframesi;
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

    temp_f2 = (1.0f / (f32) data_0066EBA8) * (f32) updateframesi;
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
void camMiniViewActivateIfAvailable(s32, f32);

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
    camMiniViewActivateIfAvailable(func_001BF4C8(0x4E4D5657), 1e+01f);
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
s32 newrnd();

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
    temp_v0 = newrnd(temp_a0);
    var_f3 = (f32) (u32) temp_v0;
    ((UnkObj3284E0_temp_s0 *)temp_s0)->mField18 = (f32) ((UnkObj3284E0_temp_s0 *)temp_s0)->mField24;
    ((UnkObj3284E0_temp_s0 *)temp_s0)->mField1C = (f32) ((UnkObj3284E0_temp_s0 *)temp_s0)->mField28;
    ((UnkObj3284E0_temp_s0 *)temp_s0)->mField20 = (f32) ((UnkObj3284E0_temp_s0 *)temp_s0)->mField2C;
    ((UnkObj3284E0_temp_s0 *)temp_s0)->mField10 = (f32) (((UnkObj3284E0_temp_s0 *)temp_s0)->mField00 + (var_f3 * 2.3283064e-10f * ((temp_f20 - temp_f21) + ((1.0f - data_008285E8) * temp_f21))));
    temp_v0_2 = newrnd();
    var_f1 = (f32) (u32) temp_v0_2;
    ((UnkObj3284E0_temp_s0 *)temp_s0)->mField24 = (f32) (((var_f1 * 2.3283064e-10f) - 0.5f) * ((UnkObj3284E0_temp_s0 *)temp_s0)->mField14);
    temp_v0_3 = newrnd();
    var_f1_2 = (f32) (u32) temp_v0_3;
    ((UnkObj3284E0_temp_s0 *)temp_s0)->mField28 = (f32) (((var_f1_2 * 2.3283064e-10f) - 0.5f) * ((UnkObj3284E0_temp_s0 *)temp_s0)->mField14);
    temp_v0_4 = newrnd();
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

void func_00245588(void *, void *, f32);

/* Synthesized from m2c (0x0032A908) */
typedef struct UnkObj32A908
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x20];
    void *mField28; /* 0x28 */
} UnkObj32A908;
typedef struct UnkObj32A908_temp_t1
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    char pad24[0x58];
    void *mField7C; /* 0x7C */
} UnkObj32A908_temp_t1;
typedef struct UnkObj32A908_temp_t3
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj32A908_temp_t3;
typedef struct UnkObj32A908_temp_t3_2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj32A908_temp_t3_2;
typedef struct UnkObj32A908_temp_v0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj32A908_temp_v0;
typedef struct UnkObj32A908_elem
{
    char pad00[0xA0];
    s32 mFieldA0; /* 0xA0 */
} UnkObj32A908_elem;
typedef struct UnkObj32A908_sp0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj32A908_sp0;

void func_0032A908(UnkObj32A908 *arg0)
{
    UnkObj32A908_sp0 sp0;
    f32 temp_f1;
    f32 temp_f20;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;
    f32 var_f0;
    f32 var_f1;
    f32 var_f1_2;
    f32 var_f1_3;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 var_s0;
    void *temp_t1;
    void *temp_t3;
    void *temp_t3_2;
    void *temp_v0;

    temp_v0 = func_003960C0(0x4E554B45);
    if (temp_v0 != ((void *)0))
    {
        temp_t1 = arg0->mField04;
        if ((temp_t1 != ((void *)0)) && (((UnkObj32A908_temp_t1 *)temp_t1)->mField20 == 8))
        {
            temp_t3 = ((UnkObj32A908_temp_t1 *)temp_t1)->mField7C;
            if ((temp_t3 != ((void *)0)) && (((UnkObj32A908_temp_t3 *)temp_t3)->mField08 < lvnumplayers) && (((UnkObj32A908_elem *)(u8 *)(((UnkObj32A908_temp_v0 *)temp_v0)->mField7C))->mFieldA0 == 0))
            {
                if (arg0->mField28 != ((void *)0))
                {
                    var_s0 = 9;
                    do
                    {
                        temp_v0_2 = newrnd();
                        var_f1 = (f32) (u32) temp_v0_2;
                        temp_f20 = (var_f1 * 2.3283064e-10f) + 1.0f;
                        temp_v0_3 = newrnd();
                        var_f1_2 = (f32) (u32) temp_v0_3;
                        sp0.mField00 = 2.0f * ((var_f1_2 * 2.3283064e-10f) - 0.5f);
                        temp_v0_4 = newrnd();
                        var_f1_3 = (f32) (u32) temp_v0_4;
                        sp0.mField04 = 2.0f * ((var_f1_3 * 2.3283064e-10f) - 0.5f);
                        temp_v0_5 = newrnd();
                        var_f0 = (f32) (u32) temp_v0_5;
                        var_s0 -= 1;
                        temp_t3_2 = arg0->mField28;
                        temp_f4 = 1.0f / temp_f20;
                        temp_f2 = sp0.mField00 * temp_f4;
                        temp_f3 = sp0.mField04 * temp_f4;
                        temp_f1 = 2.0f * ((var_f0 * 2.3283064e-10f) - 0.5f) * temp_f4;
                        sp0.mField00 = temp_f2;
                        sp0.mField04 = temp_f3;
                        sp0.mField08 = temp_f1;
                        sp0.mField00 = temp_f2 + ((UnkObj32A908_temp_t3_2 *)temp_t3_2)->mField00;
                        sp0.mField04 = temp_f3 + ((UnkObj32A908_temp_t3_2 *)temp_t3_2)->mField04;
                        sp0.mField08 = temp_f1 + ((UnkObj32A908_temp_t3_2 *)temp_t3_2)->mField08;
                        func_00245588(temp_t3_2, &sp0, 0.4f);
                    } while (var_s0 >= 0);
                }
                func_0032A4F8(temp_v0);
            }
        }
    }
}

void func_0032BB58();
s32 func_00111A00(void *);
void func_00111B00(void *);
void func_0018C060(void *, s32, void *);
void func_003A3E48();

/* Synthesized from m2c (0x0032B9D8) */
typedef struct UnkObj32B9D8_temp_s0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj32B9D8_temp_s0;
typedef struct UnkObj32B9D8_temp_t1
{
    char pad00[0xA0];
    s32 mFieldA0; /* 0xA0 */
} UnkObj32B9D8_temp_t1;
typedef struct UnkObj32B9D8_temp_v0
{
    char pad00[0x8];
    void *mField08; /* 0x08 */
} UnkObj32B9D8_temp_v0;
typedef struct UnkObj32B9D8_elem
{
    char pad00[0x1CC];
    s32 mField1CC; /* 0x1CC */
} UnkObj32B9D8_elem;
typedef struct UnkObj32B9D8_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
} UnkObj32B9D8_sp0;

void func_0032B9D8(void)
{
    UnkObj32B9D8_sp0 sp0;
    void *temp_s0;
    void *temp_t1;
    void *temp_v0;
    void *var_s0;

    temp_s0 = func_003960C0(0x524F434B);
    temp_v0 = func_001ACB50(0x434F4E53);
    if (temp_s0 != ((void *)0))
    {
        temp_t1 = ((UnkObj32B9D8_temp_s0 *)temp_s0)->mField7C;
        if (((UnkObj32B9D8_temp_t1 *)temp_t1)->mFieldA0 == 4)
        {
            var_s0 = ((void *)0);
            if (temp_v0 != ((void *)0))
            {
                var_s0 = ((UnkObj32B9D8_temp_v0 *)temp_v0)->mField08;
            }
            if (var_s0 != ((void *)0))
            {
                ((UnkObj32B9D8_temp_t1 *)temp_t1)->mFieldA0 = 0;
                ((UnkObj32B9D8_elem *)(u8 *)(((UnkObj32B9D8_temp_v0 *)temp_v0)->mField08))->mField1CC = 0;
                func_003A3E48();
                func_0018C060(var_s0, 3, func_0032BAA0);
                func_0018C060(var_s0, 2, func_0032BB58);
                func_00111B00(&sp0);
                sp0.mField00 = 0xD6C;
                func_00111A00(&sp0);
            }
        }
    }
}

void matrixRotZ(s32, f32);
void matrixSetTrans(s32, f32, f32, f32);
void sceVu0UnitMatrix(s32);

/* Synthesized from m2c (0x0032B7C8) */
typedef struct UnkObj32B7C8
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x20];
    s32 mField28; /* 0x28 */
    char pad2C[0x88];
    f32 mFieldB4; /* 0xB4 */
    f32 mFieldB8; /* 0xB8 */
    f32 mFieldBC; /* 0xBC */
    char padC0[0x10];
    f32 mFieldD0; /* 0xD0 */
} UnkObj32B7C8;
typedef struct UnkObj32B7C8_var_t0
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj32B7C8_var_t0;
typedef struct UnkObj32B7C8_var_t1
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x8];
    s32 mField10; /* 0x10 */
} UnkObj32B7C8_var_t1;
typedef struct UnkObj32B7C8_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x8];
    s32 mField10; /* 0x10 */
} UnkObj32B7C8_elem;

void func_0032B7C8(UnkObj32B7C8 *arg0)
{
    s32 temp_t3;
    s32 var_s1;
    void *var_t0;
    void *var_t1;

    var_s1 = 0;
    var_t1 = arg0->mField04;
    var_t0 = var_t1;
    int tmp1 = var_t1;
    if (((UnkObj32B7C8_elem *)(u8 *)(((UnkObj32B7C8_var_t1 *)tmp1)->mField04))->mField04 > 0)
    {
        do
        {
            temp_t3 = var_s1 << 6;
            var_s1 += 1;
            sceVu0UnitMatrix(((UnkObj32B7C8_var_t0 *)var_t0)->mField10 + temp_t3);
            tmp1 = arg0->mField04;
            var_t0 = tmp1;
        } while (var_s1 < ((UnkObj32B7C8_elem *)(u8 *)(((UnkObj32B7C8_var_t1 *)tmp1)->mField04))->mField04);
    }
    matrixRotZ(((UnkObj32B7C8_var_t1 *)tmp1)->mField10 + 0x40, arg0->mFieldD0);
    matrixSetTrans(((UnkObj32B7C8_elem *)(u8 *)(arg0->mField04))->mField10 + 0x40, arg0->mFieldB4, arg0->mFieldB8, arg0->mFieldBC);
    matrixRotZ(((UnkObj32B7C8_elem *)(u8 *)(arg0->mField04))->mField10 + 0x80, arg0->mFieldD0);
    matrixRotZ(((UnkObj32B7C8_elem *)(u8 *)(arg0->mField04))->mField10 + 0xC0, arg0->mFieldD0);
    matrixSetTrans(((UnkObj32B7C8_elem *)(u8 *)(arg0->mField04))->mField10 + 0xC0, -arg0->mFieldB4, -arg0->mFieldB8, -arg0->mFieldBC);
    arg0->mField28 = (s32) (arg0->mField28 | 0x200000);
}

/* Synthesized from m2c (0x003286D0) */
typedef struct UnkObj3286D0_temp_t2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    char pad10[0x4];
    s32 mField14; /* 0x14 */
    char pad18[0xC];
    s32 mField24; /* 0x24 */
    s32 mField28; /* 0x28 */
    s32 mField2C; /* 0x2C */
} UnkObj3286D0_temp_t2;

void func_003286D0(s32 arg0, f32 fparg0, f32 fparg1, f32 fparg2)
{
    void *temp_t2;

    temp_t2 = (arg0 * 0x3C) + &data_00828530;
    ((UnkObj3286D0_temp_t2 *)temp_t2)->mField04 = fparg1;
    ((UnkObj3286D0_temp_t2 *)temp_t2)->mField08 = fparg2;
    ((UnkObj3286D0_temp_t2 *)temp_t2)->mField2C = 0;
    ((UnkObj3286D0_temp_t2 *)temp_t2)->mField0C = 0;
    ((UnkObj3286D0_temp_t2 *)temp_t2)->mField14 = 0;
    ((UnkObj3286D0_temp_t2 *)temp_t2)->mField24 = 0;
    ((UnkObj3286D0_temp_t2 *)temp_t2)->mField28 = 0;
    ((UnkObj3286D0_temp_t2 *)temp_t2)->mField00 = fparg0;
    func_003284E0(arg0);
    return;
}

struct UnkObj32A730;
void func_0032A730(struct UnkObj32A730 *arg0);
extern char data_0068BF60;
extern u8 data_00628EE2;

/* Synthesized from m2c (0x0032A568) */
typedef struct UnkObj32A568_temp_a0
{
    char pad00[0x94];
    u16 mField94; /* 0x94 */
    char pad96[0x3A];
    f32 mFieldD0; /* 0xD0 */
    char padD4[0xF8];
    s32 mField1CC; /* 0x1CC */
} UnkObj32A568_temp_a0;
typedef struct UnkObj32A568_temp_s0
{
    char pad00[0x8];
    void *mField08; /* 0x08 */
} UnkObj32A568_temp_s0;
typedef struct UnkObj32A568_temp_t1
{
    char pad00[0x9C];
    s32 mField9C; /* 0x9C */
    s32 mFieldA0; /* 0xA0 */
} UnkObj32A568_temp_t1;
typedef struct UnkObj32A568_temp_v0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj32A568_temp_v0;

void func_0032A568(void)
{
    UnkObj32A568_temp_s0 *a = (UnkObj32A568_temp_s0 *)func_001ACB50(0x4E4B4C43);
    UnkObj32A568_temp_v0 *b = (UnkObj32A568_temp_v0 *)func_003960C0(0x4E554B45);

    if (((UnkObj32A568_temp_a0 *)a->mField08)->mField94 == 0x32C && ((UnkObj32A568_temp_a0 *)a->mField08)->mFieldD0 == 0.0f)
    {
        func_0018C060(a->mField08, 3, func_0032A678);
        func_0018C060(a->mField08, 2, func_0032A730);
        return;
    }
    if (((UnkObj32A568_temp_a0 *)a->mField08)->mField94 != ((s32 *)&data_0068BF60)[data_00628EE2])
    {
        if (((UnkObj32A568_temp_a0 *)a->mField08)->mField94 == 0x32C)
        {
            ((UnkObj32A568_temp_a0 *)a->mField08)->mField1CC = 0;
        }
        func_0032A4F8(b);
        return;
    }
    if (((UnkObj32A568_temp_t1 *)*(s32 *)&b->mField7C)->mFieldA0 != 4)
    {
        ((UnkObj32A568_temp_t1 *)*(s32 *)&b->mField7C)->mField9C = 0;
        ((UnkObj32A568_temp_t1 *)*(s32 *)&b->mField7C)->mFieldA0 = 1;
    }
}

extern s32 data_0068BC68;
extern s32 data_0068CDB8;

/* Synthesized from m2c (0x0032A8A8) */
typedef struct UnkObj32A8A8_temp_v0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj32A8A8_temp_v0;
typedef struct UnkObj32A8A8_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    char pad14[0xC];
    s32 mField20; /* 0x20 */
    s32 mField24; /* 0x24 */
    char pad28[0x78];
    s32 mFieldA0; /* 0xA0 */
} UnkObj32A8A8_elem;

void func_0032A8A8(void)
{
    void *temp_v0;

    temp_v0 = func_003960C0(0x4E554B45);
    if (temp_v0 != ((void *)0))
    {
        ((UnkObj32A8A8_elem *)(u8 *)(((UnkObj32A8A8_temp_v0 *)temp_v0)->mField7C))->mFieldA0 = 0;
    }
    else
    {
        UnkObj32A8A8_elem *state = ((UnkObj32A8A8_elem *)(u8 *)(&data_0068CDB8));
        data_0068BC68 = 1;
        state->mField10 = 0.0f;
        *(f32 *)&state->mField20 = 0.0f;
        *(f32 *)&state->mField24 = 0.0f;
    }
    return;
}

extern void * data_00827B90;
void func_00375BF8(s32, f32);
void func_001ACE08(void *, void *);

/* Synthesized from m2c (0x003280D0) */
typedef struct UnkObj3280D0
{
    char pad00[0x44];
    s32 mField44; /* 0x44 */
} UnkObj3280D0;
typedef struct UnkObj3280D0_data_00827B90
{
    char pad00[0x660];
    s32 mField660; /* 0x660 */
} UnkObj3280D0_data_00827B90;
typedef struct UnkObj3280D0_temp_s0
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
} UnkObj3280D0_temp_s0;
typedef struct UnkObj3280D0_temp_s1
{
    char pad00[0x8];
    void *mField08; /* 0x08 */
} UnkObj3280D0_temp_s1;
typedef struct UnkObj3280D0_temp_t1
{
    char pad00[0x4];
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj3280D0_temp_t1;
typedef struct UnkObj3280D0_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x18];
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    s8 mField28; /* 0x28 */
    char pad29[0x7];
} UnkObj3280D0_sp0;

static inline void UnkObj3280D0_play(s32 id, f32 *pos)
{
    UnkObj3280D0_sp0 block;

    func_00111B00(&block);
    block.mField00 = id;
    block.mField28 = 1;
    block.mField1C = pos[0];
    block.mField20 = pos[1];
    block.mField24 = pos[2];
    func_00111A00(&block);
}

void func_003280D0(UnkObj3280D0 *arg0)
{
    void *s = func_001ACB50(0x50434C31);
    s32 e = arg0->mField44;

    if (((UnkObj3280D0_data_00827B90 *)data_00827B90)->mField660 == 0)
    {
        camMiniViewActivateIfAvailable(func_001BF4C8(0x50434543), 5.5f);
        func_00375BF8(0xB, 0.0f);
        UnkObj3280D0_play(0x1E7, (f32 *)((u8 *)((UnkObj3280D0_temp_s1 *)s)->mField08 + 0x64));
        ((UnkObj3280D0_data_00827B90 *)data_00827B90)->mField660 = 1;
    }
    func_001ACE08(s, (void *)e);
}

/* Synthesized from m2c (0x003281C8) */
typedef struct UnkObj3281C8
{
    char pad00[0x44];
    void *mField44; /* 0x44 */
} UnkObj3281C8;
typedef struct UnkObj3281C8_data_00827B90
{
    char pad00[0x65C];
    s32 mField65C; /* 0x65C */
} UnkObj3281C8_data_00827B90;
typedef struct UnkObj3281C8_temp_s0
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
} UnkObj3281C8_temp_s0;
typedef struct UnkObj3281C8_temp_s1
{
    char pad00[0x150];
    s32 mField150; /* 0x150 */
} UnkObj3281C8_temp_s1;
typedef struct UnkObj3281C8_temp_s2
{
    char pad00[0x8];
    void *mField08; /* 0x08 */
} UnkObj3281C8_temp_s2;
typedef struct UnkObj3281C8_temp_t1
{
    char pad00[0x4];
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj3281C8_temp_t1;
typedef struct UnkObj3281C8_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x18];
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    s8 mField28; /* 0x28 */
    char pad29[0x7];
} UnkObj3281C8_sp0;

static inline void UnkObj3281C8_play(s32 id, f32 *pos)
{
    UnkObj3281C8_sp0 block;

    func_00111B00(&block);
    block.mField00 = id;
    block.mField28 = 1;
    block.mField1C = pos[0];
    block.mField20 = pos[1];
    block.mField24 = pos[2];
    func_00111A00(&block);
}

void func_003281C8(UnkObj3281C8 *arg0)
{
    void *e = func_001ACB50(0x50434C32);
    void *other = arg0->mField44;

    if (((UnkObj3281C8_data_00827B90 *)data_00827B90)->mField65C == 0)
    {
        func_001CCB98(((UnkObj3281C8_temp_s1 *)other)->mField150, func_001BF4C8(0x52535542), 0, 0, 0xB, 0);
        func_00375BF8(0xA, 1.0f);
        UnkObj3281C8_play(0x1E7, (f32 *)((u8 *)((UnkObj3281C8_temp_s2 *)e)->mField08 + 0x64));
        ((UnkObj3281C8_data_00827B90 *)data_00827B90)->mField65C = 1;
    }
    func_001ACE08(e, other);
}

extern s32 data_0068BE60;
extern s32 data_008282E8;
extern s32 data_00828340;
extern char data_00828360;

/* Synthesized from m2c (0x0032A310) */
typedef struct UnkObj32A310
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x24];
    s32 mField2C; /* 0x2C */
    char pad30[0x64];
    u16 mField94; /* 0x94 */
} UnkObj32A310;
typedef struct UnkObj32A310_var_t0
{
    s32 mField00; /* 0x00 */
    char pad04[0x8];
    s32 mField0C; /* 0x0C */
} UnkObj32A310_var_t0;
typedef struct UnkObj32A310_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj32A310_elem;

typedef struct UnkObj32A310_record
{
    s32 id;
    s32 mField04;
    s32 mField08;
    s32 mField0C;
} UnkObj32A310_record;

void func_0032A310(UnkObj32A310 *arg0)
{
    s32 *low = (s32 *)&data_00828360;
    s32 i;
    s32 id;

    func_0032A2C0(arg0);
    if (arg0->mField94 == 0x30A)
    {
        data_008282E8 = arg0->mField2C;
    }
    else
    {
        for (i = 0; i < 10; i++)
        {
            if (((UnkObj32A310_record *)&data_0068BE60)[i].id == arg0->mField94)
            {
                ((UnkObj32A310_record *)&data_0068BE60)[i].mField0C = *(s32 *)((u8 *)arg0->mField04 + 4);
                if (i >= 8)
                {
                    *(s32 *)((i * 4) + (s32)low - 0x20) = arg0->mField2C;
                }
                else
                {
                    ((s32 *)&data_00828340)[i] = arg0->mField2C;
                }
                return;
            }
        }
    }
}

extern f32 data_00653044;
extern s32 gameframe;
s32 func_005CACC0(s32);
s32 func_005D01B8(f32);
s32 func_005D07C8(s32, s64);
s32 func_005D0A18(s32);

/* Synthesized from m2c (0x00329EE8) */
double floor(double);

s32 func_00329EE8(s32 arg0, f32 *arg1)
{
    f32 x = (*(f32 *)((u8 *)currentview + 0x27C));
    f32 v = data_0068BF50 * (f32)(gameframe + arg0);
    f32 at;
    s32 r;
    s32 n = (s32)(floor((double)v) / 306.1161804199219);

    if (n < 0)
    {
        n = -n;
    }
    r = n % 20;
    v -= n * 306.11618f;
    x += v;
    x -= 918.3485f;
    v = x + data_00653044;
    at = v;
    if (arg1)
    {
        *arg1 = at;
    }
    return r;
}

void matrixTrans(s32, f32, f32, f32);
void func_00580750(s32);
void matrixRotY(void *, f32);
void matrixVecRot(void *, void *);
void func_00276CF8(s32, void *, void *, f32);

/* Synthesized from m2c (0x0032A730) */
typedef struct UnkObj32A730
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x20];
    s32 mField28; /* 0x28 */
    char pad2C[0x44];
    f32 mField70; /* 0x70 */
    char pad74[0x5C];
    f32 mFieldD0; /* 0xD0 */
    char padD4[0xF8];
    f32 mField1CC; /* 0x1CC */
} UnkObj32A730;
void func_0032A730(UnkObj32A730 *arg0)
{
    typedef struct
    {
        f32 x, y, z;
    }
    V;
    f32 m[16];
    V a = { 0.0f, 0.0f, -1.0f };
    V b;
    s32 i;
    s32 *root = (s32 *)(*(s32 *)((u8 *)((*(s32 *)((u8 *)arg0 + 4))) + 4));
    f32 *at;
    at = (f32 *)(*(s32 *)((u8 *)((u8 *)root - root[0] * 0xB0) + 0x6C));
    matrixRotY(m, (*(f32 *)((u8 *)arg0 + 0x70)));
    matrixVecRot(m, &a);
    b.x = at[0];
    b.y = at[1];
    b.z = at[2];
    matrixVecRot(m, &b);
    for (i = 0; i < (*(s32 *)((u8 *)((*(s32 *)((u8 *)((*(s32 *)((u8 *)arg0 + 4))) + 4))) + 4)); i++)
    {
        func_00580750((*(s32 *)((u8 *)((*(s32 *)((u8 *)arg0 + 4))) + 0x10)) + i * 0x40);
    }
    func_00276CF8((*(s32 *)((u8 *)((*(s32 *)((u8 *)arg0 + 4))) + 0x10)) + 0x40, &a, &b, (*(f32 *)((u8 *)arg0 + 0xD0)));
    if ((*(f32 *)((u8 *)arg0 + 0x1CC)) != 1.0f)
    {
        matrixTrans((*(s32 *)((u8 *)((*(s32 *)((u8 *)arg0 + 4))) + 0x10)) + 0x80, 0.0f, -(*(f32 *)((u8 *)arg0 + 0x1CC)), 0.0f);
    }
    (*(s32 *)((u8 *)arg0 + 0x28)) |= 0x200000;
}
