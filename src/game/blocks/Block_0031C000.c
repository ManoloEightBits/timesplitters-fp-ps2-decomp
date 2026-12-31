#include "common/types.h"
#include "game/rsqrt.h"

extern void * data_00827B90;

/* Synthesized from m2c (0x0031FB60) */
typedef struct UnkObj31FB60_data_00827B90
{
    char pad00[0x768];
    f32 mField768; /* 0x768 */
} UnkObj31FB60_data_00827B90;

void func_0031FB60(void)
{
    ((UnkObj31FB60_data_00827B90 *)data_00827B90)->mField768 = (f32) 3e+01f;
}

void *func_0016CC78(s32, s32);
void *func_003960C0(s32);

/* Synthesized from m2c (0x0031F450) */
typedef struct UnkObj31F450_temp_s0
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
} UnkObj31F450_temp_s0;
typedef struct UnkObj31F450_temp_s1
{
    char pad00[0x10];
    f32 mField10; /* 0x10 */
    char pad14[0x8C];
    s32 mFieldA0; /* 0xA0 */
} UnkObj31F450_temp_s1;
typedef struct UnkObj31F450_temp_v0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj31F450_temp_v0;
typedef struct UnkObj31F450_temp_v0_2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj31F450_temp_v0_2;

void func_0031F450(void)
{
    void *temp_s0;
    void *temp_s1;
    void *temp_v0;
    void *temp_v0_2;

    temp_v0 = func_003960C0(0x574E4C46);
    temp_s1 = ((UnkObj31F450_temp_v0 *)temp_v0)->mField7C;
    temp_s0 = temp_v0;
    temp_v0_2 = func_0016CC78(0xF, 0);
    ((UnkObj31F450_temp_s1 *)temp_s1)->mFieldA0 = 0;
    ((UnkObj31F450_temp_s1 *)temp_s1)->mField10 = (f32) 1.0f;
    ((UnkObj31F450_temp_s0 *)temp_s0)->mField64 = (f32) ((UnkObj31F450_temp_v0_2 *)temp_v0_2)->mField00;
    ((UnkObj31F450_temp_s0 *)temp_s0)->mField68 = (f32) ((UnkObj31F450_temp_v0_2 *)temp_v0_2)->mField04;
    ((UnkObj31F450_temp_s0 *)temp_s0)->mField6C = (f32) ((UnkObj31F450_temp_v0_2 *)temp_v0_2)->mField08;
}

void func_0031EBC0();
void func_0018C060(void *, s32, void *);

/* Synthesized from m2c (0x0031EB50) */
typedef struct UnkObj31EB50
{
    char pad00[0x44];
    void *mField44; /* 0x44 */
} UnkObj31EB50;
typedef struct UnkObj31EB50_temp_s0
{
    char pad00[0x150];
    s32 mField150; /* 0x150 */
} UnkObj31EB50_temp_s0;
typedef struct UnkObj31EB50_temp_s0_2
{
    char pad00[0xA0];
    s32 mFieldA0; /* 0xA0 */
} UnkObj31EB50_temp_s0_2;
typedef struct UnkObj31EB50_temp_v0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj31EB50_temp_v0;

void func_0031EB50(UnkObj31EB50 *arg0)
{
    void *temp_s0;
    void *temp_s0_2;
    void *temp_v0;

    temp_s0 = arg0->mField44;
    temp_v0 = func_003960C0(0x574E4C46);
    temp_s0_2 = ((UnkObj31EB50_temp_v0 *)temp_v0)->mField7C;
    if ((((UnkObj31EB50_temp_s0 *)temp_s0)->mField150 != 0) && (((UnkObj31EB50_temp_s0_2 *)temp_s0_2)->mFieldA0 == 0))
    {
        func_0018C060(temp_v0, 3, func_0031EBC0);
        ((UnkObj31EB50_temp_s0_2 *)temp_s0_2)->mFieldA0 = 4;
    }
}

