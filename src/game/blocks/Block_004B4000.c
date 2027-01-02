#include "common/types.h"
#include "game/unk_006C3E60.h"

s32 func_004AA790(s32, s32);

/* Synthesized from m2c (0x004B4398) */
typedef struct UnkObj4B4398
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj4B4398;

void func_004B4398(UnkObj4B4398 *arg0)
{
    arg0->mField08 = func_004AA790(arg0->mField00, arg0->mField04);
}

extern s32 data_0082F434;
void func_004BC280(s32);

/* Synthesized from m2c (0x004B76D8) */
typedef struct UnkObj4B76D8
{
    char pad00[0x24];
    s32 mField24; /* 0x24 */
    char pad28[0x1A];
    u8 mField42; /* 0x42 */
} UnkObj4B76D8;

s32 func_004B76D8(UnkObj4B76D8 *arg0)
{
    if ((data_0082F434 != 0) && (arg0->mField42 & 1 & 0xFF))
    {
        func_004BC280(data_0082F434);
    }
    return arg0->mField24;
}


/* Synthesized from m2c (0x004B5D00) */
typedef struct UnkObj4B5D00_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4B5D00_elem;

s32 func_004B5D00(void)
{
    return ((UnkObj4B5D00_elem *)(u8 *)(data_006C3E60->mField11858))->mField04 == 0xD;
}

extern s32 data_006C6510;
extern s32 data_0082F42C;
void func_00159008(s32, void *);
void func_004B43D8(s32 arg0, s32 arg1);
s32 func_004B9458(s32, s32);

/* Synthesized from m2c (0x004B4C68) */
typedef struct UnkObj4B4C68
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
    char pad30[0x158];
    s32 mField188; /* 0x188 */
} UnkObj4B4C68;
typedef struct UnkObj4B4C68_elem
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj4B4C68_elem;

void func_004B4C68(UnkObj4B4C68 *arg0)
{
    s32 temp_v0;

    temp_v0 = func_004B9458(data_0082F42C, -1);
    {
        UnkObj4B4C68_elem *elem0 = (UnkObj4B4C68_elem *)((u8 *)data_006C3E60 + (temp_v0 * 0x8C) + 0xDD14);

        elem0->mField7C = (s32) arg0->mField188;
    }
    func_004B43D8(temp_v0, -1);
    func_00159008(arg0->mField2C, &data_006C6510);
}

extern char data_006C5B90;
void func_004A0F58(s32);
s32 func_00151C38();

/* Synthesized from m2c (0x004B5330) */
typedef struct UnkObj4B5330
{
    char pad00[0x188];
    s32 mField188; /* 0x188 */
} UnkObj4B5330;
typedef struct UnkObj4B5330_elem
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj4B5330_elem;

void func_004B5330(UnkObj4B5330 *arg0)
{
    s32 temp_t3;

    if ((func_00151C38() == 0) && (((UnkObj4B5330_elem *)(u8 *)(((data_0082F42C * 0x4C) + &data_006C5B90)))->mField20 & 1))
    {
        temp_t3 = arg0->mField188;
        if (temp_t3 >= 0)
        {
            func_004A0F58(temp_t3);
        }
    }
}

extern s32 data_006D11F8;
void func_004B7620(void);

/* Synthesized from m2c (0x004B74A0) */
typedef struct UnkObj4B74A0
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj4B74A0;
typedef struct UnkObj4B74A0_data_0082F434
{
    char pad00[0xA4];
    s32 mFieldA4; /* 0xA4 */
} UnkObj4B74A0_data_0082F434;
typedef struct UnkObj4B74A0_elem
{
    char pad00[0x4270];
    s32 mField4270; /* 0x4270 */
} UnkObj4B74A0_elem;

void func_004B74A0(UnkObj4B74A0 *arg0)
{
    void *temp_s0;

    {
        UnkObj4B74A0_elem *elem0 = (UnkObj4B74A0_elem *)((u8 *)data_006C3E60 + (((UnkObj4B74A0_data_0082F434 *)data_0082F434)->mFieldA4 * 0x220));

        temp_s0 = (u8 *)data_006C3E60 + (elem0->mField4270 * 0xB4) + 0x81A8;
    }
    func_004B7620();
    data_006D11F8 = 0;
    data_006C3E60->mField11858 = temp_s0;
    func_00159008(arg0->mField2C, &data_006C6510);
}

