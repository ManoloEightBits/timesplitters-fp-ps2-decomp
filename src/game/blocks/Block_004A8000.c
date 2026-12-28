#include "common/types.h"
#include "game/unk_00643674.h"
#include "game/unk_006C3E60.h"

// Functions of 0x004A8000..0x004ABFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void memFree(s32);   // 0x00107C90
void func_00158560();      // 0x00158560
s32 func_004AA1D8();       // 0x004AA1D8
s32 func_004AA238(s32);    // 0x004AA238
s32 func_004AA360(s32 arg0);    // 0x004AA360
void func_004AAE38(s32);   // 0x004AAE38
s32 func_004AB0C8();       // 0x004AB0C8
s32 func_004B36E8(s32);    // 0x004B36E8
extern char data_006C5B90;
extern s32 data_006C5B80;
extern s32 data_006D11F8;
extern s32 data_006D11FC;
extern s32 data_006D1200;
extern s32 data_006D1204;
extern s32 data_006D1208;
extern s32 data_0082F404;
extern s32 data_0082F428;
extern s32 data_0082F434;

s32 func_004A8BD8()
{
    memFree(data_0082F404);
    return data_0082F404;
}

void func_004A9438()
{
    func_00158560();
}

void *func_004A9F00(s32 arg0)
{
    return (arg0 * 0x4C) + &data_006C5B90;
}

s32 func_004AA030()
{
    return func_004B36E8(0) != 0;
}

s32 func_004AA060()
{
    return func_004AA238(1) > 0;
}

s32 func_004AA090()
{
    return data_0082F434;
}

s32 func_004AA0F0()
{
    return data_006D1204;
}

s32 func_004AA158(s32 arg0)
{
    return data_006D1208 + arg0;
}

void func_004AA338()
{
    func_004AA1D8(0);
}

s32 func_004AA3B0(s32 arg0)
{
    s32 temp_s0;

    temp_s0 = func_004AA1D8();
    return temp_s0 < func_004AA360(arg0);
}

s32 func_004AA5D0(s32 arg0, s32 arg1)
{
    s32 var_v0;

    if (((u32) (arg0 - 1) >= 2U) || (var_v0 = 1, (arg1 != 2)))
    {
        var_v0 = 0;
    }
    return var_v0;
}

void func_004AAD78(s32 *arg0)
{
    *arg0 = *arg0 == 0;
}

s32 func_004AAE10()
{
    return data_006C5B80;
}

void func_004AAE38(s32 arg0)
{
    data_006C5B80 = arg0;
}

void func_004AAE60()
{
    func_004AAE38(0);
}

void func_004AB0F0()
{
    func_004AB0C8();
}

void func_004AB118()
{
    func_004AB0C8();
}

s32 func_004AB1E0(s32 arg0)
{
    s32 var_v0;

    var_v0 = 0x2F0;
    if (arg0 != 0)
    {
        var_v0 = ((arg0 ^ 1) == 0) ? 0x518 : 0x2F0;
    }
    return var_v0;
}

s32 func_004AB210()
{
    return 0xC8;
}

s32 func_004AB230()
{
    return 0;
}

void func_004AB3F0(s32 arg0)
{
    data_006D11FC = 1;
    data_0082F428 = arg0;
    data_0082F434 = 0;
    data_006D11F8 = 0;
    data_006D1200 = 0;
}

/* Synthesized from m2c (0x004A9D58) */
typedef struct UnkObj4A9D58
{
    char pad00[0x34];
    s32 mField34; /* 0x34 */
} UnkObj4A9D58;

s32 func_004A9D58(UnkObj4A9D58 *arg0)
{
    return arg0->mField34 == 5;
}

/* Synthesized from m2c (0x004AA848) */
typedef struct UnkObj4AA848
{
    char pad00[0xA8];
    s32 mFieldA8; /* 0xA8 */
} UnkObj4AA848;

s32 func_004AA848(UnkObj4AA848 *arg0)
{
    return arg0->mFieldA8 == 1;
}

/* Synthesized from m2c (0x004AA948) */
typedef struct UnkObj4AA948
{
    char pad00[0x4];
    u8 mField04; /* 0x04 */
} UnkObj4AA948;

s32 func_004AA948(UnkObj4AA948 *arg0, s32 arg1)
{
    return arg0->mField04 == arg1;
}

void func_001621D0(s32, s32, f32, f32, f32, f32);
s32 func_0048FE58(s16);

/* Synthesized from m2c (0x004A8660) */
typedef struct UnkObj4A8660_arg1
{
    char pad00[0x16];
    s16 mField16; /* 0x16 */
} UnkObj4A8660_arg1;
typedef struct UnkObj4A8660_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj4A8660_arg2;

void func_004A8660(s32 arg0, UnkObj4A8660_arg1 *arg1, UnkObj4A8660_arg2 *arg2)
{
    func_001621D0(0x31, func_0048FE58(arg1->mField16), arg2->mField00, arg2->mField04, arg2->mField08, arg2->mField0C);
}

extern s32 data_006C6438;
void func_00159008(s32, void *);

/* Synthesized from m2c (0x004AB980) */
typedef struct UnkObj4AB980
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj4AB980;

void func_004AB980(UnkObj4AB980 *arg0)
{
    func_00159008(arg0->mField2C, &data_006C6438);
}


