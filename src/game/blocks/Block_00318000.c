#include "common/types.h"
#include "game/rsqrt.h"
#include "game/player.h"

void func_0023A368(s32);

/* Synthesized from m2c (0x00318A90) */
typedef struct UnkObj318A90
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
    char pad80[0x1C];
    s32 mField9C; /* 0x9C */
} UnkObj318A90;

s32 func_00318A90(UnkObj318A90 *arg0, s32 arg1)
{
    if (arg1 == 6)
    {
        arg0->mField9C = (s32) (arg0->mField9C & ~2);
        func_0023A368(arg0->mField7C + 0xC74);
    }
    return 0;
}

s32 *func_0012F7A8(void *);
void *func_003960C0(s32);

/* Synthesized from m2c (0x00318310) */
typedef struct UnkObj318310_temp_v0
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj318310_temp_v0;

void func_00318310(void)
{
    void *temp_v0;

    temp_v0 = func_003960C0(0x44423031);
    if (temp_v0 != ((void *)0))
    {
        if ((u32) (*func_0012F7A8(temp_v0) - 0x15C) < 2U)
        {
            ((UnkObj318310_temp_v0 *)temp_v0)->mField28 = (s32) (((UnkObj318310_temp_v0 *)temp_v0)->mField28 & ~0x10);
        }
        else
        {
            ((UnkObj318310_temp_v0 *)temp_v0)->mField28 = (s32) (((UnkObj318310_temp_v0 *)temp_v0)->mField28 | 0x10);
        }
    }
}

s32 func_00113AC8(s32, s32, s32, s32, f32, f32, f32);
s32 func_00199580();

/* Synthesized from m2c (0x00318A10) */
typedef struct UnkObj318A10
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj318A10;

void func_00318A10(UnkObj318A10 *arg0)
{
    if (func_00113AC8(((u8 *)arg0) + 0x22C, func_00199580(), 0x180, 0, 1.3f, 5.0f, 1.0f) != 0)
    {
        arg0->mField18 = (s32) (arg0->mField18 | 0x40);
    }
}

extern s32 updateframesi;
void func_0019CCB0(void *);
void func_00276BC8(s32, s32, f32);

/* Synthesized from m2c (0x003191F0) */
typedef struct UnkObj3191F0
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x74];
    void *mField7C; /* 0x7C */
} UnkObj3191F0;
typedef struct UnkObj3191F0_temp_s2
{
    char pad00[0xD4];
    f32 mFieldD4; /* 0xD4 */
} UnkObj3191F0_temp_s2;
typedef struct UnkObj3191F0_var_t1
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x8];
    s32 mField10; /* 0x10 */
} UnkObj3191F0_var_t1;
typedef struct UnkObj3191F0_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj3191F0_elem;

void func_003191F0(UnkObj3191F0 *arg0)
{
    f32 temp_f20;
    f32 temp_f21;
    s32 temp_t3;
    s32 var_s0;
    s32 var_s0_2;
    void *temp_s2;
    void *var_t1;

    var_s0 = 0;
    temp_s2 = arg0->mField7C;
    if (updateframesi > 0)
    {
        do
        {
            var_s0 += 1;
            func_0019CCB0(arg0);
        } while (var_s0 < updateframesi);
    }
    var_t1 = arg0->mField04;
    var_s0_2 = 0;
    if (((UnkObj3191F0_elem *)(u8 *)(((UnkObj3191F0_var_t1 *)var_t1)->mField04))->mField04 > 0)
    {
        temp_f21 = 3.1415927f;
        temp_f20 = 1.8e+02f;
        do
        {
            temp_t3 = var_s0_2 << 6;
            var_s0_2 += 1;
            func_00276BC8(((UnkObj3191F0_var_t1 *)var_t1)->mField10 + temp_t3, temp_s2 + 0xA4, (((UnkObj3191F0_temp_s2 *)temp_s2)->mFieldD4 * temp_f21) / temp_f20);
            var_t1 = arg0->mField04;
        } while (var_s0_2 < ((UnkObj3191F0_elem *)(u8 *)(((UnkObj3191F0_var_t1 *)var_t1)->mField04))->mField04);
    }
}

