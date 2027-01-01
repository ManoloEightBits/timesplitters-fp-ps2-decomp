#include "common/types.h"

// Functions of 0x003FC000..0x003FFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

struct UnkObj3FE9A0;
void func_003FE9A0(struct UnkObj3FE9A0 *arg0);  // 0x003FE9A0
extern s32 data_006B0BAC;

void func_003FEA28()
{
    func_003FE9A0(data_006B0BAC + 0x4F4);
    func_003FE9A0(data_006B0BAC + 0x494);
}

void func_003FF8E8(void *, s32, s32, s32);
s32 func_003FF138(void *);

/* Synthesized from m2c (0x003FFEB8) */
typedef struct UnkObj3FFEB8_data_006B0BAC
{
    char pad00[0x58C];
    s32 mField58C; /* 0x58C */
} UnkObj3FFEB8_data_006B0BAC;

void func_003FFEB8(s32 arg0)
{
    s32 temp_t2;
    void *temp_s0;

    temp_t2 = ((UnkObj3FFEB8_data_006B0BAC *)data_006B0BAC)->mField58C;
    if (((u32) (temp_t2 - 0x11) >= 2U) && (temp_t2 != 0x14))
    {
        func_003FF8E8(data_006B0BAC + 0x110, arg0, 4, func_003FF138(data_006B0BAC + 0x110));
        temp_s0 = data_006B0BAC + 0x23C;
        func_003FF8E8(temp_s0, arg0, 8, func_003FF138(temp_s0));
    }
}

/* Synthesized from m2c (0x003FEBA0) */
typedef struct UnkObj3FEBA0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
    s32 mField20; /* 0x20 */
    s32 mField24; /* 0x24 */
} UnkObj3FEBA0;

void func_003FEBA0(UnkObj3FEBA0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 fparg0, f32 fparg1, f32 fparg2)
{
    arg0->mField24 = arg4;
    arg0->mField20 = arg1;
    arg0->mField1C = arg2;
    arg0->mField18 = arg3;
    arg0->mField04 = fparg1;
    arg0->mField08 = fparg2;
    arg0->mField10 = 0;
    arg0->mField14 = 0;
    arg0->mField0C = 0;
    arg0->mField00 = fparg0;
}

struct UnkObj3FC918;
void func_003FC918(struct UnkObj3FC918 *arg0, f32 fparg0, f32 fparg1);
void func_003FD738();

/* Synthesized from m2c (0x003FDEE8) */
typedef struct UnkObj3FDEE8_data_006B0BAC
{
    char pad00[0x1410];
    s32 mField1410; /* 0x1410 */
    s32 mField1414; /* 0x1414 */
    s32 mField1418; /* 0x1418 */
    char pad141C[0xC];
    s32 mField1428; /* 0x1428 */
    s32 mField142C; /* 0x142C */
    s32 mField1430; /* 0x1430 */
    s32 mField1434; /* 0x1434 */
    s32 mField1438; /* 0x1438 */
    char pad143C[0x5000];
    s32 mField643C; /* 0x643C */
} UnkObj3FDEE8_data_006B0BAC;

void func_003FDEE8(void)
{
    f32 temp_f13;
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f22;
    s32 var_s0;
    s32 var_s1;
    void *temp_a0;

    var_s0 = 0;
    var_s1 = 0;
    temp_f22 = 2e+01f;
    temp_f21 = -2e+01f;
    temp_f20 = 1.2e+02f;
    do
    {
        temp_f13 = (f32) var_s0;
        var_s0 += 1;
        temp_a0 = data_006B0BAC + var_s1 + 0xF30;
        var_s1 += 0x1A0;
        func_003FC918(temp_a0, (temp_f13 * temp_f22) + temp_f21, temp_f13 * temp_f20);
    } while (var_s0 < 3);
    func_003FD738();
    ((UnkObj3FDEE8_data_006B0BAC *)data_006B0BAC)->mField1410 = 0;
    ((UnkObj3FDEE8_data_006B0BAC *)data_006B0BAC)->mField1414 = 0;
    ((UnkObj3FDEE8_data_006B0BAC *)data_006B0BAC)->mField1418 = 0;
    ((UnkObj3FDEE8_data_006B0BAC *)data_006B0BAC)->mField1428 = 0;
    ((UnkObj3FDEE8_data_006B0BAC *)data_006B0BAC)->mField142C = 0;
    ((UnkObj3FDEE8_data_006B0BAC *)data_006B0BAC)->mField1430 = 0;
    ((UnkObj3FDEE8_data_006B0BAC *)data_006B0BAC)->mField1434 = 0;
    ((UnkObj3FDEE8_data_006B0BAC *)data_006B0BAC)->mField643C = 0;
    ((UnkObj3FDEE8_data_006B0BAC *)data_006B0BAC)->mField1438 = 0;
}