/* Synthesized from m2c (0x004A9F98) */

s32 func_004A9F98(void)
{
    return data_006C3E60->mField280 != 0;
}

/* Synthesized from m2c (0x004AA0B8) */

void func_004AA0B8(void)
{
    data_006D1204 = data_006C3E60->mFieldDD10;
}

/* Synthesized from m2c (0x004AA118) */

void func_004AA118(void)
{
    data_006D1208 = data_006C3E60->mFieldDD10 + data_006C3E60->mField280;
}

s32 func_004AB140(s32 arg0)
{
    s32 var_v0;

    var_v0 = func_004AB0C8();
    switch (arg0)
    {
    case 7:
block_3:
        var_v0 += 0x40;
        break;
    case 9:
        goto block_3;
    case 14:
        var_v0 += 0xC8;
        break;
    }
    return var_v0;
}

extern char data_006C6330;

/* Synthesized from m2c (0x004A8830) */
typedef struct UnkObj4A8830
{
    char pad00[0x188];
    s32 mField188; /* 0x188 */
} UnkObj4A8830;
typedef struct UnkObj4A8830_temp_t1
{
    char pad00[0x2E4];
    s32 mField2E4; /* 0x2E4 */
} UnkObj4A8830_temp_t1;

void func_004A8830(UnkObj4A8830 *arg0)
{
    s32 temp_t2;
    void *temp_t1;

    temp_t2 = arg0->mField188;
    if (temp_t2 >= 0)
    {
        temp_t1 = (void *)(temp_t2 * 0xE4 + (s32)data_006C3E60);
        ((UnkObj4A8830_temp_t1 *)temp_t1)->mField2E4 = (s32) ((((UnkObj4A8830_temp_t1 *)temp_t1)->mField2E4 + 1) % 2);
    }
}

/* Synthesized from m2c (0x004AAF40) */
typedef struct UnkObj4AAF40_temp_a1
{
    char pad00[0x40];
    u8 mField40; /* 0x40 */
    u8 mField41; /* 0x41 */
} UnkObj4AAF40_temp_a1;

u8 func_004AAF40(s32 arg0, s32 arg1)
{
    u8 var_v0;
    void *temp_a1;

    var_v0 = 0;
    temp_a1 = (arg1 * 0x44) + &data_006C6330;
    if (arg0 != 1)
    {
        if (arg0 == 2)
        {
            var_v0 = ((UnkObj4AAF40_temp_a1 *)temp_a1)->mField41;
        }
    }
    else
    {
        var_v0 = ((UnkObj4AAF40_temp_a1 *)temp_a1)->mField40;
    }
    return var_v0;
}

extern char data_006C6178;

/* Synthesized from m2c (0x004AAA18) */
typedef struct UnkObj4AAA18_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4AAA18_elem;

s32 func_004AAA18(void)
{
    return ((UnkObj4AAA18_elem *)(u8 *)(((data_006C3E60->mField248 * 4) + &data_006C6178)))->mField04;
}

s32 func_004B5F98(s32, s32);

/* Synthesized from m2c (0x004AA400) */
typedef struct UnkObj4AA400_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj4AA400_elem;