void func_004B4518();
extern s32 data_006C3E58;
void func_004B4768(s32, void *, s32, s32, s32);

/* Synthesized from m2c (0x004B4570) */
void func_004B4570(s32 arg0)
{
    func_004B4768(0, func_004B4518, data_006C3E58, arg0, 1);
}

void func_004B45B0();

/* Synthesized from m2c (0x004B45F0) */
void func_004B45F0(s32 arg0)
{
    func_004B4768(func_004B45B0, 0, arg0, -1, 0);
}

void func_004B4630();

/* Synthesized from m2c (0x004B4670) */
void func_004B4670(s32 arg0)
{
    func_004B4768(func_004B4630, 0, arg0, -1, 0);
}

void func_004B4830();

/* Synthesized from m2c (0x004B4898) */
void func_004B4898(s32 arg0)
{
    func_004B4768(func_004B4830, 0, arg0, -1, 1);
}

/* Synthesized from m2c (0x004B4CE8) */
typedef struct UnkObj4B4CE8
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s32 mField08; /* 0x08 */
} UnkObj4B4CE8;

s32 func_004B4CE8(UnkObj4B4CE8 *arg0)
{
    s32 temp_t2;
    s32 var_v0;

    temp_t2 = arg0->mField00;
    var_v0 = 0;
    if (temp_t2 == 1)
    {
        {
            s32 value = ((temp_t2 >> arg0->mField08) & 1);

            var_v0 = value == 0;
        }
    }
    return var_v0;
}

/* Synthesized from m2c (0x004B5A50) */
typedef struct UnkObj4B5A50_temp_t3
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4B5A50_temp_t3;

s32 func_004B5A50(void)
{
    s32 var_v0;
    void *temp_t3;

    temp_t3 = data_006C3E60->mField11858;
    var_v0 = -1;
    if (temp_t3 != ((void *)0))
    {
        var_v0 = 0x45;
        if ((((UnkObj4B5A50_temp_t3 *)temp_t3)->mField04 ^ 3) != 0)
        {
            var_v0 = -1;
        }
    }
    return var_v0;
}

void func_004B48D8();

/* Synthesized from m2c (0x004B4948) */
void func_004B4948(s32 arg0)
{
    func_004B4768(func_004B48D8, 0, arg0, -1, 0);
}

void func_004B4988();

/* Synthesized from m2c (0x004B49E0) */
void func_004B49E0(s32 arg0)
{
    func_004B4768(func_004B4988, 0, arg0, -1, 0);
}

struct UnkObj4B4A20;
void func_004B4A20(struct UnkObj4B4A20 *arg0);

/* Synthesized from m2c (0x004B4AD0) */
void func_004B4AD0(s32 arg0)
{
    func_004B4768(func_004B4A20, 0, arg0, -1, 1);
}

void func_004B4B10();
void *func_0014FA80(void *, s32, s32);
s32 func_00104B28(s32);
s32 func_004AD058(s32);
s32 func_004AD0C8(s32);
void func_005D9A18(void *, const char *, ...);

/* Synthesized from m2c (0x004B4B60) */
typedef struct UnkObj4B4B60
{
    char pad00[0x188];
    s32 mField188; /* 0x188 */
} UnkObj4B4B60;
typedef struct UnkObj4B4B60_data_0082F434
{
    char pad00[0xA4];
    s32 mFieldA4; /* 0xA4 */
    char padA8[0x8];
    u8 mFieldB0; /* 0xB0 */
} UnkObj4B4B60_data_0082F434;

void func_004B4B60(UnkObj4B4B60 *arg0)
{
    s32 temp_s0;
    s32 var_v0;

    var_v0 = 1;
    if ((data_0082F434 != ((void *)0)) && (((UnkObj4B4B60_data_0082F434 *)data_0082F434)->mFieldB0 & 2) && (((UnkObj4B4B60_data_0082F434 *)data_0082F434)->mFieldA4 >= 0))
    {
        temp_s0 = func_004AD058((u8 *)data_006C3E60 + (arg0->mField188 * 0x8C) + 0xDD14);
        var_v0 = (func_004AD0C8(((UnkObj4B4B60_data_0082F434 *)data_0082F434)->mFieldA4) + temp_s0) < 0xB;
    }
    if (var_v0 != 0)
    {
        func_004B4768(func_004B4B10, 0, arg0, -1, 0);
        return;
    }
    func_005D9A18(data_006C3E60, func_00104B28(0xB5F), 0xA);
    func_0014FA80(arg0, data_006C3E60, 0);
}

