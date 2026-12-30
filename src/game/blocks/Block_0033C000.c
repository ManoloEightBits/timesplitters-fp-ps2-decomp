#include "common/types.h"
#include "game/rsqrt.h"
#include "game/player.h"

// Functions of 0x0033C000..0x0033FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00111F70(s32); // 0x00111F70

void func_0033ECF0()
{
    func_00111F70(0x4CA);
}

void func_00180648(s32, s32, s32);
s32 func_00275420();
void sceVu0UnitMatrix(s32);

/* Synthesized from m2c (0x0033E180) */
typedef struct UnkObj33E180
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj33E180;

void func_0033E180(UnkObj33E180 *arg0, s32 arg1)
{
    s32 temp_v0;

    temp_v0 = func_00275420();
    sceVu0UnitMatrix(temp_v0);
    func_00180648(arg0->mField04, arg1, temp_v0);
}

/* Synthesized from m2c (0x0033D540) */
void func_0033D540(void)
{

}

extern s32 data_00690CE8;
s32 memAlloc(s32, s32);
void propAddPreLoad(s32);
void func_002BBFA8();

/* Synthesized from m2c (0x0033EC20) */
void func_0033EC20(void)
{
    propAddPreLoad(0x743);
    propAddPreLoad(0x4A1);
    propAddPreLoad(0x4A8);
    propAddPreLoad(0x4A7);
    propAddPreLoad(0x4AC);
    propAddPreLoad(0x4A9);
    propAddPreLoad(0x4BD);
    propAddPreLoad(0x4C0);
    propAddPreLoad(0x4BF);
    propAddPreLoad(0x4BE);
    propAddPreLoad(0x4C1);
    propAddPreLoad(0x4C3);
    propAddPreLoad(0x4C4);
    propAddPreLoad(0x4A6);
    func_00111F70(0x4CA);
    func_00111F70(0x4E8);
    func_00111F70(0x4E9);
    func_00111F70(0x4E7);
    func_002BBFA8();
    data_00690CE8 = memAlloc(0x200, 1);
}

/* Synthesized from m2c (0x0033FE98) */
void func_0033FE98(void)
{

}

extern s32 updateframesi;
extern s32 data_0066EBA8;
void *func_003960C0(s32);

/* Synthesized from m2c (0x0033E2E8) */
typedef struct UnkObj33E2E8_temp_v0
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
    char pad1C[0x184];
    s32 mField1A0; /* 0x1A0 */
} UnkObj33E2E8_temp_v0;

void func_0033E2E8(void)
{
    s32 temp_a7;
    void *temp_v0;

    temp_v0 = func_003960C0(0x5348454C);
    temp_a7 = ((UnkObj33E2E8_temp_v0 *)temp_v0)->mField1A0 + (updateframesi * 2);
    ((UnkObj33E2E8_temp_v0 *)temp_v0)->mField18 = (s32) (((UnkObj33E2E8_temp_v0 *)temp_v0)->mField18 | 0x40);
    ((UnkObj33E2E8_temp_v0 *)temp_v0)->mField1A0 = (s32) ((temp_a7 < data_0066EBA8) ? temp_a7 : data_0066EBA8);
}

void func_0012D3F0(void *, s32, f32, f32);

/* Synthesized from m2c (0x0033E478) */
typedef struct UnkObj33E478
{
    char pad00[0x1A0];
    s32 mField1A0; /* 0x1A0 */
} UnkObj33E478;
typedef struct UnkObj33E478_temp_v0
{
    char pad00[0x1A0];
    s32 mField1A0; /* 0x1A0 */
} UnkObj33E478_temp_v0;

void func_0033E478(UnkObj33E478 *arg0)
{
    void *temp_v0;

    temp_v0 = func_003960C0(0x5348454C);
    if ((arg0->mField1A0 == 1) && (((UnkObj33E478_temp_v0 *)temp_v0)->mField1A0 == 0))
    {
        arg0->mField1A0 = 2;
        func_0012D3F0(arg0, 0x6B7, 0.0f, 1.0f);
    }
}

void matrixTrans(s32, f32, f32, f32);

/* Synthesized from m2c (0x0033C4F8) */
typedef struct UnkObj33C4F8
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x20];
    s32 mField28; /* 0x28 */
    char pad2C[0x178];
    f32 mField1A4; /* 0x1A4 */
} UnkObj33C4F8;
typedef struct UnkObj33C4F8_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj33C4F8_elem;

void func_0033C4F8(UnkObj33C4F8 *arg0)
{
    sceVu0UnitMatrix(((UnkObj33C4F8_elem *)(u8 *)(arg0->mField04))->mField10);
    matrixTrans(((UnkObj33C4F8_elem *)(u8 *)(arg0->mField04))->mField10 + 0x40, 0.0f, arg0->mField1A4, 0.0f);
    sceVu0UnitMatrix(((UnkObj33C4F8_elem *)(u8 *)(arg0->mField04))->mField10 + 0x80);
    arg0->mField28 = (s32) (arg0->mField28 | 0x200000);
}

extern s32 data_0068FF18;
extern s32 data_0068FF1C;
extern f32 data_00690B44;
s32 func_002470B0();
void func_00247100(s32, void *);
void **func_003DBD88();

/* Synthesized from m2c (0x0033D560) */
typedef struct UnkObj33D560_temp_s0
{
    char pad00[0x1CC];
    f32 mField1CC; /* 0x1CC */
    char pad1D0[0x8];
    f32 mField1D8; /* 0x1D8 */
    char pad1DC[0x8C];
    s32 mField268; /* 0x268 */
} UnkObj33D560_temp_s0;

void func_0033D560(void)
{
    s32 temp_v0_2;
    void **temp_v0;
    void *temp_s0;

    temp_v0 = func_003DBD88();
    if (temp_v0 != ((void *)0))
    {
        temp_s0 = *temp_v0;
        currentplayer->mFieldE98 = temp_s0;
        if (data_00690B44 == -1.0f)
        {
            temp_v0_2 = func_002470B0();
            ((UnkObj33D560_temp_s0 *)temp_s0)->mField268 = temp_v0_2;
            func_00247100(temp_v0_2, temp_s0);
            data_0068FF18 = 1;
        }
        else
        {
            data_0068FF1C = 1;
            ((UnkObj33D560_temp_s0 *)temp_s0)->mField1CC = (f32) (((UnkObj33D560_temp_s0 *)temp_s0)->mField1D8 * data_00690B44);
        }
    }
}