s32 func_004AA400(s32 arg0, s32 arg1)
{
    s32 var_v0;

    var_v0 = 0;
    if (((s32) ((UnkObj4AA400_elem *)(u8 *)(((arg1 * 0x4C) + &data_006C5B90)))->mField10 >> arg0) & 1)
    {
        var_v0 = func_004B5F98(0, arg0) == 0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x004AA468) */
typedef struct UnkObj4AA468_elem
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj4AA468_elem;

s32 func_004AA468(s32 arg0, s32 arg1)
{
    s32 var_v0;

    var_v0 = 0;
    if (((s32) ((UnkObj4AA468_elem *)(u8 *)(((arg1 * 0x4C) + &data_006C5B90)))->mField18 >> arg0) & 1)
    {
        var_v0 = func_004B5F98(0, arg0) == 0;
    }
    return var_v0;
}

void func_004A9358(s32 arg0);
void func_004A94A8();

/* Synthesized from m2c (0x004A9B50) */
void func_004A9B50(s32 arg0)
{
    func_004A94A8(arg0, func_004A9358, 4);
}

void func_004806C8();

/* Synthesized from m2c (0x004A9B80) */
void func_004A9B80(s32 arg0)
{
    func_004A94A8(arg0, func_004806C8, 5);
}

void func_004A7EE8();
struct UnkObj4A84B0;
struct UnkObj4A84B0_arg1;
struct UnkObj4A84B0_arg2;
void func_004A84B0(struct UnkObj4A84B0 *arg0, struct UnkObj4A84B0_arg1 *arg1, struct UnkObj4A84B0_arg2 *arg2);
void func_0014EA20();
void func_0014E4D0(s32);
void func_0014E9B0(s32, s32, s32);
void func_0014EAD0(s32, s32, s32, s32, void *, f32, f32);
f32 func_00151768();

/* Synthesized from m2c (0x004A89A0) */
void func_004A89A0(s32 arg0, s32 arg1, s32 arg2)
{
    f32 temp_f20;
    s32 temp_s0;

    temp_s0 = (u8 *)data_006C3E60 + (arg0 * 0xE4) + 0x288;
    temp_f20 = 10.799999f;
    func_0014E9B0(0, 0, 2);
    func_0014EAD0(0, arg0, 0x40000, arg1, func_004A7EE8, func_00151768() - 8.639999f, temp_f20);
    func_0014E4D0((func_004A9D58(temp_s0) != 0) ? 0xAB : 0xB1);
    func_0014EAD0(0, arg0 << 0x10, 0, arg2, func_004A84B0, 0.0f, temp_f20);
    func_0014E4D0((func_004A9D58(temp_s0) != 0) ? 0xAC : 0xB2);
    func_0014EA20();
}

extern s32 data_006C5B3C;
void *func_0014F8D0(void *, s32, void *, s32);
s32 func_00104B28(s32);
void func_00154600(f32);
void func_001593F8(void *, s32);
s32 func_00159508(void *, s32, s32, s32, s32);
struct UnkObj4A8C18;
void func_004A8C18(struct UnkObj4A8C18 *arg0);
s32 func_004AC3D8(s32);

/* Synthesized from m2c (0x004A8CB8) */
typedef struct UnkObj4A8CB8
{
    char pad00[0xC0];
    s32 mFieldC0; /* 0xC0 */
    char padC4[0xC4];
    s32 mField188; /* 0x188 */
    s32 mField18C; /* 0x18C */
} UnkObj4A8CB8;

void func_004A8CB8(UnkObj4A8CB8 *arg0)
{
    s32 temp_t1;
    s32 temp_t3;

    if (data_006C3E60->mField238 & 0x40)
    {
        func_00154600(1.0f);
        data_006C3E60->mField238 = (s32) (data_006C3E60->mField238 & ~0x40);
    }
    func_001593F8(arg0, 3);
    temp_t1 = arg0->mField188;
    if ((temp_t1 >= 0) && (temp_t1 < data_006C3E60->mField280) && (arg0->mField18C == 0) && (func_00159508(arg0, 3, func_00104B28(0xA44), 0, 0), ((arg0->mFieldC0 & 0x800000) != 0)))
    {
        temp_t3 = arg0->mField188;
        data_006C5B3C = temp_t3;
        if (func_004AC3D8(temp_t3) != 0)
        {
            func_0014F8D0(arg0, func_00104B28(0xB30), func_004A8C18, 0);
            return;
        }
        func_004A8C18(arg0);
    }
    return;
}

void func_004C2D30();
s32 func_00158BA8();

/* Synthesized from m2c (0x004A9460) */
void func_004A9460(void)
{
    if (func_00158BA8() != 0)
    {
        func_004C2D30();
    }
}

s32 *func_004AAA58(s32 arg0);

/* Synthesized from m2c (0x004AAAA8) */
typedef struct UnkObj4AAAA8_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4AAAA8_elem;

s32 func_004AAAA8(s32 arg0)
{
    return ((UnkObj4AAAA8_elem *)(u8 *)(func_004AAA58(arg0)))->mField04;
}

/* Synthesized from m2c (0x004AAAD8) */
typedef struct UnkObj4AAAD8_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj4AAAD8_elem;

s32 func_004AAAD8(s32 arg0)
{
    return ((UnkObj4AAAD8_elem *)(u8 *)(func_004AAA58(arg0)))->mField10;
}

/* Synthesized from m2c (0x004AAB08) */
typedef struct UnkObj4AAB08_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj4AAB08_elem;

s32 func_004AAB08(s32 arg0)
{
    return ((UnkObj4AAB08_elem *)(u8 *)(func_004AAA58(arg0)))->mField14;
}

/* Synthesized from m2c (0x004AAB38) */
typedef struct UnkObj4AAB38_elem
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj4AAB38_elem;

s32 func_004AAB38(s32 arg0)
{
    return ((UnkObj4AAB38_elem *)(u8 *)(func_004AAA58(arg0)))->mField18;
}

/* Synthesized from m2c (0x004AB1B0) */
s32 func_004AB1B0(void)
{
    return func_004AB0C8() + 0x14;
}

s32 func_004AA3B0();    // 0x004AA3B0
s32 func_004AA848();    // 0x004AA848

s32 memAlloc(s32, s32);
void func_005D7D54(s32, s32, s32);

/* Synthesized from m2c (0x004A8B80) */
void func_004A8B80(s32 arg0)
{
    s32 temp_v0;

    temp_v0 = memAlloc(0x20, 0);
    data_0082F404 = temp_v0;
    func_005D7D54(temp_v0, arg0, 0x20);
    return;
}

void func_00152AC8();

/* Synthesized from m2c (0x004AB250) */
void func_004AB250(s32 arg0)
{
    func_00152AC8(arg0, arg0 + 0xE0);
    return;
}

/* Synthesized from m2c (0x004AA970) */
s32 func_004AA970(s32 arg0)
{
    return func_004AA848(arg0) == 0;
}

s32 func_004AAF90(s32 arg0);

/* Synthesized from m2c (0x004AB398) */
s32 func_004AB398(s32 arg0)
{
    s32 var_s1;

    var_s1 = 0;
    if (func_004AA3B0(arg0) != 0)
    {
        var_s1 = func_004AAF90(arg0) != 0;
    }
    return var_s1;
}

s32 func_004A9F38();

/* Synthesized from m2c (0x004A9FC8) */
typedef struct UnkObj4A9FC8_temp_s0
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj4A9FC8_temp_s0;

s32 func_004A9FC8(s32 arg0)
{
    s32 var_v0;
    void *temp_s0;

    temp_s0 = (arg0 * 0x4C) + &data_006C5B90;
    var_v0 = 1;
    if (((UnkObj4A9FC8_temp_s0 *)temp_s0)->mField40 != -1)
    {
        var_v0 = ((UnkObj4A9FC8_temp_s0 *)temp_s0)->mField40 >= (func_004A9F38(arg0) + 1);
    }
    return var_v0;
}

/* Synthesized from m2c (0x004AB0C8) */
s32 func_004AB0C8(s32 arg0, s32 arg1)
{
    return (!(arg1 == 0)) ? 0x160 : 0xC8;
}

s32 func_004A7718(u8);
void func_004A8AC0(s32 arg0);
void func_004CCDF8(s32);

/* Synthesized from m2c (0x004A8C18) */
typedef struct UnkObj4A8C18
{
    char pad00[0x188];
    s32 mField188; /* 0x188 */
} UnkObj4A8C18;

void func_004A8C18(UnkObj4A8C18 *arg0)
{
    func_004A8B80(func_004A7718(data_006C5B3C));
    func_004A8AC0((s32) data_006C5B3C);
    arg0->mField188 = -2;
    func_00158560(arg0);
    if (!(data_006C3E60->mField238 & 0x20))
    {
        func_004CCDF8(0x12);
        data_006C3E60->mField238 = (s32) (data_006C3E60->mField238 | 0x20);
    }
}

void func_00480338();

/* Synthesized from m2c (0x004A86B0) */
typedef struct UnkObj4A86B0
{
    char pad00[0x188];
    s32 mField188; /* 0x188 */
} UnkObj4A86B0;
typedef struct UnkObj4A86B0_elem
{
    char pad00[0x2E0];
    s32 mField2E0; /* 0x2E0 */
} UnkObj4A86B0_elem;

void func_004A86B0(UnkObj4A86B0 *arg0)
{
    s32 temp_a7;
    s32 temp_t3;

    temp_t3 = arg0->mField188;
    temp_a7 = temp_t3 >> 0x10;
    if (temp_t3 >= 0)
    {
        if (((UnkObj4A86B0_elem *)(u8 *)(((temp_a7 * 0xE4) + (u8 *)data_006C3E60)))->mField2E0 < 8)
        {
            data_006C3E60->mField2F10 = (s16) temp_a7;
            data_006C3E60->mField2F12 = (u16) arg0->mField188;
        }
        func_00480338(arg0);
    }
    return;
}

void func_00481428(s32);
void func_004AB580(s32, s32, s32, s32);
s32 func_004AB018(s32 arg0, s32 arg1);

/* Synthesized from m2c (0x004AB4E8) */
void func_004AB4E8(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    if (func_004AB018(arg1, arg2) != 0)
    {
        func_004AB580(arg0, arg1, arg2, arg3);
        return;
    }
    func_00481428(arg0);
}

/* Synthesized from m2c (0x004A9E18) */
typedef struct UnkObj4A9E18_temp_t1
{
    char pad00[0x2BC];
    s32 mField2BC; /* 0x2BC */
} UnkObj4A9E18_temp_t1;

void *func_004A9E18(void)
{
    s32 var_a7;
    void *var_v0;

    var_a7 = 0;
    var_v0 = ((void *)0);
    if (data_006C3E60->mField280 > 0)
    {
        while (var_a7 < data_006C3E60->mField280)
        {
            if (((UnkObj4A9E18_temp_t1 *)(((var_a7 * 0xE4)) + (u8 *)data_006C3E60))->mField2BC == 5)
            {
                var_v0 = (((var_a7 * 0xE4)) + (u8 *)data_006C3E60) + 0x288;
                break;
            }
            var_a7 += 1;
        }
    }
    return var_v0;
}

extern s32 data_006C63B8;

/* Synthesized from m2c (0x004AAA58) */
s32 *func_004AAA58(s32 arg0)
{
    s32 *var_v0;
    s32 var_t2;

    var_v0 = NULL;
    var_t2 = 0;
    do
    {
        if (*((s32 *)((u8 *)(&data_006C63B8) + var_t2 * 0x20)) == arg0)
        {
            var_v0 = ((s32 *)((u8 *)(&data_006C63B8) + var_t2 * 0x20));
            break;
        }
        var_t2 += 1;
    } while (var_t2 < 4);
    return var_v0;
}

s32 func_00150C60(s32, s32);
void func_00159190(s32);
s32 func_004A76C8();
void func_004A7850();
s32 func_004A7890(void *);

/* Synthesized from m2c (0x004A9358) */
typedef struct UnkObj4A9358_temp_s0
{
    char pad00[0x34];
    s32 mField34; /* 0x34 */
    char pad38[0x20];
    s32 mField58; /* 0x58 */
} UnkObj4A9358_temp_s0;
typedef struct UnkObj4A9358_temp_t2_2
{
    char pad00[0x238];
    s32 mField238; /* 0x238 */
} UnkObj4A9358_temp_t2_2;
typedef struct UnkObj4A9358_elem
{
    char pad00[0x238];
    s32 mField238; /* 0x238 */
} UnkObj4A9358_elem;

void func_004A9358(s32 arg0)
{
    s32 temp_t2;
    void *temp_s0;
    void *temp_t2_2;

    temp_s0 = (u8 *)data_006C3E60 + (func_004A76C8() * 0xE4) + 0x288;
    if (((UnkObj4A9358_temp_s0 *)temp_s0)->mField58 >= 2)
    {
        temp_t2 = ((UnkObj4A9358_temp_s0 *)temp_s0)->mField34;
        if ((temp_t2 != 1) && (temp_t2 != 3))
        {
            ((UnkObj4A9358_temp_s0 *)temp_s0)->mField58 = 1;
        }
    }
    if (func_00150C60(arg0, 1) != 0)
    {
        goto block_8;
    }
    if (func_004A7890(temp_s0) != 0)
    {
block_8:
        if (!(((UnkObj4A9358_elem *)(u8 *)(data_006C3E60))->mField238 & 0x20))
        {
            func_004CCDF8(0x13);
            temp_t2_2 = data_006C3E60;
            ((UnkObj4A9358_temp_t2_2 *)temp_t2_2)->mField238 = (s32) (((UnkObj4A9358_temp_t2_2 *)temp_t2_2)->mField238 | 0x20);
        }
    }
    func_004A7850();
    func_00159190(arg0);
    return;
}

/* Synthesized from m2c (0x004A9D80) */
typedef struct UnkObj4A9D80
{
    char pad00[0x34];
    s32 mField34; /* 0x34 */
} UnkObj4A9D80;

s32 func_004A9D80(UnkObj4A9D80 *arg0)
{
    s32 temp_t2;
    s32 var_v0;

    temp_t2 = arg0->mField34;
    switch (temp_t2)
    {
    case 1:
    case 3:
    case 5:
        var_v0 = 1;
        break;
    default:
        var_v0 = 0;
        break;
    }
    return var_v0;
}

/* Synthesized from m2c (0x004AA360) */
s32 func_004AA360(s32 arg0)
{
    s32 var_v0;

    var_v0 = 0x32;
    switch (arg0)
    {
    case 0:
        return 0x1E;
    case 1:
        return var_v0;
    case 2:
        return 0x32;
    default:
        return 0;
    }
}

s32 func_004AA4D0(s32, s32);

/* Synthesized from m2c (0x004AA790) */
s32 func_004AA790(s32 arg0, s32 arg1)
{
    s32 var_a1;
    s32 var_v0;

    var_a1 = 1;
    var_v0 = -1;
    switch (arg0)
    {
    case 1:
        var_v0 = func_004AA4D0(arg1, var_a1);
        break;
    case 2:
        var_a1 = 2;
        var_v0 = func_004AA4D0(arg1, var_a1);
        break;
    }
    return var_v0;
}

/* Synthesized from m2c (0x004AA608) */
typedef struct UnkObj4AA608
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x6];
    s16 mField0E; /* 0x0E */
} UnkObj4AA608;
typedef struct UnkObj4AA608_elem
{
    char pad00[0x2BC];
    s32 mField2BC; /* 0x2BC */
} UnkObj4AA608_elem;