void func_004C2D30();
s32 func_00158BA8();

/* Synthesized from m2c (0x004B53B8) */
typedef struct UnkObj4B53B8_elem
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj4B53B8_elem;

void func_004B53B8(void)
{
    if ((func_00158BA8() != 0) && (((UnkObj4B53B8_elem *)(u8 *)(((data_0082F42C * 0x4C) + &data_006C5B90)))->mField20 & 1))
    {
        func_004C2D30();
    }
}

void func_00480380();

/* Synthesized from m2c (0x004B5F10) */

void func_004B5F10(void)
{
    data_006C3E60->mField1185C = 7;
    func_00480380();
    return;
}

/* Synthesized from m2c (0x004B5F50) */
void func_004B5F50(void)
{
    if (func_00158BA8() != 0)
    {
        func_004C2D30();
    }
}

extern s32 data_006C6480;

/* Synthesized from m2c (0x004B7738) */
typedef struct UnkObj4B7738
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj4B7738;

void func_004B7738(UnkObj4B7738 *arg0)
{
    func_004B7620();
    func_00159008(arg0->mField2C, &data_006C6480);
    return;
}

extern s32 data_006C6530;
void func_004B9D00(s32);

/* Synthesized from m2c (0x004B7828) */
typedef struct UnkObj4B7828
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4B7828;
typedef struct UnkObj4B7828_data_0082F434
{
    char pad00[0xA0];
    s32 mFieldA0; /* 0xA0 */
    s32 mFieldA4; /* 0xA4 */
    char padA8[0x4];
    s32 mFieldAC; /* 0xAC */
} UnkObj4B7828_data_0082F434;
typedef struct UnkObj4B7828_temp_s1
{
    char pad00[0x8C];
    s32 mField8C; /* 0x8C */
} UnkObj4B7828_temp_s1;

void func_004B7828(UnkObj4B7828 *arg0)
{
    void *temp_s1;

    if ((data_0082F434 != ((void *)0)) && (arg0->mField04 == &data_006C6530))
    {
        temp_s1 = (u8 *)data_006C3E60 + (((UnkObj4B7828_data_0082F434 *)data_0082F434)->mFieldA4 * 0x220) + 0x41E4;
        if (((UnkObj4B7828_data_0082F434 *)data_0082F434)->mFieldA0 != 0)
        {
            func_005D9A18(data_0082F434 + 0x20, func_00104B28(0xD13), ((UnkObj4B7828_data_0082F434 *)data_0082F434)->mFieldAC);
        }
        func_004B9D00((u8 *)data_006C3E60 + (((UnkObj4B7828_temp_s1 *)temp_s1)->mField8C * 0xB4) + 0x81A8);
    }
}

/* Synthesized from m2c (0x004B45B0) */

void func_004B45B0(void)
{
    data_006C3E60->mField1185C = 2;
    func_00480380();
    return;
}

/* Synthesized from m2c (0x004B4630) */

void func_004B4630(void)
{
    data_006C3E60->mField1185C = 5;
    func_00480380();
    return;
}

/* Synthesized from m2c (0x004B4830) */
typedef struct UnkObj4B4830
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
    char pad30[0x158];
    s32 mField188; /* 0x188 */
} UnkObj4B4830;

void func_004B4830(UnkObj4B4830 *arg0)
{
    s32 temp_t3;

    temp_t3 = arg0->mField188;
    if (temp_t3 >= 0)
    {
        func_004B43D8(func_004B9458(data_0082F42C, temp_t3), -1);
        func_00159008(arg0->mField2C, &data_006C6510);
    }
    return;
}

/* Synthesized from m2c (0x004B48D8) */
typedef struct UnkObj4B48D8
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
    char pad30[0x158];
    s32 mField188; /* 0x188 */
} UnkObj4B48D8;

