#include "common/types.h"
#include "game/view.h"
#include "game/player.h"

// Functions of 0x0030C000..0x0030FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_0030C180();       // 0x0030C180

void func_0030C130()
{
    if (currentplayer->mField00 == 0)
    {
        func_0030C180();
    }
}

extern void * data_00688428;
extern s32 data_0066EBAC;
extern s32 data_0066EBB0;
extern s32 data_0068A078;
extern s32 data_0068A080;
f32 func_002D0FD0();

/* Synthesized from m2c (0x0030D138) */
typedef struct UnkObj30D138
{
    char pad00[0x28];
    void *mField28; /* 0x28 */
} UnkObj30D138;
typedef struct UnkObj30D138_temp_t3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj30D138_temp_t3;
typedef struct UnkObj30D138_var_t1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x10];
    f32 mField1C; /* 0x1C */
    char pad20[0x4];
    s32 mField24; /* 0x24 */
} UnkObj30D138_var_t1;

void func_0030D138(UnkObj30D138 *arg0)
{
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    s32 temp_t2;
    s32 var_t0;
    void *temp_t3;
    void *var_t1;

    if (data_00688428 != ((void *)0))
    {
        var_t1 = data_00688428;
        var_t0 = 4;
        do
        {
            temp_t2 = ((UnkObj30D138_var_t1 *)var_t1)->mField24;
            if (((u32) (temp_t2 - 4) >= 2U) && (temp_t2 < 8))
            {
                temp_t3 = arg0->mField28;
                temp_f1 = ((UnkObj30D138_temp_t3 *)temp_t3)->mField00 - ((UnkObj30D138_var_t1 *)var_t1)->mField00;
                temp_f2 = ((UnkObj30D138_temp_t3 *)temp_t3)->mField04 - ((UnkObj30D138_var_t1 *)var_t1)->mField04;
                temp_f0 = ((UnkObj30D138_temp_t3 *)temp_t3)->mField08 - ((UnkObj30D138_var_t1 *)var_t1)->mField08;
                if (sqrtf((temp_f1 * temp_f1) + (temp_f2 * temp_f2) + (temp_f0 * temp_f0)) <= 1.0f)
                {
                    ((UnkObj30D138_var_t1 *)var_t1)->mField1C = (f32) (((UnkObj30D138_var_t1 *)var_t1)->mField1C + 1.5707964f);
                }
            }
            var_t0 -= 1;
            var_t1 += 0x450;
        } while (var_t0 >= 0);
    }
}

/* Synthesized from m2c (0x0030DB68) */
typedef struct UnkObj30DB68_elem
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
} UnkObj30DB68_elem;

f32 func_0030DB68(f32 fparg0, f32 fparg1)
{
    f32 temp_f1;
    f32 var_f5;

    var_f5 = func_002D0FD0();
    if ((((UnkObj30DB68_elem *)(u8 *)(&data_0068A078))->mField00 != ((UnkObj30DB68_elem *)(u8 *)(&data_0068A078))->mField04) && (-53.9f < currentview->pos[0]))
    {
        temp_f1 = ((((((fparg1 * (f32) data_0066EBAC) - ((UnkObj30DB68_elem *)(u8 *)(&data_0068A078))->mField00) / (((UnkObj30DB68_elem *)(u8 *)(&data_0068A078))->mField04 - ((UnkObj30DB68_elem *)(u8 *)(&data_0068A078))->mField00)) * (((UnkObj30DB68_elem *)(u8 *)(&data_0068A080))->mField04 - ((UnkObj30DB68_elem *)(u8 *)(&data_0068A080))->mField00)) + ((UnkObj30DB68_elem *)(u8 *)(&data_0068A080))->mField00) / (f32) data_0066EBB0) - 0.005f;
        if (temp_f1 < var_f5)
        {
            var_f5 = temp_f1;
        }
    }
    return var_f5;
}

struct UnkObj30D200;
void func_0030D200(struct UnkObj30D200 *arg0);
void func_00310638();
extern char data_0068A088;
void func_0018C060(void *, s32, void *);
void func_0018C3A8(void *, void *);
void *func_00286218(s32);

