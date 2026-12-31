#include "common/types.h"

// Functions of 0x00160000..0x00163FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_001597B0();         // 0x001597B0
struct UnkObj1634E0;
void func_001634E0(struct UnkObj1634E0 *arg0);      // 0x001634E0
struct UnkObj163570;
void func_00163570(struct UnkObj163570 *arg0);      // 0x00163570
void func_00164228(s32);      // 0x00164228
void func_002C8248();         // 0x002C8248
extern s32 * data_007CB19C;
extern s32 data_00644E40;
extern s32 data_00644E50;
extern s32 data_00645760;
extern s32 lvlevelnum;

s32 func_00160070()
{
    return data_00644E50;
}

s32 func_00160180()
{
    return data_00644E40;
}

void func_001603E0(s32 arg0)
{
    *data_007CB19C = arg0;
}

void func_00163378()
{
    s32 var_s0;

    if (((u32) (lvlevelnum - 0x65) < 2U) || (lvlevelnum == 0x6A) || (lvlevelnum == 0x6B) || (lvlevelnum == 0x67))
    {
        var_s0 = 0;
        func_002C8248();
        do
        {
            func_00164228(var_s0);
            var_s0 += 1;
        } while (var_s0 < 4);
    }
}

void func_001633F8()
{
}

void func_00163418()
{
    data_00645760 = 0;
}

void func_00163440()
{
    data_00645760 = 1;
}

void func_00163538(s32 arg0)
{
    func_001597B0();
    func_001634E0(arg0);
}

void func_001635C8(s32 arg0)
{
    func_001597B0();
    func_00163570(arg0);
}

extern void * data_00644E4C;
void *func_0015FE40();
void *func_0015FE90();
extern void * data_007CB198;
extern void * data_007CB1A0;

/* Synthesized from m2c (0x00160018) */
typedef struct UnkObj160018_data_00644E4C
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj160018_data_00644E4C;

s32 func_00160018(void)
{
    s32 var_s1;

    var_s1 = -1;
    if (data_00644E4C != ((void *)0))
    {
        var_s1 = ((UnkObj160018_data_00644E4C *)data_00644E4C)->mField10;
    }
    data_00644E4C = func_0015FE40();
    return var_s1;
}

/* Synthesized from m2c (0x00160098) */
typedef struct UnkObj160098_data_00644E50
{
    char pad00[0x90];
    s32 mField90; /* 0x90 */
} UnkObj160098_data_00644E50;

s32 func_00160098(void)
{
    s32 var_s1;

    var_s1 = -1;
    if (data_00644E50 != ((void *)0))
    {
        var_s1 = ((UnkObj160098_data_00644E50 *)data_00644E50)->mField90;
    }
    data_00644E50 = func_0015FE90();
    return var_s1;
}

/* Synthesized from m2c (0x001602F8) */
typedef struct UnkObj1602F8_data_007CB198
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj1602F8_data_007CB198;

void func_001602F8(s32 arg0)
{
    ((UnkObj1602F8_data_007CB198 *)data_007CB198)->mField40 = arg0;
}

/* Synthesized from m2c (0x00160438) */
typedef struct UnkObj160438_data_007CB19C
{
    char pad00[0xC];
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
} UnkObj160438_data_007CB19C;

void func_00160438(f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3)
{
    ((UnkObj160438_data_007CB19C *)data_007CB19C)->mField0C = fparg0;
    ((UnkObj160438_data_007CB19C *)data_007CB19C)->mField10 = fparg1;
    ((UnkObj160438_data_007CB19C *)data_007CB19C)->mField14 = fparg2;
    ((UnkObj160438_data_007CB19C *)data_007CB19C)->mField18 = fparg3;
}

/* Synthesized from m2c (0x00160470) */
typedef struct UnkObj160470_data_007CB19C
{
    char pad00[0x1C];
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
} UnkObj160470_data_007CB19C;

void func_00160470(f32 fparg0, f32 fparg1)
{
    ((UnkObj160470_data_007CB19C *)data_007CB19C)->mField1C = fparg0;
    ((UnkObj160470_data_007CB19C *)data_007CB19C)->mField20 = fparg1;
}

/* Synthesized from m2c (0x001604A0) */
typedef struct UnkObj1604A0_data_007CB19C
{
    char pad00[0x24];
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
} UnkObj1604A0_data_007CB19C;

void func_001604A0(f32 fparg0, f32 fparg1)
{
    ((UnkObj1604A0_data_007CB19C *)data_007CB19C)->mField24 = fparg0;
    ((UnkObj1604A0_data_007CB19C *)data_007CB19C)->mField28 = fparg1;
}

/* Synthesized from m2c (0x001604D0) */
typedef struct UnkObj1604D0_data_007CB19C
{
    char pad00[0x2C];
    f32 mField2C; /* 0x2C */
    f32 mField30; /* 0x30 */
} UnkObj1604D0_data_007CB19C;

void func_001604D0(f32 fparg0, f32 fparg1)
{
    ((UnkObj1604D0_data_007CB19C *)data_007CB19C)->mField2C = fparg0;
    ((UnkObj1604D0_data_007CB19C *)data_007CB19C)->mField30 = fparg1;
}

/* Synthesized from m2c (0x00160500) */
typedef struct UnkObj160500_data_007CB19C
{
    char pad00[0x34];
    f32 mField34; /* 0x34 */
    f32 mField38; /* 0x38 */
    f32 mField3C; /* 0x3C */
    f32 mField40; /* 0x40 */
} UnkObj160500_data_007CB19C;

void func_00160500(f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3)
{
    ((UnkObj160500_data_007CB19C *)data_007CB19C)->mField34 = fparg0;
    ((UnkObj160500_data_007CB19C *)data_007CB19C)->mField38 = fparg1;
    ((UnkObj160500_data_007CB19C *)data_007CB19C)->mField3C = fparg2;
    ((UnkObj160500_data_007CB19C *)data_007CB19C)->mField40 = fparg3;
}

/* Synthesized from m2c (0x001605A8) */
typedef struct UnkObj1605A8_data_007CB19C
{
    char pad00[0x5C];
    f32 mField5C; /* 0x5C */
    f32 mField60; /* 0x60 */
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
} UnkObj1605A8_data_007CB19C;

void func_001605A8(f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4)
{
    ((UnkObj1605A8_data_007CB19C *)data_007CB19C)->mField5C = fparg0;
    ((UnkObj1605A8_data_007CB19C *)data_007CB19C)->mField60 = fparg1;
    ((UnkObj1605A8_data_007CB19C *)data_007CB19C)->mField64 = fparg2;
    ((UnkObj1605A8_data_007CB19C *)data_007CB19C)->mField68 = fparg3;
    ((UnkObj1605A8_data_007CB19C *)data_007CB19C)->mField6C = fparg4;
}

/* Synthesized from m2c (0x00160660) */
typedef struct UnkObj160660_data_007CB19C
{
    char pad00[0xA4];
    s32 mFieldA4; /* 0xA4 */
} UnkObj160660_data_007CB19C;

void func_00160660(s32 arg0)
{
    ((UnkObj160660_data_007CB19C *)data_007CB19C)->mFieldA4 = arg0;
}

/* Synthesized from m2c (0x00160688) */
typedef struct UnkObj160688_data_007CB19C
{
    char pad00[0xB0];
    s32 mFieldB0; /* 0xB0 */
} UnkObj160688_data_007CB19C;

