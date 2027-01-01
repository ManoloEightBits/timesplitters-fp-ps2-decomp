#include "common/types.h"
#include "game/prop.h"
#include "game/chrdata.h"

// Functions of 0x003C4000..0x003C7FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_003C5728()
{
}

/* Synthesized from m2c (0x003C7B28) */

void func_003C7B28(prop_s *arg0)
{
    chrdata_s *temp_t1;

    temp_t1 = arg0->chrdata;
    if (temp_t1->curstate == 3)
    {
        temp_t1->mField9DC = 1;
    }
}

extern f32 data_00669388;
extern s32 data_0066EBA8;
void func_0012D3F0(void *, s32, f32, f32);
s32 func_0012F7E0(void *, s32);
void func_00286B48(void *, s32);

/* Synthesized from m2c (0x003C6970) */

void func_003C6970(prop_s *arg0)
{
    s32 temp_t2;
    s32 temp_t3;
    chrdata_s *temp_s0;

    temp_s0 = arg0->chrdata;
    func_00286B48(temp_s0, 1);
    temp_t3 = temp_s0->mField9DC;
    if (temp_t3 >= 0)
    {
        temp_t2 = temp_s0->curstate;
        if (temp_t3 != temp_t2)
        {
            temp_s0->laststate = temp_t2;
            temp_s0->curstate = temp_t3;
            temp_s0->mField9E4 = 0;
        }
        temp_s0->mField9DC = -1;
    }
    if (temp_s0->mField2C & 0x80)
    {
        temp_s0->mFieldA98 = (f32) (temp_s0->mFieldA98 + (data_00669388 * (1.0f / (f32) data_0066EBA8)));
    }
    else
    {
        temp_s0->mFieldA98 = 0.0f;
    }
    if ((func_0012F7E0(arg0, 0x25) == 0) && (*(u16 *)((u8 *)arg0 + 0x94) != 0x5EA))
    {
        func_0012D3F0(arg0, 0x25, 0.0f, 1.0f);
    }
}

extern f32 data_00628F88;

/* Synthesized from m2c (0x003C7760) */
typedef struct UnkObj3C7760
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj3C7760;
typedef struct UnkObj3C7760_temp_t2
{
    char pad00[0x9EC];
    f32 mField9EC; /* 0x9EC */
} UnkObj3C7760_temp_t2;

void func_003C7760(UnkObj3C7760 *arg0, f32 fparg0)
{
    f32 temp_f1;
    f32 temp_f5;
    f32 var_f0;
    f32 var_f3;
    void *temp_t2;

    temp_t2 = arg0->mField7C;
    temp_f5 = ((UnkObj3C7760_temp_t2 *)temp_t2)->mField9EC;
    var_f3 = fparg0 - temp_f5;
    temp_f1 = (1.0f / (f32) data_0066EBA8) * data_00669388 * 6e+01f * data_00628F88;
    while (var_f3 <= -1.8e+02f)
    {
        var_f3 += 3.6e+02f;
    }
    while (1.8e+02f < var_f3)
    {
        var_f3 -= 3.6e+02f;
    }
    if (var_f3 < -temp_f1)
    {
        var_f0 = temp_f5 - temp_f1;
block_10:
        ((UnkObj3C7760_temp_t2 *)temp_t2)->mField9EC = var_f0;
    }
    else
    {
        if (temp_f1 < var_f3)
        {
            var_f0 = temp_f5 + temp_f1;
            goto block_10;
        }
        else
        {
            ((UnkObj3C7760_temp_t2 *)temp_t2)->mField9EC = fparg0;
        }
    }
}

void func_00276DC8(s32, s32, void *, s32);
f32 atan2f(f32, f32);

/* Synthesized from m2c (0x003C7870) */
typedef struct UnkObj3C7870
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x5C];
    f32 mField64; /* 0x64 */
    char pad68[0x4];
    f32 mField6C; /* 0x6C */
    f32 mField70; /* 0x70 */
    char pad74[0x8];
    void *mField7C; /* 0x7C */
} UnkObj3C7870;
typedef struct UnkObj3C7870_temp_s1
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj3C7870_temp_s1;
typedef struct UnkObj3C7870_temp_t3
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    char pad68[0x4];
    f32 mField6C; /* 0x6C */
} UnkObj3C7870_temp_t3;
typedef struct UnkObj3C7870_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj3C7870_elem;