/* Synthesized from m2c (0x0030D4B8) */
typedef struct UnkObj30D4B8_temp_v0
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    char pad2C[0x4];
    s8 mField30; /* 0x30 */
    char pad31[0x3];
    s32 mField34; /* 0x34 */
    s32 mField38; /* 0x38 */
    char pad3C[0x2C];
    f32 mField68; /* 0x68 */
    char pad6C[0x160];
    f32 mField1CC; /* 0x1CC */
    char pad1D0[0x8];
    f32 mField1D8; /* 0x1D8 */
} UnkObj30D4B8_temp_v0;

void func_0030D4B8(s32 arg0)
{
    void *temp_v0;

    temp_v0 = func_00286218(arg0 + 0x57524D31);
    if (temp_v0 != ((void *)0))
    {
        func_0018C060(temp_v0, 3, ((void *)0));
        func_0018C060(temp_v0, 4, ((void *)0));
        func_0018C060(temp_v0, 0xC, func_00310638);
        ((UnkObj30D4B8_temp_v0 *)temp_v0)->mField30 = 1;
        ((UnkObj30D4B8_temp_v0 *)temp_v0)->mField28 = (s32) (((UnkObj30D4B8_temp_v0 *)temp_v0)->mField28 | 0x70);
        ((UnkObj30D4B8_temp_v0 *)temp_v0)->mField34 = 0x18;
        ((UnkObj30D4B8_temp_v0 *)temp_v0)->mField38 = 0x18;
        ((UnkObj30D4B8_temp_v0 *)temp_v0)->mField68 = (f32) (((UnkObj30D4B8_temp_v0 *)temp_v0)->mField68 - 5.0f);
        func_0018C3A8(temp_v0, func_0030D200);
        ((UnkObj30D4B8_temp_v0 *)temp_v0)->mField1CC = (f32) 12.1f;
        ((UnkObj30D4B8_temp_v0 *)temp_v0)->mField1D8 = (f32) 12.1f;
        *(s32 *)((arg0 * 4) + (u8 *)&data_0068A088) = temp_v0;
    }
}

s32 memAllocAlign64(s32, s32, s32); // 0x00107B28

void func_0030D0F8()
{
    data_00688428 = memAllocAlign64(0x20, 0x1590, 1);
}

extern s32 data_00827628;
extern s32 data_008276F8;
extern s32 data_008277C8;
extern s32 data_00827898;
extern s32 data_00827920;
extern s32 data_008279A8;
void func_002219F0(f32, f32, f32, f32);
void func_002217F0(void *, void *, s32, s32, f32, f32, f32);
void func_00221990(f32, f32);
void func_002219C0(f32, f32);
void func_00221B20(void *, s32, s32, s32, s32, s32, f32, f32);
void func_00221C60(s32, s32, s32, f32, f32, f32, f32);
void func_00221DA8(f32, f32, f32, f32, f32, f32);
void func_00221E18(f32, f32, f32, f32);
void func_00221ED8(f32, f32, f32, f32);

/* Synthesized from m2c (0x0030C9D0) */
void func_0030C9D0(void)
{

    func_00221B20(&data_00827628, 0, 0, 1, 0x34D, 0, 1.0f, 1.0f);
    func_00221C60(0, 0, 0x231F1900, 0.7f, 0.0f, 0.1f, 0.5f);
    func_00221DA8(0.7f, 0.0f, 1.5f, 0.0f, 1.0f, 0.5f);
    func_00221E18(0.0f, 0.0f, 0.0f, 1.0f);
    func_00221ED8(0.0f, 0.0f, 5.8f, 0.0f);
    func_002217F0(&data_00827898, &data_00827628, 0, 1, 3.0f, 2.0f, 0.1f);
    func_00221990(1.0f, 0.0f);
    func_002219F0(1.0f, 0.0f, 1e+02f, 0.0f);
    func_002219C0(1.0f, 0.0f);
    func_00221B20(&data_008276F8, 0, 0, 1, 0x34D, 0, 2.4f, 1.0f);
    func_00221C60(0, 0, 0x231F1900, 1.0f, 0.0f, 0.1f, 0.5f);
    func_00221DA8(1.0f, 0.0f, 2.0f, 0.0f, 1.0f, 0.5f);
    func_00221E18(0.0f, 0.0f, 0.0f, 1.0f);
    func_00221ED8(0.0f, 0.0f, 5.8f, 0.0f);
    func_002217F0(&data_00827920, &data_008276F8, 0, 1, 5.0f, 5.0f, 0.065f);
    func_00221990(1.0f, 0.0f);
    func_002219F0(0.2f, 0.0f, 5e+02f, 0.0f);
    func_00221B20(&data_008277C8, 0, 1, 1, 0x34C, 0, 0.5f, 1.0f);
    func_00221C60(0x400000, 0x400000, 0x183C1000, 1.0f, 0.0f, 0.0f, 0.0f);
    func_00221DA8(0.1f, 0.0f, 0.3f, 0.0f, 1.0f, 0.5f);
    func_00221E18(0.0f, 0.0f, 0.0f, 1.0f);
    func_00221ED8(0.0f, 0.0f, 9.0f, 0.0f);
    func_002217F0(&data_008279A8, &data_008277C8, 0, 0x801, 3.2f, 1.6f, 0.03f);
    func_00221990(1.0f, 0.0f);
    func_002219F0(0.1f, 0.0f, 1e+02f, 0.0f);
}