void func_00160688(s32 arg0)
{
    ((UnkObj160688_data_007CB19C *)data_007CB19C)->mFieldB0 = arg0;
}

/* Synthesized from m2c (0x001606E0) */
typedef struct UnkObj1606E0_data_007CB19C
{
    char pad00[0xA0];
    s32 mFieldA0; /* 0xA0 */
} UnkObj1606E0_data_007CB19C;

void func_001606E0(s32 arg0)
{
    ((UnkObj1606E0_data_007CB19C *)data_007CB19C)->mFieldA0 = arg0;
}

/* Synthesized from m2c (0x00160708) */
typedef struct UnkObj160708_data_007CB19C
{
    char pad00[0xA8];
    s32 mFieldA8; /* 0xA8 */
} UnkObj160708_data_007CB19C;

void func_00160708(s32 arg0)
{
    ((UnkObj160708_data_007CB19C *)data_007CB19C)->mFieldA8 = arg0;
}

/* Synthesized from m2c (0x00160730) */
typedef struct UnkObj160730_data_007CB19C
{
    char pad00[0x7C];
    f32 mField7C; /* 0x7C */
} UnkObj160730_data_007CB19C;

void func_00160730(f32 fparg0)
{
    ((UnkObj160730_data_007CB19C *)data_007CB19C)->mField7C = fparg0;
}

/* Synthesized from m2c (0x00160758) */
typedef struct UnkObj160758_data_007CB19C
{
    char pad00[0x80];
    f32 mField80; /* 0x80 */
} UnkObj160758_data_007CB19C;

void func_00160758(f32 fparg0)
{
    ((UnkObj160758_data_007CB19C *)data_007CB19C)->mField80 = fparg0;
}

/* Synthesized from m2c (0x00160840) */
typedef struct UnkObj160840_data_007CB1A0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj160840_data_007CB1A0;

void func_00160840(f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3)
{
    ((UnkObj160840_data_007CB1A0 *)data_007CB1A0)->mField00 = fparg0;
    ((UnkObj160840_data_007CB1A0 *)data_007CB1A0)->mField04 = fparg1;
    ((UnkObj160840_data_007CB1A0 *)data_007CB1A0)->mField08 = fparg2;
    ((UnkObj160840_data_007CB1A0 *)data_007CB1A0)->mField0C = fparg3;
}

/* Synthesized from m2c (0x00160408) */
typedef struct UnkObj160408_data_007CB19C
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj160408_data_007CB19C;

void func_00160408(s32 arg0, s32 arg1)
{
    ((UnkObj160408_data_007CB19C *)data_007CB19C)->mField04 = arg0;
    ((UnkObj160408_data_007CB19C *)data_007CB19C)->mField08 = arg1;
}

/* Synthesized from m2c (0x001606B0) */
typedef struct UnkObj1606B0_data_007CB19C
{
    char pad00[0xB4];
    s32 mFieldB4; /* 0xB4 */
    s32 mFieldB8; /* 0xB8 */
} UnkObj1606B0_data_007CB19C;

void func_001606B0(s32 arg0, s32 arg1)
{
    ((UnkObj1606B0_data_007CB19C *)data_007CB19C)->mFieldB4 = arg0;
    ((UnkObj1606B0_data_007CB19C *)data_007CB19C)->mFieldB8 = arg1;
}

extern char data_00645768;
void func_005D7F08(void *, s32, s32);
void func_005DA918(void *, s32, s32);

/* Synthesized from m2c (0x00160290) */

void func_00160290(s32 arg0, s32 arg1, s32 arg2)
{
    s32 i;
    s32 end = arg0 + 1;

    if (arg0 == -1)
    {
        arg0 = 0;
        end = 8;
    }
    for (i = arg0; i < end; i++)
    {
        ((s32 *)data_007CB198)[i] = arg1;
        ((s32 *)data_007CB198)[i + 8] = arg2;
    }
}

/* Synthesized from m2c (0x001636A0) */
typedef struct UnkObj1636A0
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
    char pad3C[0x4];
    s32 mField40; /* 0x40 */
} UnkObj1636A0;
typedef struct UnkObj1636A0_temp_s0
{
    char pad00[0x207];
    s8 mField207; /* 0x207 */
    char pad208[0x8];
    s32 mField210; /* 0x210 */
} UnkObj1636A0_temp_s0;

void *func_001636A0(UnkObj1636A0 *arg0, s32 arg1)
{
    void *temp_s0;

    temp_s0 = (arg0->mField38 * 0x224) + &data_00645768;
    func_005D7F08(temp_s0, 0, 0x224);
    func_005DA918(temp_s0 + 8, arg1, 0x1FF);
    ((UnkObj1636A0_temp_s0 *)temp_s0)->mField207 = 0;
    ((UnkObj1636A0_temp_s0 *)temp_s0)->mField210 = (s32) (arg0->mField40 & 0x20002);
    return temp_s0;
}

extern s32 data_007CB1A4;

/* Synthesized from m2c (0x00160970) */
typedef struct UnkObj160970_elem
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj160970_elem;

void func_00160970(s32 arg0, s32 arg1)
{
    ((UnkObj160970_elem *)(u8 *)(((arg0 * 4) + data_007CB1A4)))->mField28 = arg1;
}

/* Synthesized from m2c (0x001609A0) */
typedef struct UnkObj1609A0_elem
{
    char pad00[0x3C];
    s32 mField3C; /* 0x3C */
} UnkObj1609A0_elem;

void func_001609A0(s32 arg0, s32 arg1)
{
    ((UnkObj1609A0_elem *)(u8 *)(((arg0 * 4) + data_007CB1A4)))->mField3C = arg1;
}

extern char data_0063D2D8;

/* Synthesized from m2c (0x00160BA0) */
typedef struct UnkObj160BA0_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj160BA0_elem;

s32 func_00160BA0(s32 arg0)
{
    return ((UnkObj160BA0_elem *)(u8 *)(((arg0 * 0x18) + &data_0063D2D8)))->mField0C;
}

/* Synthesized from m2c (0x00160578) */
typedef struct UnkObj160578_data_007CB19C
{
    char pad00[0x50];
    s32 mField50; /* 0x50 */
    s32 mField54; /* 0x54 */
    s32 mField58; /* 0x58 */
} UnkObj160578_data_007CB19C;

void func_00160578(s32 arg0, s32 arg1, s32 arg2)
{
    ((UnkObj160578_data_007CB19C *)data_007CB19C)->mField58 = arg0;
    ((UnkObj160578_data_007CB19C *)data_007CB19C)->mField54 = arg1;
    ((UnkObj160578_data_007CB19C *)data_007CB19C)->mField50 = arg2;
}

/* Synthesized from m2c (0x001605E0) */
typedef struct UnkObj1605E0_data_007CB19C
{
    s32 mField00; /* 0x00 */
    char pad04[0x6C];
    s32 mField70; /* 0x70 */
    f32 mField74; /* 0x74 */
    f32 mField78; /* 0x78 */
    char pad7C[0x30];
    s32 mFieldAC; /* 0xAC */
} UnkObj1605E0_data_007CB19C;

