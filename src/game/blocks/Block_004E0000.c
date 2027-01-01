#include "common/types.h"
#include "game/player.h"
#include "game/view.h"
#include "game/prop.h"

// Functions of 0x004E0000..0x004E3FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_003DBE50(s32);   // 0x003DBE50
struct UnkObj4E0A68;
s32 func_004E0A68(struct UnkObj4E0A68 *arg0);      // 0x004E0A68
void func_004E1898();     // 0x004E1898
void func_004E1DD0();     // 0x004E1DD0
void func_004E3D90(s32 arg0);  // 0x004E3D90
extern s32 data_006D6C10;
extern s32 data_006D6C1C;
extern s32 data_006D6C20;
extern s32 data_006D6C24;
extern s32 data_006D6C28;

s32 func_004E0B18(s32 arg0)
{
    s32 var_s1;

    var_s1 = 0;
    if (func_004E0A68(arg0) != 0)
    {
        var_s1 = func_003DBE50(arg0) == 0;
    }
    return var_s1;
}

void func_004E1D70()
{
    if (data_006D6C10 > 0)
    {
        data_006D6C1C = 0;
        data_006D6C20 = 0;
        data_006D6C24 = 0;
        data_006D6C28 = 0;
        func_004E1898();
        data_006D6C10 = 0;
    }
}

void func_004E1DD0()
{
    data_006D6C10 = 0;
}

void func_004E1DF8()
{
    func_004E1DD0();
}

s32 func_004E1E80()
{
    return data_006D6C1C;
}

void func_004E3EB8()
{
    func_004E3D90(0);
}

extern char data_00832638;
extern s32 data_00832BB8;
void func_005D7F08(void *, s32, s32);

/* Synthesized from m2c (0x004E3F18) */
typedef struct UnkObj4E3F18_arg2
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj4E3F18_arg2;
typedef struct UnkObj4E3F18_arg3
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj4E3F18_arg3;
typedef struct UnkObj4E3F18_temp_s1
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x18];
    f32 mField20; /* 0x20 */
    s32 mField24; /* 0x24 */
    s32 mField28; /* 0x28 */
} UnkObj4E3F18_temp_s1;

void func_004E3F18(s32 arg0, s32 arg1, UnkObj4E3F18_arg2 *arg2, UnkObj4E3F18_arg3 *arg3, f32 fparg0)
{
    void *temp_s1;

    if ((data_00832BB8 < 0x20) && (arg2 != ((void *)0)))
    {
        func_005D7F08((data_00832BB8 * 0x2C) + &data_00832638, 0, 0x2C);
        temp_s1 = (data_00832BB8 * 0x2C) + &data_00832638;
        ((UnkObj4E3F18_temp_s1 *)temp_s1)->mField24 = arg0;
        ((UnkObj4E3F18_temp_s1 *)temp_s1)->mField28 = arg1;
        ((UnkObj4E3F18_temp_s1 *)temp_s1)->mField20 = fparg0;
        ((UnkObj4E3F18_temp_s1 *)temp_s1)->mField00 = (s32) arg2->mField2C;
        if (arg3 != ((void *)0))
        {
            ((UnkObj4E3F18_temp_s1 *)temp_s1)->mField04 = (s32) arg3->mField2C;
        }
        data_00832BB8 += 1;
    }
}

extern f32 data_00832BBC;

/* Synthesized from m2c (0x004E3D40) */
void func_004E3D40(void)
{
    data_00832BB8 = 0;
    data_00832BBC = -1.0f;
    func_005D7F08(&data_00832638, 0, 0x580);
}

extern s32 gameframe;
extern s32 data_00831CE8;
extern s32 data_00831F40;
extern s32 data_00831F44;
extern f32 data_00831F4C;
s32 func_004E0100(s32 *arg0, s32 arg1);

/* Synthesized from m2c (0x004E0258) */
void func_004E0258(void)
{
    data_00831F4C = 1.0f;
    if (data_00831F44 < gameframe)
    {
        data_00831F40 = func_004E0100(&data_00831CE8, 0x32);
        data_00831F44 = gameframe;
    }
}

extern s32 data_00831F50;
void func_00113AC8(void *, s32, s32, s32, f32, f32, f32);