struct UnkObj31D7B0;
void func_0031D7B0(struct UnkObj31D7B0 *arg0);
void func_0018C3A8(void *, s32);

/* Synthesized from m2c (0x0031D8E8) */
typedef struct UnkObj31D8E8
{
    void *mField00; /* 0x00 */
    char pad04[0x1C];
    f32 mField20; /* 0x20 */
} UnkObj31D8E8;
typedef struct UnkObj31D8E8_temp_s0
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    char pad2C[0x70];
    s32 mField9C; /* 0x9C */
    char padA0[0x104];
    f32 mField1A4; /* 0x1A4 */
    char pad1A8[0x24];
    f32 mField1CC; /* 0x1CC */
} UnkObj31D8E8_temp_s0;

void func_0031D8E8(UnkObj31D8E8 *arg0)
{
    f32 temp_f0;
    void *temp_s0;

    temp_s0 = arg0->mField00;
    temp_f0 = ((UnkObj31D8E8_temp_s0 *)temp_s0)->mField1CC - arg0->mField20;
    ((UnkObj31D8E8_temp_s0 *)temp_s0)->mField1CC = temp_f0;
    if (temp_f0 <= 0.0f)
    {
        ((UnkObj31D8E8_temp_s0 *)temp_s0)->mField1CC = 0.0f;
        ((UnkObj31D8E8_temp_s0 *)temp_s0)->mField28 = (s32) (((UnkObj31D8E8_temp_s0 *)temp_s0)->mField28 | 0x40020000);
        ((UnkObj31D8E8_temp_s0 *)temp_s0)->mField9C = (s32) (((UnkObj31D8E8_temp_s0 *)temp_s0)->mField9C | 4);
        ((UnkObj31D8E8_temp_s0 *)temp_s0)->mField1A4 = (f32) 3.89f;
        func_0018C3A8(temp_s0, 0);
        func_0018C060(temp_s0, 3, func_0031D7B0);
    }
    return;
}

void matrixRotZ(void *, f32);
void matrixTrans(void *, f32, f32, f32);
f32 func_00277820();
void sceVu0MulMatrix(s32, s32, void *);
void sceVu0CopyMatrix(s32, s32);
void sceVu0UnitMatrix(s32);

/* Synthesized from m2c (0x0031F858) */
typedef struct UnkObj31F858
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x20];
    s32 mField28; /* 0x28 */
    char pad2C[0x3C];
    f32 mField68; /* 0x68 */
    char pad6C[0x40];
    f32 mFieldAC; /* 0xAC */
    char padB0[0x18];
    f32 mFieldC8; /* 0xC8 */
} UnkObj31F858;
typedef struct UnkObj31F858_temp_s0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj31F858_temp_s0;
typedef struct UnkObj31F858_temp_s0_2
{
    char pad00[0x4];
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj31F858_temp_s0_2;
typedef struct UnkObj31F858_temp_s1
{
    char pad00[0x18];
    f32 mField18; /* 0x18 */
} UnkObj31F858_temp_s1;
typedef struct UnkObj31F858_temp_t1
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x8];
    s32 mField10; /* 0x10 */
} UnkObj31F858_temp_t1;
typedef struct UnkObj31F858_temp_t2_2
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x8];
    s32 mField10; /* 0x10 */
} UnkObj31F858_temp_t2_2;
typedef struct UnkObj31F858_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj31F858_elem;