/* Synthesized from m2c (0x00318480) */
void func_00318480(void)
{

}

extern s32 data_008275F8;

/* Synthesized from m2c (0x003180F8) */
void func_003180F8(void)
{
    s32 *var_t3;
    s32 var_t2;

    var_t2 = 0xB;
    var_t3 = &data_008275F8;
    do
    {
        *var_t3 = 0;
        var_t2 -= 1;
        var_t3 = (s32 *)((u8 *)var_t3 + 4);
    } while (var_t2 >= 0);
}

void func_002E8248(void *, s32, s32);
s32 func_00133DA8(void *, s32);
void *func_00286218(s32);

/* Synthesized from m2c (0x003184A0) */
typedef struct UnkObj3184A0_temp_t2
{
    char pad00[0x94];
    s32 mField94; /* 0x94 */
    char pad98[0x4C0];
    s8 mField558; /* 0x558 */
} UnkObj3184A0_temp_t2;
typedef struct UnkObj3184A0_temp_t2_2
{
    char pad00[0x94];
    s32 mField94; /* 0x94 */
    char pad98[0x4C0];
    s8 mField558; /* 0x558 */
} UnkObj3184A0_temp_t2_2;
typedef struct UnkObj3184A0_temp_t2_3
{
    char pad00[0x94];
    s32 mField94; /* 0x94 */
    char pad98[0x4C0];
    s8 mField558; /* 0x558 */
} UnkObj3184A0_temp_t2_3;
typedef struct UnkObj3184A0_temp_t3
{
    char pad00[0x94];
    s32 mField94; /* 0x94 */
    char pad98[0x4FE];
    s8 mField596; /* 0x596 */
} UnkObj3184A0_temp_t3;
typedef struct UnkObj3184A0_temp_t3_2
{
    char pad00[0x94];
    s32 mField94; /* 0x94 */
    char pad98[0x4F5];
    s8 mField58D; /* 0x58D */
} UnkObj3184A0_temp_t3_2;
typedef struct UnkObj3184A0_temp_t3_3
{
    char pad00[0x94];
    s32 mField94; /* 0x94 */
    char pad98[0x4F5];
    s8 mField58D; /* 0x58D */
} UnkObj3184A0_temp_t3_3;
typedef struct UnkObj3184A0_temp_v0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj3184A0_temp_v0;

void func_003184A0(void)
{
    s32 *temp_s1;
    void *temp_t2;
    void *temp_t2_2;
    void *temp_t2_3;
    void *temp_t3;
    void *temp_t3_2;
    void *temp_t3_3;
    void *temp_v0;

    temp_v0 = func_00286218(0x4A425448);
    if ((temp_v0 != ((void *)0)) && (temp_s1 = func_0012F7A8(temp_v0), (func_00133DA8(temp_v0, 1) != 0)))
    {
        if (*temp_s1 == 0x17F)
        {
            temp_t2 = ((UnkObj3184A0_temp_v0 *)temp_v0)->mField7C;
            ((UnkObj3184A0_temp_t2 *)temp_t2)->mField94 = 0x3E;
            ((UnkObj3184A0_temp_t2 *)temp_t2)->mField558 = 0;
        }
        if (*temp_s1 == 0x187)
        {
            temp_t3 = ((UnkObj3184A0_temp_v0 *)temp_v0)->mField7C;
            ((UnkObj3184A0_temp_t3 *)temp_t3)->mField596 = 0;
            ((UnkObj3184A0_temp_t3 *)temp_t3)->mField94 = 0;
        }
        if (*temp_s1 == 0x13F)
        {
            temp_t2_2 = ((UnkObj3184A0_temp_v0 *)temp_v0)->mField7C;
            ((UnkObj3184A0_temp_t2_2 *)temp_t2_2)->mField94 = 0x35;
            ((UnkObj3184A0_temp_t2_2 *)temp_t2_2)->mField558 = 0;
            func_002E8248(temp_t2_2, 9, 0x3E8);
        }
        if (*temp_s1 == 0x140)
        {
            temp_t3_2 = ((UnkObj3184A0_temp_v0 *)temp_v0)->mField7C;
            ((UnkObj3184A0_temp_t3_2 *)temp_t3_2)->mField58D = 0;
            ((UnkObj3184A0_temp_t3_2 *)temp_t3_2)->mField94 = 0;
        }
        if (*temp_s1 == 0x191)
        {
            temp_t3_3 = ((UnkObj3184A0_temp_v0 *)temp_v0)->mField7C;
            ((UnkObj3184A0_temp_t3_3 *)temp_t3_3)->mField58D = 0;
            ((UnkObj3184A0_temp_t3_3 *)temp_t3_3)->mField94 = 0;
        }
        if (*temp_s1 == 0x190)
        {
            temp_t2_3 = ((UnkObj3184A0_temp_v0 *)temp_v0)->mField7C;
            ((UnkObj3184A0_temp_t2_3 *)temp_t2_3)->mField94 = 0x35;
            ((UnkObj3184A0_temp_t2_3 *)temp_t2_3)->mField558 = 0;
            func_002E8248(temp_t2_3, 9, 0x3E8);
        }
    }
}