void func_0040CC38(s32, f32, f32, f32, f32);
s32 miscTextureGetNum(s32);
void func_003FEA70();
void func_003FED40();
void func_0040EBB0(s32);

/* Synthesized from m2c (0x003FEF60) */
typedef struct UnkObj3FEF60_data_006B0BAC
{
    char pad00[0x98];
    s8 mField98; /* 0x98 */
    char pad99[0x507];
    s32 mField5A0; /* 0x5A0 */
} UnkObj3FEF60_data_006B0BAC;

void func_003FEF60(void)
{
    ((UnkObj3FEF60_data_006B0BAC *)data_006B0BAC)->mField98 = 0;
    func_003FED40();
    func_003FEA70();
    ((UnkObj3FEF60_data_006B0BAC *)data_006B0BAC)->mField5A0 = 0;
    func_0040EBB0(miscTextureGetNum(0x2FE));
    func_0040CC38(miscTextureGetNum(0x2FE), 0.0f, 0.0f, 0.0f, 1.0f);
}

extern u8 data_00628E9D;
extern s32 lvnumplayers;
s32 memAlloc(s32, s32);
void func_0040CBD8();
void func_0040EB00(s32);
void func_00427BC0(s32, s32, s32, f32);

/* Synthesized from m2c (0x003FEFE0) */
void func_003FEFE0(void)
{
    s32 var_a0;
    s32 temp_v0;

    if ((data_00628E9D == 0xA) && lvnumplayers >= 2)
    {
        var_a0 = 1;
    }
    else
    {
        var_a0 = 0;
    }
    func_0040EB00(var_a0);
    func_0040CBD8();
    temp_v0 = memAlloc(0x64E0, 1);
    data_006B0BAC = temp_v0;
    func_00427BC0(8, 8, temp_v0 + 0x5C4, 1.0f);
    func_003FEF60();
}

/* Synthesized from m2c (0x003FC918) */
typedef struct UnkObj3FC918
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
    s32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
    s32 mField2C; /* 0x2C */
    s32 mField30; /* 0x30 */
    s32 mField34; /* 0x34 */
    s32 mField38; /* 0x38 */
    s32 mField3C; /* 0x3C */
    s32 mField40; /* 0x40 */
    s32 mField44; /* 0x44 */
} UnkObj3FC918;

void func_003FC918(UnkObj3FC918 *arg0, f32 fparg0, f32 fparg1)
{
    arg0->mField30 = 1;
    arg0->mField28 = fparg0;
    arg0->mField24 = fparg1;
    arg0->mField2C = 0;
    arg0->mField34 = 0;
    arg0->mField38 = 0;
    arg0->mField40 = 0;
    arg0->mField3C = 0;
    arg0->mField44 = 0;
    arg0->mField0C = 0;
    arg0->mField10 = 0;
    arg0->mField14 = 0;
    arg0->mField18 = 0;
    arg0->mField1C = 0;
    arg0->mField20 = 0;
}

void func_003F6160(void *, s32, s32, s32);
struct UnkObj3FE548;
void func_003FE548(struct UnkObj3FE548 *arg0);

/* Synthesized from m2c (0x003FE9A0) */
typedef struct UnkObj3FE9A0
{
    char pad00[0x30];
    f32 mField30; /* 0x30 */
    char pad34[0x8];
    s32 mField3C; /* 0x3C */
} UnkObj3FE9A0;