s32 func_004AA608(UnkObj4AA608 *arg0)
{
    s32 temp_a0;
    s32 var_s1;

    var_s1 = 0;
    if (func_004AA5D0(arg0->mField00, arg0->mField04) != 0)
    {
        temp_a0 = ((UnkObj4AA608_elem *)(u8 *)(((arg0->mField0E * 0xE4) + (s32)data_006C3E60)))->mField2BC;
        if ((temp_a0 == 2) || (temp_a0 == 4) || ((temp_a0 == 3)))
        {
            var_s1 = 1;
        }
    }
    return var_s1;
}

s32 func_00489A10(s32);

/* Synthesized from m2c (0x004AB018) */
s32 func_004AB018(s32 arg0, s32 arg1)
{
    int tmp1 = ((arg0 * 0x34) + &data_006C6178);
    return func_00489A10((*(s32 (**)(s32))((u8 *)tmp1 + 0x28))(arg1));
}

void func_004AADA0(s32 arg0, s32 *arg1, s32 *arg2);
void func_004ABAE0(s32, s32);

/* Synthesized from m2c (0x004AAE88) */
typedef struct UnkObj4AAE88_temp_v0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0xC];
    u8 mField14; /* 0x14 */
} UnkObj4AAE88_temp_v0;

void func_004AAE88(void)
{
    s32 sp0;
    s32 sp4;
    void *temp_v0;

    temp_v0 = func_004AAE10();
    func_004AADA0(temp_v0, &sp0, &sp4);
    ((UnkObj4AAE88_temp_v0 *)temp_v0)->mField04 = 0;
    func_004ABAE0(1 << sp4, 1 << sp0);
    ((UnkObj4AAE88_temp_v0 *)temp_v0)->mField14 = (u8) (((UnkObj4AAE88_temp_v0 *)temp_v0)->mField14 | 2);
    if (!(data_006C3E60->mField238 & 0x20))
    {
        func_004CCDF8(0x19);
        data_006C3E60->mField238 = (s32) (data_006C3E60->mField238 | 0x20);
    }
    ((UnkObj4AAE88_temp_v0 *)temp_v0)->mField14 = (u8) (((UnkObj4AAE88_temp_v0 *)temp_v0)->mField14 & 0xFD);
    func_004AAE38(0);
}

