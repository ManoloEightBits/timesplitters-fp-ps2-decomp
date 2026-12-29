#include "common/types.h"
#include "game/rsqrt.h"
#include "game/player.h"

// Functions of 0x00358000..0x0035BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void memDynamicFree(s32);  // 0x00108A48
void func_00295490();     // 0x00295490
extern s32 data_00694210;
extern s32 data_00828724;

void func_00359D78()
{
    memDynamicFree(data_00694210);
    data_00694210 = 0;
    data_00828724 = 0;
}

void func_00359DC0()
{
    data_00828724 = 0;
    data_00694210 = 0;
}

void func_0035B470()
{
    func_00295490();
}

void func_00359D78();
s32 func_0010E7E8(s32);

/* Synthesized from m2c (0x00359DF0) */
typedef struct UnkObj359DF0_arg1
{
    s32 mField00; /* 0x00 */
    char pad04[0x20];
    s32 mField24; /* 0x24 */
} UnkObj359DF0_arg1;

void func_00359DF0(s32 arg0, UnkObj359DF0_arg1 *arg1)
{
    if (func_0010E7E8(arg1->mField00) & arg1->mField24)
    {
        func_00359D78();
    }
}

/* Synthesized from m2c (0x00358F28) */
s32 func_00358F28(s32 arg0, s32 arg1)
{
    if ((arg1 == 3) || (arg1 == 5))
    {
        currentplayer->mFieldE98 = 0;
    }
    return 0;
}

void func_0035B2F0();
void func_00294960(s32);
void func_00290408(s32, void *, s32);

/* Synthesized from m2c (0x0035B400) */
typedef struct UnkObj35B400_temp_s0
{
    char pad00[0x80];
    s32 mField80; /* 0x80 */
} UnkObj35B400_temp_s0;

void func_0035B400(s32 arg0, void **arg1)
{
    s32 temp_t3;
    void *temp_s0;

    temp_s0 = *arg1;
    if (temp_s0 != ((void *)0))
    {
        temp_t3 = ((UnkObj35B400_temp_s0 *)temp_s0)->mField80;
        if (temp_t3 != 0)
        {
            func_00290408(temp_t3, func_0035B2F0, 0);
            func_00294960(((UnkObj35B400_temp_s0 *)temp_s0)->mField80);
        }
    }
}

extern s32 data_00828714;
void func_004DCDD8(s32, f32);

/* Synthesized from m2c (0x00359160) */
void func_00359160(void)
{
    func_004DCDD8(data_00828714, 0.5f);
    return;
}

void func_004DCE78(s32, f32);

/* Synthesized from m2c (0x003591A0) */
void func_003591A0(void)
{
    func_004DCE78(data_00828714, 0.5f);
    return;
}

extern u8 data_00628E9D;
s32 func_001BF4C8(s32);
void func_001CCB98(void *, s32, void *, s32, s32, s32);
void func_00359E50(void);

/* Synthesized from m2c (0x0035A088) */
typedef struct UnkObj35A088_arg1
{
    char pad00[0x150];
    void *mField150; /* 0x150 */
} UnkObj35A088_arg1;
typedef struct UnkObj35A088_temp_t3
{
    char pad00[0x118];
    s32 mField118; /* 0x118 */
} UnkObj35A088_temp_t3;

void func_0035A088(s32 arg0, UnkObj35A088_arg1 *arg1)
{
    void *temp_t3;

    if (((data_00628E9D != 0xA) || (lvnumplayers < 2)) && (arg1 != ((void *)0)))
    {
        temp_t3 = arg1->mField150;
        if ((temp_t3 != ((void *)0)) && (((UnkObj35A088_temp_t3 *)temp_t3)->mField118 != 0x100))
        {
            func_00359E50();
            func_001CCB98(arg1->mField150, func_001BF4C8(0x4D565453), func_00359DF0, 2, 0x22, 0);
        }
    }
    return;
}

s32 newrnd();