f32 func_003C7870(UnkObj3C7870 *arg0)
{
    f32 sp0;
    void *temp_s1;
    void *temp_t3;

    temp_s1 = arg0->mField7C;
    func_00276DC8(((UnkObj3C7870_elem *)(u8 *)(arg0->mField04))->mField10, 0, &sp0, 0);
    temp_t3 = ((UnkObj3C7870_temp_s1 *)temp_s1)->mField04;
    return (((atan2f(((UnkObj3C7870_temp_t3 *)temp_t3)->mField64 - arg0->mField64, ((UnkObj3C7870_temp_t3 *)temp_t3)->mField6C - arg0->mField6C) - sp0) * 1.8e+02f) / 3.1415927f) - arg0->mField70;
}

void func_00180648(void *, s32, s32);
s32 func_00180548(void *);
s32 func_00275420();
void matrixTrans(s32, f32, f32, f32);

/* Synthesized from m2c (0x003C7BB0) */
typedef struct UnkObj3C7BB0
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x18];
    s32 mField20; /* 0x20 */
    char pad24[0x58];
    void *mField7C; /* 0x7C */
} UnkObj3C7BB0;
typedef struct UnkObj3C7BB0_temp_t2
{
    char pad00[0x1EC];
    void *mField1EC; /* 0x1EC */
} UnkObj3C7BB0_temp_t2;
typedef struct UnkObj3C7BB0_temp_t2_2
{
    char pad00[0x1C];
    s32 mField1C; /* 0x1C */
} UnkObj3C7BB0_temp_t2_2;
typedef struct UnkObj3C7BB0_temp_t2_3
{
    char pad00[0x1C];
    s32 mField1C; /* 0x1C */
} UnkObj3C7BB0_temp_t2_3;
typedef struct UnkObj3C7BB0_temp_t3
{
    char pad00[0x9E8];
    f32 mField9E8; /* 0x9E8 */
    char pad9EC[0x9C];
    f32 mFieldA88; /* 0xA88 */
} UnkObj3C7BB0_temp_t3;
typedef struct UnkObj3C7BB0_temp_t3_2
{
    char pad00[0x24];
    f32 mField24; /* 0x24 */
    char pad28[0x20];
    f32 mField48; /* 0x48 */
} UnkObj3C7BB0_temp_t3_2;

void func_003C7BB0(UnkObj3C7BB0 *arg0)
{
    f32 var_f21;
    f32 var_f22;
    s32 temp_s0;
    s32 temp_s1;
    void *temp_t2;
    void *temp_t2_2;
    void *temp_t3;
    void *temp_t3_2;

    if (arg0->mField20 == 8)
    {
        temp_t3 = arg0->mField7C;
        var_f22 = ((UnkObj3C7BB0_temp_t3 *)temp_t3)->mField9E8;
        var_f21 = ((UnkObj3C7BB0_temp_t3 *)temp_t3)->mFieldA88;
    }
    else
    {
        temp_t3_2 = arg0->mField7C;
        var_f22 = ((UnkObj3C7BB0_temp_t3_2 *)temp_t3_2)->mField24;
        var_f21 = ((UnkObj3C7BB0_temp_t3_2 *)temp_t3_2)->mField48;
    }
    temp_t2 = arg0->mField04;
    if ((((UnkObj3C7BB0_temp_t2 *)temp_t2)->mField1EC != ((void *)0)) || (func_00180548(temp_t2) != 0))
    {
        temp_s0 = func_00275420();
        temp_s1 = func_00275420();
        temp_t2_2 = (*(void **)((u8 *)(arg0->mField04) + 0x1EC));
        ((UnkObj3C7BB0_temp_t2_2 *)temp_t2_2)->mField1C = (s32) (((UnkObj3C7BB0_temp_t2_2 *)temp_t2_2)->mField1C | 0x8000);
        matrixTrans(temp_s0, 0.0f, var_f21, 0.0f);
        func_00180648(arg0->mField04, 0, temp_s0);
        temp_t2 = (*(void **)((u8 *)(arg0->mField04) + 0x1EC)) + 0x60;
        ((UnkObj3C7BB0_temp_t2_3 *)temp_t2)->mField1C = (s32) (((UnkObj3C7BB0_temp_t2_3 *)temp_t2)->mField1C | 0x8000);
        matrixTrans(temp_s1, 0.0f, var_f22, 0.0f);
        func_00180648(arg0->mField04, 2, temp_s1);
    }
}