void func_0031F858(UnkObj31F858 *arg0)
{
    char sp[0x40];
    f32 var_f20;
    s32 *temp_t1_2;
    s32 *temp_t2;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a0_5;
    s32 temp_a0_6;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s1;
    void *temp_t1;
    void *temp_t2_2;

    sceVu0UnitMatrix(((UnkObj31F858_elem *)(u8 *)(arg0->mField04))->mField10);
    if (arg0->mFieldC8 == 0.0f)
    {
        var_f20 = (arg0->mField68 - arg0->mFieldAC) / 0.14f;
    }
    else
    {
        var_f20 = func_00277820() / 2e+01f;
    }
    temp_t1 = arg0->mField04;
    temp_t2 = ((UnkObj31F858_temp_t1 *)temp_t1)->mField04;
    temp_s0 = (*(void **)((u8 *)(((u8 *)temp_t2 - (*temp_t2 * 0xB0))) + 0x6C));
    matrixTrans(((UnkObj31F858_temp_t1 *)temp_t1)->mField10 + 0x40, ((UnkObj31F858_temp_s0 *)temp_s0)->mField00, ((UnkObj31F858_temp_s0 *)temp_s0)->mField04, ((UnkObj31F858_temp_s0 *)temp_s0)->mField08);
    matrixRotZ(sp, -var_f20);
    temp_a0 = ((UnkObj31F858_elem *)(u8 *)(arg0->mField04))->mField10 + 0x40;
    sceVu0MulMatrix(temp_a0, temp_a0, sp);
    matrixTrans(sp, -((UnkObj31F858_temp_s0 *)temp_s0)->mField00, -((UnkObj31F858_temp_s0 *)temp_s0)->mField04, -((UnkObj31F858_temp_s0 *)temp_s0)->mField08);
    temp_a0_2 = ((UnkObj31F858_elem *)(u8 *)(arg0->mField04))->mField10 + 0x40;
    sceVu0MulMatrix(temp_a0_2, temp_a0_2, sp);
    temp_t2_2 = arg0->mField04;
    temp_t1_2 = ((UnkObj31F858_temp_t2_2 *)temp_t2_2)->mField04;
    temp_s1 = (*(void **)((u8 *)(((u8 *)temp_t1_2 - (*temp_t1_2 * 0xB0))) + 0x6C));
    temp_s0_2 = temp_s1 + 0x18;
    matrixTrans(((UnkObj31F858_temp_t2_2 *)temp_t2_2)->mField10 + 0xC0, ((UnkObj31F858_temp_s1 *)temp_s1)->mField18, ((UnkObj31F858_temp_s0_2 *)temp_s0_2)->mField04, ((UnkObj31F858_temp_s0_2 *)temp_s0_2)->mField08);
    matrixRotZ(sp, var_f20);
    temp_a0_3 = ((UnkObj31F858_elem *)(u8 *)(arg0->mField04))->mField10 + 0xC0;
    sceVu0MulMatrix(temp_a0_3, temp_a0_3, sp);
    matrixTrans(sp, -((UnkObj31F858_temp_s1 *)temp_s1)->mField18, -((UnkObj31F858_temp_s0_2 *)temp_s0_2)->mField04, -((UnkObj31F858_temp_s0_2 *)temp_s0_2)->mField08);
    temp_a0_4 = ((UnkObj31F858_elem *)(u8 *)(arg0->mField04))->mField10 + 0xC0;
    sceVu0MulMatrix(temp_a0_4, temp_a0_4, sp);
    temp_a0_5 = ((UnkObj31F858_elem *)(u8 *)(arg0->mField04))->mField10;
    sceVu0CopyMatrix(temp_a0_5 + 0x100, temp_a0_5 + 0xC0);
    temp_a0_6 = ((UnkObj31F858_elem *)(u8 *)(arg0->mField04))->mField10;
    sceVu0CopyMatrix(temp_a0_6 + 0x80, temp_a0_6 + 0x40);
    sceVu0UnitMatrix(((UnkObj31F858_elem *)(u8 *)(arg0->mField04))->mField10 + 0x140);
    arg0->mField28 = (s32) (arg0->mField28 | 0x200000);
}

s32 func_00111A00(void *);
void func_00111B00(void *);