/* Synthesized from m2c (0x0035A138) */
typedef struct UnkObj35A138
{
    char pad00[0xC];
    f32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj35A138;

void func_0035A138(UnkObj35A138 *arg0)
{
    f32 var_f0;
    f32 var_f1;
    f32 var_f2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_t3;

    temp_v0 = newrnd();
    var_f2 = (f32) (u32) temp_v0;
    var_t3 = 1;
    if (!(((f32) data_00828724 / 6e+02f) < (var_f2 * 2.3283064e-10f)))
    {
        var_t3 = 0;
    }
    arg0->mField10 = var_t3;
    if (var_t3 != 0)
    {
        temp_v0_2 = newrnd();
        var_f1 = (f32) (u32) temp_v0_2;
        var_f0 = ((var_f1 * 2.3283064e-10f * 0.5f) + 0.75f) * 4.0f;
    }
    else
    {
        var_f0 = 4.0f;
    }
    arg0->mField0C = var_f0;
}

extern char data_006DC1D0;
extern void * data_00828710;
void func_0018C060(void *, s32, s32);
f32 moveFindFloor(void *, void *, s32, s32, f32, f32);
void func_001D07A0(void *, s32);
void *func_003960C0(s32);

/* Synthesized from m2c (0x0035BF98) */
typedef struct UnkObj35BF98_temp_s0
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj35BF98_temp_s0;
typedef struct UnkObj35BF98_temp_s2
{
    char pad00[0x1A0];
    s32 mField1A0; /* 0x1A0 */
} UnkObj35BF98_temp_s2;
typedef struct UnkObj35BF98_temp_s3
{
    char pad00[0x48];
    s16 mField48; /* 0x48 */
    char pad4A[0xBBA];
    f32 mFieldC04; /* 0xC04 */
    char padC08[0x4];
    s32 mFieldC0C; /* 0xC0C */
} UnkObj35BF98_temp_s3;
typedef struct UnkObj35BF98_var_s1
{
    char pad00[0x14];
    void *mField14; /* 0x14 */
    char pad18[0x6C];
    f32 mField84; /* 0x84 */
} UnkObj35BF98_var_s1;
typedef struct UnkObj35BF98_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
    char pad18[0xC];
    f32 mField24; /* 0x24 */
} UnkObj35BF98_elem;

void func_0035BF98(void)
{
    void *temp_s0;
    void *temp_s2;
    void *temp_s3;
    void *var_s1;

    temp_s0 = func_003960C0(0x4D434854);
    temp_s2 = func_003960C0(0x4D494E43);
    var_s1 = currentplayer;
    if (var_s1 == (((void *)0)))
    {
        var_s1 = players;
    }
    temp_s3 = (*(void **)((u8 *)(((UnkObj35BF98_var_s1 *)var_s1)->mField14) + 0x7C));
    if (temp_s0 != ((void *)0))
    {
        ((UnkObj35BF98_temp_s0 *)temp_s0)->mField28 = (s32) (((UnkObj35BF98_temp_s0 *)temp_s0)->mField28 & ~0x61);
    }
    if (temp_s2 != ((void *)0))
    {
        if (((UnkObj35BF98_temp_s2 *)temp_s2)->mField1A0 != 0)
        {
            func_001D07A0(var_s1, 2);
            ((UnkObj35BF98_temp_s3 *)temp_s3)->mFieldC0C = 0;
            func_0018C060(temp_s2, 3, 0);
            ((UnkObj35BF98_temp_s3 *)temp_s3)->mFieldC04 = moveFindFloor(var_s1 + 0xAC, temp_s3 + 0xC08, 0, 1, ((UnkObj35BF98_var_s1 *)var_s1)->mField84, ((UnkObj35BF98_elem *)(u8 *)(((((UnkObj35BF98_temp_s3 *)temp_s3)->mField48 * 0x30) + &data_006DC1D0)))->mField24);
            ((UnkObj35BF98_temp_s2 *)temp_s2)->mField1A0 = 0;
        }
    }
    ((UnkObj35BF98_elem *)(u8 *)(data_00828710))->mField14 = 0;
}

extern s32 data_00828718;
s32 memAlloc(s32, s32);
void func_00111F70(s32);
void func_00160E20(s32);
void propAddPreLoad(s32);
void func_002CDE70(s32, s32, void *);