void func_004B48D8(UnkObj4B48D8 *arg0)
{
    s32 temp_t0;

    temp_t0 = arg0->mField188;
    if (temp_t0 >= 0)
    {
        if (data_006C3E60->mField280 < temp_t0)
        {
            arg0->mField188 = (s32) (temp_t0 >> 0x10);
        }
        func_004B43D8(-1, arg0->mField188);
        func_00159008(arg0->mField2C, &data_006C6510);
    }
    return;
}

/* Synthesized from m2c (0x004B4988) */
typedef struct UnkObj4B4988
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
    char pad30[0x158];
    s32 mField188; /* 0x188 */
} UnkObj4B4988;

void func_004B4988(UnkObj4B4988 *arg0)
{
    s32 temp_t3;

    temp_t3 = arg0->mField188;
    if (temp_t3 >= 0)
    {
        func_004B43D8(temp_t3, -1);
        func_00159008(arg0->mField2C, &data_006C6510);
    }
    return;
}

/* Synthesized from m2c (0x004B4B10) */
typedef struct UnkObj4B4B10
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
    char pad30[0x158];
    s32 mField188; /* 0x188 */
} UnkObj4B4B10;

void func_004B4B10(UnkObj4B4B10 *arg0)
{
    func_004B43D8(arg0->mField188, -1);
    func_00159008(arg0->mField2C, &data_006C6510);
    return;
}

void func_00159190(void *);

/* Synthesized from m2c (0x004B7780) */
typedef struct UnkObj4B7780
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj4B7780;
typedef struct UnkObj4B7780_data_0082F434
{
    char pad00[0xA4];
    s32 mFieldA4; /* 0xA4 */
} UnkObj4B7780_data_0082F434;
typedef struct UnkObj4B7780_temp_s0
{
    char pad00[0x4];
    u8 mField04; /* 0x04 */
} UnkObj4B7780_temp_s0;

void func_004B7780(UnkObj4B7780 *arg0)
{
    void *temp_s0;

    temp_s0 = (s32)data_006C3E60 + (((UnkObj4B7780_data_0082F434 *)data_0082F434)->mFieldA4 * 0x220) + 0x41E4;
    func_004B7620();
    if ((data_006D11F8 != 0) && (((UnkObj4B7780_temp_s0 *)temp_s0)->mField04 == 0))
    {
        func_00159190(arg0);
        return;
    }
    func_00159008(arg0->mField2C, &data_006C6480);
}

void func_00480A10(s32);
s32 func_0048DA88(s32);
void func_004A0BE0(s32);

/* Synthesized from m2c (0x004B5E40) */
typedef struct UnkObj4B5E40_var_t3
{
    char pad00[0x1185C];
    s32 mField1185C; /* 0x1185C */
} UnkObj4B5E40_var_t3;
typedef struct UnkObj4B5E40_elem
{
    char pad00[0xC];
    s16 mField0C; /* 0x0C */
    char pad0E[0x2F26];
    s32 mField2F34; /* 0x2F34 */
    s32 mField2F38; /* 0x2F38 */
    s32 mField2F3C; /* 0x2F3C */
} UnkObj4B5E40_elem;

void func_004B5E40(s32 arg0)
{
    s32 temp_s0;

    temp_s0 = ((s32) (((UnkObj4B5E40_elem *)(u8 *)((*(void **)((u8 *)((*(void **)((u8 *)&data_006C3E60))) + 0x11858))))->mField0C * 0x8C) >> 2) * 0x8AF8AF8B;
    if (func_0048DA88(temp_s0) != 0)
    {
        func_00480A10(temp_s0);
        ((UnkObj4B5E40_var_t3 *)(*(void **)((u8 *)&data_006C3E60)))->mField1185C = 4;
    }
    else
    {
        ((UnkObj4B5E40_elem *)(u8 *)((*(void **)((u8 *)&data_006C3E60))))->mField2F34 = 0x46;
        ((UnkObj4B5E40_elem *)(u8 *)((*(void **)((u8 *)&data_006C3E60))))->mField2F3C = 0;
        ((UnkObj4B5E40_elem *)(u8 *)((*(void **)((u8 *)&data_006C3E60))))->mField2F38 = temp_s0;
        func_004A0BE0(temp_s0);
        ((UnkObj4B5E40_var_t3 *)(*(void **)((u8 *)&data_006C3E60)))->mField1185C = 3;
    }
    func_00480380(arg0);
    return;
}