/* Synthesized from m2c (0x0031F3E0) */
typedef struct UnkObj31F3E0_temp_v0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
    char pad80[0x1AC];
    s32 mField22C; /* 0x22C */
} UnkObj31F3E0_temp_v0;
typedef struct UnkObj31F3E0_elem
{
    char pad00[0xA0];
    s32 mFieldA0; /* 0xA0 */
} UnkObj31F3E0_elem;
typedef struct UnkObj31F3E0_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
} UnkObj31F3E0_sp0;

void func_0031F3E0(void)
{
    UnkObj31F3E0_sp0 sp0;
    void *temp_v0;

    temp_v0 = func_003960C0(0x574E4C46);
    ((UnkObj31F3E0_elem *)(u8 *)(((UnkObj31F3E0_temp_v0 *)temp_v0)->mField7C))->mFieldA0 = 1;
    if (((UnkObj31F3E0_temp_v0 *)temp_v0)->mField22C < 0)
    {
        func_00111B00(&sp0);
        sp0.mField00 = 0x347;
        ((UnkObj31F3E0_temp_v0 *)temp_v0)->mField22C = func_00111A00(&sp0);
    }
}

extern f32 data_00669388;
extern s32 data_0066EBA8;
void propDelete(void *);
void func_001E2720(s32, s32, s32, void *, s32, s32, s32, f32);

/* Synthesized from m2c (0x0031D7B0) */
typedef struct UnkObj31D7B0
{
    char pad00[0x68];
    f32 mField68; /* 0x68 */
    char pad6C[0x4];
    f32 mField70; /* 0x70 */
    char pad74[0x28];
    s32 mField9C; /* 0x9C */
    char padA0[0x18];
    f32 mFieldB8; /* 0xB8 */
    char padBC[0x4];
    f32 mFieldC0; /* 0xC0 */
    char padC4[0xE0];
    f32 mField1A4; /* 0x1A4 */
    char pad1A8[0x1C];
    f32 mField1C4; /* 0x1C4 */
    char pad1C8[0x48];
    s32 mField210; /* 0x210 */
} UnkObj31D7B0;

void func_0031D7B0(UnkObj31D7B0 *arg0)
{
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f7;

    temp_f7 = arg0->mField68;
    f32 temp_f3;
    temp_f2 = arg0->mField1C4;
    temp_f1 = arg0->mField1A4;
    if (((temp_f7 - temp_f2) - 0.1f) > temp_f1)
    {
        temp_f3 = arg0->mFieldB8;
        temp_f0 = data_00669388 * 5.0f;
        arg0->mFieldB8 = (f32) (temp_f3 + (data_00669388 * (0.5f / (f32) data_0066EBA8)));
        arg0->mField68 = (f32) (temp_f7 - (temp_f3 * data_00669388));
        arg0->mField70 = (f32) (arg0->mField70 + temp_f0);
        arg0->mFieldC0 = (f32) (arg0->mFieldC0 + temp_f0);
    }
    else
    {
        arg0->mField68 = (f32) (temp_f1 + temp_f2 + 0.1f);
        if (4 & arg0->mField9C)
        {
            func_001E2720(0x1B, 0x17, ((u8 *)arg0) + 0x64, 0, arg0->mField210, arg0, 1, 0.0f);
            arg0->mField9C = (s32) (arg0->mField9C & ~4);
        }
        func_0018C060(arg0, 3, 0);
        propDelete(arg0);
    }
    return;
}

void matrixRotY(s32, f32);

/* Synthesized from m2c (0x0031EA30) */
typedef struct UnkObj31EA30
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x20];
    s32 mField28; /* 0x28 */
    char pad2C[0x50];
    void *mField7C; /* 0x7C */
} UnkObj31EA30;
typedef struct UnkObj31EA30_temp_s1
{
    char pad00[0x10];
    f32 mField10; /* 0x10 */
    char pad14[0x8C];
    s32 mFieldA0; /* 0xA0 */
} UnkObj31EA30_temp_s1;
typedef struct UnkObj31EA30_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj31EA30_elem;