/* Synthesized from m2c (0x003584E8) */
void func_003584E8(void)
{
    data_00828710 = memAlloc(0x30, 1);
    func_002CDE70(0x80, 0x80, &data_00828718);
    propAddPreLoad(0x23C);
    propAddPreLoad(0x240);
    propAddPreLoad(0x243);
    propAddPreLoad(0x23E);
    propAddPreLoad(0x245);
    propAddPreLoad(0x1FA);
    propAddPreLoad(0x24A);
    propAddPreLoad(0x24C);
    propAddPreLoad(0x249);
    propAddPreLoad(0x246);
    propAddPreLoad(0x24B);
    propAddPreLoad(0x5CB);
    propAddPreLoad(0xE5);
    func_00160E20(0x1E2);
    func_00111F70(0x56E);
    func_00111F70(0x51);
    func_00111F70(0x631);
    func_00111F70(0x649);
    func_00111F70(0x64A);
    func_00111F70(0x145);
    func_00111F70(0x1622);
    return;
}

void func_002E8248(void *, s32, s32);
s32 *func_0012F7A8();
s32 func_00133DA8(s32, s32);

/* Synthesized from m2c (0x00358F68) */
typedef struct UnkObj358F68
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj358F68;
typedef struct UnkObj358F68_temp_t2
{
    char pad00[0x94];
    s32 mField94; /* 0x94 */
    char pad98[0x4C0];
    s8 mField558; /* 0x558 */
} UnkObj358F68_temp_t2;
typedef struct UnkObj358F68_temp_t2_2
{
    char pad00[0x94];
    s32 mField94; /* 0x94 */
    char pad98[0x4C0];
    s8 mField558; /* 0x558 */
} UnkObj358F68_temp_t2_2;
typedef struct UnkObj358F68_temp_t2_3
{
    char pad00[0x94];
    s32 mField94; /* 0x94 */
    char pad98[0x4C0];
    s8 mField558; /* 0x558 */
} UnkObj358F68_temp_t2_3;
typedef struct UnkObj358F68_temp_t3
{
    char pad00[0x94];
    s32 mField94; /* 0x94 */
    char pad98[0x4FE];
    s8 mField596; /* 0x596 */
} UnkObj358F68_temp_t3;
typedef struct UnkObj358F68_temp_t3_2
{
    char pad00[0x94];
    s32 mField94; /* 0x94 */
    char pad98[0x4FE];
    s8 mField596; /* 0x596 */
} UnkObj358F68_temp_t3_2;
typedef struct UnkObj358F68_temp_t3_3
{
    char pad00[0x94];
    s32 mField94; /* 0x94 */
    char pad98[0x4F5];
    s8 mField58D; /* 0x58D */
} UnkObj358F68_temp_t3_3;

void func_00358F68(UnkObj358F68 *arg0)
{
    void *temp_t2;
    void *temp_t2_2;
    s32 *temp_v0;
    void *temp_t3;
    void *temp_t2_3;
    void *temp_t3_2;
    void *temp_t3_3;

    if (func_00133DA8(arg0, 1))
    {
        temp_v0 = func_0012F7A8(arg0);
        if (*temp_v0 == 0x22D)
        {
            temp_t2 = arg0->mField7C;
            ((UnkObj358F68_temp_t2 *)temp_t2)->mField94 = 0x3E;
            ((UnkObj358F68_temp_t2 *)temp_t2)->mField558 = 0;
        }
        if (*temp_v0 == 0x17F)
        {
            temp_t2_2 = arg0->mField7C;
            ((UnkObj358F68_temp_t2_2 *)temp_t2_2)->mField558 = 0;
            ((UnkObj358F68_temp_t2_2 *)temp_t2_2)->mField94 = 0x3E;
        }
        if (*temp_v0 == 0x22E)
        {
            temp_t3 = arg0->mField7C;
            ((UnkObj358F68_temp_t3 *)temp_t3)->mField94 = ((UnkObj358F68_temp_t3 *)temp_t3)->mField596 = 0;
        }
        if (*temp_v0 == 0x187)
        {
            temp_t3_2 = arg0->mField7C;
            ((UnkObj358F68_temp_t3_2 *)temp_t3_2)->mField94 = ((UnkObj358F68_temp_t3_2 *)temp_t3_2)->mField596 = 0;
        }
        if (*temp_v0 == 0x1FF)
        {
            temp_t3_3 = arg0->mField7C;
            ((UnkObj358F68_temp_t3_3 *)temp_t3_3)->mField94 = ((UnkObj358F68_temp_t3_3 *)temp_t3_3)->mField58D = 0;
        }
        if (*temp_v0 == 0x1FE)
        {
            temp_t2_3 = arg0->mField7C;
            ((UnkObj358F68_temp_t2_3 *)temp_t2_3)->mField94 = 0x35;
            ((UnkObj358F68_temp_t2_3 *)temp_t2_3)->mField558 = 0;
            func_002E8248(temp_t2_3, 9, 0x3E8);
        }
    }
}