extern s32 data_006227BC;
void func_001278D8(void *);
f32 func_0012D570(s32, f32);
void matrixRotY(void *, f32);
void sceVu0MulMatrix(s32, void *, s32);
f32 floorf(f32);

/* Synthesized from m2c (0x003C7558) */
typedef struct UnkObj3C7558
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x18];
    s32 mField20; /* 0x20 */
    char pad24[0x4C];
    f32 mField70; /* 0x70 */
    char pad74[0x8];
    void *mField7C; /* 0x7C */
    char pad80[0x78];
    f32 mFieldF8; /* 0xF8 */
    char padFC[0x4];
    f32 mField100; /* 0x100 */
    char pad104[0x4];
    f32 mField108; /* 0x108 */
} UnkObj3C7558;
typedef struct UnkObj3C7558_temp_s2
{
    char pad00[0x9E8];
    f32 mField9E8; /* 0x9E8 */
    char pad9EC[0x9C];
    f32 mFieldA88; /* 0xA88 */
} UnkObj3C7558_temp_s2;
typedef struct UnkObj3C7558_temp_t1
{
    char pad00[0xD4];
    s32 mFieldD4; /* 0xD4 */
    f32 mFieldD8; /* 0xD8 */
} UnkObj3C7558_temp_t1;
typedef struct UnkObj3C7558_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    char pad14[0xC];
    f32 mField20; /* 0x20 */
    char pad24[0xB8];
    f32 mFieldDC; /* 0xDC */
    char padE0[0x90C];
    f32 mField9EC; /* 0x9EC */
} UnkObj3C7558_elem;
typedef struct UnkObj3C7558_sp0
{
    char pad00[0x40];
} UnkObj3C7558_sp0;

void func_003C7558(UnkObj3C7558 *arg0)
{
    f32 temp_f1;
    f32 temp_f20;
    f32 temp_f20_2;
    UnkObj3C7558_sp0 sp0;
    f32 temp_f22;
    f32 temp_f24;
    f32 temp_f21;
    f32 temp_f2;
    f32 var_f20;
    f32 var_f23;
    s32 temp_a0;
    s32 temp_s0;
    s32 var_s0;
    s32 temp_t2;
    void *temp_s2;

    if (arg0->mField20 == 8)
    {
        var_f23 = ((UnkObj3C7558_elem *)(u8 *)(arg0->mField7C))->mField9EC;
    }
    else
    {
        var_f23 = ((UnkObj3C7558_elem *)(u8 *)(arg0->mField7C))->mField20;
    }
    func_001278D8(arg0);
    if (arg0->mField20 == 8)
    {
        temp_s2 = (arg0->mField7C);
        temp_s0 = *(s32 *)((((UnkObj3C7558_temp_t1 *)arg0->mField04)->mFieldD4 * 4) + data_006227BC);
        temp_f20 = func_0012D570(temp_s0, ((UnkObj3C7558_temp_t1 *)arg0->mField04)->mFieldD8);
        var_f20 = (((temp_f20 - func_0012D570(temp_s0, ((UnkObj3C7558_elem *)(u8 *)(arg0->mField04))->mFieldDC)) + (arg0->mField70 - arg0->mField108)) * 3.1415927f) / 1.8e+02f;
        temp_f2 = arg0->mFieldF8;
        temp_f1 = arg0->mField100;
        temp_f24 = -sqrtf((temp_f2 * temp_f2) + (temp_f1 * temp_f1));
        if (0.78539807f < fabsf(var_f20))
        {
            var_f20 = 0.0f;
        }
        temp_f22 = var_f20 * 0.5f;
        temp_f21 = ((UnkObj3C7558_temp_s2 *)temp_s2)->mField9E8 + temp_f24 + temp_f22;
        ((UnkObj3C7558_temp_s2 *)temp_s2)->mField9E8 = (f32) (temp_f21 - floorf(temp_f21));
        temp_f20_2 = (((UnkObj3C7558_temp_s2 *)temp_s2)->mFieldA88 + temp_f24) - temp_f22;
        ((UnkObj3C7558_temp_s2 *)temp_s2)->mFieldA88 = (f32) (temp_f20_2 - floorf(temp_f20_2));
    }
    matrixRotY(&sp0, (var_f23 * 3.1415927f) / 1.8e+02f);
    for (var_s0 = 1; var_s0 < 5; var_s0++)
    {
        temp_t2 = var_s0 << 6;
        temp_a0 = ((UnkObj3C7558_elem *)(u8 *)(arg0->mField04))->mField10 + temp_t2;
        sceVu0MulMatrix(temp_a0, &sp0, temp_a0);
    }
    func_003C7BB0(arg0);
    return;
}