/* Synthesized from m2c (0x004A9E90) */
typedef struct UnkObj4A9E90_elem
{
    char pad00[0x2E0];
    s32 mField2E0; /* 0x2E0 */
} UnkObj4A9E90_elem;

s32 func_004A9E90(void)
{
    s32 var_a7;
    s32 var_v0;

    var_a7 = 0;
    var_v0 = 0;
    while (var_a7 < data_006C3E60->mField280)
    {
        int tmp1 = ((var_a7 * 0xE4));
        if (((UnkObj4A9E90_elem *)(u8 *)(((u8 *)data_006C3E60 + tmp1)))->mField2E0 > 0)
        {
            var_v0 = 1;
            break;
        }
        var_a7 += 1;
    }
    return var_v0;
}

/* Synthesized from m2c (0x004AABD0) */
typedef struct UnkObj4AABD0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj4AABD0;

void func_004AABD0(UnkObj4AABD0 *arg0, s32 arg1)
{
    u16 temp_a1;

    temp_a1 = arg1 & 0xFF;
    arg0->mField04 = (s32) (temp_a1 & 8);
    arg0->mField10 = (s32) ((temp_a1 >> 2) & 1);
    arg0->mField08 = (s32) (temp_a1 & 1);
    arg0->mField0C = (s32) ((temp_a1 >> 1) & 1);
}