void func_0031EA30(UnkObj31EA30 *arg0)
{
    f32 temp_f20;
    f32 var_f12;
    s32 temp_t2;
    s32 var_a0;
    void *temp_s1;

    temp_s1 = arg0->mField7C;
    sceVu0UnitMatrix(((UnkObj31EA30_elem *)(u8 *)(arg0->mField04))->mField10);
    temp_t2 = ((UnkObj31EA30_temp_s1 *)temp_s1)->mFieldA0;
    switch (temp_t2)                                /* irregular */
    {
    case 1:
        matrixRotY(((UnkObj31EA30_elem *)(u8 *)(arg0->mField04))->mField10 + 0x40, -0.39999998f);
        var_a0 = ((UnkObj31EA30_elem *)(u8 *)(arg0->mField04))->mField10;
        var_f12 = 0.39999998f;
block_9:
        matrixRotY(var_a0 + 0x80, var_f12);
        break;
    case 2:
        temp_f20 = 2.5f;
        matrixRotY(((UnkObj31EA30_elem *)(u8 *)(arg0->mField04))->mField10 + 0x40, -((UnkObj31EA30_temp_s1 *)temp_s1)->mField10 / temp_f20);
        f32 tmp1 = var_f12;
        tmp1 = ((UnkObj31EA30_temp_s1 *)temp_s1)->mField10 / temp_f20;
        var_a0 = ((UnkObj31EA30_elem *)(u8 *)(arg0->mField04))->mField10;
        matrixRotY(var_a0 + 0x80, tmp1);
        break;
    default:
        sceVu0UnitMatrix(((UnkObj31EA30_elem *)(u8 *)(arg0->mField04))->mField10 + 0x40);
        sceVu0UnitMatrix(((UnkObj31EA30_elem *)(u8 *)(arg0->mField04))->mField10 + 0x80);
        break;
    }
    arg0->mField28 = (s32) (arg0->mField28 | 0x200000);
    return;
}

extern char data_0068A7C0;
extern s32 data_00827CE0;
void func_0021D570(s32, void *, s32, void *, void *);
void func_0021DA30(f32);
u32 newrnd();

/* Synthesized from m2c (0x0031FA70) */
typedef struct UnkObj31FA70_row
{
    s32 mField00[3];
    s32 mField0C[3];
} UnkObj31FA70_row;

void func_0031FA70(void)
{
    s32 i;
    for (i = 0; i < 13; i++)
    {
        func_0021D570(0, &data_00827CE0, 0, ((UnkObj31FA70_row *)&data_0068A7C0)[i].mField00, ((UnkObj31FA70_row *)&data_0068A7C0)[i].mField0C);
        func_0021DA30((f32) (u32) newrnd() * 2.3283064e-10f * 3.0f);
    }
}

extern s32 data_00742560;
void func_001146C8(s32, s32, s32, f32, f32, f32);
void func_0012CF98(s32, f32);
void func_001A0748(void *);
void func_00224E10(void *);
void func_00375BF8(s32, f32);

/* Synthesized from m2c (0x0031D618) */
typedef struct UnkObj31D618
{
    void *mField00; /* 0x00 */
    char pad04[0x10];
    s32 mField14; /* 0x14 */
} UnkObj31D618;
typedef struct UnkObj31D618_temp_s2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj31D618_temp_s2;
typedef struct UnkObj31D618_temp_s3
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0x15C];
    f32 mField1CC; /* 0x1CC */
} UnkObj31D618_temp_s3;
typedef struct UnkObj31D618_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x34];
    s32 mField40; /* 0x40 */
} UnkObj31D618_elem;