/* Synthesized from m2c (0x004E0960) */
void func_004E0960(void)
{
    func_00113AC8(&data_00831F50, 0, 0xC95, 0, data_00831F4C, 5e+01f, 1.0f);
    data_00831F4C = -1.0f;
}

/* Synthesized from m2c (0x004E3EE0) */
void func_004E3EE0(void)
{
    data_00832BB8 = 0;
    data_00832BBC = -1.0f;
}

/* Synthesized from m2c (0x004E00C0) */
void func_004E00C0(void)
{
    data_00831F4C = 0;
    data_00831F50 = -1;
    data_00831F40 = 0;
    data_00831F44 = -1;
}

extern char data_008324B8;

/* Synthesized from m2c (0x004E1E20) */
typedef struct UnkObj4E1E20_temp_t2
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj4E1E20_temp_t2;

void func_004E1E20(s32 arg0, s32 arg1, s32 arg2)
{
    s32 temp_t0;
    void *temp_t2;

    temp_t0 = data_006D6C10;
    if (temp_t0 < 0x20)
    {
        data_006D6C10 = temp_t0 + 1;
        temp_t2 = (temp_t0 * 0xC) + &data_008324B8;
        ((UnkObj4E1E20_temp_t2 *)temp_t2)->mField00 = arg0;
        ((UnkObj4E1E20_temp_t2 *)temp_t2)->mField04 = (s32) (arg1 & ~0xFF);
        ((UnkObj4E1E20_temp_t2 *)temp_t2)->mField08 = arg2;
    }
}

struct UnkObj4E2D30;
void func_004E2D30(struct UnkObj4E2D30 *arg0, s32 arg1);
void func_00183D10(s32, s32);
void dlSetZB(s32);
void func_002CFDD8(s32, s32);

/* Synthesized from m2c (0x004E2E00) */
typedef struct UnkObj4E2E00
{
    u32 mField00; /* 0x00 */
    u32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj4E2E00;
typedef struct UnkObj4E2E00_var_a0
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj4E2E00_var_a0;
typedef struct UnkObj4E2E00_var_a0_2
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj4E2E00_var_a0_2;
typedef struct UnkObj4E2E00_var_t3
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj4E2E00_var_t3;
typedef struct UnkObj4E2E00_var_t3_2
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj4E2E00_var_t3_2;

void func_004E2E00(UnkObj4E2E00 *arg0, s32 arg1)
{
    s32 *var_s1;
    s32 temp_s0;
    s32 temp_t2;
    s32 temp_t3;
    s32 var_s2;
    u32 temp_t0;
    u32 temp_t0_2;
    u32 temp_t0_3;
    u32 temp_t0_4;
    void *var_a0;
    void *var_a0_2;
    void *var_t3;
    void *var_t3_2;

    var_s1 = ((u8 *)arg0) + 0x1C;
    var_s2 = 4;
    do
    {
        temp_t2 = arg0->mField08;
        if (temp_t2 != 0)
        {
            temp_t3 = *var_s1;
            if (temp_t3 > 0)
            {
                temp_s0 = temp_t2 + (temp_t3 * 0x2C) + 0x30;
                if (arg1 != 0)
                {
                    func_002CFDD8(arg1, 4);
                }
                else
                {
                    dlSetZB(4);
                }
                func_00183D10(temp_s0, 0);
                func_00183D10(temp_s0, 2);
                func_00183D10(temp_s0, 1);
            }
        }
        var_s2 -= 1;
        var_s1 = (s32 *)((u8 *)var_s1 - 4);
    } while (var_s2 >= 0);
    temp_t0 = arg0->mField00;
    var_t3 = ((void *)0);
    if (temp_t0 != 0)
    {
        var_t3 = levelprops + ((temp_t0 >> 0x16) * 0x300);
        if (((UnkObj4E2E00_var_t3 *)var_t3)->mField2C != temp_t0)
        {
            arg0->mField00 = 0U;
            var_t3 = ((void *)0);
        }
    }
    if (var_t3 != ((void *)0))
    {
        temp_t0_2 = arg0->mField00;
        var_a0 = ((void *)0);
        if (temp_t0_2 != 0)
        {
            var_a0 = levelprops + ((temp_t0_2 >> 0x16) * 0x300);
            if (((UnkObj4E2E00_var_a0 *)var_a0)->mField2C != temp_t0_2)
            {
                arg0->mField00 = 0U;
                var_a0 = ((void *)0);
            }
        }
        func_004E2D30(var_a0, arg1);
        temp_t0_3 = arg0->mField04;
        var_t3_2 = ((void *)0);
        if (temp_t0_3 != 0)
        {
            var_t3_2 = levelprops + ((temp_t0_3 >> 0x16) * 0x300);
            if (((UnkObj4E2E00_var_t3_2 *)var_t3_2)->mField2C != temp_t0_3)
            {
                arg0->mField04 = 0U;
                var_t3_2 = ((void *)0);
            }
        }
        if (var_t3_2 != ((void *)0))
        {
            temp_t0_4 = arg0->mField04;
            var_a0_2 = ((void *)0);
            if (temp_t0_4 != 0)
            {
                var_a0_2 = levelprops + ((temp_t0_4 >> 0x16) * 0x300);
                if (((UnkObj4E2E00_var_a0_2 *)var_a0_2)->mField2C != temp_t0_4)
                {
                    arg0->mField04 = 0U;
                    var_a0_2 = ((void *)0);
                }
            }
            func_004E2D30(var_a0_2, arg1);
        }
    }
}

s32 func_001D07E8(s32);
void func_0021DAA0(s32);

/* Synthesized from m2c (0x004E0FA0) */
typedef struct UnkObj4E0FA0
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    char pad24[0x58];
    void *mField7C; /* 0x7C */
} UnkObj4E0FA0;
typedef struct UnkObj4E0FA0_temp_a0
{
    void *mField00; /* 0x00 */
    char pad04[0x4];
    s32 mField08; /* 0x08 */
} UnkObj4E0FA0_temp_a0;
typedef struct UnkObj4E0FA0_elem
{
    char pad00[0x150];
    s32 mField150; /* 0x150 */
} UnkObj4E0FA0_elem;