s32 func_00108E20(s32, s32, s32 *, void *);

/* Synthesized from m2c (0x00359E50) */
typedef struct UnkObj359E50_temp_s0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj359E50_temp_s0;

void func_00359E50(void)
{
    f32 var_f1;
    f32 var_f1_2;
    f32 var_f1_3;
    f32 var_f1_4;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_s3;
    u32 temp_hi;
    u32 temp_hi_2;
    void *temp_s0;

    temp_v0 = func_00108E20(0x1770, 1, &data_00694210, func_00359DC0);
    data_00694210 = temp_v0;
    if (temp_v0 != 0)
    {
        data_00828724 = 1;
    }
    else
    {
        data_00828724 = 0;
    }
    for (var_s3 = 0; var_s3 < data_00828724; var_s3++)
    {
        temp_s0 = data_00694210 + ((var_s3 * 0x14));
        temp_hi = newrnd() % 20U;
        var_f1 = (f32) (u32) temp_hi;
        ((UnkObj359E50_temp_s0 *)temp_s0)->mField00 = (f32) (var_f1 - 1e+01f);
        temp_hi_2 = newrnd() % 20U;
        var_f1_2 = (f32) (u32) temp_hi_2;
        ((UnkObj359E50_temp_s0 *)temp_s0)->mField04 = (f32) (var_f1_2 - 1e+01f);
        temp_v0_2 = newrnd();
        var_f1_3 = (f32) (u32) temp_v0_2;
        ((UnkObj359E50_temp_s0 *)temp_s0)->mField08 = (f32) (var_f1_3 * 2.3283064e-10f);
        temp_v0_3 = newrnd();
        var_f1_4 = (f32) (u32) temp_v0_3;
        ((UnkObj359E50_temp_s0 *)temp_s0)->mField10 = 1;
        ((UnkObj359E50_temp_s0 *)temp_s0)->mField0C = (f32) (((var_f1_4 * 2.3283064e-10f * 0.5f) + 0.75f) * 4.0f);
    }
    return;
}

void func_001A12D8(s32, s32, f32);
s32 func_0029BF38(s32, s32, s32, s32, s32, s32, f32, f32, f32, f32);

/* Synthesized from m2c (0x00359088) */
typedef struct UnkObj359088
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj359088;
typedef struct UnkObj359088_temp_s0
{
    void *mField00; /* 0x00 */
    char pad04[0x90];
    s32 mField94; /* 0x94 */
    char pad98[0x4FF];
    s8 mField597; /* 0x597 */
} UnkObj359088_temp_s0;
typedef struct UnkObj359088_temp_t2
{
    char pad00[0x94];
    s32 mField94; /* 0x94 */
    char pad98[0x4C0];
    s8 mField558; /* 0x558 */
} UnkObj359088_temp_t2;
typedef struct UnkObj359088_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj359088_elem;

void func_00359088(UnkObj359088 *arg0)
{
    s32 temp_v0;
    void *temp_s0;
    void *temp_t2;

    if (*(s32 *)func_0012F7A8() == 0x233)
    {
        if (func_00133DA8(arg0, 0x8000) != 0)
        {
            temp_t2 = arg0->mField7C;
            ((UnkObj359088_temp_t2 *)temp_t2)->mField94 = 0x3F;
            ((UnkObj359088_temp_t2 *)temp_t2)->mField558 = 0;
        }
        if (func_00133DA8(arg0, 0x4000) != 0)
        {
            temp_s0 = arg0->mField7C;
            temp_v0 = func_0029BF38(((UnkObj359088_elem *)(u8 *)(((UnkObj359088_temp_s0 *)temp_s0)->mField00))->mField04, 8, 0x751, 0, 0x11, 0x400000, 0.0f, 0.0f, 0.0f, 3.66f);
            if (temp_v0 != 0)
            {
                func_001A12D8(temp_v0, 8, 1e+01f);
            }
            ((UnkObj359088_temp_s0 *)temp_s0)->mField94 = 0;
            ((UnkObj359088_temp_s0 *)temp_s0)->mField597 = 0;
        }
    }
    return;
}