void func_001605E0(s32 arg0, s32 arg1, f32 fparg0, f32 fparg1)
{
    ((UnkObj1605E0_data_007CB19C *)data_007CB19C)->mFieldAC = arg1;
    ((UnkObj1605E0_data_007CB19C *)data_007CB19C)->mField70 = arg0;
    ((UnkObj1605E0_data_007CB19C *)data_007CB19C)->mField74 = fparg0;
    ((UnkObj1605E0_data_007CB19C *)data_007CB19C)->mField78 = fparg1;
    ((UnkObj1605E0_data_007CB19C *)data_007CB19C)->mField00 = (s32) (((UnkObj1605E0_data_007CB19C *)data_007CB19C)->mField00 | 0x40);
}

/* Synthesized from m2c (0x00160938) */
typedef struct UnkObj160938_temp_a0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj160938_temp_a0;

void func_00160938(s32 arg0, s32 arg1, s32 arg2)
{
    void *temp_a0;

    temp_a0 = (arg0 * 8) + data_007CB1A4;
    ((UnkObj160938_temp_a0 *)temp_a0)->mField00 = arg1;
    ((UnkObj160938_temp_a0 *)temp_a0)->mField04 = arg2;
}

/* Synthesized from m2c (0x001609D0) */
typedef struct UnkObj1609D0_data_007CB1A4
{
    char pad00[0x50];
    s32 mField50; /* 0x50 */
    s32 mField54; /* 0x54 */
    s32 mField58; /* 0x58 */
    s32 mField5C; /* 0x5C */
} UnkObj1609D0_data_007CB1A4;

void func_001609D0(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    ((UnkObj1609D0_data_007CB1A4 *)data_007CB1A4)->mField50 = arg0;
    ((UnkObj1609D0_data_007CB1A4 *)data_007CB1A4)->mField54 = arg1;
    ((UnkObj1609D0_data_007CB1A4 *)data_007CB1A4)->mField58 = arg2;
    ((UnkObj1609D0_data_007CB1A4 *)data_007CB1A4)->mField5C = arg3;
}

/* Synthesized from m2c (0x00160A48) */
typedef struct UnkObj160A48_data_007CB1A4
{
    char pad00[0x84];
    s32 mField84; /* 0x84 */
    s32 mField88; /* 0x88 */
    f32 mField8C; /* 0x8C */
} UnkObj160A48_data_007CB1A4;

void func_00160A48(s32 arg0, s32 arg1, f32 fparg0)
{
    ((UnkObj160A48_data_007CB1A4 *)data_007CB1A4)->mField84 = arg0;
    ((UnkObj160A48_data_007CB1A4 *)data_007CB1A4)->mField88 = arg1;
    ((UnkObj160A48_data_007CB1A4 *)data_007CB1A4)->mField8C = fparg0;
}

/* Synthesized from m2c (0x00160A78) */
typedef struct UnkObj160A78_data_007CB1A4
{
    char pad00[0x74];
    s32 mField74; /* 0x74 */
    s32 mField78; /* 0x78 */
    s32 mField7C; /* 0x7C */
} UnkObj160A78_data_007CB1A4;

void func_00160A78(s32 arg0, s32 arg1, s32 arg2)
{
    ((UnkObj160A78_data_007CB1A4 *)data_007CB1A4)->mField74 = arg0;
    ((UnkObj160A78_data_007CB1A4 *)data_007CB1A4)->mField78 = arg1;
    ((UnkObj160A78_data_007CB1A4 *)data_007CB1A4)->mField7C = arg2;
}

void func_005D9A18(void *, const char *, ...);

/* Synthesized from m2c (0x00161018) */
void func_00161018(s32 arg0, s32 arg1)
{
    func_005D9A18(arg0, "assets/ts/textures/ps2/%s", arg1);
}

extern char data_00644FD0;

/* Synthesized from m2c (0x00162030) */
// name: TS2 OPM53 SCUS-97176 symtab guiGetIconTexNum (front/gui.c)
s32 guiGetIconTexNum(s32 arg0)
{
    return *(s32 *)((arg0 * 4) + (u8 *)&data_00644FD0);
}

extern s32 * thistexbuf;

/* Synthesized from m2c (0x00162060) */
typedef struct UnkObj162060_elem
{
    char pad00[0x4C];
    u16 mField4C; /* 0x4C */
} UnkObj162060_elem;

// name: TS2 OPM53 SCUS-97176 symtab guiGetIconWidth (front/gui.c)
u16 guiGetIconWidth(s32 arg0)
{
    return ((UnkObj162060_elem *)(u8 *)(((*(s32 *)((arg0 * 4) + (u8 *)&data_00644FD0) * 0x68) + *thistexbuf)))->mField4C;
}

/* Synthesized from m2c (0x001620B0) */
typedef struct UnkObj1620B0_elem
{
    char pad00[0x52];
    u16 mField52; /* 0x52 */
} UnkObj1620B0_elem;

// name: TS2 OPM53 SCUS-97176 symtab guiGetIconHeight (front/gui.c)
u16 guiGetIconHeight(s32 arg0)
{
    return ((UnkObj1620B0_elem *)(u8 *)(((*(s32 *)((arg0 * 4) + (u8 *)&data_00644FD0) * 0x68) + *thistexbuf)))->mField52;
}

extern char data_00645128;

/* Synthesized from m2c (0x00163178) */
s32 func_00163178(s32 arg0)
{
    return *(s32 *)((arg0 * 4) + (u8 *)&data_00645128);
}

/* Synthesized from m2c (0x001634A8) */
void func_001634A8(s32 arg0)
{
    *(s32 *)((arg0 * 0x224) + (u8 *)&data_00645768) = 0;
}

void func_001628A8();

/* Synthesized from m2c (0x00162658) */
void func_00162658(s32 arg0, s32 arg1, s32 arg2)
{
    func_001628A8(arg0, arg1, arg2, 0, 0);
}

s32 miscTextureGetNum(s32);
void dlSelectTextureKick(s32);
void func_002DC440(s32, s32, s32, s32, s32, s32, s32, s32, f32, f32, f32, f32, f32);

/* Synthesized from m2c (0x00162930) */
typedef struct UnkObj162930_temp_t3
{
    char pad00[0x4C];
    u16 mField4C; /* 0x4C */
    char pad4E[0x4];
    u16 mField52; /* 0x52 */
} UnkObj162930_temp_t3;

void func_00162930(s32 arg0, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3)
{
    s32 temp_s1;
    s32 temp_v0;
    u16 temp_s0;

    temp_v0 = miscTextureGetNum(0x10F);
    temp_s0 = ((UnkObj162930_temp_t3 *)((temp_v0 * 0x68) + *thistexbuf))->mField4C;
    temp_s1 = ((UnkObj162930_temp_t3 *)((temp_v0 * 0x68) + *thistexbuf))->mField52 * 0x10;
    dlSelectTextureKick(temp_v0);
    func_002DC440(0, 0, temp_s0 * 0x10, temp_s1, arg0, arg0, arg0, arg0, fparg0, fparg1, fparg2, fparg3, 0.0f);
    return;
}

/* Synthesized from m2c (0x00162A10) */
typedef struct UnkObj162A10_temp_t3
{
    char pad00[0x4C];
    u16 mField4C; /* 0x4C */
    char pad4E[0x4];
    u16 mField52; /* 0x52 */
} UnkObj162A10_temp_t3;