extern s32 data_0082F428;
void func_004B7DF8(s32 *, s32);
s32 func_004B8130(s32, s32, s32, s32);
s32 func_004B8348(s32, s32, s32, s32);

/* Synthesized from m2c (0x004B43D8) */
typedef struct UnkObj4B43D8_var_s0
{
    char pad00[0x1858];
    s32 mField1858; /* 0x1858 */
} UnkObj4B43D8_var_s0;
typedef struct UnkObj4B43D8_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
    char pad18[0x4];
    s32 mField1C; /* 0x1C */
    char pad20[0x11838];
    s32 mField11858; /* 0x11858 */
} UnkObj4B43D8_elem;

void func_004B43D8(s32 arg0, s32 arg1)
{

    switch (data_0082F428)
    {
    case 1:
        ((UnkObj4B43D8_var_s0 *)((u8 *)data_006C3E60 + 0x10000))->mField1858 = (func_004B8130(data_0082F42C, ((UnkObj4B43D8_elem *)(u8 *)(((data_0082F42C * 0x4C) + &data_006C5B90)))->mField14, arg0, arg1));
        break;
    case 2:
        ((UnkObj4B43D8_var_s0 *)((u8 *)data_006C3E60 + 0x10000))->mField1858 = (func_004B8348(data_0082F42C, ((UnkObj4B43D8_elem *)(u8 *)(((data_0082F42C * 0x4C) + &data_006C5B90)))->mField1C, arg0, arg1));
        break;
    }
    func_004B4398(((UnkObj4B43D8_elem *)(u8 *)(data_006C3E60))->mField11858);
    if (data_0082F434 != ((void *)0))
    {
        if ((*(s32 *)data_0082F434 == 0) && (data_006C3E60->mField1185C != 8))
        {
            func_004B7DF8(data_0082F434, data_006C3E60->mField11858);
        }
    }
}

s32 func_004A9FC8(s32);
s32 func_004B37F0(void *, s32);

/* Synthesized from m2c (0x004B4A20) */
typedef struct UnkObj4B4A20
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj4B4A20;
typedef struct UnkObj4B4A20_elem
{
    s32 mField00; /* 0x00 */
} UnkObj4B4A20_elem;

void func_004B4A20(UnkObj4B4A20 *arg0)
{
    if (func_004A9FC8(((UnkObj4B4A20_elem *)(u8 *)(&data_0082F42C))->mField00) != 0)
    {
        func_004B43D8(func_004B9458(((UnkObj4B4A20_elem *)(u8 *)(&data_0082F42C))->mField00, -1), -1);
        func_00159008(arg0->mField2C, &data_006C6510);
        return;
    }
    func_0014FA80(arg0, func_004B37F0(((*(s32 *)((u8 *)&data_0082F42C)) * 0x4C) + &data_006C5B90, -1), 0);
}

extern char data_006C6330;
extern s32 data_006C6490;
extern s32 data_006D1200;
s32 func_00150C60(void *, s32);
s32 *func_004B5428(s32, void *);
void func_004BA490();
s32 func_004BC398(s32);
void func_004BC448();
void func_004CCDF8(s32);

/* Synthesized from m2c (0x004B5490) */
typedef struct UnkObj4B5490
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj4B5490;
typedef struct UnkObj4B5490_data_0082F434
{
    char pad00[0xA4];
    s32 mFieldA4; /* 0xA4 */
} UnkObj4B5490_data_0082F434;
typedef struct UnkObj4B5490_elem
{
    char pad00[0x238];
    s32 mField238; /* 0x238 */
    char pad23C[0x3FAC];
    u8 mField41E8; /* 0x41E8 */
} UnkObj4B5490_elem;