extern void * data_00827B90;
void func_004DCDD8(s32, f32);

/* Synthesized from m2c (0x00319838) */
typedef struct UnkObj319838_data_00827B90
{
    char pad00[0x4FC];
    s32 mField4FC; /* 0x4FC */
} UnkObj319838_data_00827B90;

void func_00319838(void)
{
    func_004DCDD8(((UnkObj319838_data_00827B90 *)data_00827B90)->mField4FC, 0.5f);
    return;
}

void func_004DCE78(s32, f32);

/* Synthesized from m2c (0x00319878) */
typedef struct UnkObj319878_data_00827B90
{
    char pad00[0x4FC];
    s32 mField4FC; /* 0x4FC */
} UnkObj319878_data_00827B90;

void func_00319878(void)
{
    func_004DCE78(((UnkObj319878_data_00827B90 *)data_00827B90)->mField4FC, 0.5f);
    return;
}

void func_0031B9C0(s32);

/* Synthesized from m2c (0x0031BBF0) */
void func_0031BBF0(void)
{
    func_0031B9C0(0);
    return;
}

/* Synthesized from m2c (0x003198B8) */
typedef struct UnkObj3198B8_elem
{
    char pad00[0xA0];
    s32 mFieldA0; /* 0xA0 */
} UnkObj3198B8_elem;

s32 func_003198B8(void)
{
    return ((UnkObj3198B8_elem *)(u8 *)((*(void **)((u8 *)(func_003960C0(0x44524157)) + 0x7C))))->mFieldA0 == 0;
}

void func_00295AD8(void *, s32);
void func_0029A8E0(s32);
s32 func_0029B438(s32);
void func_003B00E0(void *);

/* Synthesized from m2c (0x00318390) */
typedef struct UnkObj318390
{
    void *mField00; /* 0x00 */
    char pad04[0x1C];
    f32 mField20; /* 0x20 */
    s32 mField24; /* 0x24 */
} UnkObj318390;
typedef struct UnkObj318390_elem
{
    char pad00[0x60];
    s32 mField60; /* 0x60 */
} UnkObj318390_elem;

void func_00318390(UnkObj318390 *arg0)
{
    s32 var_a0;
    s32 temp_t2;
    s32 temp_v0;

    temp_t2 = ((UnkObj318390_elem *)(u8 *)(arg0->mField00))->mField60;
    switch (temp_t2)                                /* irregular */
    {
    case 0x50414E31:
        var_a0 = 0x70616E31;
block_7:
        temp_v0 = func_0029B438(var_a0);
        if (temp_v0 >= 0)
        {
            if ((arg0->mField24 == 0x17) || (0.9f < arg0->mField20))
            {
                func_0029A8E0(temp_v0);
            }
            else
            {
                func_003B00E0(arg0);
            }
        }
        func_00295AD8(arg0, 0);
        return;
    case 0x50414E33:
        var_a0 = 0x70616E33;
        goto block_7;
    case 0x50414E32:
        var_a0 = 0x70616E32;
        goto block_7;
    }
}