/* Synthesized from m2c (0x0033E1E0) */
void func_0033E1E0(s32 arg0)
{
    func_0033E180(arg0, 0);
    func_0033E180(arg0, 1);
    func_0033E180(arg0, 2);
}

s32 func_00111A00(void *);
void func_00111B00(void *);
s32 func_00113AC8(void *, void *, s32, s32, f32, f32, f32);
void func_001276C8(void *, s32);
s32 func_0012F8F0(s32);
void *func_00199580(void *);
void func_0033E350(void *);

/* Synthesized from m2c (0x0033E508) */
typedef struct UnkObj33E508
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x198];
    s32 mField1A0; /* 0x1A0 */
} UnkObj33E508;
typedef struct UnkObj33E508_temp_s0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj33E508_temp_s0;
typedef struct UnkObj33E508_temp_v0
{
    char pad00[0x1A0];
    s32 mField1A0; /* 0x1A0 */
} UnkObj33E508_temp_v0;
typedef struct UnkObj33E508_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x18];
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    s8 mField28; /* 0x28 */
    char pad29[0x7];
} UnkObj33E508_sp0;

void func_0033E508(UnkObj33E508 *arg0)
{
    UnkObj33E508_sp0 sp0;
    f32 temp_f21;
    s32 temp_t2;
    s32 temp_t3;
    void *temp_s0;
    void *temp_v0;

    temp_v0 = func_003960C0(0x5348454C);
    temp_t3 = ((UnkObj33E508_temp_v0 *)temp_v0)->mField1A0 - updateframesi;
    ((UnkObj33E508_temp_v0 *)temp_v0)->mField1A0 = (s32) ((temp_t3 < 0) ? 0 : temp_t3);
    temp_t2 = arg0->mField1A0;
    switch (temp_t2)                                /* irregular */
    {
    case 1:
        break;
    case 0:
        if (func_0012F8F0(arg0->mField04) != 0)
        {
            func_0033E350(temp_v0);
            func_0012D3F0(temp_v0, 0x6B4, 0, 0.0f);
            func_001276C8(temp_v0, 0);
            arg0->mField1A0 = 1;
            func_0012D3F0(arg0, 0x6B6, 0, 1.0f);
        }
        break;
    case 2:
        if ((func_0012F8F0(arg0->mField04) != 0) && (((UnkObj33E508_temp_v0 *)temp_v0)->mField1A0 == 0))
        {
            arg0->mField1A0 = 0;
            temp_f21 = 1.0f;
            func_0012D3F0(arg0, 0x6B5, 0, temp_f21);
            func_0012D3F0(temp_v0, 0x6B4, 0, temp_f21);
            func_001276C8(temp_v0, 0);
            temp_s0 = func_00199580(arg0);
            func_00111B00(&sp0);
            sp0.mField28 = 1;
            sp0.mField00 = 0x613;
            sp0.mField1C = ((UnkObj33E508_temp_s0 *)temp_s0)->mField00;
            sp0.mField20 = ((UnkObj33E508_temp_s0 *)temp_s0)->mField04;
            sp0.mField24 = ((UnkObj33E508_temp_s0 *)temp_s0)->mField08;
            func_00111A00(&sp0);
        }
        break;
    }
    func_00113AC8(((u8 *)arg0) + 0x22C, func_00199580(arg0), 0x60F, 0, 1.0f, 3e+01f, 1.0f);
}

void *func_00294B28(s32);
s32 func_0029B438(s32);
void func_0029B4A8(s32, void *, s32);

/* Synthesized from m2c (0x0033C858) */
typedef struct UnkObj33C858
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
    char pad1C[0x184];
    s32 mField1A0; /* 0x1A0 */
} UnkObj33C858;
typedef struct UnkObj33C858_temp_v0_2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj33C858_temp_v0_2;

void func_0033C858(UnkObj33C858 *arg0)
{
    s32 sp0;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 var_f20;
    s32 temp_v0;
    void *temp_v0_2;

    var_f20 = -1.0f;
    temp_v0 = func_0029B438(arg0->mField1A0);
    if (temp_v0 >= 0)
    {
        func_0029B4A8(temp_v0, &sp0, 0);
        if (sp0 != 0)
        {
            temp_v0_2 = func_00294B28(sp0);
            temp_f0 = ((UnkObj33C858_temp_v0_2 *)temp_v0_2)->mField00;
            temp_f1 = ((UnkObj33C858_temp_v0_2 *)temp_v0_2)->mField04;
            temp_f2 = ((UnkObj33C858_temp_v0_2 *)temp_v0_2)->mField08;
            var_f20 = (((temp_f0 * temp_f0) + (temp_f1 * temp_f1) + (temp_f2 * temp_f2)) * 5.0f) - 0.2f;
            if (1.0f < var_f20)
            {
                var_f20 = 1.0f;
            }
        }
    }
    if (func_00113AC8(((u8 *)arg0) + 0x22C, ((u8 *)arg0) + 0x64, 0x60E, 0, var_f20, 5e+01f, 1.0f) != 0)
    {
        arg0->mField18 = (s32) (arg0->mField18 | 0x40);
    }
}

extern s32 data_00690D80;
extern s32 data_00690DA8;
extern s32 data_00690DC0;
extern s32 data_00690E08;
void func_001148F8(s32, void *, void *, f32);
s32 func_00375A08(s32);

/* Synthesized from m2c (0x0033F608) */
void func_0033F608(void)
{
    s32 *var_a2;

    func_001148F8(0x4F, data_00690CE8, &data_00690D80, 0.0f);
    func_001148F8(0x4C, data_00690CE8 + 8, &data_00690DA8, 0.0f);
    if (!(func_00375A08(3) != 0))
    {
        var_a2 = &data_00690DC0;
    }
    else
    {
        var_a2 = NULL;
    }
    func_001148F8(0x4D, data_00690CE8 + 0x10, var_a2, 0.0f);
    func_001148F8(0x4E, data_00690CE8 + 0x18, &data_00690E08, 0.0f);
}