void func_00162A10(s32 arg0, s32 arg1, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3)
{
    s32 temp_s1;
    s32 temp_v0;
    u16 temp_s0;

    temp_v0 = miscTextureGetNum(0x10F);
    temp_s0 = ((UnkObj162A10_temp_t3 *)((temp_v0 * 0x68) + *thistexbuf))->mField4C;
    temp_s1 = ((UnkObj162A10_temp_t3 *)((temp_v0 * 0x68) + *thistexbuf))->mField52 * 0x10;
    dlSelectTextureKick(temp_v0);
    func_002DC440(0, 0, temp_s0 * 0x10, temp_s1, arg0, arg1, arg0, arg1, fparg0, fparg1, fparg2, fparg3, 0);
    return;
}

extern char data_00645150;
s32 func_00104B28(s32);
s32 func_00164408();
s32 func_00164458();
extern u8 data_00714960[];

/* Synthesized from m2c (0x00162B00) */
s32 func_00162B00(void)
{
    if ((func_00164408() >= 0) && (func_00164408() < 5))
    {
        return func_00104B28(*(s32 *)((func_00164458() * 0x14) + (u8 *)&data_00645150));
    }
    return (s32)data_00714960;
}

extern u8 data_00714960[];

/* Synthesized from m2c (0x00162B80) */
typedef struct UnkObj162B80_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj162B80_elem;

s32 func_00162B80(void)
{
    if ((func_00164408() >= 0) && (func_00164408() < 5))
    {
        return func_00104B28(((UnkObj162B80_elem *)(u8 *)(((func_00164408() * 0x14) + &data_00645150)))->mField04);
    }
    return (s32)data_00714960;
}

extern u8 data_00714960[];

/* Synthesized from m2c (0x00162C00) */
typedef struct UnkObj162C00_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj162C00_elem;

s32 func_00162C00(void)
{
    if ((func_00164408() >= 0) && (func_00164408() < 5))
    {
        return func_00104B28(((UnkObj162C00_elem *)(u8 *)(((func_00164408() * 0x14) + &data_00645150)))->mField08);
    }
    return (s32)data_00714960;
}

extern u8 data_00714960[];

/* Synthesized from m2c (0x00162C80) */
typedef struct UnkObj162C80_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj162C80_elem;

s32 func_00162C80(void)
{
    if ((func_00164408() >= 0) && (func_00164408() < 5))
    {
        return func_00104B28(((UnkObj162C80_elem *)(u8 *)(((func_00164408() * 0x14) + &data_00645150)))->mField0C);
    }
    return (s32)data_00714960;
}

extern u8 data_00714960[];

/* Synthesized from m2c (0x00162D00) */
typedef struct UnkObj162D00_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj162D00_elem;

s32 func_00162D00(void)
{
    if ((func_00164408() >= 0) && (func_00164408() < 5))
    {
        return func_00104B28(((UnkObj162D00_elem *)(u8 *)(((func_00164408() * 0x14) + &data_00645150)))->mField10);
    }
    return (s32)data_00714960;
}

void guiRestart(void);

/* Synthesized from m2c (0x00161410) */
// name: TS2 OPM53 SCUS-97176 symtab guiReset (front/gui.c)
void guiReset(void)
{
    guiRestart();
    return;
}

void func_00114CA8();

/* Synthesized from m2c (0x00163218) */
void func_00163218(void)
{
    if (((u32) (lvlevelnum - 0x65) < 2U) || (lvlevelnum == 0x6A) || (lvlevelnum == 0x6B))
    {
        func_00114CA8();
    }
    return;
}

extern s32 data_00645750;
extern s32 data_00645754;
void func_00164368(s32);

/* Synthesized from m2c (0x00163338) */
void func_00163338(void)
{
    data_00645750 = -1;
    data_00645754 = -1;
    func_00164368(1);
    return;
}

void func_001637F8();

/* Synthesized from m2c (0x00163BC0) */
void func_00163BC0(void)
{
    func_001637F8();
    return;
}

/* Synthesized from m2c (0x00160B68) */
typedef struct UnkObj160B68_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj160B68_elem;

// name: TS2 OPM53 SCUS-97176 symtab miscTextureGetNum (front/gui.c)
s32 miscTextureGetNum(s32 arg0)
{
    return ((UnkObj160B68_elem *)(u8 *)(((arg0 * 0x18) + &data_0063D2D8)))->mField14;
}

extern s32 data_00643670;

/* Synthesized from m2c (0x00163468) */
s32 func_00163468(void)
{
    return *(s32 *)((data_00643670 * 0x224) + (u8 *)&data_00645768) != 0;
}

void func_00151B60(void *);

/* Synthesized from m2c (0x00163600) */
typedef struct UnkObj163600
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
} UnkObj163600;
typedef struct UnkObj163600_temp_s0
{
    s32 mField00; /* 0x00 */
    void *mField04; /* 0x04 */
    char pad08[0x208];
    s32 mField210; /* 0x210 */
} UnkObj163600_temp_s0;
typedef struct UnkObj163600_temp_t2
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj163600_temp_t2;
typedef struct UnkObj163600_elem
{
    char pad00[0x188];
    s32 mField188; /* 0x188 */
} UnkObj163600_elem;

void func_00163600(UnkObj163600 *arg0)
{
    s32 (*temp_t3_2)(void *);
    s32 temp_t3;
    void *temp_s0;
    void *temp_t2;

    temp_s0 = (arg0->mField38 * 0x224) + &data_00645768;
    ((UnkObj163600_temp_s0 *)temp_s0)->mField00 = 0;
    temp_t2 = (*(void **)((u8 *)(((UnkObj163600_temp_s0 *)temp_s0)->mField04) + 0x2C));
    ((UnkObj163600_temp_t2 *)temp_t2)->mField40 = (s32) (((UnkObj163600_temp_t2 *)temp_t2)->mField40 | ((UnkObj163600_temp_s0 *)temp_s0)->mField210);
    func_00151B60(temp_t2);
    temp_t3 = ((UnkObj163600_elem *)(u8 *)(((UnkObj163600_temp_s0 *)temp_s0)->mField04))->mField188;
    temp_t3_2 = (*(s32 (**)(void *))((u8 *)(((((temp_t3 < 0) ? 0 : temp_t3) * 4) + temp_s0)) + 0x214));
    if (temp_t3_2 != ((void *)0))
    {
        temp_t3_2(arg0);
    }
}

/* Synthesized from m2c (0x00161340) */
typedef struct UnkObj161340_var_t2
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj161340_var_t2;

void func_00161340(s32 arg0, s32 arg1)
{
    s32 *var_t2;

    var_t2 = &data_0063D2D8;
    do
    {
        if (((UnkObj161340_var_t2 *)var_t2)->mField14 == arg0)
        {
            ((UnkObj161340_var_t2 *)var_t2)->mField14 = arg1;
        }
        var_t2 = (s32 *)((u8 *)var_t2 + 0x18);
    } while ((s32) var_t2 < (s32) (&data_0063D2D8 + 0x5F40));
}

/* Synthesized from m2c (0x00160A08) */
typedef struct UnkObj160A08_data_007CB1A4
{
    char pad00[0x60];
    s32 mField60; /* 0x60 */
    s32 mField64; /* 0x64 */
    s32 mField68; /* 0x68 */
    s32 mField6C; /* 0x6C */
    s32 mField70; /* 0x70 */
    char pad74[0xC];
    f32 mField80; /* 0x80 */
} UnkObj160A08_data_007CB1A4;