extern s32 data_006895F4;
extern void * data_008275F0;
void *func_0016CC48(s32);
void func_0021D180(s32);
void func_0021D570(s32, void *, s32, s32, s32);
void func_0021E018(s32, f32);
void func_00375BF8(s32, f32);
void func_00375E78(s32, f32);
void func_00522960(void *, s32, void *, void *, s32, s32, s32, s32, f32, f32, f32);

/* Synthesized from m2c (0x0030D200) */
typedef struct UnkObj30D200
{
    void *mField00; /* 0x00 */
    void *mField04; /* 0x04 */
    char pad08[0x10];
    s32 mField18; /* 0x18 */
    char pad1C[0x4];
    f32 mField20; /* 0x20 */
    char pad24[0x4];
    s32 mField28; /* 0x28 */
    s32 mField2C; /* 0x2C */
} UnkObj30D200;
typedef struct UnkObj30D200_data_008275F0
{
    char pad00[0x3C];
    s32 mField3C; /* 0x3C */
} UnkObj30D200_data_008275F0;
typedef struct UnkObj30D200_temp_a7
{
    char pad00[0x60];
    s32 mField60; /* 0x60 */
    char pad64[0x168];
    f32 mField1CC; /* 0x1CC */
} UnkObj30D200_temp_a7;
typedef struct UnkObj30D200_temp_s0
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    s32 mField24; /* 0x24 */
    char pad28[0x414];
    s32 mField43C; /* 0x43C */
    char pad440[0xC];
    s32 mField44C; /* 0x44C */
} UnkObj30D200_temp_s0;
typedef struct UnkObj30D200_temp_t3
{
    char pad00[0x150];
    s32 mField150; /* 0x150 */
} UnkObj30D200_temp_t3;
typedef struct UnkObj30D200_temp_v0
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj30D200_temp_v0;
typedef struct UnkObj30D200_temp_v0_2
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj30D200_temp_v0_2;
typedef struct UnkObj30D200_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj30D200_elem;
typedef struct UnkObj30D200_sp0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj30D200_sp0;

typedef struct UnkObj30D200_copy
{
    f32 x;
    f32 y;
    f32 z;
} UnkObj30D200_copy;