extern f32 data_0068FFFC;
extern f32 data_00690000;
extern f32 data_00690004;
extern f32 data_00669388;
void func_0018C060(s32, s32, s32);
extern f32 data_0068FFF8;

/* Synthesized from m2c (0x0033C368) */
typedef struct UnkObj33C368
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
    char pad1C[0x9C];
    f32 mFieldB8; /* 0xB8 */
    char padBC[0xE4];
    s32 mField1A0; /* 0x1A0 */
    f32 mField1A4; /* 0x1A4 */
} UnkObj33C368;

void func_0033C368(UnkObj33C368 *arg0)
{
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f4;
    s32 temp_t2;

    temp_t2 = arg0->mField1A0;
    temp_f4 = data_00669388 * (1.0f / (f32) data_0066EBA8);
    switch (temp_t2)                                /* irregular */
    {
    case 0:
        temp_f0 = arg0->mFieldB8 + data_0068FFF8;
        arg0->mFieldB8 = temp_f0;
        temp_f1 = arg0->mField1A4 + (temp_f0 * temp_f4);
        arg0->mField1A4 = temp_f1;
        if (temp_f1 >= 0.0f)
        {
            arg0->mField1A0 = 1;
        }
        break;
    case 2:
        temp_f1_2 = arg0->mFieldB8 * (1.0f - (data_00669388 * data_00690000));
        arg0->mFieldB8 = temp_f1_2;
        if (fabsf(temp_f1_2) < temp_f4)
        {
            arg0->mFieldB8 = 0.0f;
            func_0018C060(arg0, 3, 0);
        }
        break;
    case 1:
        temp_f0_2 = arg0->mFieldB8 + data_0068FFFC;
        arg0->mFieldB8 = temp_f0_2;
        temp_f1_3 = arg0->mField1A4 + (temp_f0_2 * temp_f4);
        arg0->mField1A4 = temp_f1_3;
        if (temp_f1_3 <= data_00690004)
        {
            arg0->mField1A0 = 0;
            arg0->mField1A4 = 0.0f;
            arg0->mFieldB8 = 0.0f;
        }
        break;
    }
    if (func_00113AC8(((u8 *)arg0) + 0x22C, func_00199580(arg0), 0x610, 0, 1.1f, 15.0f, 1.0f) != 0)
    {
        arg0->mField18 = (s32) (arg0->mField18 | 0x40);
    }
    return;
}

s32 func_00295610(s32, s32);
void *func_0028ED90(s32);
s32 func_002955D8();
void func_0029B400(s32, f32);
f32 func_0029B4F8(s32);

/* Synthesized from m2c (0x0033C968) */
typedef struct UnkObj33C968_temp_s2
{
    char pad00[0x1A0];
    s32 mField1A0; /* 0x1A0 */
} UnkObj33C968_temp_s2;

void func_0033C968(s32 arg0, s32 arg1)
{
    void *temp_s2;

    temp_s2 = func_0028ED90(arg1);
    if (fabsf(func_0029B4F8(arg0)) < 0.05f)
    {
        func_0029B400(arg0, 0.0f);
        func_00295610(arg1, func_002955D8(arg1) | 0x200100);
        ((UnkObj33C968_temp_s2 *)temp_s2)->mField1A0 = 2;
        return;
    }
    func_00295610(arg1, func_002955D8(arg1) & 0xFFDFFEFF);
}

void func_00276CF8(s32, void *, s32, f32);
f32 func_00277F18();

/* Synthesized from m2c (0x0033E090) */
typedef struct UnkObj33E090
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x20];
    s32 mField28; /* 0x28 */
    char pad2C[0x178];
    f32 mField1A4; /* 0x1A4 */
} UnkObj33E090;
typedef struct UnkObj33E090_temp_a4
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x8];
    s32 mField10; /* 0x10 */
} UnkObj33E090_temp_a4;
typedef struct UnkObj33E090_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
    s32 mField10; /* 0x10 */
    char pad14[0x58];
    s32 mField6C; /* 0x6C */
} UnkObj33E090_elem;
typedef struct UnkObj33E090_sp0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj33E090_sp0;

typedef struct { f32 x, y, z; } UnkObj33E090_copy;
void func_0033E090(UnkObj33E090 *arg0)
{
    f32 temp_f20;
    s32 *temp_t1;
    s32 temp_s1;
    void *temp_a4;

    temp_a4 = arg0->mField04;
    temp_t1 = ((UnkObj33E090_temp_a4 *)temp_a4)->mField04;
    f32 sp0[3] = {1.0f, 0.0f, 0.0f};
    temp_s1 = ((UnkObj33E090_elem *)(u8 *)(((u8 *)temp_t1 - (*temp_t1 * 0xB0))))->mField6C;
    sceVu0UnitMatrix(((UnkObj33E090_temp_a4 *)temp_a4)->mField10);
    temp_f20 = arg0->mField1A4 - 0.19634955f;
    func_00276CF8(((UnkObj33E090_elem *)(u8 *)(arg0->mField04))->mField10 + 0x40, sp0, temp_s1, arg0->mField1A4 + (temp_f20 * (func_00277F18() - 0.5f) * 0.02f));
    arg0->mField28 = (s32) (arg0->mField28 | 0x200000);
    return;
}

void *func_001ACB50(s32);

/* Synthesized from m2c (0x0033DFB8) */
typedef struct UnkObj33DFB8
{
    char pad00[0xD0];
    f32 mFieldD0; /* 0xD0 */
    char padD4[0xD0];
    f32 mField1A4; /* 0x1A4 */
} UnkObj33DFB8;
typedef struct UnkObj33DFB8_temp_v0
{
    char pad00[0x40];
    f32 mField40; /* 0x40 */
} UnkObj33DFB8_temp_v0;

void func_0033DFB8(UnkObj33DFB8 *arg0)
{
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 var_f0;
    f32 var_f2;
    s32 var_t3_2;
    void *temp_v0;

    temp_v0 = func_001ACB50(0x5357574C);
    if (temp_v0 != ((void *)0))
    {
        arg0->mFieldD0 = ((UnkObj33DFB8_temp_v0 *)temp_v0)->mField40 != 0.0f ? 2.2f : 0.0f;
    }
    temp_f1 = arg0->mFieldD0;
    if (temp_f1 != 0.0f)
    {
        var_t3_2 = updateframesi;
        if (var_t3_2 > 0)
        {
            do
            {
                temp_f0 = arg0->mField1A4;
                if (temp_f1 < temp_f0)
                {
                    var_f0 = temp_f0 * 0.992f;
                }
                else
                {
                    var_f0 = temp_f0 * 1.01f;
                }
                var_t3_2 -= 1;
                arg0->mField1A4 = var_f0;
            } while (var_t3_2 != 0);
        }
    }
    temp_f1_2 = 0.19634955f;
    if (arg0->mField1A4 < temp_f1_2)
    {
        arg0->mField1A4 = temp_f1_2;
    }
    return;
}