void func_004E0FA0(UnkObj4E0FA0 *arg0)
{
    s32 temp_v0;
    void *temp_a0;

    if ((arg0 != ((void *)0)) && (arg0->mField20 == 8))
    {
        temp_a0 = arg0->mField7C;
        if ((temp_a0 != ((void *)0)) && (((UnkObj4E0FA0_temp_a0 *)temp_a0)->mField08 < lvnumplayers))
        {
            temp_v0 = func_001D07E8(((UnkObj4E0FA0_elem *)(u8 *)(((UnkObj4E0FA0_temp_a0 *)temp_a0)->mField00))->mField150);
            if (temp_v0 >= 0)
            {
                func_0021DAA0(~(1 << temp_v0));
            }
        }
    }
    return;
}

s32 func_001D29A0(s16);

/* Synthesized from m2c (0x004E0A68) */
typedef struct UnkObj4E0A68
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x3C];
    s16 mField48; /* 0x48 */
    s16 mField4A; /* 0x4A */
    char pad4C[0xBAC];
    void *mFieldBF8; /* 0xBF8 */
    char padBFC[0x7C];
    s32 mFieldC78; /* 0xC78 */
} UnkObj4E0A68;
typedef struct UnkObj4E0A68_elem
{
    char pad00[0x58];
    s32 mField58; /* 0x58 */
} UnkObj4E0A68_elem;

s32 func_004E0A68(UnkObj4E0A68 *arg0)
{
    s16 temp_t2;
    s32 var_s1;

    var_s1 = 0;
    if ((arg0 == ((void *)0)) || (arg0->mField08 >= lvnumplayers) || (((lvnumplayers < 2) == 0)))
    {
        if ((func_001D29A0(arg0->mField4A) != 0) && !(arg0->mFieldC78 & 0x40000) && (temp_t2 = arg0->mField48, (temp_t2 != 0x1C)))
        {
            if (temp_t2 != 0x35)
            {
                {
                    s32 value = (((UnkObj4E0A68_elem *)(u8 *)(arg0->mFieldBF8))->mField58 & 0x40000);

                    var_s1 = value == 0;
                }
            }
        }
    }
    return var_s1;
}

void func_00224288(s32, s32, s32, s32, s32, s32, void *, s32 *, f32);
u32 newrnd();
s32 miscTextureGetNum(s32);