void func_00160A08(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 fparg0)
{
    ((UnkObj160A08_data_007CB1A4 *)data_007CB1A4)->mField60 = arg0;
    ((UnkObj160A08_data_007CB1A4 *)data_007CB1A4)->mField64 = arg1;
    ((UnkObj160A08_data_007CB1A4 *)data_007CB1A4)->mField68 = arg2;
    ((UnkObj160A08_data_007CB1A4 *)data_007CB1A4)->mField6C = arg3;
    ((UnkObj160A08_data_007CB1A4 *)data_007CB1A4)->mField70 = arg4;
    ((UnkObj160A08_data_007CB1A4 *)data_007CB1A4)->mField80 = fparg0;
}

extern f32 data_006450FC;
extern f32 data_00645100;
extern f32 data_00645104;
extern f32 data_00645108;
extern f32 data_0064510C;
extern f32 data_00645110;

/* Synthesized from m2c (0x00160AA8) */
void func_00160AA8(f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3)
{
    data_00645100 = fparg1;
    data_006450FC = fparg0;
    data_00645104 = fparg2;
    data_00645108 = fparg3;
    data_0064510C = 1.0f / fparg2;
    data_00645110 = 1.0f / fparg3;
}

/* Synthesized from m2c (0x00160620) */
typedef struct UnkObj160620_data_007CB19C
{
    char pad00[0xC4];
    s32 mFieldC4; /* 0xC4 */
    s32 mFieldC8; /* 0xC8 */
    s32 mFieldCC; /* 0xCC */
    s32 mFieldD0; /* 0xD0 */
    s32 mFieldD4; /* 0xD4 */
    s32 mFieldD8; /* 0xD8 */
} UnkObj160620_data_007CB19C;

void func_00160620(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    ((UnkObj160620_data_007CB19C *)data_007CB19C)->mFieldD4 = arg0;
    ((UnkObj160620_data_007CB19C *)data_007CB19C)->mFieldC4 = arg1;
    ((UnkObj160620_data_007CB19C *)data_007CB19C)->mFieldC8 = arg2;
    ((UnkObj160620_data_007CB19C *)data_007CB19C)->mFieldCC = arg3;
    ((UnkObj160620_data_007CB19C *)data_007CB19C)->mFieldD0 = arg4;
    ((UnkObj160620_data_007CB19C *)data_007CB19C)->mFieldD8 = arg5;
}

/* Synthesized from m2c (0x00160538) */
typedef struct UnkObj160538_data_007CB19C
{
    char pad00[0x44];
    s32 mField44; /* 0x44 */
    s32 mField48; /* 0x48 */
    s32 mField4C; /* 0x4C */
} UnkObj160538_data_007CB19C;

void func_00160538(s32 arg0, s32 arg1, s32 arg2)
{
    ((UnkObj160538_data_007CB19C *)data_007CB19C)->mField4C = arg0;
    ((UnkObj160538_data_007CB19C *)data_007CB19C)->mField48 = arg1;
    ((UnkObj160538_data_007CB19C *)data_007CB19C)->mField44 = arg2;
    func_00160578(arg0, arg1, arg2);
    return;
}

void func_002DB640(s32, s32, s32, s32, s32, f32, f32, f32, f32);

/* Synthesized from m2c (0x001621D0) */
typedef struct UnkObj1621D0_temp_t3
{
    char pad00[0x4C];
    u16 mField4C; /* 0x4C */
    char pad4E[0x4];
    u16 mField52; /* 0x52 */
} UnkObj1621D0_temp_t3;

void func_001621D0(s32 arg0, s32 arg1, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3)
{
    s32 temp_a0;
    s32 temp_s1;
    u16 temp_s0;
    void *temp_t3;

    temp_a0 = *(s32 *)((arg0 * 4) + (u8 *)&data_00644FD0);
    temp_t3 = (temp_a0 * 0x68) + *thistexbuf;
    temp_s0 = ((UnkObj1621D0_temp_t3 *)temp_t3)->mField4C;
    temp_s1 = ((UnkObj1621D0_temp_t3 *)temp_t3)->mField52 * 0x10;
    dlSelectTextureKick(temp_a0);
    func_002DB640(0, 0, temp_s0 * 0x10, temp_s1, arg1, fparg0, fparg1, fparg2, fparg3);
    return;
}

extern void * data_007CB1A8;
extern void * data_007CB1AC;
void *memAlloc(s32, s32);
s32 func_0015FDA0(s32);
void func_005D7D54(void *, s32, s32);

/* Synthesized from m2c (0x001601D0) */
typedef struct UnkObj1601D0_data_007CB1AC
{
    char pad00[0x4C];
    void *mField4C; /* 0x4C */
} UnkObj1601D0_data_007CB1AC;
typedef struct UnkObj1601D0_temp_v0
{
    char pad00[0x48];
    s32 mField48; /* 0x48 */
} UnkObj1601D0_temp_v0;

void *func_001601D0(s32 arg0, s32 arg1)
{
    void *temp_v0;

    temp_v0 = memAlloc(0x50, 1);
    func_005D7F08(temp_v0, 0, 0x50);
    data_007CB198 = temp_v0;
    if (arg0 >= 0)
    {
        func_005D7D54(temp_v0, func_0015FDA0(arg1), 0x50);
    }
    ((UnkObj1601D0_temp_v0 *)temp_v0)->mField48 = arg0;
    if (!(data_007CB1A8 == ((void *)0)))
    {
        ((UnkObj1601D0_data_007CB1AC *)data_007CB1AC)->mField4C = temp_v0;
    }
    else
    {
        data_007CB1A8 = temp_v0;
    }
    data_007CB1AC = temp_v0;
    return temp_v0;
}

extern void * data_007CB1B0;
extern void * data_007CB1B4;
s32 func_0015FDF0(s32);

/* Synthesized from m2c (0x00160320) */
typedef struct UnkObj160320_data_007CB1B4
{
    char pad00[0xE0];
    void *mFieldE0; /* 0xE0 */
} UnkObj160320_data_007CB1B4;
typedef struct UnkObj160320_temp_v0
{
    char pad00[0xDC];
    s32 mFieldDC; /* 0xDC */
} UnkObj160320_temp_v0;

void *func_00160320(s32 arg0, s32 arg1)
{
    void *temp_v0;

    temp_v0 = memAlloc(0xF0, 1);
    func_005D7F08(temp_v0, 0, 0xE4);
    data_007CB19C = temp_v0;
    if (arg0 >= 0)
    {
        func_005D7D54(temp_v0, func_0015FDF0(arg1), 0xE4);
    }
    ((UnkObj160320_temp_v0 *)temp_v0)->mFieldDC = arg0;
    if (!(((void *)0) == data_007CB1B0))
    {
        ((UnkObj160320_data_007CB1B4 *)data_007CB1B4)->mFieldE0 = temp_v0;
    }
    else
    {
        data_007CB1B0 = temp_v0;
    }
    data_007CB1B4 = temp_v0;
    return temp_v0;
}

extern void * data_007CB1B8;
extern void * data_007CB1BC;