void func_004B5490(UnkObj4B5490 *arg0)
{
    s32 *var_s0;
    s32 temp_s1;

    temp_s1 = data_006C3E60->mField11858;
    if (!((data_006D11F8 == 0) && (data_006D1200 == 0)))
    {
        {
            UnkObj4B5490_elem *elem0 = (UnkObj4B5490_elem *)((u8 *)data_006C3E60 + (((UnkObj4B5490_data_0082F434 *)data_0082F434)->mFieldA4 * 0x220));

            var_s0 = func_004B5428(temp_s1, (elem0->mField41E8 * 0x44) + &data_006C6330);
        }
    }
    else
    {
        if (data_006C3E60->mField238 & 0x10000)
        {
            var_s0 = &data_006C6490;
            data_006C3E60->mField238 = (s32) (data_006C3E60->mField238 & 0xFFFEFFFF);
        }
        else
        {
            var_s0 = &data_006C6480;
        }
    }
    func_004BA490();
    if (func_00150C60(arg0, 1) != 0)
    {
        goto block_9;
    }
    if (func_004BC398(temp_s1) != 0)
    {
block_9:
        if (!(((UnkObj4B5490_elem *)(u8 *)(data_006C3E60))->mField238 & 0x20))
        {
            func_004CCDF8(0x16);
            data_006C3E60->mField238 = (s32) (data_006C3E60->mField238 | 0x20);
        }
    }
    func_004BC448();
    func_00159008(arg0->mField2C, var_s0);
    return;
}

s32 func_004B5718();

/* Synthesized from m2c (0x004B57E8) */
f32 func_004B57E8(void)
{
    if (func_004B5718() != 0)
    {
        return 14.039998f;
    }
    return 11.879999f;
}

extern f32 data_00645108;
s32 func_00151108(s32);
s32 guiGetIconTexNum(s32);
s32 func_0048FE58(s16);
void func_0049F848(f32, s32, void *, s32, s32, s32, s32);

/* Synthesized from m2c (0x004B5BF8) */
typedef struct UnkObj4B5BF8
{
    char pad00[0xF0];
    f32 mFieldF0; /* 0xF0 */
} UnkObj4B5BF8;
typedef struct UnkObj4B5BF8_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj4B5BF8_arg2;
typedef struct UnkObj4B5BF8_elem
{
    char pad00[0xE];
    s16 mField0E; /* 0x0E */
} UnkObj4B5BF8_elem;
typedef struct UnkObj4B5BF8_sp0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj4B5BF8_sp0;

void func_004B5BF8(UnkObj4B5BF8 *arg0, s32 arg1, UnkObj4B5BF8_arg2 *arg2)
{
    UnkObj4B5BF8_sp0 sp0;
    f32 temp_f0;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f1;
    f32 temp_f5;
    f32 temp_f6;

    __typeof__(arg2->mField04) tmp1 = arg2->mField04;
    temp_f5 = tmp1;
    temp_f3 = 10.799999f * data_00645108;
    sp0.mField00 = arg2->mField00;
    sp0.mField08 = arg2->mField08;
    temp_f4 = arg2->mField0C;
    sp0.mField04 = temp_f5;
    sp0.mField0C = temp_f4;
    temp_f6 = temp_f4 - temp_f5;
    if (temp_f3 < temp_f6)
    {
        temp_f1 = temp_f5 + (temp_f6 * 0.5f);
        temp_f0 = 0.5f * temp_f3;
        sp0.mField04 = temp_f1 - temp_f0;
        sp0.mField0C = temp_f1 + temp_f0;
    }
    do {
        func_0049F848(arg0->mFieldF0, func_00151108(arg1), &sp0, guiGetIconTexNum(0x42), func_0048FE58(((UnkObj4B5BF8_elem *)(u8 *)(data_006C3E60->mField11858))->mField0E), 0x0A0A0A20, 0);
        return;
    } while (0);
}

extern s32 data_006C60A8;
extern s32 data_006C6110;
extern s32 data_006C6154;
void func_0014EEA8();
void func_0014E4D0(s32);
void *func_0014F118(s32, s32);
void func_0014F4B8(s32);
void func_00159BB8(s32, f32);
s32 func_004AA5D0(s32, s32);
s32 func_004AA698();
s32 func_004B5F98(s32, s32);
void *func_0014EF40(s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x004B60A8) */
typedef struct UnkObj4B60A8
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x6];
    s16 mField0E; /* 0x0E */
} UnkObj4B60A8;
typedef struct UnkObj4B60A8_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    char pad14[0x4];
    s32 mField18; /* 0x18 */
    char pad1C[0x2A0];
    s32 mField2BC; /* 0x2BC */
} UnkObj4B60A8_elem;