void matrixTrans(s32, f32, f32, f32);
void sceVu0UnitMatrix(s32);

/* Synthesized from m2c (0x0035B8E0) */
typedef struct UnkObj35B8E0
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x10];
    s32 mField18; /* 0x18 */
    char pad1C[0xC];
    s32 mField28; /* 0x28 */
    char pad2C[0x68];
    u16 mField94; /* 0x94 */
} UnkObj35B8E0;
typedef struct UnkObj35B8E0_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj35B8E0_elem;

void func_0035B8E0(UnkObj35B8E0 *arg0, f32 fparg0)
{

    if (arg0->mField94 == 0x238)
    {
        sceVu0UnitMatrix(((UnkObj35B8E0_elem *)(u8 *)(arg0->mField04))->mField10);
        matrixTrans(((UnkObj35B8E0_elem *)(u8 *)(arg0->mField04))->mField10 + 0x40, 0.0f, fparg0 * 0.85f, 0.0f);
        matrixTrans(((UnkObj35B8E0_elem *)(u8 *)(arg0->mField04))->mField10 + 0x80, 0.0f, fparg0, 0.0f);
    }
    if (arg0->mField94 == 0x239)
    {
        sceVu0UnitMatrix(((UnkObj35B8E0_elem *)(u8 *)(arg0->mField04))->mField10);
        matrixTrans(((UnkObj35B8E0_elem *)(u8 *)(arg0->mField04))->mField10 + 0x40, 0.0f, fparg0 * 0.85f, 0.0f);
        matrixTrans(((UnkObj35B8E0_elem *)(u8 *)(arg0->mField04))->mField10 + 0x80, 0.0f, fparg0, 0.0f);
    }
    if (arg0->mField94 == 0x23A)
    {
        sceVu0UnitMatrix(((UnkObj35B8E0_elem *)(u8 *)(arg0->mField04))->mField10);
        matrixTrans(((UnkObj35B8E0_elem *)(u8 *)(arg0->mField04))->mField10 + 0x40, 0.0f, fparg0 * 0.85f, 0.0f);
        matrixTrans(((UnkObj35B8E0_elem *)(u8 *)(arg0->mField04))->mField10 + 0x80, 0.0f, fparg0, 0.0f);
    }
    arg0->mField28 = (s32) (arg0->mField28 | 0x200000);
    arg0->mField18 = (s32) (arg0->mField18 | 0x82);
    return;
}

struct UnkObj35B498;
void func_0035B498(struct UnkObj35B498 *arg0);
void func_0035B588();
void func_0018C3A8(void *, void *);
void func_00191DF8(void *, void *, s32, s32);
void matrixVecMul(void *, f32 *);
s32 func_0028EE00(void *, s32);
void func_0028F7C8(s32, void *, s32, s32, s32);
s32 func_0029AB80(s32, s32, f32 *, s32 *);
void func_0029B2E8(s32, f32);
void func_0029B358(s32, f32);
void func_0029B390(s32, s32);
void func_0029B3C8(s32, f32, f32);

/* Synthesized from m2c (0x0035B778) */
typedef struct UnkObj35B778
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    char pad2C[0x54];
    s32 mField80; /* 0x80 */
    char pad84[0x11C];
    s32 mField1A0; /* 0x1A0 */
} UnkObj35B778;
typedef struct UnkObj35B778_sp0
{
    char pad00[0x40];
} UnkObj35B778_sp0;
typedef struct UnkObj35B778_sp50
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj35B778_sp50;

typedef struct UnkObj35B778_copy
{
    f32 x;
    f32 y;
    f32 z;
} UnkObj35B778_copy;