void func_0031D618(UnkObj31D618 *arg0)
{
    typedef struct { s32 a; s32 b; s32 c; } Words;
    UnkObj31D618_temp_s3 *prop = (UnkObj31D618_temp_s3 *)arg0->mField00;

    prop->mField1CC = 3.4028235e+38f;
    if (arg0->mField14 == 0x15)
    {
        Words angle;
        f32 pos[3];
        void *first;
        void *wall;
        void *third;

        angle.a = ((Words *)&data_00742560)->a;
        angle.b = ((Words *)&data_00742560)->b;
        angle.c = ((Words *)&data_00742560)->c;
        first = func_003960C0(0x4A514452);
        wall = func_003960C0(0x57414C4C);
        third = func_003960C0(0x43444831);
        pos[0] = prop->mField64;
        pos[1] = prop->mField68;
        pos[2] = prop->mField6C;
        ((s32 (*)(s32, s32, void *, void *, s32, void *, s32, f32))func_001E2720)(0x15, 0, (u8 *)prop + 0x64, &angle, 0, prop, 1, 0.0f);
        func_001146C8(0x1DE, 0, 0, 0.0f, 1.0f, 1.0f);
        func_00224E10(wall);
        propDelete(prop);
        ((UnkObj31D618_elem *)*(s32 *)((u8 *)wall + 4))->mField40 = 2;
        ((UnkObj31D618_elem *)*(s32 *)((u8 *)third + 4))->mField40 = 0;
        func_0012CF98(((UnkObj31D618_temp_s2 *)first)->mField04, 1.0f);
        func_00375BF8(0x12, 0.0f);
        func_00375BF8(7, 5.0f);
    }
    else
    {
        func_00375BF8(0x13, 0.0f);
        func_001A0748(arg0);
    }
    return;
}

extern s32 data_0068D8F8;
extern s32 data_007426A0;
extern s32 updateframesi;
void func_001E6758(void *, f32);
void *func_001E62D0(s32, void *, void *, void *, s32, s32, s32, s32, f32, s32, f32, s32);

/* Synthesized from m2c (0x0031FB98) */
typedef struct UnkObj31FB98_data_00827B90
{
    char pad00[0x764];
    f32 mField764; /* 0x764 */
    f32 mField768; /* 0x768 */
} UnkObj31FB98_data_00827B90;
typedef struct UnkObj31FB98_temp_v0_4
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj31FB98_temp_v0_4;

s32 func_0031FB98(void)
{
    f32 at[3] = { -17.8500004f, -5.07000017f, 50.4399986f };
    f32 to[3] = { 0.0f, 1.0f, 0.0f };
    f32 dir[4];
    f32 time;

    if (((UnkObj31FB98_data_00827B90 *)data_00827B90)->mField768 == 30.0f && updateframesi != 0)
    {
        func_0021D570(0, &data_0068D8F8, 0x1000, at, to);
    }
    time = data_00669388 * (1.0f / (f32)data_0066EBA8);
    ((UnkObj31FB98_data_00827B90 *)data_00827B90)->mField764 -= time;
    ((UnkObj31FB98_data_00827B90 *)data_00827B90)->mField768 -= time;
    if (((UnkObj31FB98_data_00827B90 *)data_00827B90)->mField764 <= 0.0f)
    {
        void *smoke;

        dir[0] = (f32)(u32)newrnd() * 2.3283064e-10f - 0.5f;
        dir[1] = 1.0f;
        dir[2] = (f32)(u32)newrnd() * 2.3283064e-10f - 0.5f + 0.5f;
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
        ((UnkObj31FB98_data_00827B90 *)data_00827B90)->mField764 = 1.0f - ((UnkObj31FB98_data_00827B90 *)data_00827B90)->mField768 / 30.0f + 0.2f + (f32)(u32)newrnd() * 2.3283064e-10f * 0.2f;
        smoke = func_001E62D0(0x29, at, dir, 0, 0, 0, 0, 0x53, 0.2f, 0, 0.0f, -1);
        ((UnkObj31FB98_temp_v0_4 *)smoke)->mField04 = 1;
        func_001E6758(smoke, (f32)(u32)newrnd() * 2.3283064e-10f - 0.5f + 2.0f);
    }
    return ((UnkObj31FB98_data_00827B90 *)data_00827B90)->mField768 <= 0.0f;
}