void func_0030D200(UnkObj30D200 *arg0)
{
    UnkObj30D200_copy sp0 = { 0.0f, 1.0f, 0.0f };
    f32 temp_f1;
    s32 temp_a3;
    s32 temp_a4;
    s32 temp_t2;
    s32 temp_t3_2;
    s32 temp_t3_3;
    s32 var_s2;
    void *temp_a7;
    void *temp_s0;
    void *temp_t3;
    void *temp_v0;
    void *temp_v0_2;

    temp_t3 = arg0->mField04;
    if ((temp_t3 != ((void *)0)) && (((UnkObj30D200_temp_t3 *)temp_t3)->mField150 != 0))
    {
        temp_t2 = arg0->mField18;
        if ((temp_t2 != 0x15) && (temp_t2 != 0))
        {
            temp_a3 = arg0->mField28;
            if (temp_a3 != 0)
            {
                temp_a4 = arg0->mField2C;
                if (temp_a4 != 0)
                {
                    func_0021D570(0, &data_008279A8, 1, temp_a3, temp_a4);
                    goto block_7;
                }
            }
        }
        else
        {
block_7:
        }
        var_s2 = 0;
        do
        {
            temp_a7 = arg0->mField00;
            temp_s0 = data_00688428 + (var_s2 * 0x450);
            if (((UnkObj30D200_temp_a7 *)temp_a7)->mField60 == (var_s2 + 0x57524D31))
            {
                temp_f1 = ((UnkObj30D200_temp_a7 *)temp_a7)->mField1CC - arg0->mField20;
                ((UnkObj30D200_temp_a7 *)temp_a7)->mField1CC = temp_f1;
                if (((u32) (((UnkObj30D200_temp_s0 *)temp_s0)->mField24 - 9) < 3U) && (((UnkObj30D200_temp_s0 *)temp_s0)->mField44C != 2))
                {
                    if (arg0->mField18 == 0x15)
                    {
                        ((UnkObj30D200_temp_s0 *)temp_s0)->mField24 = 0xC;
                        temp_t3_2 = ((UnkObj30D200_data_008275F0 *)data_008275F0)->mField3C + 1;
                        ((UnkObj30D200_data_008275F0 *)data_008275F0)->mField3C = temp_t3_2;
                        if (temp_t3_2 == 5)
                        {
                            temp_v0 = func_0016CC48(0x18);
                            ((UnkObj30D200_temp_v0 *)temp_v0)->mField28 = (s32) (((UnkObj30D200_temp_v0 *)temp_v0)->mField28 & ~0x10);
                            func_0018C3A8(func_0016CC48(0x18), 0);
                            func_00375BF8(1, 19.0f);
                            func_00375E78(4, 29.0f);
                        }
                        ((UnkObj30D200_temp_s0 *)temp_s0)->mField20 = 0;
                        func_0021D180(((UnkObj30D200_temp_s0 *)temp_s0)->mField43C);
                        func_00522960(temp_s0 + 0x43C, 1, temp_s0, &sp0, 0, 1, data_006895F4 + var_s2, 0, 1e+01f, 1.0f, 1.0f);
                        func_0021E018(((UnkObj30D200_temp_s0 *)temp_s0)->mField43C, 9.0f);
                    }
                    else if (temp_f1 < 0.0f)
                    {
                        ((UnkObj30D200_temp_s0 *)temp_s0)->mField24 = 0xF;
                        temp_t3_3 = ((UnkObj30D200_data_008275F0 *)data_008275F0)->mField3C + 1;
                        ((UnkObj30D200_data_008275F0 *)data_008275F0)->mField3C = temp_t3_3;
                        if (temp_t3_3 == 5)
                        {
                            temp_v0_2 = func_0016CC48(0x18);
                            ((UnkObj30D200_temp_v0_2 *)temp_v0_2)->mField28 = (s32) (((UnkObj30D200_temp_v0_2 *)temp_v0_2)->mField28 & ~0x10);
                            func_0018C3A8(func_0016CC48(0x18), 0);
                            func_00375BF8(1, 19.0f);
                            func_00375E78(4, 29.0f);
                        }
                    }
                    else
                    {
                        ((UnkObj30D200_temp_s0 *)temp_s0)->mField24 = 0xD;
                    }
                }
            }
            var_s2 += 1;
        } while (var_s2 < 5);
    }
    return;
}

extern s32 data_00687678;
s32 func_001A6ED8(s32, s32);
s32 func_001A7040(s32);

/* Synthesized from m2c (0x0030C950) */
s32 func_0030C950(s32 arg0, s32 arg1, s32 arg2)
{
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = func_001A6ED8(arg0, arg1);
    if ((temp_v0 != 0) && (func_001A7040(temp_v0) == 0))
    {
        if (data_00687678 == arg1)
        {
            data_00687678 = arg2;
        }
        else
        {
            data_00687678 = ((data_00687678 ^ arg2) != 0) ? data_00687678 : arg1;
        }
        var_v0 = 1;
    }
    else
    {
        var_v0 = 0;
    }
    return var_v0;
}