void func_0035B778(UnkObj35B778 *arg0, s32 *arg1)
{
    UnkObj35B778_sp0 sp0;
    UnkObj35B778_copy sp40 = { 0.0f, 1.0f, 0.0f };
    UnkObj35B778_sp50 sp50;
    u32 temp_v0;
    s32 temp_v0_2;

    *(f32 *)&arg0->mField1A0 = 0.0f;
    func_00191DF8(&sp0, arg0, 1, 0);
    sp50.mField08 = 0;
    sp50.mField04 = sp50.mField00 = -0.5f;
    matrixVecMul(&sp0, &sp50);
    s32 *tmp1 = arg1;
    temp_v0 = func_0028EE00(arg0, 1);
    arg0->mField80 = temp_v0;
    func_0028F7C8(temp_v0, arg0, 1, 0x1A, 0x200100);
    temp_v0_2 = func_0029AB80(arg0->mField80, 0, &sp50, &sp40);
    func_0029B3C8(temp_v0_2, -1.5707964f, 0.0f);
    func_0029B2E8(temp_v0_2, 0.05f);
    func_0029B358(temp_v0_2, 0.4f);
    func_0029B390(temp_v0_2, *tmp1);
    arg0->mField28 = (s32) (0x10 | arg0->mField28);
    func_0018C060(arg0, 3, func_0035B498);
    func_0018C3A8(arg0, func_0035B588);
    return;
}

extern char data_00694228;
s32 func_0035AB38(s32, s32, void *, s32);

/* Synthesized from m2c (0x0035B1F8) */
typedef struct UnkObj35B1F8_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj35B1F8_arg1;
typedef struct UnkObj35B1F8_temp_s1
{
    char pad00[0x78];
    f32 mField78; /* 0x78 */
} UnkObj35B1F8_temp_s1;
typedef struct UnkObj35B1F8_temp_t2
{
    char pad00[0x4];
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
} UnkObj35B1F8_temp_t2;

f32 func_0035B1F8(s32 arg0, UnkObj35B1F8_arg1 *arg1, s32 arg2)
{
    s32 sp0;
    f32 temp_f0;
    f32 temp_f3;
    f32 var_f0;
    void *temp_s1;
    void *temp_t2;

    temp_s1 = (arg2 * 0x7C) + (s32)&data_00694228;
    if (func_0035AB38(arg0, 0, &sp0, arg2) != 0)
    {
        temp_t2 = (sp0 * 0xC) + (s32)temp_s1;
        arg1->mField00 = ((UnkObj35B1F8_temp_t2 *)temp_t2)->mField10 - ((UnkObj35B1F8_temp_t2 *)temp_t2)->mField04;
        arg1->mField04 = ((UnkObj35B1F8_temp_t2 *)temp_t2)->mField14 - ((UnkObj35B1F8_temp_t2 *)temp_t2)->mField08;
        arg1->mField08 = ((UnkObj35B1F8_temp_t2 *)temp_t2)->mField18 - ((UnkObj35B1F8_temp_t2 *)temp_t2)->mField0C;
        temp_f3 = (arg1->mField00 * arg1->mField00) + (arg1->mField04 * arg1->mField04) + (arg1->mField08 * arg1->mField08);
        if (1e-07f < temp_f3)
        {
            temp_f0 = rsqrtf(1.0f, temp_f3);
            arg1->mField00 *= temp_f0;
            arg1->mField04 *= temp_f0;
            arg1->mField08 *= temp_f0;
        }
        var_f0 = ((UnkObj35B1F8_temp_s1 *)temp_s1)->mField78;
    }
    else
    {
        var_f0 = 0.0f;
    }
    return var_f0;
}

extern u32 updateframesi;
extern s32 data_0066EBA8;
void func_0029A8E0(s32);
s32 func_0029B438(s32);

/* Synthesized from m2c (0x0035B498) */
typedef struct UnkObj35B498
{
    char pad00[0x60];
    s32 mField60; /* 0x60 */
    char pad64[0x13C];
    s32 mField1A0; /* 0x1A0 */
    f32 mField1A4; /* 0x1A4 */
} UnkObj35B498;

void func_0035B498(UnkObj35B498 *arg0)
{
    f32 temp_f1;

    if (arg0->mField1A0 == 1)
    {
        temp_f1 = arg0->mField1A4 - ((1.0f / (f32) data_0066EBA8) * (f32) *(s32 *)&updateframesi);
        arg0->mField1A4 = temp_f1;
        if ((temp_f1 > 0.0f) && ((u32) (newrnd() % (u32) (s32) (f32) (data_0066EBA8 * 2)) < (u32) *(s32 *)&updateframesi))
        {
            func_0029A8E0(func_0029B438(arg0->mField60));
            arg0->mField1A0 = 2;
        }
    }
}