/* Synthesized from m2c (0x004E1258) */
typedef struct UnkObj4E1258
{
    char pad00[0x34];
    s32 mField34; /* 0x34 */
    char pad38[0x2C];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0x138];
    f32 mField1A8; /* 0x1A8 */
    f32 mField1AC; /* 0x1AC */
    f32 mField1B0; /* 0x1B0 */
    char pad1B4[0xC];
    f32 mField1C0; /* 0x1C0 */
    char pad1C4[0x4];
    f32 mField1C8; /* 0x1C8 */
} UnkObj4E1258;
typedef struct UnkObj4E1258_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj4E1258_elem;
typedef struct UnkObj4E1258_sp0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj4E1258_sp0;
typedef struct UnkObj4E1258_sp10
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj4E1258_sp10;

void func_004E1258(UnkObj4E1258 *arg0)
{
    UnkObj4E1258_sp0 sp0;
    f32 temp_f20;
    f32 var_f0;
    f32 var_f4;
    f32 var_f7;
    u32 temp_v0;
    u32 temp_v0_2;
    u32 temp_v0_3;

    f32 sp10[3] = {0.0f, -1.0f, 0.0f};
    temp_v0 = newrnd();
    var_f7 = (f32) (u32) temp_v0;
    sp0.mField00 = arg0->mField64 + arg0->mField1A8;
    temp_f20 = (var_f7 * 2.3283064e-10f * 1.2f) + 0.5f;
    sp0.mField04 = arg0->mField68 + arg0->mField1AC;
    sp0.mField08 = arg0->mField6C + arg0->mField1B0;
    temp_v0_2 = newrnd();
    var_f4 = (f32) (u32) temp_v0_2;
    sp0.mField04 += 0.1f;
    sp0.mField00 += ((var_f4 * 2.3283064e-10f) - 0.5f) * 0.3f * arg0->mField1C0;
    temp_v0_3 = newrnd();
    var_f0 = (f32) (u32) temp_v0_3;
    sp0.mField08 += ((var_f0 * 2.3283064e-10f) - 0.5f) * 0.3f * arg0->mField1C8;
    func_00224288(miscTextureGetNum(0x3B5), 1, 0x7F1E1E32, 4, 1, arg0->mField34, &sp0, sp10, temp_f20);
}

s32 func_004E09D8();

/* Synthesized from m2c (0x004E1160) */
void func_004E1160(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 fparg0)
{
    s32 temp_s0;

    temp_s0 = func_004E09D8();
    func_00224288(temp_s0, 1, 0x7F323232, arg3 & 0xFFFF, 1, arg2, arg0, arg1, ((((f32) (u32) newrnd()) * 2.3283064e-10f * 0.9f) + 0.3f) * fparg0);
}

void func_00179E08(s32);
void func_0017A460(s32, s32, s32);
void dlSetBlend(s32);

/* Synthesized from m2c (0x004E2D30) */
typedef struct UnkObj4E2D30
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4E2D30;

void func_004E2D30(UnkObj4E2D30 *arg0, s32 arg1)
{
    if (arg1 != 0)
    {
        func_002CFDD8(arg1, 4);
        dlSetBlend(0);
        func_0017A460(arg0->mField04, 0, 0);
        dlSetBlend(1);
        func_002CFDD8(arg1, 5);
        func_0017A460(arg0->mField04, 2, 0);
        func_002CFDD8(arg1, 2);
        func_0017A460(arg0->mField04, 1, 0);
        return;
    }
    dlSetZB(4);
    func_00179E08(arg0->mField04);
}

extern s32 data_008323A8;
void func_0021CFB0(void *);
void func_0021CFD0(void *);
void func_0021D0D8(s32, s32, s32);
void func_0021D8E8(void *, void *, s32, s32);
void func_0021DC60(s32, s32);
void func_0021DC90(s32, s32);

/* Synthesized from m2c (0x004E10B0) */
void func_004E10B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    s32 sp0;
    void *value = &data_008323A8;
    func_0021CFB0(&sp0);
    func_0021D8E8(&sp0, &data_008323A8, arg0, arg1);
    func_004E0FA0(arg0);
    func_0021D0D8(sp0, 2, 0);
    func_0021DC60(sp0, arg2);
    func_0021DC90(sp0, arg3);
    func_0021CFD0(&sp0);
}

void func_00180308(s32, s32);