extern s32 data_00691928;

/* Synthesized from m2c (0x0033F548) */
typedef struct UnkObj33F548_elem
{
    char pad00[0x4];
    f32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
    f32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    char pad18[0x4];
    f32 mField1C; /* 0x1C */
    s32 mField20; /* 0x20 */
    char pad24[0x4];
    f32 mField28; /* 0x28 */
    s32 mField2C; /* 0x2C */
    char pad30[0x4];
    f32 mField34; /* 0x34 */
    s32 mField38; /* 0x38 */
    char pad3C[0x4];
    f32 mField40; /* 0x40 */
    s32 mField44; /* 0x44 */
    char pad48[0x4];
    f32 mField4C; /* 0x4C */
    s32 mField50; /* 0x50 */
    char pad54[0x4];
    f32 mField58; /* 0x58 */
    s32 mField5C; /* 0x5C */
} UnkObj33F548_elem;

void func_0033F548(void)
{
    ((UnkObj33F548_elem *)(u8 *)(&data_00691928))->mField4C = ((UnkObj33F548_elem *)(u8 *)(&data_00691928))->mField04 = (f32) 1.0f;
    ((UnkObj33F548_elem *)(u8 *)(&data_00691928))->mField08 = 0;
    ((UnkObj33F548_elem *)(u8 *)(&data_00691928))->mField14 = 1;
    ((UnkObj33F548_elem *)(u8 *)(&data_00691928))->mField1C = (f32) 1.2f;
    ((UnkObj33F548_elem *)(u8 *)(&data_00691928))->mField20 = 0;
    ((UnkObj33F548_elem *)(u8 *)(&data_00691928))->mField28 = (f32) 1.3f;
    ((UnkObj33F548_elem *)(u8 *)(&data_00691928))->mField2C = 1;
    ((UnkObj33F548_elem *)(u8 *)(&data_00691928))->mField38 = 0;
    ((UnkObj33F548_elem *)(u8 *)(&data_00691928))->mField44 = 1;
    ((UnkObj33F548_elem *)(u8 *)(&data_00691928))->mField34 = (f32) 1.7f;
    ((UnkObj33F548_elem *)(u8 *)(&data_00691928))->mField50 = 0;
    ((UnkObj33F548_elem *)(u8 *)(&data_00691928))->mField40 = (f32) 2.0f;
    ((UnkObj33F548_elem *)(u8 *)(&data_00691928))->mField5C = 1;
    ((UnkObj33F548_elem *)(u8 *)(&data_00691928))->mField58 = (f32) 1.9f;
    ((UnkObj33F548_elem *)(u8 *)(&data_00691928))->mField10 = (f32) 1.5f;
    return;
}

void func_002906D0(s32, void *, f32 *);
void func_00295AB0(void *);

/* Synthesized from m2c (0x0033C680) */
typedef struct UnkObj33C680
{
    void *mField00; /* 0x00 */
    char pad04[0x4];
    void *mField08; /* 0x08 */
    char pad0C[0x18];
    s32 mField24; /* 0x24 */
    void *mField28; /* 0x28 */
    void *mField2C; /* 0x2C */
    void *mField30; /* 0x30 */
} UnkObj33C680;
typedef struct UnkObj33C680_temp_s1
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0x15C];
    f32 mField1CC; /* 0x1CC */
} UnkObj33C680_temp_s1;
typedef struct UnkObj33C680_temp_t1
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    char pad24[0x5C];
    s32 mField80; /* 0x80 */
} UnkObj33C680_temp_t1;
typedef struct UnkObj33C680_temp_t3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj33C680_temp_t3;
typedef struct UnkObj33C680_temp_t3_2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj33C680_temp_t3_2;
typedef struct UnkObj33C680_temp_t3_3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj33C680_temp_t3_3;

void func_0033C680(UnkObj33C680 *arg0)
{
    f32 at[4];
    f32 dir[4];
    f32 hit[4];
    UnkObj33C680_temp_s1 *who = (UnkObj33C680_temp_s1 *)arg0->mField00;

    if (arg0->mField24 == 0)
    {
        if (arg0->mField28 != ((void *)0))
        {
            at[0] = ((UnkObj33C680_temp_t3 *)arg0->mField28)->mField00;
            at[1] = ((UnkObj33C680_temp_t3 *)arg0->mField28)->mField04;
            at[2] = ((UnkObj33C680_temp_t3 *)arg0->mField28)->mField08;
        }
        else
        {
            at[0] = who->mField64;
            at[1] = who->mField68;
            at[2] = who->mField6C;
        }
        if (arg0->mField2C != ((void *)0))
        {
            dir[0] = -((UnkObj33C680_temp_t3_2 *)arg0->mField2C)->mField00;
            dir[1] = -((UnkObj33C680_temp_t3_2 *)arg0->mField2C)->mField04;
            dir[2] = -((UnkObj33C680_temp_t3_2 *)arg0->mField2C)->mField08;
        }
        else if (arg0->mField30 != ((void *)0))
        {
            dir[0] = ((UnkObj33C680_temp_t3_3 *)arg0->mField30)->mField00;
            dir[1] = ((UnkObj33C680_temp_t3_3 *)arg0->mField30)->mField04;
            dir[2] = ((UnkObj33C680_temp_t3_3 *)arg0->mField30)->mField08;
        }
        else
        {
            dir[0] = who->mField64 - at[0];
            dir[1] = who->mField68 - at[1];
            dir[2] = who->mField6C - at[2];
            {
                f32 length = dir[0] * dir[0] + dir[1] * dir[1] + dir[2] * dir[2];
                if (length > 1e-07f)
                {
                    f32 scale = rsqrtf(1.0f, length);

                    dir[0] *= scale;
                    dir[1] *= scale;
                    dir[2] *= scale;
                }
            }
        }
        if (who->mField1CC > 0.0f && arg0->mField24 == 0 && arg0->mField08 != ((void *)0) && ((UnkObj33C680_temp_t1 *)arg0->mField08)->mField20 == 0x400000)
        {
            func_002906D0(((UnkObj33C680_temp_t1 *)arg0->mField08)->mField80, at, hit);
            if (fabsf(hit[0] * dir[0] + hit[1] * dir[1] + hit[2] * dir[2]) > 3.5f)
            {
                who->mField1CC = 0.0f;
            }
        }
        func_00295AB0(arg0);
    }
}