void *func_0014FA80(s32, void *, s32);
void func_005D9A18(void *, const char *, ...);

/* Synthesized from m2c (0x004AB438) */
typedef struct UnkObj4AB438_elem
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    char pad24[0x4];
    s32 mField28; /* 0x28 */
} UnkObj4AB438_elem;

void func_004AB438(s32 arg0, s32 arg1)
{
    s32 var_t3;

    if (arg0 == 0)
    {
        var_t3 = data_006C3E60->mField248;
    }
    else
    {
        var_t3 = 0;
    }
    char *tmp1 = ((var_t3 * 0x44) + &data_006C6330);
    char *tmp2 = ((arg0 * 0x34) + &data_006C6178);
    func_005D9A18(data_006C3E60, func_00104B28(((UnkObj4AB438_elem *)(u8 *)(((var_t3 * 4) + tmp2)))->mField20), ((UnkObj4AB438_elem *)(u8 *)tmp1)->mField28);
    func_0014FA80(arg1, data_006C3E60, 0);
}

s32 func_004AA180(s32);

/* Synthesized from m2c (0x004AAF90) */
typedef struct UnkObj4AAF90_elem
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj4AAF90_elem;

s32 func_004AAF90(s32 arg0)
{
    s32 temp_a0;
    s32 var_s1;
    s32 var_v0;

    var_v0 = 1;
    if (arg0 == 0)
    {
        var_s1 = 0;
        temp_a0 = data_006C3E60->mField248;
        char *tmp1 = ((temp_a0 * 0x44) + &data_006C6330);
        if (func_004AA180(temp_a0) < ((UnkObj4AAF90_elem *)(u8 *)tmp1)->mField28)
        {
            var_s1 = func_004AA3B0(0) != 0;
        }
        var_v0 = var_s1;
    }
    return var_v0;
}

struct UnkObj4AB6A0;
void func_004AB6A0(struct UnkObj4AB6A0 *arg0);
void func_004B36B8();
extern f32 data_00645100;
extern f32 data_00645108;
extern f32 data_00645110;
void func_0014DFD0(s32, f32, f32, f32);
void func_0014E008();
void *func_0014F290(f32);
void func_00151568(s32, s32, s32, f32);
void func_00151740(s32);
void func_00151C98(s32, s32, s32, void *, f32);
void func_00152078();
void func_001582D8(s32, f32);
s32 func_0014E8F0(s32, s32, s32, s32, s32, f32);

/* Synthesized from m2c (0x004AB750) */
typedef struct UnkObj4AB750
{
    char pad00[0x214];
    s32 mField214; /* 0x214 */
} UnkObj4AB750;

void func_004AB750(UnkObj4AB750 *arg0)
{
    f32 temp_f21;
    f32 temp_f22;
    f32 temp_f23;
    f32 temp_f24;

    temp_f22 = 2.0f;
    temp_f21 = 5.0f;
    temp_f23 = 0.1f;
    temp_f24 = 6.0f;
    func_00151C98(0x8400, func_00104B28(0xAE4), 0, func_004B36B8, 5e+01f);
    func_00151568(1, 1, 1, temp_f22);
    func_00151740(0x28000);
    func_0014DFD0(0, 88.5f - (((data_00645100 + (data_00645108 * temp_f21) + (data_00645108 * temp_f23) + (data_00645108 * temp_f24)) - data_00645100) * data_00645110), 0.0f, 0.0f);
    func_0014E8F0(func_00104B28(0xAE5), 0, 0x800, func_004AB6A0, 0, 0.0f);
    func_0014E4D0(0xCB);
    func_0014E8F0(func_00104B28(0xAE6), 1, 0x04000000, func_004AB6A0, 0, 0.0f);
    func_0014E4D0(0xCC);
    func_0014F290(temp_f22);
    func_0014E8F0(func_00104B28(0xB03), -1, 0, func_004B36B8, 0, 0.0f);
    func_0014E008();
    func_001582D8(data_00643674, ((data_00645100 + (data_00645108 * temp_f21) + (data_00645108 * temp_f23) + (data_00645108 * temp_f24)) - data_00645100) * data_00645110);
    func_00152078();
    arg0->mField214 = (s32) (arg0->mField214 | 4);
    return;
}