/* Synthesized from m2c (0x004E0528) */
typedef struct UnkObj4E0528_var_a7
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x20];
    s32 mField28; /* 0x28 */
} UnkObj4E0528_var_a7;

void func_004E0528(void)
{
    s32 var_s1;
    u32 *var_s0;
    void *var_a7;

    var_s1 = 0;
    if (data_00831F40 > 0)
    {
        var_s0 = &data_00831CE8;
        do
        {
            var_a7 = propFromHandle64A4D4((u32 *)var_s0);
            if (var_a7 != ((void *)0))
            {
                if ((var_a7 != currentplayer->prop) && !(((UnkObj4E0528_var_a7 *)var_a7)->mField28 & 0x800000))
                {
                    func_00180308(((UnkObj4E0528_var_a7 *)var_a7)->mField04, 8);
                }
            }
            var_s1 += 1;
            var_s0 += 3;
        } while (var_s1 < data_00831F40);
    }
    currentview->flags = (s32) (currentview->flags | 0x8000);
    return;
}

extern s32 data_00832320;
extern s32 data_00832430;
void func_0021D570(s32, void *, s32);
extern s32 data_00832298;

/* Synthesized from m2c (0x004E1020) */
void func_004E1020(s32 arg0, s32 arg1, s32 arg2)
{
    s32 *var_a1;

    var_a1 = NULL;
    switch (arg0)                                   /* irregular */
    {
    case 0:
        var_a1 = (s32 *)&data_00832298;
        break;
    case 2:
        var_a1 = &data_00832430;
        break;
    case 1:
        var_a1 = &data_00832320;
        break;
    }
    if (var_a1 != NULL)
    {
        func_0021D570(arg2, var_a1, 0);
        func_004E0FA0(arg1);
    }
    return;
}

extern s32 data_00831F58;
extern s32 data_00832028;
extern s32 data_008320F8;
extern s32 data_008321C8;
void func_002217F0(void *, void *, s32, s32, f32, f32, f32);
void func_002218B8(void *, void *, void *);
void func_00221990(f32, f32);
void func_002219F0(f32, f32, f32, f32);
void func_00221B20(void *, s32, s32, s32, s32, s32, f32, f32);
void func_00221BF0(void *, void *);
void func_00221C60(s32, s32, s32, f32, f32, f32, f32);
void func_00221DA8(f32, f32, f32, f32, f32, f32);
void func_00221E18(f32, f32, f32, f32);
void func_00221ED8(f32, f32, f32, f32);
void func_00221F38(s32);

/* Synthesized from m2c (0x004E0B70) */
typedef struct UnkObj4E0B70_elem
{
    char pad00[0x14];
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
} UnkObj4E0B70_elem;

void func_004E0B70(void)
{

    func_00221B20(&data_00831F58, 0, 0, 3, 0x3B7, 0, 0.3f, 1.0f);
    func_00221C60(0x28282800, 0x1E1E1E00, 0x14141400, 1.0f, 0.0f, 0.1f, 0.1f);
    func_00221DA8(0.1f, 0.0f, 0.3f, 0.0f, 1.0f, 1.0f);
    func_00221E18(0.0f, 1.0f, 0.0f, 1.0f);
    func_00221ED8(0.0f, 0.0f, 0.98f, 0.0f);
    func_002217F0(&data_00832298, &data_00831F58, 0, 1, 2.0f, 0.6f, 0.4f);
    func_00221990(1.0f, 0.0f);
    func_002219F0(0.2f, 0.0f, 5e+01f, 0.9f);
    func_00221B20(&data_00832028, 0, 0, 3, 0x3B7, 0, 1.0f, 1.0f);
    func_00221C60(0x3C282800, 0x1E1E1E00, 0x14141400, 1.0f, 0.0f, 0.1f, 0.1f);
    func_00221DA8(0.4f, 0.3f, 0.7f, 0.4f, 1.0f, 1.0f);
    func_00221E18(0.0f, 1.0f, 0.0f, 1.0f);
    func_00221ED8(0.0f, 0.0f, 2.0f, 0.0f);
    func_002217F0(&data_00832320, &data_00832028, 0, 1, 2.0f, 11.0f, 0.4f);
    func_00221990(1.0f, 0.0f);
    func_002219F0(0.0f, 0.0f, 1e+01f, 0.0f);
    func_00221BF0(&data_008321C8, &data_00832028);
    func_00221F38(0x3B8);
    func_00221C60(0x0A0A0A00, 0, 0x14141400, 1.0f, 0.0f, 0.1f, 0.1f);
    func_002218B8(&data_00832430, &data_008321C8, &data_00832320);
    func_00221B20(&data_008320F8, 0, 0, 3, 0x3B7, 0, 0.5f, 1.0f);
    func_00221C60(0x50282800, 0x1E1E1E00, 0x14141400, 1.0f, 0.0f, 0.1f, 0.1f);
    func_00221DA8(0.1f, 0.1f, 0.1f, 0.2f, 1.0f, 1.0f);
    func_00221E18(0.0f, 1.0f, 0.0f, 1.0f);
    func_00221ED8(0.1f, 0.0f, 2.5f, 0.0f);
    func_002217F0(&data_008323A8, &data_008320F8, 0, 1, 2.0f, 2.0f, 0.2f);
    func_00221990(1.0f, 0.2f);
    func_002219F0(5.0f, 0.0f, 1.2e+02f, 0.15f);
    ((UnkObj4E0B70_elem *)(u8 *)(&data_008323A8))->mField14 = 1.0f;
    ((UnkObj4E0B70_elem *)(u8 *)(&data_008323A8))->mField18 = 0.0f;
    ((UnkObj4E0B70_elem *)(u8 *)(&data_008323A8))->mField1C = 0.0f;
    return;
}