void func_001AF010(void *);
void func_001B1808(void *);

/* Synthesized from m2c (0x0033CE08) */
typedef struct UnkObj33CE08
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0x138];
    f32 mField1A8; /* 0x1A8 */
    f32 mField1AC; /* 0x1AC */
    f32 mField1B0; /* 0x1B0 */
} UnkObj33CE08;
typedef struct UnkObj33CE08_temp_s1
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0x138];
    f32 mField1A8; /* 0x1A8 */
    f32 mField1AC; /* 0x1AC */
    f32 mField1B0; /* 0x1B0 */
} UnkObj33CE08_temp_s1;
typedef struct UnkObj33CE08_sp30
{
    void *mField00; /* 0x00 */
    char pad04[0x4];
    void *mField08; /* 0x08 */
    char pad0C[0x14];
    f32 mField20; /* 0x20 */
    s32 mField24; /* 0x24 */
    char pad28[0x4];
    f32 *mField2C; /* 0x2C */
    char pad30[0x30];
} UnkObj33CE08_sp30;


void func_0033CE08(UnkObj33CE08 *arg0, void **arg1)
{
    f32 to[4];
    f32 from[4];
    f32 dir[4];
    UnkObj33CE08_sp30 hit;
    UnkObj33CE08_temp_s1 *who;

    if (func_00375A08(1) == 0)
    {
        who = (UnkObj33CE08_temp_s1 *)*arg1;
        to[0] = who->mField64 + who->mField1A8;
        to[1] = who->mField68 + who->mField1AC;
        to[2] = who->mField6C + who->mField1B0;
        from[0] = arg0->mField64 + arg0->mField1A8;
        from[1] = arg0->mField68 + arg0->mField1AC;
        from[2] = arg0->mField6C + arg0->mField1B0;
        dir[0] = to[0] - from[0];
        dir[1] = to[1] - from[1];
        dir[2] = to[2] - from[2];
        {
            f32 length = dir[0] * dir[0] + dir[1] * dir[1] + dir[2] * dir[2];
            if (length > 1e-07f)
            {
                f32 scale = rsqrtf(1.0f, length);

                dir[0] *= scale;
                dir[1] *= scale;
                dir[2] *= scale;
            }
        }
        func_001AF010(&hit);
        hit.mField00 = (void *)who;
        *(f32 **)((u8 *)&hit + 0x28) = to;
        hit.mField24 = 0x12;
        hit.mField08 = (void *)arg0;
        hit.mField2C = (void *)dir;
        hit.mField20 = 2.0f;
        func_001B1808(&hit);
    }
}

extern s32 data_00690CE4;
extern s32 data_00690CF0;
extern s32 data_00690D38;
extern s32 data_00691924;
extern s32 data_00828698;
extern s32 levelpads;
void func_002219C0(f32, f32);
void func_00134038(s32, void *, s32);
void func_001340E8(void *, void *);
s32 padNumFromExtref(s32);
void func_002217F0(void *, void *, s32, s32, f32, f32, f32);
void func_002219F0(f32, f32, f32, f32);
void func_00221B20(void *, s32, s32, s32, s32, s32, f32, f32);
void func_00221C60(s32, s32, s32, f32, f32, f32, f32);
void func_00221DA8(f32, f32, f32, f32, f32, f32);
void func_00221E18(f32, f32, f32, f32);
void func_00221ED8(f32, f32, f32, f32);
void func_00221F10(f32);
void func_002BC488();
void func_005D7F08(void *, s32, s32);

/* Synthesized from m2c (0x0033ED18) */
typedef struct UnkObj33ED18_data_00690CE8
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
    char pad20[0x68];
    s32 mField88; /* 0x88 */
    s32 mField8C; /* 0x8C */
    char pad90[0x4];
    s32 mField94; /* 0x94 */
    f32 mField98; /* 0x98 */
    f32 mField9C; /* 0x9C */
    f32 mFieldA0; /* 0xA0 */
} UnkObj33ED18_data_00690CE8;
typedef struct UnkObj33ED18_temp_v0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj33ED18_temp_v0;
typedef struct UnkObj33ED18_temp_v0_10
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj33ED18_temp_v0_10;
typedef struct UnkObj33ED18_temp_v0_11
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj33ED18_temp_v0_11;
typedef struct UnkObj33ED18_temp_v0_12
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj33ED18_temp_v0_12;
typedef struct UnkObj33ED18_temp_v0_13
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj33ED18_temp_v0_13;
typedef struct UnkObj33ED18_temp_v0_14
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj33ED18_temp_v0_14;
typedef struct UnkObj33ED18_temp_v0_15
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj33ED18_temp_v0_15;
typedef struct UnkObj33ED18_temp_v0_16
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj33ED18_temp_v0_16;
typedef struct UnkObj33ED18_temp_v0_17
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj33ED18_temp_v0_17;
typedef struct UnkObj33ED18_temp_v0_18
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj33ED18_temp_v0_18;
typedef struct UnkObj33ED18_temp_v0_19
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj33ED18_temp_v0_19;
typedef struct UnkObj33ED18_temp_v0_2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj33ED18_temp_v0_2;
typedef struct UnkObj33ED18_temp_v0_20
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj33ED18_temp_v0_20;
typedef struct UnkObj33ED18_temp_v0_21
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj33ED18_temp_v0_21;
typedef struct UnkObj33ED18_temp_v0_22
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj33ED18_temp_v0_22;
typedef struct UnkObj33ED18_temp_v0_23
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj33ED18_temp_v0_23;
typedef struct UnkObj33ED18_temp_v0_24
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj33ED18_temp_v0_24;
typedef struct UnkObj33ED18_temp_v0_25
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj33ED18_temp_v0_25;
typedef struct UnkObj33ED18_temp_v0_26
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj33ED18_temp_v0_26;
typedef struct UnkObj33ED18_temp_v0_27
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj33ED18_temp_v0_27;
typedef struct UnkObj33ED18_temp_v0_28
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj33ED18_temp_v0_28;
typedef struct UnkObj33ED18_temp_v0_29
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj33ED18_temp_v0_29;
typedef struct UnkObj33ED18_temp_v0_3
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj33ED18_temp_v0_3;
typedef struct UnkObj33ED18_temp_v0_30
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj33ED18_temp_v0_30;
typedef struct UnkObj33ED18_temp_v0_31
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj33ED18_temp_v0_31;
typedef struct UnkObj33ED18_temp_v0_32
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj33ED18_temp_v0_32;
typedef struct UnkObj33ED18_temp_v0_4
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj33ED18_temp_v0_4;
typedef struct UnkObj33ED18_temp_v0_5
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj33ED18_temp_v0_5;
typedef struct UnkObj33ED18_temp_v0_6
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj33ED18_temp_v0_6;
typedef struct UnkObj33ED18_temp_v0_7
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj33ED18_temp_v0_7;
typedef struct UnkObj33ED18_temp_v0_8
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj33ED18_temp_v0_8;
typedef struct UnkObj33ED18_temp_v0_9
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj33ED18_temp_v0_9;