void func_003FE9A0(UnkObj3FE9A0 *arg0)
{
    s32 temp_a2;

    if (arg0->mField30 > 0.0f)
    {
        func_003F6160(((u8 *)arg0) + 0x40, data_006B0BAC + 0xCC, ((u8 *)arg0) + 0x24, 1);
        return;
    }
    if (arg0->mField3C == 0)
    {
        func_003FE548(arg0);
    }
}

void func_003FC978(void *, void *);

/* Synthesized from m2c (0x003FCC08) */
typedef struct UnkObj3FCC08
{
    char pad00[0xC];
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj3FCC08;

typedef struct UnkObj3FCC08_sp0_f
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    char pad1C[0x4];
} UnkObj3FCC08_sp0_f;

s32 func_003FCC08(UnkObj3FCC08 *arg0, f32 fparg0)
{
    UnkObj3FCC08_sp0_f sp0;
    f32 temp_f10;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f9;
    s32 var_v0;

    func_003FC978(arg0, &sp0);
    temp_f10 = arg0->mField0C;
    temp_f9 = arg0->mField10;
    temp_f4 = sp0.mField00 - temp_f10;
    temp_f2 = sp0.mField04 - temp_f9;
    temp_f3 = sp0.mField08 - arg0->mField14;
    sp0.mField10 = temp_f4;
    sp0.mField14 = temp_f2;
    sp0.mField18 = temp_f3;
    if (((temp_f4 * temp_f4) + (temp_f2 * temp_f2) + (temp_f3 * temp_f3)) < (fparg0 * fparg0))
    {
        arg0->mField0C = sp0.mField00; arg0->mField10 = sp0.mField04; arg0->mField14 = sp0.mField08; return 1;
    }
    else
    {
        arg0->mField0C = (f32) (temp_f10 + (temp_f4 * fparg0));
        arg0->mField10 = (f32) (temp_f9 + (temp_f2 * fparg0));
        arg0->mField14 = (f32) (arg0->mField14 + (temp_f3 * fparg0));
    }
    return 0;
}

/* Synthesized from m2c (0x003FD010) */
typedef struct UnkObj3FD010_data_006B0BAC
{
    char pad00[0x4C4];
    f32 mField4C4; /* 0x4C4 */
    char pad4C8[0x4];
    s32 mField4CC; /* 0x4CC */
    s32 mField4D0; /* 0x4D0 */
    char pad4D4[0x50];
    f32 mField524; /* 0x524 */
    char pad528[0x4];
    s32 mField52C; /* 0x52C */
    s32 mField530; /* 0x530 */
} UnkObj3FD010_data_006B0BAC;
typedef struct UnkObj3FD010_var_t2
{
    char pad00[0x4];
    f32 mField04; /* 0x04 */
    char pad08[0x4];
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj3FD010_var_t2;
typedef struct UnkObj3FD010_var_t3
{
    char pad00[0xF5C];
    s32 mFieldF5C; /* 0xF5C */
    char padF60[0x4];
    s32 mFieldF64; /* 0xF64 */
    s32 mFieldF68; /* 0xF68 */
} UnkObj3FD010_var_t3;

void func_003FD010(void)
{
    s32 i;

    for (i = 0; i < 3; i++)
    {
        UnkObj3FD010_var_t3 *row = (void *)((u8 *)data_006B0BAC + i * 0x1A0);
        row->mFieldF68 = 0;
        row->mFieldF64 = 0;
        row->mFieldF5C = 8;
    }
    for (i = 0; i < 3; i++)
    {
        UnkObj3FD010_var_t2 *row = (void *)((u8 *)data_006B0BAC + 0x190 + i * 0x12C);
        row->mField0C = 1;
        row->mField10 = 0;
        row->mField04 = 3.0f;
    }
    ((UnkObj3FD010_data_006B0BAC *)data_006B0BAC)->mField4CC = 1;
    ((UnkObj3FD010_data_006B0BAC *)data_006B0BAC)->mField4D0 = 0;
    ((UnkObj3FD010_data_006B0BAC *)data_006B0BAC)->mField4C4 = 5.0f;
    ((UnkObj3FD010_data_006B0BAC *)data_006B0BAC)->mField52C = 1;
    ((UnkObj3FD010_data_006B0BAC *)data_006B0BAC)->mField530 = 0;
    ((UnkObj3FD010_data_006B0BAC *)data_006B0BAC)->mField524 = 5.0f;
}

/* Synthesized from m2c (0x003FE548) */
typedef struct UnkObj3FE548
{
    char pad00[0x24];
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
    f32 mField2C; /* 0x2C */
    char pad30[0xC];
    s32 mField3C; /* 0x3C */
} UnkObj3FE548;
typedef struct UnkObj3FE548_temp_t3
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
    char pad30[0x4];
    s32 mField34; /* 0x34 */
    char pad38[0x10];
    void *mField48; /* 0x48 */
} UnkObj3FE548_temp_t3;
typedef struct UnkObj3FE548_var_t2
{
    char pad00[0xF3C];
    f32 mFieldF3C; /* 0xF3C */
    f32 mFieldF40; /* 0xF40 */
    f32 mFieldF44; /* 0xF44 */
    char padF48[0x14];
    s32 mFieldF5C; /* 0xF5C */
} UnkObj3FE548_var_t2;
typedef struct UnkObj3FE548_vec
{
    f32 x;
    f32 y;
    f32 z;
} UnkObj3FE548_vec;