void func_00153938(s32, void *, void *, void *);
s32 guiGetIconWidth(s32);
s32 guiGetIconHeight(s32);

/* Synthesized from m2c (0x004A8888) */
typedef struct UnkObj4A8888_arg1
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj4A8888_arg1;
typedef struct UnkObj4A8888_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj4A8888_arg2;
typedef struct UnkObj4A8888_elem
{
    char pad00[0x2E4];
    s32 mField2E4; /* 0x2E4 */
} UnkObj4A8888_elem;

void func_004A8888(s32 arg0, UnkObj4A8888_arg1 *arg1, UnkObj4A8888_arg2 *arg2)
{
    s32 sp0;
    s32 sp4;
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f21_2;
    f32 temp_f22;
    f32 temp_f23_2;
    s32 temp_f23;
    s32 temp_s0;

    temp_f23 = guiGetIconWidth(0x33);
    temp_f23_2 = (f32) temp_f23;
    temp_f22 = (f32) guiGetIconHeight(0x33);
    temp_f20 = arg2->mField00;
    temp_s0 = arg1->mField14;
    temp_f20_2 = temp_f20 + (((arg2->mField08 - temp_f20) - temp_f23_2) * 0.5f);
    temp_f21_2 = arg2->mField04 + (((arg2->mField0C - arg2->mField04) - temp_f22) * 0.5f);
    func_00153938(arg0, arg1, &sp0, &sp4);
    f32 temp_f23_3 = temp_f20_2 + temp_f23_2;
    func_001621D0(((UnkObj4A8888_elem *)(u8 *)(((temp_s0 * 0xE4) + (s32)data_006C3E60)))->mField2E4 + 0x33, sp0, temp_f20_2, temp_f21_2, temp_f23_3, temp_f21_2 + temp_f22);
    return;
}

s32 func_00151108(void *);
s32 func_0049F668(s32);
s32 func_004A8450(s32 arg0);
void func_004AE040(f32, f32, f32);
void func_0049F848(f32, s32, void *, s32, s32, s32, s32);