/* Synthesized from m2c (0x00160780) */
typedef struct UnkObj160780_data_007CB1BC
{
    char pad00[0x14];
    void *mField14; /* 0x14 */
} UnkObj160780_data_007CB1BC;
typedef struct UnkObj160780_temp_v0
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj160780_temp_v0;

void *func_00160780(s32 arg0, s32 arg1)
{
    void *temp_v0;

    temp_v0 = memAlloc(0x20, 1);
    func_005D7F08(temp_v0, 0, 0x18);
    data_007CB1A0 = temp_v0;
    if (arg0 >= 0)
    {
        func_005D7D54(temp_v0, func_0015FE40(arg1), 0x18);
    }
    ((UnkObj160780_temp_v0 *)temp_v0)->mField10 = arg0;
    if (!(data_007CB1B8 == ((void *)0)))
    {
        ((UnkObj160780_data_007CB1BC *)data_007CB1BC)->mField14 = temp_v0;
    }
    else
    {
        data_007CB1B8 = temp_v0;
    }
    data_007CB1BC = temp_v0;
    return temp_v0;
}

extern void * data_007CB1C0;
extern void * data_007CB1C4;

/* Synthesized from m2c (0x00160878) */
typedef struct UnkObj160878_data_007CB1C4
{
    char pad00[0x94];
    void *mField94; /* 0x94 */
} UnkObj160878_data_007CB1C4;
typedef struct UnkObj160878_temp_v0
{
    char pad00[0x90];
    s32 mField90; /* 0x90 */
} UnkObj160878_temp_v0;

void *func_00160878(s32 arg0, s32 arg1)
{
    void *temp_v0;

    temp_v0 = memAlloc(0xA0, 1);
    func_005D7F08(temp_v0, 0, 0x98);
    data_007CB1A4 = temp_v0;
    if (arg0 >= 0)
    {
        func_005D7D54(temp_v0, func_0015FE90(arg1), 0x98);
    }
    ((UnkObj160878_temp_v0 *)temp_v0)->mField90 = arg0;
    if (!(data_007CB1C0 == ((void *)0)))
    {
        ((UnkObj160878_data_007CB1C4 *)data_007CB1C4)->mField94 = temp_v0;
    }
    else
    {
        data_007CB1C0 = temp_v0;
    }
    data_007CB1C4 = temp_v0;
    return temp_v0;
}

/* Synthesized from m2c (0x00160B18) */
void func_00160B18(f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3)
{
    func_00160AA8(fparg0, fparg1, (fparg2 - fparg0) / 1e+02f, (fparg3 - fparg1) / 1e+02f);
}

/* Synthesized from m2c (0x001601A8) */
typedef struct UnkObj1601A8
{
    char pad00[0x1C];
    void *mField1C; /* 0x1C */
} UnkObj1601A8;

s32 func_001601A8(UnkObj1601A8 *arg0)
{
    return *(s32 *)arg0->mField1C;
}

/* Synthesized from m2c (0x00162100) */
typedef struct UnkObj162100_temp_t3
{
    char pad00[0x4C];
    u16 mField4C; /* 0x4C */
    char pad4E[0x4];
    u16 mField52; /* 0x52 */
} UnkObj162100_temp_t3;

// name: TS2 OPM53 SCUS-97176 symtab guiDrawIcon (front/gui.c)
void guiDrawIcon(s32 arg0, s32 arg1, f32 fparg0, f32 fparg1)
{
    s32 temp_a0;
    u16 temp_s0;
    u16 temp_s1;
    void *temp_t3;

    temp_a0 = *(s32 *)((arg0 * 4) + &data_00644FD0);
    temp_t3 = (temp_a0 * 0x68) + *(s32 *)thistexbuf;
    temp_s0 = ((UnkObj162100_temp_t3 *)temp_t3)->mField4C;
    temp_s1 = ((UnkObj162100_temp_t3 *)temp_t3)->mField52;
    temp_s0 = ((UnkObj162100_temp_t3 *)temp_t3)->mField4C;
    dlSelectTextureKick(temp_a0);
    func_002DB640(0, 0, temp_s0 * 0x10, temp_s1 * 0x10, arg1, fparg0, fparg1, fparg0 + (f32) temp_s0, fparg1 + (f32) temp_s1);
    return;
}

/* Synthesized from m2c (0x001634E0) */
typedef struct UnkObj1634E0
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
} UnkObj1634E0;
typedef struct UnkObj1634E0_temp_t2
{
    s32 mField00; /* 0x00 */
    char pad04[0x210];
    s32 mField214; /* 0x214 */
} UnkObj1634E0_temp_t2;

void func_001634E0(UnkObj1634E0 *arg0)
{
    s32 (*temp_t3)(void *);
    void *temp_t2;

    temp_t2 = (arg0->mField38 * 0x224) + &data_00645768;
    ((UnkObj1634E0_temp_t2 *)temp_t2)->mField00 = 0;
    temp_t3 = ((UnkObj1634E0_temp_t2 *)temp_t2)->mField214;
    if (temp_t3 != ((void *)0))
    {
        temp_t3(arg0);
    }
}

/* Synthesized from m2c (0x00163570) */
typedef struct UnkObj163570
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
} UnkObj163570;
typedef struct UnkObj163570_temp_t2
{
    s32 mField00; /* 0x00 */
    char pad04[0x214];
    s32 mField218; /* 0x218 */
} UnkObj163570_temp_t2;

void func_00163570(UnkObj163570 *arg0)
{
    s32 (*temp_t3)(void *);
    void *temp_t2;

    temp_t2 = (arg0->mField38 * 0x224) + &data_00645768;
    ((UnkObj163570_temp_t2 *)temp_t2)->mField00 = 0;
    temp_t3 = ((UnkObj163570_temp_t2 *)temp_t2)->mField218;
    if (temp_t3 != ((void *)0))
    {
        temp_t3(arg0);
    }
}

extern s32 data_0060CD0C;
s32 func_001501A0(void *, void *, void *, s32, s32, f32, f32, f32, f32, f32);
s32 func_00527AA8();

/* Synthesized from m2c (0x00163900) */
typedef struct UnkObj163900
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj163900;
typedef struct UnkObj163900_temp_v0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x200];
    s32 mField208; /* 0x208 */
    char pad20C[0x8];
    s32 mField214; /* 0x214 */
} UnkObj163900_temp_v0;

void func_00163900(UnkObj163900 *arg0, s32 arg1, s32 arg2, s32 (*arg3)(void *), s32 arg4, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4)
{
    s32 var_a4;
    void *temp_v0;

    if (data_00645760 != 0)
    {
        temp_v0 = func_001636A0(arg0, arg2);
        ((UnkObj163900_temp_v0 *)temp_v0)->mField214 = arg3;
        ((UnkObj163900_temp_v0 *)temp_v0)->mField00 = 1;
        ((UnkObj163900_temp_v0 *)temp_v0)->mField208 = arg1;
        arg0->mField40 = (s32) (arg0->mField40 & ~2 & 0xFFFDFFFF);
        if ((data_0060CD0C == 0) || (var_a4 = 0x11, ((func_00527AA8() < 3) != 0)))
        {
            var_a4 = -1;
        }
        ((UnkObj163900_temp_v0 *)temp_v0)->mField04 = func_001501A0(arg0, temp_v0 + 8, func_00163538, arg4, var_a4, fparg0, fparg1, fparg2, fparg3, fparg4);
    }
    else
    {
        arg3(arg0);
    }
    return;
}