void func_003FE548(UnkObj3FE548 *arg0)
{
    UnkObj3FE548_vec vec0;
    f32 temp_f0_2;
    f32 var_f4;
    s32 var_t0;
    s32 var_t1;
    void *temp_t3;
    void *var_t2;

    var_t0 = -1;
    var_t1 = 0;
    var_f4 = 3.4028235e+38f;
    var_t2 = data_006B0BAC;
    do
    {
        if (((UnkObj3FE548_var_t2 *)var_t2)->mFieldF5C < 5)
        {
            vec0.x = arg0->mField24 - ((UnkObj3FE548_var_t2 *)var_t2)->mFieldF3C;
            vec0.y = arg0->mField28 - ((UnkObj3FE548_var_t2 *)var_t2)->mFieldF40;
            vec0.z = arg0->mField2C - ((UnkObj3FE548_var_t2 *)var_t2)->mFieldF44;
            temp_f0_2 = (vec0.x * vec0.x) + (vec0.y * vec0.y) + (vec0.z * vec0.z);
            if (temp_f0_2 < var_f4)
            {
                var_f4 = temp_f0_2;
                var_t0 = var_t1;
            }
        }
        var_t1 += 1;
        var_t2 += 0x1A0;
    } while (var_t1 < 3);
    if (var_t0 >= 0)
    {
        temp_t3 = data_006B0BAC + (var_t0 * 0x1A0) + 0xF30;
        ((UnkObj3FE548_temp_t3 *)temp_t3)->mField2C = 5;
        *(f32 *)&((UnkObj3FE548_temp_t3 *)temp_t3)->mField34 = 0.0f;
        ((UnkObj3FE548_temp_t3 *)temp_t3)->mField48 = arg0;
        arg0->mField3C = 1;
    }
}

void func_003F4CD0(s32, f32, f32);

/* Synthesized from m2c (0x003FC888) */
typedef struct UnkObj3FC888
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
    s32 mField20; /* 0x20 */
    s32 mField24; /* 0x24 */
    s32 mField28; /* 0x28 */
    s32 mField2C; /* 0x2C */
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
    s32 mField38; /* 0x38 */
    s32 mField3C; /* 0x3C */
} UnkObj3FC888;

void func_003FC888(UnkObj3FC888 *arg0, f32 fparg0)
{
    arg0->mField00 = 0;
    arg0->mField38 = 1;
    arg0->mField08 = arg0->mField04 = 0;
    arg0->mField10 = arg0->mField0C = 0;
    arg0->mField14 = 0;
    arg0->mField1C = arg0->mField18 = 0;
    arg0->mField24 = arg0->mField20 = 0;
    arg0->mField2C = arg0->mField28 = 0;
    arg0->mField3C = 0;
    arg0->mField34 = arg0->mField30 = fparg0;
    func_003F4CD0(0x40 + ((u8 *)arg0), 0.55f, 0.5f);
}