f32 func_0019CED0(s32, s32);

/* Synthesized from m2c (0x00319170) */
typedef struct UnkObj319170
{
    void *mField00; /* 0x00 */
    char pad04[0x1C];
    f32 mField20; /* 0x20 */
    char pad24[0xC];
    s32 mField30; /* 0x30 */
} UnkObj319170;
typedef struct UnkObj319170_temp_s1
{
    char pad00[0xBC];
    f32 mFieldBC; /* 0xBC */
    char padC0[0x18];
    f32 mFieldD8; /* 0xD8 */
} UnkObj319170_temp_s1;

void func_00319170(UnkObj319170 *arg0)
{
    s32 temp_t2;
    void *temp_s1;

    temp_t2 = arg0->mField30;
    temp_s1 = (*(void **)((u8 *)(arg0->mField00) + 0x7C));
    if (temp_t2 != 0)
    {
        ((UnkObj319170_temp_s1 *)temp_s1)->mFieldD8 = (f32) (((UnkObj319170_temp_s1 *)temp_s1)->mFieldD8 + (func_0019CED0(temp_t2, temp_s1 + 0xB0) * arg0->mField20 * ((UnkObj319170_temp_s1 *)temp_s1)->mFieldBC));
    }
    func_003B00E0(arg0);
    return;
}

void matrixRotX(void *, f32);
void matrixTrans(void *, f32, f32, f32);
void sceVu0MulMatrix(s32, void *, s32);
void sceVu0UnitMatrix(s32);

/* Synthesized from m2c (0x00319A80) */
typedef struct UnkObj319A80
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x20];
    s32 mField28; /* 0x28 */
    char pad2C[0x50];
    void *mField7C; /* 0x7C */
} UnkObj319A80;
typedef struct UnkObj319A80_temp_s0_2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj319A80_temp_s0_2;
typedef struct UnkObj319A80_temp_s2
{
    char pad00[0x10];
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj319A80_temp_s2;
typedef struct UnkObj319A80_temp_t3
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x8];
    s32 mField10; /* 0x10 */
} UnkObj319A80_temp_t3;
typedef struct UnkObj319A80_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj319A80_elem;

void func_00319A80(UnkObj319A80 *arg0)
{
    char sp[0x40];
    f32 temp_f20;
    f32 temp_f21;
    s32 *temp_t1;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_s0;
    void *temp_s0_2;
    void *temp_s2;
    void *temp_t3;

    temp_f21 = 3.1415927f;
    temp_s2 = arg0->mField7C;
    temp_s0 = temp_s2 + 0xA4;
    temp_f20 = 1.8e+02f;
    sceVu0UnitMatrix(((UnkObj319A80_elem *)(u8 *)(arg0->mField04))->mField10);
    func_00276BC8(((UnkObj319A80_elem *)(u8 *)(arg0->mField04))->mField10 + 0x40, temp_s0, (((UnkObj319A80_temp_s2 *)temp_s2)->mField10 * temp_f21) / temp_f20);
    func_00276BC8(((UnkObj319A80_elem *)(u8 *)(arg0->mField04))->mField10 + 0xC0, temp_s0, -1.1170107f);
    temp_t3 = arg0->mField04;
    temp_t1 = ((UnkObj319A80_temp_t3 *)temp_t3)->mField04;
    temp_s0_2 = (*(void **)((u8 *)(((u8 *)temp_t1 - (*temp_t1 * 0xB0))) + 0x6C));
    matrixTrans(((UnkObj319A80_temp_t3 *)temp_t3)->mField10 + 0x80, -((UnkObj319A80_temp_s0_2 *)temp_s0_2)->mField00, -((UnkObj319A80_temp_s0_2 *)temp_s0_2)->mField04, -((UnkObj319A80_temp_s0_2 *)temp_s0_2)->mField08);
    matrixRotX(sp, (((UnkObj319A80_temp_s2 *)temp_s2)->mField14 * -1e+01f * temp_f21) / temp_f20);
    temp_a0 = ((UnkObj319A80_elem *)(u8 *)(arg0->mField04))->mField10 + 0x80;
    sceVu0MulMatrix(temp_a0, sp, temp_a0);
    matrixTrans(sp, ((UnkObj319A80_temp_s0_2 *)temp_s0_2)->mField00, ((UnkObj319A80_temp_s0_2 *)temp_s0_2)->mField04, ((UnkObj319A80_temp_s0_2 *)temp_s0_2)->mField08);
    temp_a0_2 = ((UnkObj319A80_elem *)(u8 *)(arg0->mField04))->mField10 + 0x80;
    sceVu0MulMatrix(temp_a0_2, sp, temp_a0_2);
    matrixRotX(sp, (((UnkObj319A80_temp_s2 *)temp_s2)->mField10 * temp_f21) / temp_f20);
    temp_a0_3 = ((UnkObj319A80_elem *)(u8 *)(arg0->mField04))->mField10 + 0x80;
    sceVu0MulMatrix(temp_a0_3, sp, temp_a0_3);
    arg0->mField28 = (s32) (arg0->mField28 | 0x200000);
}

