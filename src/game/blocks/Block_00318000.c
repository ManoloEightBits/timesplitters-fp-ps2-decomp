#include "common/types.h"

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

extern s32 data_00669380;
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
    if (data_00669380 > 0)
    {
        do
        {
            var_s0 += 1;
            func_0019CCB0(arg0);
        } while (var_s0 < data_00669380);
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