extern s32 data_00831F48;
extern s32 updateframesi;
extern s32 data_00672E14;
extern s32 data_00672E18;
extern s32 data_00672E1C;
void func_00177398(s32);
void func_00180278(s32, s32, s32, s32, s32);
void func_00180340(s32, s32);
void func_001FB6F0(s32, s32, s32, s32, s32, s32);
void func_001FDF68(s32, s32, s32, s32, s32);
void dlSelectTextureKick(s32);
void func_002D0488(s32);
void dlSetClip(s32, s32, s32, s32);
void func_002D1048(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void dlTextureRectangle(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_002D9A38(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_004E02D8(void *);
void func_005E2D00(s32);

/* Synthesized from m2c (0x004E0638) */
typedef struct UnkObj4E0638_var_s0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x8];
    s32 mField10; /* 0x10 */
} UnkObj4E0638_var_s0;
typedef struct UnkObj4E0638_var_t3
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x24];
    s32 mField2C; /* 0x2C */
} UnkObj4E0638_var_t3;

void func_004E0638(void)
{
    s32 temp_s3;
    s32 temp_s4;
    s32 temp_s5;
    s32 temp_s6;
    s32 var_s2;
    u32 *var_s0_2;
    u32 *var_s1;
    void *var_s0;
    void *var_t3;

    temp_s6 = currentwindow->bottom + 1;
    temp_s3 = currentwindow->right + 1;
    temp_s4 = currentwindow->top;
    temp_s5 = currentwindow->left;
    if (updateframesi != 0)
    {
        var_s2 = 0;
        dlSetBlend(1);
        func_005E2D00(0);
        dlSetClip(temp_s5, temp_s4, temp_s3, temp_s6);
        func_002D1048(0x10, data_00672E14, data_00672E18, data_00672E1C, temp_s5, temp_s4, temp_s3, temp_s6, 0);
        dlSetZB(0);
        dlSelectTextureKick(-6);
        dlSetBlend(0);
        dlTextureRectangle(temp_s5, temp_s4, temp_s3, temp_s6, temp_s5 * 0x10, temp_s4 * 0x10, temp_s3 * 0x10, temp_s6 * 0x10, 0x5A5A5A7F);
        if (data_00831F40 > 0)
        {
            var_s1 = &data_00831CE8;
            do
            {
                var_s0 = propFromHandle64A4D4((u32 *)var_s1);
                if (var_s0 != ((void *)0))
                {
                    if (var_s0 != currentplayer->prop)
                    {
                        if (func_004E02D8(var_s0) != 0)
                        {
                            ((UnkObj4E0638_var_s0 *)var_s0)->mField10 = (s32) (((UnkObj4E0638_var_s0 *)var_s0)->mField10 | (1 << currentview->num));
                            func_00180340(((UnkObj4E0638_var_s0 *)var_s0)->mField04, 8);
                            func_00180278(((UnkObj4E0638_var_s0 *)var_s0)->mField04, 0x10, -1, 0, 0xFF);
                            func_00179E08(((UnkObj4E0638_var_s0 *)var_s0)->mField04);
                        }
                    }
                }
                var_s2 += 1;
                var_s1 += 3;
            } while (var_s2 < data_00831F40);
        }
        var_s2 = 0;
        func_002D9A38(2, 1, -6, -2, temp_s5, temp_s4, temp_s3, temp_s6, 0x7F7F7F7F, 0, data_00831F48);
        func_002D0488(1);
        dlSetZB(0);
        func_001FDF68(temp_s5, temp_s4, temp_s3, temp_s6, 0xE);
        dlSetBlend(1);
        dlSetClip(temp_s5, temp_s4, temp_s3, temp_s6);
        func_001FB6F0(miscTextureGetNum(0x331), temp_s5, temp_s4, temp_s3, temp_s6, 0x14);
        if (data_00831F40 > 0)
        {
            var_s0_2 = &data_00831CE8;
            do
            {
                var_t3 = propFromHandle64A4D4((u32 *)var_s0_2);
                if (var_t3 != ((void *)0))
                {
                    func_00177398(((UnkObj4E0638_var_t3 *)var_t3)->mField04);
                }
                var_s2 += 1;
                var_s0_2 += 3;
            } while (var_s2 < data_00831F40);
        }
    }
    return;
}