/* Synthesized from m2c (0x0031E928) */
typedef struct UnkObj31E928
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
    char pad1C[0x60];
    void *mField7C; /* 0x7C */
} UnkObj31E928;
typedef struct UnkObj31E928_data_00827B90
{
    char pad00[0x7C0];
    f32 mField7C0; /* 0x7C0 */
} UnkObj31E928_data_00827B90;
typedef struct UnkObj31E928_temp_t0
{
    char pad00[0x10];
    f32 mField10; /* 0x10 */
    char pad14[0x8C];
    s32 mFieldA0; /* 0xA0 */
} UnkObj31E928_temp_t0;

typedef struct { u8 pad[0x7C0]; f32 mField7C0; } Gbl31E928;
typedef struct { u8 pad0[0x10]; f32 mField10; u8 pad14[0x8C]; s32 mFieldA0; } Sub31E928;
typedef struct { u8 pad0[0x18]; s32 mField18; u8 pad1C[0x60]; Sub31E928 *mField7C; } Obj31E928;

void func_0031E928(Obj31E928 *arg0)
{    Sub31E928 *sub = arg0->mField7C;

    switch (sub->mFieldA0) {
    case 0:
        func_0018C060(arg0, 3, 0);
        break;
    case 2:
        sub->mField10 += (updateframesi * (1.0f / data_0066EBA8)) / 7.0f;
        if (sub->mField10 >= 1.0f) {
            sub->mField10 = 1.0f;
            sub->mFieldA0 = 1;
        }
        arg0->mField18 |= 2;
        ((Gbl31E928 *)data_00827B90)->mField7C0 = sub->mField10;
        break;
    case 1:
        arg0->mField18 |= 2;
        break;
    }
}

extern char data_00669400;
extern s32 data_0066BA00;
extern void * data_0066BF80;
extern s32 lvnumplayers;
void func_001FA510(s32, s32, void *, f32 *, f32, f32, f32);
void func_0021CFB0(void *);
s32 func_0021D038(s32);
void func_0021D180(s32);
void func_002B0850(void *, f32);
s32 func_00396398(s32, void **, s32);
void func_001AF010(void *);
void func_001B18D0(void *);

/* Synthesized from m2c (0x0031DAE8) */
typedef struct UnkObj31DAE8
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x2C];
    s32 mField34; /* 0x34 */
    char pad38[0x2C];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0xC];
    void *mField7C; /* 0x7C */
    char pad80[0x124];
    s32 mField1A4; /* 0x1A4 */
    char pad1A8[0x4];
    f32 mField1AC; /* 0x1AC */
    char pad1B0[0x10];
    f32 mField1C0; /* 0x1C0 */
    f32 mField1C4; /* 0x1C4 */
} UnkObj31DAE8;
typedef struct UnkObj31DAE8_temp_s1
{
    void *mField00; /* 0x00 */
    char pad04[0xBF4];
    s32 mFieldBF8; /* 0xBF8 */
} UnkObj31DAE8_temp_s1;
typedef struct UnkObj31DAE8_temp_t3
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x5C];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0x50];
    f32 mFieldC0; /* 0xC0 */
} UnkObj31DAE8_temp_t3;
typedef struct UnkObj31DAE8_temp_t3_2
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
} UnkObj31DAE8_temp_t3_2;
typedef struct UnkObj31DAE8_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x34];
    s32 mField40; /* 0x40 */
} UnkObj31DAE8_elem;
typedef struct UnkObj31DAE8_sp60
{
    void *mField00; /* 0x00 */
    char pad04[0x10];
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    char pad1C[0x4];
    f32 mField20; /* 0x20 */
    char pad24[0x4];
    void *mField28; /* 0x28 */
    char pad2C[0x4];
    f32 *mField30; /* 0x30 */
    char pad34[0x2C];
} UnkObj31DAE8_sp60;