/* Synthesized from m2c (0x004A84B0) */
typedef struct UnkObj4A84B0
{
    char pad00[0xF0];
    f32 mFieldF0; /* 0xF0 */
} UnkObj4A84B0;
typedef struct UnkObj4A84B0_arg1
{
    char pad00[0x16];
    s16 mField16; /* 0x16 */
} UnkObj4A84B0_arg1;
typedef struct UnkObj4A84B0_arg2
{
    char pad00[0x4];
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj4A84B0_arg2;
typedef struct UnkObj4A84B0_elem
{
    char pad00[0x2E0];
    s32 mField2E0; /* 0x2E0 */
} UnkObj4A84B0_elem;

void func_004A84B0(UnkObj4A84B0 *arg0, UnkObj4A84B0_arg1 *arg1, UnkObj4A84B0_arg2 *arg2)
{
    s16 temp_s0;
    s32 temp_s1;
    s32 temp_s2;

    temp_s0 = arg1->mField16;
    temp_s2 = func_00151108(arg1);
    temp_s1 = func_0049F668(func_004A8450(temp_s0));
    func_0049F848(arg0->mFieldF0, temp_s2, arg2, temp_s1, func_0048FE58(temp_s0), 0x0A0A0A20, 0);
    if (((UnkObj4A84B0_elem *)(u8 *)(((temp_s0 * 0xE4) + (s32)data_006C3E60)))->mField2E0 <= 0)
    {
        func_004AE040(arg2->mField08 - 12.0f, arg2->mField04, arg0->mFieldF0);
    }
    return;
}

/* Synthesized from m2c (0x004A8450) */
typedef struct UnkObj4A8450_temp_s0
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj4A8450_temp_s0;

s32 func_004A8450(s32 arg0)
{
    s32 var_a0;
    void *temp_s0;

    temp_s0 = (s32)data_006C3E60 + (arg0 * 0xE4) + 0x288;
    if (func_004A9D58(temp_s0) != 0)
    {
        var_a0 = 9;
    }
    else
    {
        var_a0 = ((UnkObj4A8450_temp_s0 *)temp_s0)->mField28 + 0x38;
    }
    return var_a0;
}

/* Synthesized from m2c (0x004AA7E8) */
typedef struct UnkObj4AA7E8
{
    s32 mField00; /* 0x00 */
    char pad04[0xA0];
    s32 mFieldA4; /* 0xA4 */
} UnkObj4AA7E8;
typedef struct UnkObj4AA7E8_temp_a0
{
    char pad00[0x50];
    s32 mField50; /* 0x50 */
    char pad54[0x34];
    s32 mField88; /* 0x88 */
} UnkObj4AA7E8_temp_a0;

s32 func_004AA7E8(UnkObj4AA7E8 *arg0)
{
    s32 var_v0;
    void *temp_a0;

    if (arg0->mField00 == 0)
    {
        temp_a0 = (s32)data_006C3E60 + (arg0->mFieldA4 * 0x220) + 0x41E4;
        var_v0 = 1;
        if ((((UnkObj4AA7E8_temp_a0 *)temp_a0)->mField50 == 0) && (((UnkObj4AA7E8_temp_a0 *)temp_a0)->mField88 == 0))
        {
            var_v0 = 0;
        }
    }
    else
    {
        var_v0 = 0;
    }
    return var_v0;
}

extern u8 data_00628E9D;

/* Synthesized from m2c (0x004A9DE0) */
s32 func_004A9DE0(s32 arg0)
{
    if (data_00628E9D == 7)
    {
        return arg0 == 5;
    }
    return arg0 != 5;
}

/* Synthesized from m2c (0x004AADA0) */
void func_004AADA0(s32 arg0, s32 *arg1, s32 *arg2)
{
    s32 var_a7;
    s32 var_t0;
    s32 var_t1;
    s32 var_t2;
    var_a7 = 0;
    var_t0 = data_006C3E60;
    do
    {
        var_t1 = 0;
        var_t2 = var_t0 + 0x113C4;
        loop_2:
        if (arg0 == var_t2)
        {
            *arg2 = var_a7;
            *arg1 = var_t1 + 2;
            break;
        }
        var_t1 += 1;
        var_t2 += 0x18;
        if (!(var_t1 >= 4))
        {
            goto loop_2;
        }
        var_a7 += 1;
        var_t0 += 0x60;
    } while (!(var_a7 >= 2));
}

void func_004AC8C0(s32);

/* Synthesized from m2c (0x004A8AC0) */
typedef struct UnkObj4A8AC0_elem
{
    char pad00[0x2BC];
    s32 mField2BC; /* 0x2BC */
} UnkObj4A8AC0_elem;

void func_004A8AC0(s32 arg0)
{
    s32 temp_s2;
    s32 temp_t2;
    void *temp_a0;

    temp_s2 = (data_006C3E60->mField280 - arg0) - 1;
    if (((UnkObj4A8AC0_elem *)(u8 *)(((arg0 * 0xE4) + (u8 *)data_006C3E60)))->mField2BC == 5)
    {
        temp_t2 = data_006C3E60->mField238;
        if (temp_t2 & 1)
        {
            data_006C3E60->mField238 = (s32) (temp_t2 & ~1);
        }
    }
    func_004AC8C0(arg0);
    temp_a0 = (void *)((arg0 * 0xE4) + (s32)data_006C3E60);
    func_005D7D54(temp_a0 + 0x288, temp_a0 + 0x36C, temp_s2 * 0xE4);
    data_006C3E60->mField280 = (s32) (data_006C3E60->mField280 - 1);
    return;
}

/* Synthesized from m2c (0x004AA9A0) */
s32 func_004AA9A0(s32 arg0, s32 arg1, s32 arg2)
{
    if (arg0 == 1 && arg1 == 4)
        return 1;
    if (arg1 == 5 || arg1 == 6 || arg1 == 0xD)
    {
        if (arg0 == 1 || (arg0 == 2 && (arg2 == 3 || arg2 == 4)))
            return 1;
    }
    return 0;
}

/* Synthesized from m2c (0x004AAC18) */
typedef struct UnkObj4AAC18_elem
{
    char pad00[0xB0];
    u8 mFieldB0; /* 0xB0 */
} UnkObj4AAC18_elem;

s32 func_004AAC18(s32 arg0, s32 arg1)
{
    s32 i;
    for (i = 0; i < data_006C3E60->mField81A4; i++)
    {
        UnkObj4AAC18_elem *e = (void *)((u8 *)data_006C3E60 + i * 0xB4 + 0x81A8);
        if (((e->mFieldB0 >> (arg0 + 2)) & 1) && ((e->mFieldB0 >> arg1) & 1))
            return 1;
    }
    return 0;
}

extern s32 data_006C64F0;

/* Synthesized from m2c (0x004AB6A0) */
typedef struct UnkObj4AB6A0
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
    char pad30[0x158];
    s32 mField188; /* 0x188 */
} UnkObj4AB6A0;
typedef struct UnkObj4AB6A0_temp_t1
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj4AB6A0_temp_t1;

void func_004AB6A0(UnkObj4AB6A0 *arg0)
{
    s32 (*temp_t3)();
    s32 temp_s0;
    s32 temp_t0;
    void *temp_t1;

    temp_t1 = (arg0->mField188 * 0x44) + &data_006C6330;
    *(void **)&data_006C3E60->mField248 = (void *)(arg0->mField188);
    temp_t3 = ((UnkObj4AB6A0_temp_t1 *)temp_t1)->mField10;
    if (temp_t3 != ((void *)0))
    {
        temp_s0 = ((UnkObj4AB6A0_temp_t1 *)temp_t1)->mField0C;
        if (temp_t3() == 0)
        {
            func_0014FA80(arg0, func_00104B28(temp_s0), 0);
            return;
        }
    }
    func_00159008(arg0->mField2C, &data_006C64F0);
}