extern f32 data_0074B098;
extern f32 data_0074B09C;
s32 func_003C20E8(void *, s32, s32, f32);

/* Synthesized from m2c (0x003C7D00) */
typedef struct UnkObj3C7D00
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj3C7D00;
typedef struct UnkObj3C7D00_temp_s0
{
    char pad00[0x20];
    u32 mField20; /* 0x20 */
    char pad24[0xB18];
    f32 mFieldB3C; /* 0xB3C */
} UnkObj3C7D00_temp_s0;

void func_003C7D00(UnkObj3C7D00 *arg0)
{
    s32 var_a1;
    f32 var_f;
    void *temp_s0;

    temp_s0 = arg0->mField7C;
    switch (((UnkObj3C7D00_temp_s0 *)temp_s0)->mField20)
    {
    case 0:
    case 3:
    case 5:
    case 6:
        break;
    case 1:
        var_a1 = 0x105B;
        var_f = 15.0f;
block_3:
        if (var_f <= ((UnkObj3C7D00_temp_s0 *)temp_s0)->mFieldB3C)
        {
            func_003C20E8(arg0, var_a1, 0, 20.0f);
            ((UnkObj3C7D00_temp_s0 *)temp_s0)->mFieldB3C = 0;
        }
        break;
    case 2:
        var_f = 10.0f;
        var_a1 = 0x105D;
        goto block_3;
    case 4:
        var_f = 10.0f;
        var_a1 = 0x105E;
        goto block_3;
    }
}

extern u8 data_00628E9D;
extern s32 gameframe;
s32 func_00111EE8(s32);
s32 func_00287938(s32, s32 *, s32);
void func_0028DB28(void *);
void func_003C5AD0(void *, s32 *, void *, s32, s32);

/* Synthesized from m2c (0x003C5988) */
typedef struct UnkObj3C5988
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj3C5988;
extern u8 data_00628E9D;
static inline s32 allowed(u8 *p, s64 bit) { if ((data_00628E9D == 0xA && ((*(s64 *)((u8 *)p + 0x10)) & bit)) || (data_00628E9D != 0xA && ((*(s64 *)((u8 *)p + 0x18)) & bit))) { return 1; } return 0; }

void func_003C5988(UnkObj3C5988 *arg0, s32 *arg1)
{
    f32 d;
    f32 r;
    u8 *p = (u8 *)(*(s32 *)((u8 *)arg0 + 0x7C));

    if (((s32 (*)(void *, s32, void *, s32))func_00287938)(arg0, 0x3EC, arg1, 0) == 0)
    {
        r = 10.0f;
        func_003C5AD0(arg0, arg1, &d, 0, 0);
        if (*arg1 == 0xE)
        {
            r = 7.0f;
        }
        if (d < r * r)
        {
            (*(s32 *)((u8 *)p + 0xAF4)) = (s32)arg1;
            if ((*(s64 *)((u8 *)p + 0xAB0)) != 1 || allowed(p, 1))
            {
                (*(s64 *)((u8 *)p + 0xAB0)) = (s64)1 << 31;
            }
        }
        else
        {
            (*(s32 *)((u8 *)p + 0xB68)) = gameframe;
            (*(s32 *)((u8 *)p + 0xB6C)) = *arg1;
        }
        if (func_00111EE8((*(s32 *)((u8 *)p + 0xE98))) == 0)
        {
            func_0028DB28(arg0);
        }
    }
}