void func_0031DAE8(UnkObj31DAE8 *arg0)
{
    typedef struct UnkObj31DAE8_set
    {
        u8 pad000[0x11C];
        s32 mField11C[10]; /* 0x11C */
    } UnkObj31DAE8_set;
    f32 pos[4];
    f32 dir[4];
    s32 i;

    arg0->mField1A4 -= updateframesi;
    if (arg0->mField1A4 < 0)
    {
        f32 up[3] = {0.0f, 1.0f, 0.0f};
        UnkObj31DAE8_set *set = (UnkObj31DAE8_set *)arg0->mField7C;
        void *near[10];
        s32 count;

        func_0018C060(arg0, 4, 0);
        func_0018C3A8(arg0, 0);
        for (i = 0; i < 10; i++)
        {
            if (func_0021D038(set->mField11C[i]) != 0)
            {
                func_0021D180(set->mField11C[i]);
                func_0021CFB0(&set->mField11C[i]);
            }
        }
        func_001E2720(0x1A, 0, (u8 *)arg0 + 0x64, up, 0, arg0, 1, 0);
        func_002B0850((u8 *)arg0 + 0x64, 10.0f);
        ((UnkObj31DAE8_elem *)arg0->mField04)->mField40 = 2;
        count = func_00396398(0x52505454, near, 0xA);
        for (i = 0; i < count; i++)
        {
            UnkObj31DAE8_temp_t3 *it = (UnkObj31DAE8_temp_t3 *)near[i];

            if (!(0.0f == it->mFieldC0) && it->mField64 == arg0->mField64 && it->mField68 == arg0->mField68 && it->mField6C == arg0->mField6C)
            {
                ((UnkObj31DAE8_elem *)it->mField04)->mField40 = 2;
            }
        }
        ((s32 (*)(void *))func_00224E10)(arg0);
    }
    for (i = 0; i < 8; i++)
    {
        s32 angle = (((f32)newrnd() * 2.3283064e-10f * 6.2831855f - 3.1415927f) * 0.7f * 325.9493f + 0.5f);
        f32 radius = arg0->mField1C4 - 0.2f;

        pos[2] = radius * ((f32 *)&data_00669400)[angle & 0x7FF];
        pos[1] = radius * ((f32 *)&data_00669400)[0x7FF & (angle + 0x200)];
        pos[0] = (arg0->mField1C0 * 1.1f) * (2.0f * ((f32)(u32)newrnd() * 2.3283064e-10f) - 1.0f);
        dir[0] = pos[0];
        dir[1] = pos[1];
        dir[2] = pos[2];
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
        pos[0] += arg0->mField64;
        pos[1] += arg0->mField68;
        pos[2] += arg0->mField6C;
        pos[1] += arg0->mField1AC + 0.2f;
        func_001FA510(1, arg0->mField34, pos, dir, 1.0f, 0.4f, 0.7f);
    }
    for (i = 0; i < lvnumplayers + data_0066BA00; i++)
    {
        UnkObj31DAE8_temp_s1 *who = (UnkObj31DAE8_temp_s1 *)(&data_0066BF80)[i];

        if (((void *)0) != who && who->mFieldBF8 != 0)
        {
            UnkObj31DAE8_temp_t3_2 *prop = (UnkObj31DAE8_temp_t3_2 *)who->mField00;
            f32 x = prop->mField64 - arg0->mField64;
            f32 y = prop->mField68 - arg0->mField68;
            f32 z = prop->mField6C - arg0->mField6C;

            if (x * x + y * y + z * z < 2.7f)
            {
                UnkObj31DAE8_sp60 hit;

                func_001AF010(&hit);
                hit.mField20 = 0.01f;
                hit.mField00 = who->mField00;
                hit.mField18 = hit.mField14 = 0x15;
                hit.mField28 = (void *)((u8 *)arg0 + 0x64);
                hit.mField30 = (void *)dir;
                func_001B18D0(&hit);
            }
        }
    }
}