void func_004B60A8(UnkObj4B60A8 *arg0)
{
    s32 i, kind;

    if (func_004AA698() < 2)
    {
        return;
    }
    func_0014EF40(func_00104B28(0xB0F), -1, 0x800, 0, 0);
    func_00159BB8(0x800, 0.0f);
    func_0014E4D0(0xFA);
    if (data_0082F428 == 1)
    {
        for (i = 0; i < 0x1A; i++)
        {
            if (((((UnkObj4B60A8_elem *)((*(s32 *)((u8 *)data_006C3E60->mField11858 + 4) * 0x4C) + &data_006C5B90))->mField10 >> i) & 1) && func_004B5F98(0, i) == 0)
            {
                func_0014F118(func_00104B28((&data_006C60A8)[i]), i);
            }
        }
    }
    else
    {
        for (i = 0; i < 0x1A; i++)
        {
            if (((((UnkObj4B60A8_elem *)((*(s32 *)((u8 *)data_006C3E60->mField11858 + 4) * 0x4C) + &data_006C5B90))->mField18 >> i) & 1) && func_004B5F98(0, i) == 0)
            {
                func_0014F118(func_00104B28((&data_006C6110)[i]), i);
            }
        }
        if (func_004AA5D0(arg0->mField00, arg0->mField04))
        {
            kind = ((UnkObj4B60A8_elem *)((arg0->mField0E * 0xE4) + (u8 *)data_006C3E60))->mField2BC;
            if (kind == 2 || kind == 4 || kind == 3)
            {
                func_0014F118(func_00104B28(data_006C6154), 0x11);
            }
        }
    }
    func_0014F4B8(((u8 *)arg0) + 8);
    func_0014EEA8();
}

/* Synthesized from m2c (0x004B7540) */
typedef struct UnkObj4B7540
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj4B7540;
typedef struct UnkObj4B7540_temp_s0
{
    char pad00[0x1C];
    s32 mField1C; /* 0x1C */
} UnkObj4B7540_temp_s0;

void func_004B7540(UnkObj4B7540 *arg0)
{
    void *temp_s0;

    temp_s0 = (data_006C3E60->mField248 * 0x44) + &data_006C6330;
    func_004B7620();
    data_006D11F8 = 0;
    func_00159008(*(void **)&arg0->mField2C, ((UnkObj4B7540_temp_s0 *)temp_s0)->mField1C);
    return;
}

/* Synthesized from m2c (0x004B75B0) */
typedef struct UnkObj4B75B0
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj4B75B0;
typedef struct UnkObj4B75B0_temp_s0
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj4B75B0_temp_s0;

void func_004B75B0(UnkObj4B75B0 *arg0)
{
    void *temp_s0;

    temp_s0 = (data_006C3E60->mField248 * 0x44) + &data_006C6330;
    func_004B7620();
    data_006D11F8 = 0;
    func_00159008(*(void **)&arg0->mField2C, ((UnkObj4B75B0_temp_s0 *)temp_s0)->mField20);
    return;
}

/* Synthesized from m2c (0x004B7ED0) */
typedef struct UnkObj4B7ED0
{
    char pad00[0x88];
    s32 mField88; /* 0x88 */
    s32 mField8C; /* 0x8C */
} UnkObj4B7ED0;

s32 func_004B7ED0(UnkObj4B7ED0 *arg0, s32 arg1)
{
    s32 i;

    for (i = 0; i < arg0->mField88; i++)
    {
        if (arg1 == (&arg0->mField8C)[i])
        {
            return 1;
        }
    }
    return 0;
}

/* Synthesized from m2c (0x004B7620) */
typedef struct UnkObj4B7620_data_0082F434
{
    char pad00[0xA4];
    s32 mFieldA4; /* 0xA4 */
} UnkObj4B7620_data_0082F434;
typedef struct UnkObj4B7620_elem
{
    char pad00[0x42];
    u8 mField42; /* 0x42 */
} UnkObj4B7620_elem;