/* Synthesized from m2c (0x003FE2E8) */
typedef struct UnkObj3FE2E8
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj3FE2E8;
typedef struct UnkObj3FE2E8_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj3FE2E8_arg1;
s32 func_003FE2E8(UnkObj3FE2E8 *arg0, UnkObj3FE2E8_arg1 *arg1)
{
    typedef struct
    {
        f32 x, y, z, w;
    }
    V;
    V n;
    V e;
    V d;
    f32 t;
    u8 *c = (u8 *)data_006B0BAC;
    n.x = (*(f32 *)((u8 *)c + 0x64A0));
    n.y = (*(f32 *)((u8 *)c + 0x64A4));
    n.z = (*(f32 *)((u8 *)c + 0x64A8));
    d.x = (*(f32 *)((u8 *)arg0 + 0)) - (*(f32 *)((u8 *)c + 0x1428));
    d.y = (*(f32 *)((u8 *)arg0 + 4)) - (*(f32 *)((u8 *)c + 0x142C));
    d.z = (*(f32 *)((u8 *)arg0 + 8)) - (*(f32 *)((u8 *)c + 0x1430));
    t = d.x * n.x + d.y * n.y + d.z * n.z;
    (*(f32 *)((u8 *)arg1 + 0)) = (*(f32 *)((u8 *)arg0 + 0)) + t * n.x;
    (*(f32 *)((u8 *)arg1 + 4)) = (*(f32 *)((u8 *)arg0 + 4)) + t * n.y;
    (*(f32 *)((u8 *)arg1 + 8)) = (*(f32 *)((u8 *)arg0 + 8)) + t * n.z;
    e.x = (*(f32 *)((u8 *)arg1 + 0)) - (*(f32 *)((u8 *)c + 0x1428));
    e.y = (*(f32 *)((u8 *)arg1 + 4)) - (*(f32 *)((u8 *)c + 0x142C));
    e.z = (*(f32 *)((u8 *)arg1 + 8)) - (*(f32 *)((u8 *)c + 0x1430));
    return e.x * e.x + e.y * e.y + e.z * e.z < 1.0f;
}

void dlSetBlend(s32);
void dlSetZB(s32);
s32 func_00279A60(s32, s32, f32);
void func_003FDC58(void *);
void func_003FE620(s32);
void func_00428540(s32, s32, void *, void *, f32, f32);
s32 func_005D01B8(f32);
s32 func_005D04B8(s32, s64);
f32 func_005D0AE8(s32);

/* Synthesized from m2c (0x003FE810) */
double floor(double);

void func_003FE810(void)
{
    s32 i;
    s32 tex;
    s32 colour;
    f32 k;
    u8 *p;

    dlSetZB(2);
    if ((*(f32 *)((u8 *)data_006B0BAC + 0x1434)) > 0.0f)
    {
        dlSetBlend(2);
        func_003FDC58((void *)((u8 *)data_006B0BAC + 0x64A0));
        dlSetBlend(1);
        if ((*(s32 *)((u8 *)data_006B0BAC + 0x643C)) == 2)
        {
            k = (*(f32 *)((u8 *)data_006B0BAC + 0x1438));
            tex = miscTextureGetNum(0);
            colour = func_00279A60(0x7F050F32, 0x7F000000, k);
            u8 *b = (u8 *)data_006B0BAC + 0x5C4;
            u8 *a = (u8 *)data_006B0BAC + 0x1410;
            func_00428540(tex, colour, a, b, (f32)((double)(k * 0.05f) + 0.05), 1.0f);
        }
        else
        {
            func_00428540(miscTextureGetNum(0), 0x7F000000, (u8 *)data_006B0BAC + 0x1410, (u8 *)data_006B0BAC + 0x5C4, 0.05f, 1.0f);
        }
    }
    for (i = 0; i < 3; i++)
    {
        func_003FE620((s32)((u8 *)data_006B0BAC + i * 0x1A0 + 0xF30));
    }
}