void func_0033ED18(void)
{
    s32 *tmp2 = &levelpads;
    f32 temp_f21;
    f32 temp_f22;
    f32 temp_f23;
    s32 temp_t3;
    void *temp_v0;
    void *temp_v0_10;
    void *temp_v0_11;
    void *temp_v0_12;
    void *temp_v0_14;
    void *temp_v0_15;
    void *temp_v0_16;
    void *temp_v0_17;
    void *temp_v0_18;
    void *temp_v0_19;
    void *temp_v0_20;
    void *temp_v0_13;
    void *temp_v0_21;
    void *temp_v0_22;
    void *temp_v0_23;
    void *temp_v0_24;
    void *temp_v0_25;
    void *temp_v0_26;
    void *temp_v0_27;
    void *temp_v0_28;
    void *temp_v0_29;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_31;
    void *temp_v0_32;
    void *temp_v0_30;
    func_005D7F08(data_00690CE8, 0, 0x1F8);
    void *temp_v0_5;
    void *temp_v0_4;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v0_8;
    void *temp_v0_9;

    ((UnkObj33ED18_data_00690CE8 *)data_00690CE8)->mField88 = -1;
    ((UnkObj33ED18_data_00690CE8 *)data_00690CE8)->mField04 = ((UnkObj33ED18_data_00690CE8 *)data_00690CE8)->mField8C = -1;
    ((UnkObj33ED18_data_00690CE8 *)data_00690CE8)->mField14 = ((UnkObj33ED18_data_00690CE8 *)data_00690CE8)->mField0C = -1;
    ((UnkObj33ED18_data_00690CE8 *)data_00690CE8)->mField00 = 0;
    ((UnkObj33ED18_data_00690CE8 *)data_00690CE8)->mField10 = ((UnkObj33ED18_data_00690CE8 *)data_00690CE8)->mField08 = 0;
    ((UnkObj33ED18_data_00690CE8 *)data_00690CE8)->mField18 = 0;
    ((UnkObj33ED18_data_00690CE8 *)data_00690CE8)->mField1C = -1;
    temp_f23 = 1.0f;
    data_00691924 = data_00690CE4 = 0;
    func_00134038(0, &data_00690CF0, 3);
    temp_f22 = 0.1f;
    temp_f21 = 2.0f;
    func_00134038(1, &data_00690D38, 3);
    func_001340E8(&data_00690CF0, &data_00690D38);
    func_002BC488();
    data_00828698 = 0;
    temp_v0 = (padNumFromExtref(0x61D) << 5) + (*tmp2);
    ((UnkObj33ED18_temp_v0 *)temp_v0)->mField04 = (s32) (((UnkObj33ED18_temp_v0 *)temp_v0)->mField04 | 0x20000);
    temp_v0_2 = (padNumFromExtref(0x665) << 5) + (*tmp2);
    ((UnkObj33ED18_temp_v0_2 *)temp_v0_2)->mField04 = (s32) (((UnkObj33ED18_temp_v0_2 *)temp_v0_2)->mField04 | 0x20000);
    temp_v0_3 = (padNumFromExtref(0x666) << 5) + (*tmp2);
    ((UnkObj33ED18_temp_v0_3 *)temp_v0_3)->mField04 = (s32) (((UnkObj33ED18_temp_v0_3 *)temp_v0_3)->mField04 | 0x20000);
    temp_v0_4 = (padNumFromExtref(0x667) << 5) + (*tmp2);
    ((UnkObj33ED18_temp_v0_4 *)temp_v0_4)->mField04 = (s32) (((UnkObj33ED18_temp_v0_4 *)temp_v0_4)->mField04 | 0x20000);
    temp_v0_5 = (padNumFromExtref(0x664) << 5) + (*tmp2);
    ((UnkObj33ED18_temp_v0_5 *)temp_v0_5)->mField04 = (s32) (((UnkObj33ED18_temp_v0_5 *)temp_v0_5)->mField04 | 0x10000);
    temp_v0_6 = (padNumFromExtref(0x663) << 5) + (*tmp2);
    ((UnkObj33ED18_temp_v0_6 *)temp_v0_6)->mField04 = (s32) (((UnkObj33ED18_temp_v0_6 *)temp_v0_6)->mField04 | 0x10000);
    temp_v0_7 = (padNumFromExtref(0x61C) << 5) + (*tmp2);
    ((UnkObj33ED18_temp_v0_7 *)temp_v0_7)->mField04 = (s32) (((UnkObj33ED18_temp_v0_7 *)temp_v0_7)->mField04 | 0x10000);
    temp_v0_8 = (padNumFromExtref(0x61B) << 5) + (*tmp2);
    ((UnkObj33ED18_temp_v0_8 *)temp_v0_8)->mField04 = (s32) (((UnkObj33ED18_temp_v0_8 *)temp_v0_8)->mField04 | 0x10000);
    temp_v0_9 = (padNumFromExtref(0x662) << 5) + (*tmp2);
    ((UnkObj33ED18_temp_v0_9 *)temp_v0_9)->mField04 = (s32) (((UnkObj33ED18_temp_v0_9 *)temp_v0_9)->mField04 | 0x10000);
    temp_v0_10 = (padNumFromExtref(0x661) << 5) + (*tmp2);
    ((UnkObj33ED18_temp_v0_10 *)temp_v0_10)->mField04 = (s32) (((UnkObj33ED18_temp_v0_10 *)temp_v0_10)->mField04 | 0x10000);
    temp_v0_11 = (padNumFromExtref(0x6B2) << 5) + (*tmp2);
    ((UnkObj33ED18_temp_v0_11 *)temp_v0_11)->mField04 = (s32) (((UnkObj33ED18_temp_v0_11 *)temp_v0_11)->mField04 | 0x20000);
    temp_v0_12 = (padNumFromExtref(0x6B1) << 5) + (*tmp2);
    ((UnkObj33ED18_temp_v0_12 *)temp_v0_12)->mField04 = (s32) (((UnkObj33ED18_temp_v0_12 *)temp_v0_12)->mField04 | 0x20000);
    temp_v0_13 = (padNumFromExtref(0x6B3) << 5) + (*tmp2);
    ((UnkObj33ED18_temp_v0_13 *)temp_v0_13)->mField04 = (s32) (((UnkObj33ED18_temp_v0_13 *)temp_v0_13)->mField04 | 0x20000);
    temp_v0_14 = (padNumFromExtref(0x6B4) << 5) + (*tmp2);
    ((UnkObj33ED18_temp_v0_14 *)temp_v0_14)->mField04 = (((UnkObj33ED18_temp_v0_14 *)temp_v0_14)->mField04 | 0x20000);
    temp_v0_15 = (padNumFromExtref(0x6C9) << 5) + (*tmp2);
    ((UnkObj33ED18_temp_v0_15 *)temp_v0_15)->mField04 = (s32) (((UnkObj33ED18_temp_v0_15 *)temp_v0_15)->mField04 | 0x20000);
    temp_v0_16 = (padNumFromExtref(0x6CA) << 5) + (*tmp2);
    __typeof__(((UnkObj33ED18_temp_v0_16 *)temp_v0_16)) tmp1 = ((UnkObj33ED18_temp_v0_16 *)temp_v0_16);
    tmp1->mField04 = (s32) (tmp1->mField04 | 0x20000);
    temp_v0_17 = (padNumFromExtref(0x6CB) << 5) + (*tmp2);
    ((UnkObj33ED18_temp_v0_17 *)temp_v0_17)->mField04 = (s32) (((UnkObj33ED18_temp_v0_17 *)temp_v0_17)->mField04 | 0x20000);
    temp_v0_18 = (padNumFromExtref(0x6CC) << 5) + (*tmp2);
    ((UnkObj33ED18_temp_v0_18 *)temp_v0_18)->mField04 = (s32) (((UnkObj33ED18_temp_v0_18 *)temp_v0_18)->mField04 | 0x20000);
    temp_v0_19 = (padNumFromExtref(0x716) << 5) + (*tmp2);
    ((UnkObj33ED18_temp_v0_19 *)temp_v0_19)->mField04 = (s32) (((UnkObj33ED18_temp_v0_19 *)temp_v0_19)->mField04 | 0x20000);
    temp_v0_20 = (padNumFromExtref(0x717) << 5) + (*tmp2);
    ((UnkObj33ED18_temp_v0_20 *)temp_v0_20)->mField04 = (s32) (((UnkObj33ED18_temp_v0_20 *)temp_v0_20)->mField04 | 0x10000);
    temp_v0_21 = (padNumFromExtref(0x70D) << 5) + (*tmp2);
    ((UnkObj33ED18_temp_v0_21 *)temp_v0_21)->mField04 = (s32) (((UnkObj33ED18_temp_v0_21 *)temp_v0_21)->mField04 | 0x20000);
    temp_v0_22 = (padNumFromExtref(0x71D) << 5) + (*tmp2);
    ((UnkObj33ED18_temp_v0_22 *)temp_v0_22)->mField04 = (s32) (((UnkObj33ED18_temp_v0_22 *)temp_v0_22)->mField04 | 0x20000);
    temp_v0_23 = (padNumFromExtref(0x718) << 5) + (*tmp2);
    ((UnkObj33ED18_temp_v0_23 *)temp_v0_23)->mField04 = (s32) (((UnkObj33ED18_temp_v0_23 *)temp_v0_23)->mField04 | 0x20000);
    temp_v0_24 = (padNumFromExtref(0x71F) << 5) + (*tmp2);
    ((UnkObj33ED18_temp_v0_24 *)temp_v0_24)->mField04 = (s32) (((UnkObj33ED18_temp_v0_24 *)temp_v0_24)->mField04 | 0x10000);
    temp_v0_25 = (padNumFromExtref(0x6F3) << 5) + (*tmp2);
    ((UnkObj33ED18_temp_v0_25 *)temp_v0_25)->mField04 = (s32) (((UnkObj33ED18_temp_v0_25 *)temp_v0_25)->mField04 | 0x20000);
    temp_v0_26 = (padNumFromExtref(0x6F4) << 5) + (*tmp2);
    ((UnkObj33ED18_temp_v0_26 *)temp_v0_26)->mField04 = (s32) (((UnkObj33ED18_temp_v0_26 *)temp_v0_26)->mField04 | 0x20000);
    temp_v0_27 = (padNumFromExtref(0x6F1) << 5) + (*tmp2);
    ((UnkObj33ED18_temp_v0_27 *)temp_v0_27)->mField04 = (s32) (((UnkObj33ED18_temp_v0_27 *)temp_v0_27)->mField04 | 0x20000);
    temp_v0_28 = (padNumFromExtref(0x6F2) << 5) + (*tmp2);
    ((UnkObj33ED18_temp_v0_28 *)temp_v0_28)->mField04 = (((UnkObj33ED18_temp_v0_28 *)temp_v0_28)->mField04 | 0x20000);
    temp_v0_29 = (padNumFromExtref(0x6EC) << 5) + (*tmp2);
    ((UnkObj33ED18_temp_v0_29 *)temp_v0_29)->mField04 = (s32) (((UnkObj33ED18_temp_v0_29 *)temp_v0_29)->mField04 | 0x20000);
    temp_v0_30 = (padNumFromExtref(0x6EB) << 5) + (*tmp2);
    ((UnkObj33ED18_temp_v0_30 *)temp_v0_30)->mField04 = (s32) (((UnkObj33ED18_temp_v0_30 *)temp_v0_30)->mField04 | 0x20000);
    temp_v0_31 = (padNumFromExtref(0x6E9) << 5) + (*tmp2);
    ((UnkObj33ED18_temp_v0_31 *)temp_v0_31)->mField04 = (s32) (((UnkObj33ED18_temp_v0_31 *)temp_v0_31)->mField04 | 0x20000);
    temp_v0_32 = (padNumFromExtref(0x6EA) << 5) + (*tmp2);
    temp_t3 = ((UnkObj33ED18_temp_v0_32 *)temp_v0_32)->mField04 | 0x20000;
    ((UnkObj33ED18_data_00690CE8 *)data_00690CE8)->mField94 = 0;
    *(void **)&((UnkObj33ED18_temp_v0_32 *)temp_v0_32)->mField04 = (void *)(temp_t3);
    ((UnkObj33ED18_data_00690CE8 *)data_00690CE8)->mField98 = (f32) 76.86f;
    ((UnkObj33ED18_data_00690CE8 *)data_00690CE8)->mField9C = (f32) 54.2f;
    ((UnkObj33ED18_data_00690CE8 *)data_00690CE8)->mFieldA0 = (f32) -89.48f;
    func_00221B20(data_00690CE8 + 0x12C, 0, 1, 1, 0x32C, 0, 0.7f, temp_f23);
    func_00221C60(0x5F4A3F00, 0x5F4A3F00, 0x1E0F0A00, 0.9f, 0.0f, temp_f22, temp_f22);
    func_00221DA8(0.02f, 0.0f, 0.0f, 0.0f, temp_f23, 0.5f);
    func_00221E18(1.8e+02f, 3.6e+02f, 0.0f, temp_f21);
    func_00221ED8(0.4f, 0.0f, -9.8f, 0.0f);
    func_00221F10(temp_f21);
    func_002217F0(data_00690CE8 + 0xA8, data_00690CE8 + 0x12C, 0, 1, temp_f21, 0.3f, temp_f22);
    func_002219F0(temp_f23, 0.0f, 3e+01f, 0.6f);
    func_002219C0(5.0f, 0.0f);
}

