#include "common/types.h"

// Functions of 0x00160000..0x00163FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_001597B0();         // 0x001597B0
void func_001634E0(s32);      // 0x001634E0
void func_00163570(s32);      // 0x00163570
void func_00164228(s32);      // 0x00164228
void func_002C8248();         // 0x002C8248
extern s32 * data_007CB19C;
extern s32 data_00644E40;
extern s32 data_00644E50;
extern s32 data_00645760;
extern s32 data_00687670;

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

    if (((u32) (data_00687670 - 0x65) < 2U) || (data_00687670 == 0x6A) || (data_00687670 == 0x6B) || (data_00687670 == 0x67))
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
typedef struct UnkObj160290_var_t3
{
    s32 mField00; /* 0x00 */
    char pad04[0x1C];
    s32 mField20; /* 0x20 */
} UnkObj160290_var_t3;

#ifdef NON_MATCHING
// 0x00160290: still differs from the game.
void func_00160290(s32 arg0, s32 arg1, s32 arg2)
{
    s32 var_a0;
    s32 var_a0_2;
    s32 var_t0;
    void *var_t3;

    var_a0 = arg0;
    var_t0 = var_a0 + 1;
    if (var_a0 == -1)
    {
        var_a0 = 0;
        var_t0 = 8;
    }
    if (var_a0 < var_t0)
    {
        var_a0_2 = var_t0 - var_a0;
        var_t3 = (var_a0 * 4) + data_007CB198;
        do
        {
            ((UnkObj160290_var_t3 *)var_t3)->mField00 = arg1;
            var_a0_2 -= 1;
            ((UnkObj160290_var_t3 *)var_t3)->mField20 = arg2;
            var_t3 += 4;
        } while (var_a0_2 != 0);
    }
}
#endif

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