/* Synthesized from m2c (0x00319C38) */
typedef struct UnkObj319C38
{
    char pad00[0x1A8];
    f32 mField1A8; /* 0x1A8 */
    f32 mField1AC; /* 0x1AC */
    f32 mField1B0; /* 0x1B0 */
    char pad1B4[0xC];
    f32 mField1C0; /* 0x1C0 */
    f32 mField1C4; /* 0x1C4 */
    f32 mField1C8; /* 0x1C8 */
} UnkObj319C38;

void func_00319C38(UnkObj319C38 *arg0)
{
    arg0->mField1C0 = (f32) 3.43418f;
    arg0->mField1C4 = (f32) 4.438355f;
    arg0->mField1C8 = (f32) 5.167857f;
    arg0->mField1A8 = (f32) -0.830522f;
    arg0->mField1AC = (f32) 0.42629f;
    arg0->mField1B0 = (f32) -4.406899f;
}

void func_001B2940();
void func_0018C3A8(s32, void *);

/* Synthesized from m2c (0x003197B0) */
typedef struct UnkObj3197B0
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x8C];
    u16 mField94; /* 0x94 */
    char pad96[0x136];
    f32 mField1CC; /* 0x1CC */
    char pad1D0[0x8];
    f32 mField1D8; /* 0x1D8 */
    f32 mField1DC; /* 0x1DC */
} UnkObj3197B0;
typedef struct UnkObj3197B0_elem
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj3197B0_elem;

void func_003197B0(UnkObj3197B0 *arg0)
{
    switch (arg0->mField94)
    {
    case 0xA9:
    case 0xAA:
        break;
    case 0xAB:
        ((UnkObj3197B0_elem *)(u8 *)(arg0->mField04))->mField40 = 3;
        func_0018C3A8(arg0, func_001B2940);
        arg0->mField1CC = arg0->mField1D8 = 2.0f;
        arg0->mField1DC = 0.5f;
        break;
    }
}

extern s32 data_0068A548;
void camSetCamDefPtr(s32, void *, void *);
void func_001D07A0(void *, s32);
void func_002E75E0(s32);
struct UnkObj31A0E8;
struct UnkObj31A0E8_arg1;
void func_0031A0E8(struct UnkObj31A0E8 *arg0, struct UnkObj31A0E8_arg1 *arg1);

/* Synthesized from m2c (0x0031B8D0) */
typedef struct UnkObj31B8D0
{
    char pad00[0x44];
    void *mField44; /* 0x44 */
} UnkObj31B8D0;
typedef struct UnkObj31B8D0_temp_s2
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
    char pad80[0xD0];
    void *mField150; /* 0x150 */
} UnkObj31B8D0_temp_s2;
typedef struct UnkObj31B8D0_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x140C];
    s32 mField1418; /* 0x1418 */
} UnkObj31B8D0_elem;