void func_0033C030();
void func_0033C0B0();
void func_0033ABC0();
void func_00375BF8(s32, f32);

/* Synthesized from m2c (0x0033C1B0) */
typedef struct UnkObj33C1B0_temp_s0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj33C1B0_temp_s0;
typedef struct UnkObj33C1B0_temp_v0
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
    s32 mField10; /* 0x10 */
    char pad14[0x2C];
    s32 mField40; /* 0x40 */
} UnkObj33C1B0_temp_v0;
typedef struct UnkObj33C1B0_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x18];
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    s8 mField28; /* 0x28 */
    char pad29[0x7];
} UnkObj33C1B0_sp0;

static inline void UnkObj33C1B0_play(s32 id, f32 *pos)
{
    UnkObj33C1B0_sp0 sp0;

    func_00111B00(&sp0);
    sp0.mField00 = id;
    sp0.mField28 = 1;
    sp0.mField1C = pos[0];
    sp0.mField20 = pos[1];
    sp0.mField24 = pos[2];
    func_00111A00(&sp0);
}

void func_0033C1B0(void)
{
    s32 *a = (s32 *)func_001ACB50(0x45475357);
    s32 *b;
    void *c;

    a[4] |= 1;
    b = (s32 *)func_003960C0(0x45454E47);
    a[16] = 0;
    c = (void *)a[2];
    func_0018C060(c, 3, func_0033C030);
    func_0018C060(c, 2, func_0033C0B0);
    func_0018C060(b, 3, func_0033ABC0);
    UnkObj33C1B0_play(0x615, (f32 *)func_00199580(b));
    func_00375BF8(1, 0.0f);
}