void dlTextureRectangle(s32, s32, s32, s32, s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x00161C90) */
void guiDrawBlueButton(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u32 arg4, s32 arg5)
{
    s32 var_a4;
    s32 var_a5;
    s32 var_a6;
    s32 var_a7;

    dlSelectTextureKick(miscTextureGetNum(0x2A5));
    switch (arg4)
    {
    case 0:
        var_a4 = 0;
        var_a5 = 0;
        var_a6 = 0x1F;
block_3:
        var_a7 = 0x1F;
block_4:
        dlTextureRectangle(arg0, arg1, arg2, arg3, var_a4 * 0x10, var_a5 * 0x10, var_a6 * 0x10, var_a7 * 0x10, (arg5 & 0xFF) | 0x7F7F7F00);
        break;
    case 1:
        var_a4 = 0x20;
        var_a5 = 0;
        var_a6 = 0x3F;
        goto block_3;
    case 2:
        var_a4 = 0x60;
        var_a5 = 0;
        var_a6 = 0x80;
        goto block_3;
    case 3:
        var_a4 = 0x40;
        var_a5 = 0;
        var_a6 = 0x5F;
        goto block_3;
    case 4:
        var_a4 = 0;
        var_a5 = 0x20;
        var_a6 = 0x1F;
block_10:
        var_a7 = 0x3F;
        goto block_4;
    case 5:
        var_a4 = 0x20;
        var_a5 = 0x20;
        var_a6 = 0x3F;
        goto block_10;
    }
    return;
}

extern s32 data_00615DA8;
extern s32 data_00644E58;
extern s32 * data_00644FC4;
extern s32 data_00644FC8;
extern s32 data_007CB1F8;
void *preloadGetTexName(void *);
extern s32 data_00644E80;

/* Synthesized from m2c (0x001611E0) */
typedef struct UnkObj1611E0_temp_v0
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj1611E0_temp_v0;
typedef struct UnkObj1611E0_var_s0
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
    void *mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
} UnkObj1611E0_var_s0;
typedef struct UnkObj1611E0_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    char pad18[0x8];
    s32 mField20; /* 0x20 */
} UnkObj1611E0_elem;

void guiRestart(void)
{
    s32 *temp_t3;
    s32 *var_s0;
    s32 *var_s1;
    s32 *var_t3;
    s32 *var_s0_2;
    s32 var_s2;
    void *temp_v0;

    data_00644FC8 = 1;
    var_s0 = &data_0063D2D8;
    data_00644FC8 = 1;
    do
    {
        if (((UnkObj1611E0_var_s0 *)var_s0)->mField08 != 0x40000000)
        {
            ((UnkObj1611E0_var_s0 *)var_s0)->mField14 = -1;
        }
        temp_t3 = ((UnkObj1611E0_var_s0 *)var_s0)->mField10;
        if (temp_t3 != ((void *)0))
        {
            temp_v0 = preloadGetTexName(temp_t3);
            if (temp_v0 != ((void *)0))
            {
                ((UnkObj1611E0_var_s0 *)var_s0)->mField14 = (s32) ((UnkObj1611E0_temp_v0 *)temp_v0)->mField14;
            }
        }
        var_s0 += 6;
    } while ((s32) var_s0 < (s32) (&data_0063D2D8 + 0x5F40));
    ((UnkObj1611E0_elem *)(u8 *)(&data_00615DA8))->mField00 = miscTextureGetNum(0x2A0);
    var_s2 = 0x4A;
    ((UnkObj1611E0_elem *)(u8 *)(&data_00615DA8))->mField04 = miscTextureGetNum(0x2A1);
    ((UnkObj1611E0_elem *)(u8 *)(&data_00615DA8))->mField08 = miscTextureGetNum(0x2A2);
    ((UnkObj1611E0_elem *)(u8 *)(&data_00615DA8))->mField0C = miscTextureGetNum(0x2A3);
    ((UnkObj1611E0_elem *)(u8 *)(&data_00615DA8))->mField10 = miscTextureGetNum(0x2A4);
    ((UnkObj1611E0_elem *)(u8 *)(&data_00615DA8))->mField20 = miscTextureGetNum(0x2A6);
    for (var_s2 = 0; var_s2 < 0x4B; var_s2++)
    {
        if (*((s32 *)(((u8 *)&data_00644FD0 + (var_s2 * 4)))) >= 0)
        {
            *((s32 *)((u8 *)&data_00644FD0 + (var_s2 * 4))) = ((UnkObj1611E0_elem *)(u8 *)(preloadGetTexName(((s32 *)((u8 *)&data_007CB1F8 + (var_s2 * 0x26))))))->mField14;
        }
    }
    if (lvlevelnum < 0x65)
    {
        var_t3 = &data_00644E58;
        data_00644FC4 = var_t3;
    }
    else
    {
        var_t3 = (s32 *)&data_00644E80;
        data_00644FC4 = var_t3;
    }
    return;
}

typedef struct Unk163FD8_arg0_s
{
    char pad00[0x40];
    s32 unk40;
} Unk163FD8_arg0_s;

typedef struct Unk163FD8_item_s
{
    s32 unk0;
    s32 unk4;
    char pad08[0x208 - 0x08];
    s32 unk208;
    f32 unk20C;
    char pad210[0x4];
    void (*unk214)(void);
} Unk163FD8_item_s;

s32 func_001504F0(void *, void *, s32, f32, f32, f32, f32, f32);

void func_00163FD8(Unk163FD8_arg0_s *arg0, s32 arg1, s32 arg2, void (*arg3)(void), f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4, f32 fparg5)
{
    if (data_00645760 != 0)
    {
        Unk163FD8_item_s *item = (Unk163FD8_item_s *)func_001636A0((UnkObj1636A0 *)arg0, arg2);

        item->unk208 = arg1;
        item->unk0 = 2;
        item->unk214 = arg3;
        arg0->unk40 &= ~2;
        arg0->unk40 &= ~0x20000;
        item->unk20C = fparg0;
        item->unk4 = func_001504F0(arg0, (char *)item + 8, 0, fparg1, fparg2, fparg3, fparg4, fparg5);
    }
    else if (arg3 != NULL)
    {
        arg3();
    }
}

void func_00164100(Unk163FD8_arg0_s *arg0, s32 arg1, s32 arg2, void (*arg3)(void), f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4, f32 fparg5)
{
    if (data_00645760 != 0)
    {
        Unk163FD8_item_s *item = (Unk163FD8_item_s *)func_001636A0((UnkObj1636A0 *)arg0, arg2);

        item->unk208 = arg1;
        item->unk0 = 3;
        item->unk214 = arg3;
        arg0->unk40 &= ~2;
        arg0->unk40 &= ~0x20000;
        item->unk20C = fparg0;
        item->unk4 = func_001504F0(arg0, (char *)item + 8, 0, fparg1, fparg2, fparg3, fparg4, fparg5);
    }
    else if (arg3 != NULL)
    {
        arg3();
    }
}

s32 func_001503A0(void *, void *, s32);