extern s32 lvlevelnum;
s32 netGetNumLocalPlayers();
s32 func_004E32C0();

/* Synthesized from m2c (0x004E35E0) */
typedef struct UnkObj4E35E0_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
    s32 mField20; /* 0x20 */
    s32 mField24; /* 0x24 */
    s32 mField28; /* 0x28 */
    s32 mField2C; /* 0x2C */
    u32 mField30; /* 0x30 */
    u32 mField34; /* 0x34 */
} UnkObj4E35E0_arg1;

s32 func_004E35E0(s32 arg0, UnkObj4E35E0_arg1 *arg1)
{
    f32 temp_f4;
    s32 temp_a5;
    f32 temp_f4_2;
    f32 temp_f5;
    f32 temp_f5_2;
    s32 temp_t0_2;
    s32 temp_a6;
    s32 temp_t1_2;
    s32 temp_t2_2;
    s32 temp_t3_2;
    s32 var_v0;
    u32 temp_t0;
    u32 temp_t1;
    u32 temp_t2;
    u32 temp_t3;

    if (func_004E32C0() != 0)
    {
        arg1->mField34 = arg1->mField30 = 0x100U;
        if (lvlevelnum == 0x65)
        {
            if (netGetNumLocalPlayers() >= 3)
            {
                temp_t3 = arg1->mField30;
                temp_t2 = arg1->mField34;
                arg1->mField30 = (u32) ((s32) (temp_t3 + (temp_t3 >> 0x1F)) >> 1);
                arg1->mField34 = (u32) ((s32) (temp_t2 + (temp_t2 >> 0x1F)) >> 1);
            }
            if (netGetNumLocalPlayers() >= 2)
            {
                arg1->mField34 = (u32) ((s32) arg1->mField34 / 2);
            }
        }
        temp_t2_2 = arg1->mField10;
        var_v0 = 1;
        temp_a5 = arg1->mField14;
        temp_t1 = arg1->mField30;
        temp_t3_2 = arg1->mField18 - temp_t2_2;
        temp_t0 = arg1->mField34;
        temp_a6 = arg1->mField1C - temp_a5;
        arg1->mField20 = 0;
        arg1->mField24 = 0;
        temp_t1_2 = ((((s32) temp_t1 >= temp_t3_2) ? temp_t3_2 : (s32) temp_t1) + 0x3F) & ~0x3F;
        temp_t0_2 = ((((s32) temp_t0 >= temp_a6) ? temp_a6 : (s32) temp_t0) + 0x1F) & ~0x1F;
        arg1->mField28 = temp_t1_2;
        arg1->mField2C = temp_t0_2;
        temp_f4 = (f32) temp_t1_2 / (f32) temp_t3_2;
        temp_f5 = (f32) temp_t0_2 / (f32) temp_a6;
        temp_f4_2 = temp_f4 * ((f32) currentwindow->left - (f32) (temp_t2_2 + 1));
        temp_f5_2 = temp_f5 * ((f32) currentwindow->top - (f32) (temp_a5 + 1));
        arg1->mField04 = temp_f5_2;
        arg1->mField00 = temp_f4_2;
        arg1->mField08 = (f32) ((temp_f4 * (f32) currentwindow->width) + temp_f4_2);
        arg1->mField0C = (f32) ((temp_f5 * (f32) currentwindow->height) + temp_f5_2);
    }
    else
    {
        var_v0 = 0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x004E3FF8) */
void func_004E3FF8(s32 arg0, s32 arg1, f32 fparg0)
{
    func_004E3F18(arg0, 0, arg1, 0, fparg0);
}

void func_004E3BF0(f32);
void dlSetClipTag(s32);
void func_004E37A8(void *);

/* Synthesized from m2c (0x004E3D90) */
typedef struct UnkObj4E3D90_temp_t2
{
    char pad00[0x58];
    s32 mField58; /* 0x58 */
} UnkObj4E3D90_temp_t2;
typedef struct UnkObj4E3D90_var_s0
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x18];
    s32 mField24; /* 0x24 */
    s32 mField28; /* 0x28 */
} UnkObj4E3D90_var_s0;