void func_001A70A0(void *, s32, s32, f32);

/* Synthesized from m2c (0x0033C570) */
typedef struct UnkObj33C570
{
    void *mField00; /* 0x00 */
    void *mField04; /* 0x04 */
    void *mField08; /* 0x08 */
    char pad0C[0xC];
    s32 mField18; /* 0x18 */
} UnkObj33C570;
typedef struct UnkObj33C570_temp_s0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj33C570_temp_s0;
typedef struct UnkObj33C570_temp_s2
{
    char pad00[0x60];
    s32 mField60; /* 0x60 */
} UnkObj33C570_temp_s2;
typedef struct UnkObj33C570_var_t1
{
    char pad00[0x94];
    u16 mField94; /* 0x94 */
} UnkObj33C570_var_t1;
typedef struct UnkObj33C570_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x14];
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    s8 mField28; /* 0x28 */
    char pad29[0x7];
} UnkObj33C570_sp0;

static inline s32 UnkObj33C570_play(s32 id, f32 *pos, f32 volume)
{
    UnkObj33C570_sp0 block;

    func_00111B00(&block);
    block.mField00 = id;
    block.mField28 = 1;
    block.mField18 = volume;
    block.mField1C = pos[0];
    block.mField20 = pos[1];
    block.mField24 = pos[2];
    return func_00111A00(&block);
}

void func_0033C570(UnkObj33C570 *arg0)
{
    void *hit = arg0->mField08;
    void *e;

    if (hit == ((void *)0))
    {
        hit = arg0->mField04;
    }
    e = arg0->mField00;
    if (hit != ((void *)0) && arg0->mField18 == 0x17 && ((UnkObj33C570_var_t1 *)hit)->mField94 == 0x460 && ((UnkObj33C570_temp_s2 *)e)->mField60 != 0x53445452)
    {
        UnkObj33C570_play(0x616, (f32 *)func_00199580(e), 1.3f);
        func_001A70A0(arg0, 2, 0x7C, 10000.0f);
        if (((UnkObj33C570_temp_s2 *)e)->mField60 == 0x53444255)
        {
            func_00375BF8(0xA, 0);
        }
    }
}
