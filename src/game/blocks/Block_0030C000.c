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

void func_0030D200();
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

s32 func_00107B28(s32, s32, s32); // 0x00107B28

void func_0030D0F8()
{
    data_00688428 = func_00107B28(0x20, 0x1590, 1);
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