typedef struct UnkObj4E3D90_record
{
    char pad00[8];
    s32 parts;   /* 0x08 */
    s32 v[5];    /* 0x0C */
    char pad20[4];
    s32 kind;    /* 0x24 */
    s32 owner;   /* 0x28 */
} UnkObj4E3D90_record;
typedef struct UnkObj4E3D90_part
{
    char pad00[0x2C];
} UnkObj4E3D90_part;
typedef struct UnkObj4E3D90_flags
{
    char pad00[0x58];
    s32 flags; /* 0x58 */
} UnkObj4E3D90_flags;

void func_004E3D90(s32 arg0)
{
    UnkObj4E3D90_record *item;
    s32 i;
    s32 j;
    s32 parts;

    for (i = data_00832BB8; --i >= 0;)
    {
        item = (UnkObj4E3D90_record *)((i * 0x2C) + (s32)&data_00832638);
        dlSetClipTag(1);
        if (item->owner == arg0)
        {
            parts = item->parts;
            for (j = 4; j >= 0; j--)
            {
                if (parts != 0 && item->v[j] > 0)
                {
                    ((UnkObj4E3D90_flags *)((item->v[j] * 0x2C) + parts))->flags &= ~1;
                }
            }
            if (item->kind == 1)
            {
                func_004E37A8(item);
            }
        }
    }
    if (data_00832BBC > 0.0f)
    {
        func_004E3BF0(data_00832BBC);
    }
}

extern s32 num_props;
s32 func_0013B3A0();

/* Synthesized from m2c (0x004E0100) */
s32 func_004E0100(s32 *arg0, s32 arg1)
{
    typedef struct
    {
        s32 v[192];
    }
    Prop;
    typedef struct
    {
        s32 v[3];
    }
    Out;
    s32 i;
    s32 n = 0;
    u8 *p;
    for (i = 0; i < num_props; i++)
    {
        p = (u8 *)&((Prop *)levelprops)[i];
        if ((*(s32 *)((u8 *)p + 0x28)) & 0x80000000)
        {
            continue;
        }
        if (!((*(s32 *)((u8 *)((*(s32 *)((u8 *)p + 0x24))) + 0x28)) & 0x08000000) && (func_0013B3A0() || ((*(s32 *)((u8 *)p + 0x20)) != 8 && (*(s32 *)((u8 *)p + 0x20)) != 0x1000)))
        {
            continue;
        }
        if (((*(s32 *)((u8 *)p + 0x28)) & 1) && ((*(s32 *)((u8 *)p + 0x20)) == 8 || (*(s32 *)((u8 *)p + 0x20)) == 0x1000 || (*(f32 *)((u8 *)p + 0x1CC)) > 0.0f))
        {
            ((Out *)arg0)[n++].v[0] = (*(s32 *)((u8 *)p + 0x2C));
            if (n == arg1)
            {
                break;
            }
        }
    }
    return n;
}