void func_0031B8D0(UnkObj31B8D0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7)
{
    s32 *var_t2;
    s32 temp_s1;
    s32 temp_t3;
    s32 var_a6;
    s32 var_a7;
    s32 var_t1;
    void *temp_a1;
    void *temp_s2;

    var_a7 = arg7;
    var_a6 = 0;
    temp_s2 = arg0->mField44;
    if (lvnumplayers > 0)
    {
        var_t1 = lvnumplayers;
        var_a7 = 0x100;
        var_t2 = (s32)players + 0x118;
        do
        {
            temp_t3 = *var_t2;
            var_t2 += 1292;
            if ((temp_t3 == 0x100000) || (temp_t3 == 0x100))
            {
                var_a6 = 1;
            }
            var_t1 -= 1;
        } while (var_t1 != 0);
    }
    if (temp_s2 != ((void *)0))
    {
        temp_a1 = ((UnkObj31B8D0_temp_s2 *)temp_s2)->mField150;
        if ((temp_a1 != ((void *)0)) && (var_a6 == 0))
        {
            temp_s1 = ((UnkObj31B8D0_temp_s2 *)temp_s2)->mField7C;
            func_0031A0E8(&data_0068A548, temp_a1);
            camSetCamDefPtr(((UnkObj31B8D0_elem *)(u8 *)(((UnkObj31B8D0_temp_s2 *)temp_s2)->mField150))->mField08, &data_0068A548, temp_s2);
            func_001D07A0(((UnkObj31B8D0_temp_s2 *)temp_s2)->mField150, 0x100000);
            ((UnkObj31B8D0_elem *)(u8 *)(((UnkObj31B8D0_temp_s2 *)temp_s2)->mField150))->mField1418 = 0x1B;
            func_002E75E0(temp_s1);
        }
    }
    return;
}

extern s32 data_0068A790;
extern s32 data_0068A7A0;
extern f32 data_00669388;
extern s32 data_0066EBA8;
s32 func_0010E760(s32);
f32 func_0010ED70(s32, s32, s32, s32);
void camSetCamDef(s32, s32, void *);
void func_002E7840(s32);

/* Synthesized from m2c (0x0031A0E8) */
typedef struct UnkObj31A0E8
{
    char pad00[0x8];
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    char pad14[0x24];
    f32 mField38; /* 0x38 */
    f32 mField3C; /* 0x3C */
    f32 mField40; /* 0x40 */
} UnkObj31A0E8;
typedef struct UnkObj31A0E8_arg1
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s32 mField08; /* 0x08 */
    char pad0C[0x8];
    void *mField14; /* 0x14 */
} UnkObj31A0E8_arg1;
typedef struct UnkObj31A0E8_temp_a2
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj31A0E8_temp_a2;
typedef struct UnkObj31A0E8_temp_s1
{
    s32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    char pad08[0x4];
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    char pad1C[0x8];
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
    s32 mField2C; /* 0x2C */
} UnkObj31A0E8_temp_s1;
typedef struct UnkObj31A0E8_temp_v0
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    char pad2C[0x50];
    void *mField7C; /* 0x7C */
} UnkObj31A0E8_temp_v0;
typedef struct UnkObj31A0E8_elem
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj31A0E8_elem;

