#include "common/types.h"

void func_00129918(s32);

/* Synthesized from m2c (0x00129D40) */
typedef struct UnkObj129D40
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x10];
    s32 mField18; /* 0x18 */
    char pad1C[0xC];
    s32 mField28; /* 0x28 */
} UnkObj129D40;

void func_00129D40(UnkObj129D40 *arg0)
{
    func_00129918(arg0->mField04);
    arg0->mField18 = (s32) (arg0->mField18 | 2);
    arg0->mField28 = (s32) (arg0->mField28 | 0x200000);
}

extern s32 data_0079FBA8;
void func_0027C210(void *, void *);

/* Synthesized from m2c (0x001295D0) */
typedef struct UnkObj1295D0
{
    void *mField00; /* 0x00 */
    char pad04[0x90];
    void *mField94; /* 0x94 */
} UnkObj1295D0;
typedef struct UnkObj1295D0_temp_a1
{
    char pad00[0xF4];
    s32 mFieldF4; /* 0xF4 */
} UnkObj1295D0_temp_a1;
typedef struct UnkObj1295D0_elem
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
    char pad30[0xC0];
    s32 mFieldF0; /* 0xF0 */
} UnkObj1295D0_elem;

void func_001295D0(UnkObj1295D0 *arg0)
{
    void *temp_a1;

    temp_a1 = arg0->mField94;
    if (temp_a1 != ((void *)0))
    {
        if (((UnkObj1295D0_elem *)(u8 *)(arg0->mField00))->mField2C == ((UnkObj1295D0_temp_a1 *)temp_a1)->mFieldF4)
        {
            func_0027C210(&data_0079FBA8, temp_a1);
            ((UnkObj1295D0_elem *)(u8 *)(arg0->mField94))->mFieldF0 = 0;
        }
        arg0->mField94 = ((void *)0);
    }
}

/* Synthesized from m2c (0x001298C0) */
typedef struct UnkObj1298C0
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x1A0];
    f32 mField1A8; /* 0x1A8 */
    f32 mField1AC; /* 0x1AC */
    f32 mField1B0; /* 0x1B0 */
    char pad1B4[0xC];
    f32 mField1C0; /* 0x1C0 */
    f32 mField1C4; /* 0x1C4 */
    f32 mField1C8; /* 0x1C8 */
} UnkObj1298C0;
typedef struct UnkObj1298C0_temp_t3
{
    char pad00[0x30];
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
    f32 mField38; /* 0x38 */
} UnkObj1298C0_temp_t3;

void func_001298C0(UnkObj1298C0 *arg0)
{
    void *temp_t3;

    arg0->mField1C0 = (f32) 2.0f;
    arg0->mField1C4 = (f32) 2.0f;
    arg0->mField1C8 = (f32) 2.0f;
    temp_t3 = (*(void **)((u8 *)(arg0->mField04) + 0x10));
    arg0->mField1A8 = (f32) ((UnkObj1298C0_temp_t3 *)temp_t3)->mField30;
    arg0->mField1AC = (f32) ((UnkObj1298C0_temp_t3 *)temp_t3)->mField34;
    arg0->mField1B0 = (f32) ((UnkObj1298C0_temp_t3 *)temp_t3)->mField38;
}

void func_0012D6B8(f32, f32, f32);
void func_0018C060(void *, s32, void *);

/* Synthesized from m2c (0x00129840) */
typedef struct UnkObj129840
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    char pad14[0x50];
    s32 mField64; /* 0x64 */
    s32 mField68; /* 0x68 */
    s32 mField6C; /* 0x6C */
    char pad70[0xC];
    void *mField7C; /* 0x7C */
    char pad80[0x44];
    s32 mFieldC4; /* 0xC4 */
} UnkObj129840;
typedef struct UnkObj129840_temp_s1
{
    char pad00[0xB44];
    s32 mFieldB44; /* 0xB44 */
} UnkObj129840_temp_s1;

void func_00129840(UnkObj129840 *arg0, f32 fparg0, f32 fparg1)
{
    void *temp_s1;

    temp_s1 = arg0->mField7C;
    func_0012D6B8(fparg0, fparg1, 1.0f);
    func_0018C060(arg0, 0xB, func_001298C0);
    *(f32 *)&arg0->mFieldC4 = 0.0f;
    *(f32 *)&arg0->mField64 = 0.0f;
    *(f32 *)&arg0->mField68 = 0.0f;
    *(f32 *)&arg0->mField6C = 0.0f;
    arg0->mField10 = (s32) (arg0->mField10 | 0xFFFF);
    *(f32 *)&((UnkObj129840_temp_s1 *)temp_s1)->mFieldB44 = 0.0f;
    return;
}