void func_004B7620(void)
{
    if ((data_0082F434 != ((void *)0)))
    {
        u8 *slot = ((u8 *)data_006C3E60 + ((((UnkObj4B7620_data_0082F434 *)data_0082F434))->mFieldA4 * 0x220));
        if ((((UnkObj4B7620_elem *)(u8 *)((((*(u8 *)(slot + 0x41E8)) * 0x44) + &data_006C6330)))->mField42 & 1 & 0xFF) && (func_004BC398(data_0082F434) != 0) && !(data_006C3E60->mField238 & 0x20))
        {
            func_004CCDF8(0x17);
            data_006C3E60->mField238 = (s32) (data_006C3E60->mField238 | 0x20);
        }
    }
    func_004BC448();
}

void func_00158560(s32);

/* Synthesized from m2c (0x004B55D8) */
typedef struct UnkObj4B55D8_temp_s0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4B55D8_temp_s0;
typedef struct UnkObj4B55D8_temp_t0
{
    char pad00[0x238];
    s32 mField238; /* 0x238 */
    char pad23C[0x1161C];
    void *mField11858; /* 0x11858 */
} UnkObj4B55D8_temp_t0;
typedef struct UnkObj4B55D8_temp_t1
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj4B55D8_temp_t1;

void func_004B55D8(s32 arg0)
{
    void *temp_s0;
    void *temp_t1;

    temp_s0 = ((UnkObj4B55D8_temp_t0 *)data_006C3E60)->mField11858;
    temp_t1 = (((UnkObj4B55D8_temp_s0 *)temp_s0)->mField04 * 0x4C) + &data_006C5B90;
    if (!(((UnkObj4B55D8_temp_t1 *)temp_t1)->mField20 & 2))
    {
        (*(void (**)(void *, void *, void *))((u8 *)temp_t1 + 0x34))(temp_s0, 0xDD14 + (u32) data_006C3E60, (s32) data_006C3E60 + 0x288);
    }
    if (!(((UnkObj4B55D8_temp_t0 *)data_006C3E60)->mField238 & 0x800))
    {
        func_004BC280(temp_s0);
    }
    func_00158560(arg0);
    return;
}

extern char data_006B6F48;

/* Synthesized from m2c (0x004B5690) */
typedef struct UnkObj4B5690_temp_t1
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x4];
    s16 mField0C; /* 0x0C */
} UnkObj4B5690_temp_t1;
typedef struct UnkObj4B5690_elem
{
    char pad00[0xDD98];
    s32 mFieldDD98; /* 0xDD98 */
} UnkObj4B5690_elem;

void func_004B5690(s32 arg0, s32 *arg1)
{
    struct { s32 a, kind, c; s16 place; } *cur = *(void **)((u8 *)data_006C3E60 + 0x11858);

    if (cur->kind != 3)
    {
        if (cur->kind == 0xD)
        {
            *arg1 = *(s16 *)(*(s32 *)(cur->place * 0x8C + (u8 *)data_006C3E60 + 0xDD98) * 0xC4 + &data_006B6F48);
        }
    }
    else
    {
        *arg1 = 0xB7C;
    }
}

/* Synthesized from m2c (0x004B41D0) */
typedef struct UnkObj4B41D0_elem
{
    char pad00[0x2];
    s16 mField02; /* 0x02 */
} UnkObj4B41D0_elem;

s32 func_004B41D0(s32 arg0)
{
    if (((UnkObj4B41D0_elem *)(u8 *)((arg0 * 0xC4) + &data_006B6F48))->mField02 != data_006C3E60->mField20C)
    {
        return 0;
    }
    switch (arg0)
    {
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x46:
        return 1;
    }
    return 0;
}

s32 func_004BB078(s32);

/* Synthesized from m2c (0x004B4240) */
typedef struct UnkObj4B4240_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4B4240_elem;

s32 func_004B4240(void)
{
    s32 id;

    if (data_006C3E60->mField1185C == 8 && func_004B41D0(((struct { s32 at; } *)data_006C3E60->mField2F1C)->at) != 0)
    {
        id = ((UnkObj4B4240_elem *)(u8 *)data_006C3E60->mField2F1C)->mField04;
        if (id == -1)
        {
            return 1;
        }
        if (func_004BB078(id) == 0)
        {
            return 1;
        }
    }
    return 0;
}