void func_0031A0E8(UnkObj31A0E8 *arg0, UnkObj31A0E8_arg1 *arg1)
{
    UnkObj31A0E8_temp_v0 *prop = (UnkObj31A0E8_temp_v0 *)func_003960C0(0x43435241);
    UnkObj31A0E8_temp_s1 *crane;
    f32 time;
    f32 turn;
    f32 lift;
    f32 length;
    s32 i;

    if (prop == ((void *)0))
    {
        return;
    }
    crane = (UnkObj31A0E8_temp_s1 *)prop->mField7C;
    time = data_00669388 * (1.0f / (f32)data_0066EBA8);
    turn = func_0010ED70(arg1->mField00, 1, 0x2000, 0x8000);
    lift = func_0010ED70(arg1->mField00, 2, 0x1000, 0x4000);
    crane->mField2C = func_0010E760(arg1->mField00) & currentplayer->mField20;
    if (func_0010E760(arg1->mField00) & currentplayer->mField24)
    {
        void *data = ((UnkObj31A0E8_temp_a2 *)arg1->mField14)->mField7C;

        camSetCamDef(arg1->mField08, 0, arg1->mField14);
        func_001D07A0(arg1, 2);
        func_002E7840(data);
    }
    crane->mField24 += turn * 0.03f * time;
    crane->mField28 += turn * 0.03f * time;

    for (i = 0; i < 2; i++)
    {
        if ((&crane->mField24)[i] > 1.0f)
        {
            (&crane->mField24)[i] = 1.0f;
        }
        if ((&crane->mField24)[i] < -1.0f)
        {
            (&crane->mField24)[i] = -1.0f;
        }
    }
    if (crane->mField00 != 2)
    {
        crane->mField04 += time * 0.3f * turn;
        if (crane->mField04 < 0.0f)
        {
            crane->mField04 = 0.0f;
        }
        if (crane->mField04 > 0.81f)
        {
            crane->mField04 = 0.81f;
        }
        crane->mField0C += time * 0.5f * lift;
        if (crane->mField0C < 0.25f)
        {
            crane->mField0C = 0.25f;
        }
        if (crane->mField0C > 0.95f)
        {
            crane->mField0C = 0.95f;
        }
    }
    prop->mField28 |= 0x04000000;
    arg0->mField08 = crane->mField10 + ((UnkObj31A0E8_elem *)&data_0068A790)->mField00;
    arg0->mField0C = crane->mField14 + ((UnkObj31A0E8_elem *)&data_0068A790)->mField04;
    arg0->mField10 = crane->mField18 + ((UnkObj31A0E8_elem *)&data_0068A790)->mField08;
    arg0->mField38 = ((UnkObj31A0E8_elem *)&data_0068A7A0)->mField00 + crane->mField24 * 0.3f;
    arg0->mField3C = ((UnkObj31A0E8_elem *)&data_0068A7A0)->mField04 + crane->mField28 * 0.1f;
    arg0->mField40 = ((UnkObj31A0E8_elem *)&data_0068A7A0)->mField08;
    length = arg0->mField38 * arg0->mField38 + arg0->mField3C * arg0->mField3C + arg0->mField40 * arg0->mField40;
    if (length > 1e-07f)
    {
        f32 scale = rsqrtf(1.0f, length);

        arg0->mField38 *= scale;
        arg0->mField3C *= scale;
        arg0->mField40 *= scale;
    }
    return;
}

s32 func_0028EE00(void *, s32);
void func_0028F7C8(s32, void *, s32, s32, s32);
void func_00290C10(s32, void *);
void func_00294960(s32);
s32 func_00396398(s32, void *, s32);

/* Synthesized from m2c (0x00318928) */
typedef struct UnkObj318928_temp_s0
{
    char pad00[0x80];
    s32 mField80; /* 0x80 */
} UnkObj318928_temp_s0;
typedef struct UnkObj318928_temp_t3
{
    char pad00[0x80];
    s32 mField80; /* 0x80 */
} UnkObj318928_temp_t3;
typedef struct UnkObj318928_var_s1
{
    char pad00[0x10];
    void *mField10; /* 0x10 */
} UnkObj318928_var_s1;
typedef struct UnkObj318928_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x74];
    s32 mField80; /* 0x80 */
} UnkObj318928_elem;
typedef struct UnkObj318928_sp0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj318928_sp0;
typedef struct UnkObj318928_sp10
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
} UnkObj318928_sp10;

typedef struct { u8 pad[0x80]; s32 mField80; } Obj318928;

void func_00318928(void)
{    f32 vec[3] = { 0.0f, 0.0f, 400.0f };
    Obj318928 *arr[9];
    s32 n;

    n = func_00396398(0x504C4E4B, arr, 9);
    while (n > 0) {
        Obj318928 *obj;
        n--;
        obj = arr[n];
        if (obj->mField80 == 0) {
            s32 res = func_0028EE00(obj, 1);
            obj->mField80 = res;
            if (res != 0) {
                func_0028F7C8(arr[n]->mField80, arr[n], 9, -1, 0);
                func_00294960(arr[n]->mField80);
                func_00290C10(arr[n]->mField80, vec);
            }
        }
    }
}