void func_00163E28(Unk163FD8_arg0_s *arg0, s32 arg1, s32 arg2, void (*arg3)(void), f32 fparg0)
{
    if (data_00645760 != 0)
    {
        Unk163FD8_item_s *item = (Unk163FD8_item_s *)func_001636A0((UnkObj1636A0 *)arg0, arg2);

        item->unk208 = arg1;
        item->unk0 = 2;
        item->unk20C = fparg0;
        item->unk214 = arg3;
        arg0->unk40 &= ~2;
        arg0->unk40 &= ~0x20000;
        item->unk4 = func_001503A0(arg0, (char *)item + 8, 0);
    }
    else if (arg3 != NULL)
    {
        arg3();
    }
}

void func_00163F00(Unk163FD8_arg0_s *arg0, s32 arg1, s32 arg2, void (*arg3)(void), f32 fparg0)
{
    if (data_00645760 != 0)
    {
        Unk163FD8_item_s *item = (Unk163FD8_item_s *)func_001636A0((UnkObj1636A0 *)arg0, arg2);

        item->unk208 = arg1;
        item->unk0 = 3;
        item->unk20C = fparg0;
        item->unk214 = arg3;
        arg0->unk40 &= ~2;
        arg0->unk40 &= ~0x20000;
        item->unk4 = func_001503A0(arg0, (char *)item + 8, 0);
    }
    else if (arg3 != NULL)
    {
        arg3();
    }
}

void func_00160E20(s32);

/* Synthesized from m2c (0x00161168) */
void func_00161168(s32 arg0)
{
    void *tmp1 = &data_0063D2D8;
    s32 var_s0;

    s32 *var_s1 = tmp1 + 8;
    for (var_s0 = 0; var_s0 < 0x3F8; var_s0++)
    {
        if (*var_s1 & arg0)
        {
            func_00160E20(var_s0);
        }
        var_s1 += 6;
    }
}

extern s32 data_00645114;
extern s32 data_00645118;

/* Synthesized from m2c (0x00161388) */
typedef struct UnkObj161388_var_t1
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
    s32 mField10; /* 0x10 */
} UnkObj161388_var_t1;

void func_00161388(void)
{
    s32 *tmp1 = &data_00645114;
    s32 *var_t1;
    s32 temp_v0;

    temp_v0 = memAlloc(0x5000, 1);
    (*tmp1) = temp_v0;
    data_00645118 = temp_v0;
    var_t1 = &data_0063D2D8;
    do
    {
        if ((((UnkObj161388_var_t1 *)var_t1)->mField08 != 0x40000000) || (lvlevelnum == 0x67))
        {
            ((UnkObj161388_var_t1 *)var_t1)->mField10 = 0;
        }
        var_t1 += 6;
    } while ((s32) var_t1 < (s32) (&data_0063D2D8 + 0x5F40));
}

/* Synthesized from m2c (0x001619B8) */
typedef struct UnkObj1619B8_temp_t3
{
    char pad00[0x4C];
    u16 mField4C; /* 0x4C */
    char pad4E[0x4];
    u16 mField52; /* 0x52 */
} UnkObj1619B8_temp_t3;

void guiDrawButton(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    s32 temp_a2;
    s32 temp_s1;
    u16 temp_s0;
    void *temp_t3;

    arg2 = *(s32 *)((arg2 * 4) + (u32) (&data_00615DA8));
    temp_t3 = (arg2 * 0x68) + *(s32 *)(*(&thistexbuf));
    temp_s0 = ((UnkObj1619B8_temp_t3 *)temp_t3)->mField4C;
    temp_s1 = ((UnkObj1619B8_temp_t3 *)temp_t3)->mField52 * 0x10;
    dlSelectTextureKick(arg2);
    dlTextureRectangle(arg0, arg1, arg0 + 0x18, arg1 + 0x16, 0, 0, temp_s0 * 0x10, temp_s1, (!(!arg3)) ? 0x7F7F7F7F : 0x5F5F5F3F);
}

void mcardReset();
void func_00116048();
void func_002C8218();

/* Synthesized from m2c (0x00163270) */
void func_00163270(void)
{
    s32 i;

    data_00645760 = 1;
    func_00164368(1);
    if (lvlevelnum == 0x65 || lvlevelnum == 0x66 || lvlevelnum == 0x6A || lvlevelnum == 0x6B || lvlevelnum == 0x67)
    {
        if (lvlevelnum != 0x67)
        {
            mcardReset();
        }
        func_00116048();
        func_002C8218();
        for (i = 0; i < 4; i++)
        {
            *(s32 *)((u8 *)&data_00645768 + i * 0x224) = 0;
        }
    }
}

extern s32 data_00644E44;
s32 func_0015FF98(void);

/* Synthesized from m2c (0x001600F0) */
typedef struct UnkObj1600F0_row
{
    s32 mField00; /* 0x00 */
    char pad04[0x1C];
    s32 mField20; /* 0x20 */
} UnkObj1600F0_row;
typedef struct UnkObj1600F0
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj1600F0;

s32 func_001600F0(s32 arg0)
{
    s32 old;

    old = data_00644E40;
    data_00644E40 = arg0;
    ((s32 (*)(s32))func_0015FF98)(((UnkObj1600F0_row *)(data_00644E44 + (arg0 * 4)))->mField00);
    ((s32 (*)(s32))func_00160098)(((UnkObj1600F0_row *)((data_00644E40 * 4) + data_00644E44))->mField20);
    ((s32 (*)(s32))func_00160018)(((UnkObj1600F0 *)data_00644E44)->mField40);
    return old;
}

extern s8 data_00644FCD;
extern u8 flashalpha;
extern u8 tickframenum;

/* Synthesized from m2c (0x00161440) */
void guiFlashAlpha(void)
{
    u8 v = tickframenum & 0x7F;

    flashalpha = v;
    if (v >= 0x40)
    {
        flashalpha = 0x80 - v;
    }
    flashalpha += 0x40;
    data_00644FCD = (*(s32 *)&tickframenum & 0x20) ? 0x80 : 0x40;
}

s32 func_0014F720(void *, void *, s32 *, void *, s32, s32);
void func_00159508(s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x00163BF0) */
typedef struct UnkObj163BF0
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj163BF0;
typedef struct UnkObj163BF0_menu
{
    /* 0x000 */ s32 mField00;
    /* 0x004 */ s32 mField04;
    /* 0x008 */ s32 mField08[0x80];
    /* 0x208 */ s32 mField208;
    /* 0x20C */ s32 pad20C[2];
    /* 0x214 */ s32 mField214;
    /* 0x218 */ void *mField218;
} UnkObj163BF0_menu;

s32 func_00163BF0(UnkObj163BF0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 (*arg4)(void *))
{
    if (data_00645760 != 0)
    {
        void (*handlers[2])() = { func_00163600, func_00163600 };
        void *texts[2];
        UnkObj163BF0_menu *menu = func_001636A0(arg0, arg2);
        menu->mField208 = arg1;
        menu->mField00 = 1;
        menu->mField214 = arg3;
        menu->mField218 = arg4;
        texts[0] = (void *)func_00104B28(0xE25);
        texts[1] = (void *)func_00104B28(0xE26);
        arg0->mField40 = arg0->mField40 & ~2 & 0xFFFDFFFF;
        menu->mField04 = func_0014F720(arg0, menu->mField08, texts, handlers, 1, 2);
        func_00159508(menu->mField04, 1, func_00104B28(0xE26), 0, 0);
        return menu->mField04;
    }
    arg4(arg0);
    return 0;
}
