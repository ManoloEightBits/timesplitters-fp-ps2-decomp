#include "common/types.h"
#include "game/player.h"
#include "game/chrdata.h"
#include "game/gun.h"

// Functions of 0x002E4000..0x002E7FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_002E51B8();                 // 0x002E51B8
struct UnkObj2E6830;
s32 func_002E6830(struct UnkObj2E6830 *arg0);                 // 0x002E6830
void func_005D7F08(void *, s32, s32); // 0x005D7F08
extern s32 data_00826440;
extern s32 data_00826444;
extern s32 data_00826600;
extern s32 data_00826610;
extern s32 data_00826750;

void func_002E4048()
{
loop_1:
    goto loop_1;
}

void func_002E4500()
{
}

void func_002E4520()
{
}

s32 func_002E4540()
{
    return 0;
}

s32 func_002E4560()
{
    return 0;
}

s32 func_002E4580()
{
    return 0;
}

s32 func_002E45A0()
{
    return data_00826440;
}

s32 func_002E45C8()
{
    return data_00826444;
}

void func_002E51B8()
{
    func_005D7F08(&data_00826610, 0, 0x140);
    data_00826750 = 0;
}

void func_002E6890(s32 arg0)
{
    func_002E6830(arg0);
}

void func_002E7898()
{
    data_00826600 = 1;
}

void func_002E78C0()
{
    data_00826600 = 0;
}

/* Synthesized from m2c (0x002E5138) */
typedef struct UnkObj2E5138
{
    char pad00[0x44];
    s32 mField44; /* 0x44 */
    s32 mField48; /* 0x48 */
} UnkObj2E5138;

void func_002E5138(UnkObj2E5138 *arg0, s32 arg1)
{
    arg0->mField44 = arg1;
    arg0->mField48 = 0;
}

/* Synthesized from m2c (0x002E6A00) */
typedef struct UnkObj2E6A00
{
    char pad00[0x34];
    s32 mField34; /* 0x34 */
    char pad38[0xB0];
    s32 mFieldE8; /* 0xE8 */
    char padEC[0x4];
    f32 mFieldF0; /* 0xF0 */
    char padF4[0x4];
    s32 mFieldF8; /* 0xF8 */
} UnkObj2E6A00;

void func_002E6A00(UnkObj2E6A00 *arg0, f32 fparg0)
{
    arg0->mFieldF0 = fparg0;
    arg0->mField34 = (s32) (arg0->mField34 | 8);
    if (arg0->mFieldE8 == arg0->mFieldF8)
    {
        arg0->mFieldF8 = 0;
    }
}

/* Synthesized from m2c (0x002E6A40) */
typedef struct UnkObj2E6A40
{
    char pad00[0x34];
    s32 mField34; /* 0x34 */
    char pad38[0xB0];
    s32 mFieldE8; /* 0xE8 */
    char padEC[0xC];
    s32 mFieldF8; /* 0xF8 */
} UnkObj2E6A40;

void func_002E6A40(UnkObj2E6A40 *arg0)
{
    arg0->mField34 = (s32) (arg0->mField34 | 4);
    if (arg0->mFieldE8 == arg0->mFieldF8)
    {
        arg0->mFieldF8 = 0;
    }
}

/* Synthesized from m2c (0x002E6A78) */
typedef struct UnkObj2E6A78
{
    char pad00[0xE8];
    s32 mFieldE8; /* 0xE8 */
} UnkObj2E6A78;

s32 func_002E6A78(UnkObj2E6A78 *arg0)
{
    return arg0->mFieldE8;
}

/* Synthesized from m2c (0x002E6C90) */
typedef struct UnkObj2E6C90
{
    char pad00[0xE8];
    s32 mFieldE8; /* 0xE8 */
} UnkObj2E6C90;

s32 func_002E6C90(UnkObj2E6C90 *arg0, s32 arg1)
{
    return arg0->mFieldE8 == arg1;
}

/* Synthesized from m2c (0x002E6CB8) */
typedef struct UnkObj2E6CB8
{
    char pad00[0xE8];
    s32 mFieldE8; /* 0xE8 */
    char padEC[0xC];
    s32 mFieldF8; /* 0xF8 */
} UnkObj2E6CB8;

s32 func_002E6CB8(UnkObj2E6CB8 *arg0, s32 arg1)
{
    s32 temp_a0;
    s32 var_v0;

    temp_a0 = arg0->mFieldE8;
    var_v0 = 0;
    if (temp_a0 == arg1)
    {
        var_v0 = arg0->mFieldF8 != temp_a0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x002E6CF0) */
typedef struct UnkObj2E6CF0
{
    char pad00[0xF8];
    s32 mFieldF8; /* 0xF8 */
} UnkObj2E6CF0;

s32 func_002E6CF0(UnkObj2E6CF0 *arg0, s32 arg1)
{
    return arg0->mFieldF8 == arg1;
}

/* Synthesized from m2c (0x002E6D18) */
typedef struct UnkObj2E6D18
{
    char pad00[0xF8];
    s32 mFieldF8; /* 0xF8 */
} UnkObj2E6D18;

s32 func_002E6D18(UnkObj2E6D18 *arg0)
{
    return arg0->mFieldF8 != 0;
}

s32 func_002E5770();
f32 func_0012F9C0(s32);

f32 func_002E7048(chrgun_s *arg0)
{
    s32 var_a0;

    if (arg0->heat != ((void *)0))
    {
        if (func_002E5770() != 0)
        {
            var_a0 = currentplayer->heatPtr->value;
        }
        else
        {
            var_a0 = arg0->heat->value;
        }
        return func_0012F9C0(var_a0);
    }
    return 0.0f;
}

/* Synthesized from m2c (0x002E7840) */
typedef struct UnkObj2E7840
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x88];
    s32 mField94; /* 0x94 */
    char pad98[0x4];
    s32 mField9C; /* 0x9C */
} UnkObj2E7840;

void func_002E7840(UnkObj2E7840 *arg0)
{
    s32 temp_t3;

    if ((arg0 == ((void *)0)) || (arg0->mField08 >= lvnumplayers) || (data_00826600 == 0))
    {
        temp_t3 = arg0->mField9C;
        if (temp_t3 != 0)
        {
            arg0->mField94 = temp_t3;
            arg0->mField9C = 0;
        }
    }
}

/* Synthesized from m2c (0x002E76E8) */
typedef struct UnkObj2E76E8
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x88];
    s32 mField94; /* 0x94 */
    s32 mField98; /* 0x98 */
} UnkObj2E76E8;
typedef struct UnkObj2E76E8_temp_s0
{
    char pad00[0x1D4];
    s32 mField1D4; /* 0x1D4 */
    char pad1D8[0x35C];
    s32 mField534; /* 0x534 */
    char pad538[0x35C];
    s32 mField894; /* 0x894 */
} UnkObj2E76E8_temp_s0;

void func_002E76E8(UnkObj2E76E8 *arg0)
{
    s32 temp_a0;
    void *temp_s0;

    arg0->mField94 = 0;
    arg0->mField98 = 0;
    if ((arg0 != ((void *)0)) && (temp_a0 = arg0->mField08, ((temp_a0 < lvnumplayers) != 0)))
    {
        temp_s0 = &players[temp_a0];
        if (((UnkObj2E76E8_temp_s0 *)temp_s0)->mField1D4 != 3)
        {
            func_002E5138(temp_s0 + 0x190, 3);
        }
        if (((UnkObj2E76E8_temp_s0 *)temp_s0)->mField534 != 3)
        {
            func_002E5138(temp_s0 + 0x4F0, 3);
        }
        if (((UnkObj2E76E8_temp_s0 *)temp_s0)->mField894 != 3)
        {
            func_002E5138(temp_s0 + 0x850, 3);
        }
    }
}

s32 func_0012F8F0(s32);

/* Synthesized from m2c (0x002E57D0) */
s32 func_002E57D0(chrgun_s *arg0)
{
    return data_00682F2C[arg0->gunType].gunFlags & 0x80;
}

/* Synthesized from m2c (0x002E59B8) */
typedef struct UnkObj2E59B8_elem
{
    char pad00[0x90];
    u16 mField90; /* 0x90 */
} UnkObj2E59B8_elem;

void func_002E59B8(s32 arg0, s32 arg1)
{
    s32 temp_t2;
    s32 temp_t2_2;
    gunInfo_s *temp_a1;

    if (arg1 >= 0)
    {
        temp_a1 = &data_00682F2C[arg1];
        temp_t2 = temp_a1->ammoType;
        if (temp_t2 != 0)
        {
            ((UnkObj2E59B8_elem *)(u8 *)(((temp_t2 * 2) + arg0)))->mField90 = temp_a1->mField18;
        }
        temp_t2_2 = temp_a1->ammoTypeSecondary;
        if (temp_t2_2 != 0)
        {
            ((UnkObj2E59B8_elem *)(u8 *)(((temp_t2_2 * 2) + arg0)))->mField90 = temp_a1->mField20;
        }
    }
}

/* Synthesized from m2c (0x002E6FC8) */
s32 func_002E6FC8(chrgun_s *arg0)
{
    s32 var_a0;

    if (arg0->heat != ((void *)0))
    {
        if (func_002E5770() != 0)
        {
            var_a0 = currentplayer->heatPtr->value;
        }
        else
        {
            var_a0 = arg0->heat->value;
        }
        return func_0012F8F0(var_a0);
    }
    return 0;
}

extern s32 data_0066EBA8;
extern char data_00673758;

/* Synthesized from m2c (0x002E5810) */
typedef struct UnkObj2E5810_temp_v0
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s32 mField08; /* 0x08 */
} UnkObj2E5810_temp_v0;

s32 func_002E5810(s32 arg0)
{
    s32 var_v0;
    void *temp_v0;

    temp_v0 = (arg0 * 0xE0) + &data_00673758;
    if (((UnkObj2E5810_temp_v0 *)temp_v0)->mField08 & 1)
    {
        var_v0 = (s32) (((f32) ((UnkObj2E5810_temp_v0 *)temp_v0)->mField00 * (f32) data_0066EBA8) / 6e+01f);
    }
    else
    {
        var_v0 = ((UnkObj2E5810_temp_v0 *)temp_v0)->mField00;
    }
    return var_v0;
}

s32 func_0012F7E0(void *, s32);

s32 func_002E6F28(chrgun_s *arg0, s32 arg1, s32 arg2)
{
    if (arg0->heat != NULL)
    {
        if (func_002E5770() != 0)
        {
            return func_0012F7E0(currentplayer->heatPtr, arg2);
        }
        return func_0012F7E0(arg0->heat, arg1);
    }
    return 0;
}

/* Synthesized from m2c (0x002E6A98) */
typedef struct UnkObj2E6A98
{
    char pad00[0x3C];
    s32 mField3C; /* 0x3C */
    s32 mField40; /* 0x40 */
} UnkObj2E6A98;

s32 func_002E6A98(UnkObj2E6A98 *arg0)
{
    s32 temp_t2;
    s32 var_v0;

    temp_t2 = arg0->mField3C;
    if ((temp_t2 == 0) || (temp_t2 == 2))
    {
        var_v0 = 1;
    }
    else
    {
        var_v0 = (arg0->mField40 == 0) ? 0 : 2;
    }
    return var_v0;
}

extern char data_006283D0;
extern u8 data_00628E9D;

/* Synthesized from m2c (0x002E4D88) */
typedef struct UnkObj2E4D88_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj2E4D88_elem;

s32 func_002E4D88(s32 arg0, s32 arg1)
{
    s32 var_v0;

    var_v0 = ((data_00628E9D ^ 0xA) == 0) ? 0 : 0x20000;
    if (((UnkObj2E4D88_elem *)(u8 *)(((arg1 << 5) + &data_006283D0)))->mField10 == 0)
    {
        var_v0 |= 0x02000000;
    }
    return var_v0;
}

extern char data_006DC1D0;

/* Synthesized from m2c (0x002E4DD8) */
typedef struct UnkObj2E4DD8_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj2E4DD8_elem;

s32 func_002E4DD8(s32 arg0)
{
    return (s32) (0xF - ((UnkObj2E4DD8_elem *)(u8 *)(((arg0 * 0x30) + &data_006DC1D0)))->mField14) / 3;
}

extern s32 data_00826280;
void func_00577940(s32);
void func_0057A7C8(s32);
s32 func_005C7B38();

/* Synthesized from m2c (0x002E43E0) */
typedef struct UnkObj2E43E0_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0x28];
    s32 mField2C; /* 0x2C */
    s32 mField30; /* 0x30 */
} UnkObj2E43E0_elem;

s32 func_002E43E0(void)
{
    if (((UnkObj2E43E0_elem *)(u8 *)(&data_00826280))->mField00 != 0)
    {
        func_005C7B38();
        func_0057A7C8(((UnkObj2E43E0_elem *)(u8 *)(&data_00826280))->mField2C);
    }
    else
    {
        func_00577940(((UnkObj2E43E0_elem *)(u8 *)(&data_00826280))->mField30);
    }
    return 1;
}

/* Synthesized from m2c (0x002E75E0) */
typedef struct UnkObj2E75E0
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x88];
    s32 mField94; /* 0x94 */
    s32 mField98; /* 0x98 */
    s32 mField9C; /* 0x9C */
} UnkObj2E75E0;

void func_002E75E0(UnkObj2E75E0 *arg0)
{
    s32 temp_t3;

    if ((arg0 == ((void *)0)) || (arg0->mField08 >= lvnumplayers) || (data_00826600 == 0))
    {
        temp_t3 = arg0->mField94;
        if (temp_t3 != 0)
        {
            arg0->mField9C = temp_t3;
            arg0->mField94 = 0;
            arg0->mField98 = 0;
        }
    }
}

extern s32 data_00673748;
extern s32 data_00826604;
extern s32 data_00826608;
void func_004E8980(s32, s32);
void func_004EA760(s32);

/* Synthesized from m2c (0x002E6558) */
// name: TS2 OPM53 SCUS-97176 symtab gunRestart (gun/gun.c)
void gunRestart(void)
{
    s32 *var_t3;
    s32 var_t2;

    var_t3 = &data_00673748;
    for (var_t2 = 0; var_t2 < 0x4; var_t2++)
    {
        *var_t3 = -1;
        var_t3 = (s32 *)((u8 *)var_t3 + 4);
    }
    func_002E51B8();
    func_004E8980(0, 0);
    func_004EA760(0);
    data_00826600 = 0;
    data_00826604 = 0;
    data_00826608 = 0;
}

void func_00396F70();
void func_00397008();
void func_00397060();
s32 func_00397098();
void func_003970D8();
void func_0018B7B0(void *);
void func_0018B5B0(s32, void *);
void func_0018B668(s32, s32, void *);
void func_0048C480();

/* Synthesized from m2c (0x002E45F0) */
void func_002E45F0(void)
{
    func_0048C480();
    func_0018B5B0(0, func_00397008);
    func_0018B5B0(1, func_00396F70);
    func_0018B5B0(2, func_00397060);
    func_0018B668(0x2000, 0, func_003970D8);
    func_0018B7B0(func_00397098);
}

void func_00193190(s32);

/* Synthesized from m2c (0x002E51F8) */
typedef struct UnkObj2E51F8
{
    char pad00[0x54];
    s32 mField54; /* 0x54 */
} UnkObj2E51F8;

void func_002E51F8(UnkObj2E51F8 *arg0, s32 arg1, s32 arg2)
{
    s32 temp_t3;

    temp_t3 = arg0->mField54;
    if (temp_t3 != 0)
    {
        func_00193190(temp_t3);
    }
    return;
}

void func_002E5AE8(s32, s32);

/* Synthesized from m2c (0x002E5B90) */
void func_002E5B90(s32 arg0)
{
    func_002E5AE8(0x743, arg0);
    func_002E5AE8(0x745, arg0);
    func_002E5AE8(0x744, arg0);
    return;
}

/* Synthesized from m2c (0x002E5BE8) */
void func_002E5BE8(s32 arg0)
{
    func_002E5AE8(0x746, arg0);
    return;
}

/* Synthesized from m2c (0x002E61F8) */
void func_002E61F8(void)
{
    func_002E5B90(0);
    return;
}

/* Synthesized from m2c (0x002E6228) */
void func_002E6228(void)
{
    func_002E5BE8(0);
    return;
}

void func_002E5D00(s32 arg0, s32 arg1, s32 arg2);

/* Synthesized from m2c (0x002E6288) */
void func_002E6288(s32 arg0)
{
    func_002E5D00(arg0, 0, 0);
    return;
}

void func_002E68B8(f32);

/* Synthesized from m2c (0x002E69D0) */
void func_002E69D0(void)
{
    func_002E68B8(0.0f);
    return;
}

/* Synthesized from m2c (0x002E50F0) */
typedef struct UnkObj2E50F0_temp_a1
{
    char pad00[0x68];
    s32 mField68; /* 0x68 */
} UnkObj2E50F0_temp_a1;

void *func_002E50F0(s32 arg0, s32 arg1)
{
    void *temp_a1;

    temp_a1 = (arg1 * 0x7C) + arg0;
    return (!(((UnkObj2E50F0_temp_a1 *)temp_a1)->mField68 & 0x80000000)) ? (temp_a1 + 0x68) : (arg0 + 0x68);
}

/* Synthesized from m2c (0x002E6258) */
void func_002E6258(s32 arg0)
{
    func_002E5D00(arg0, 0, 1);
    return;
}

/* Synthesized from m2c (0x002E5910) */
typedef struct UnkObj2E5910_temp_t3
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
    char pad18[0x4];
    s32 mField1C; /* 0x1C */
} UnkObj2E5910_temp_t3;
typedef struct UnkObj2E5910_elem
{
    char pad00[0xA];
    s16 mField0A; /* 0x0A */
} UnkObj2E5910_elem;

void func_002E5910(s32 arg0, u32 arg1)
{
    s32 temp_s1;
    s32 temp_s2;
    void *temp_t3;

    if (arg1 < 0x42U)
    {
        temp_t3 = (arg1 * 0x29C) + (s32)data_00682F2C;
        temp_s1 = ((UnkObj2E5910_temp_t3 *)temp_t3)->mField14;
        temp_s2 = ((UnkObj2E5910_temp_t3 *)temp_t3)->mField1C;
        ((UnkObj2E5910_elem *)(u8 *)(((temp_s1 * 2) + arg0 + 0x620)))->mField0A = func_002E5810(temp_s1);
        if ((temp_s2 != 0) && (temp_s2 != temp_s1))
        {
            ((UnkObj2E5910_elem *)(u8 *)(((temp_s2 * 2) + arg0 + 0x620)))->mField0A = func_002E5810(temp_s2);
        }
    }
}

void func_002E81B8();

/* Synthesized from m2c (0x002E5AA0) */
void func_002E5AA0(s32 arg0, u32 arg1)
{
    if (arg1 < 0x42U)
    {
        func_002E81B8(arg0, arg1, (s32)data_00682F2C + (arg1 * 0x29C) + 0x28);
    }
    return;
}

void func_002E7C48();

/* Synthesized from m2c (0x002E77E8) */
typedef struct UnkObj2E77E8
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj2E77E8;
typedef struct UnkObj2E77E8_temp_s0
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj2E77E8_temp_s0;

void func_002E77E8(UnkObj2E77E8 *arg0)
{
    void *temp_s0;

    temp_s0 = (s32)players + (arg0->mField08 * 0x1430);
    func_002E7C48(arg0);
    ((UnkObj2E77E8_temp_s0 *)temp_s0)->mField0C = (s32) (((UnkObj2E77E8_temp_s0 *)temp_s0)->mField0C | 0x4000);
}

extern s32 lvinfo;
extern s32 lvlevelnum;
void func_001F7EC8(void);
void func_002E62B8(s32);

/* Synthesized from m2c (0x002E63E8) */
typedef struct UnkObj2E63E8_elem
{
    char pad00[0x4D];
    u8 mField4D; /* 0x4D */
    char pad4E[0x2];
    s32 mField50; /* 0x50 */
} UnkObj2E63E8_elem;

// name: TS2 OPM53 SCUS-97176 symtab gunPreload (gun/gun.c)
void gunPreload(void)
{
    if (!(((UnkObj2E63E8_elem *)(u8 *)(&lvinfo))->mField50 & 0x100000) || ((lvlevelnum != 0x64) && (lvlevelnum != 0x66) && !(((UnkObj2E63E8_elem *)(u8 *)(&lvinfo))->mField50 & 0x40) && (((UnkObj2E63E8_elem *)(u8 *)(&lvinfo))->mField4D == 0xA)))
    {
        func_001F7EC8();
        func_002E62B8(0);
    }
    return;
}

/* Synthesized from m2c (0x002E65E0) */
// name: TS2 OPM53 SCUS-97176 symtab gunReset (gun/gun.c)
void gunReset(void)
{
    func_002E62B8(1);
    gunRestart();
    return;
}

s32 func_002E93F8();

/* Synthesized from m2c (0x002E6830) */
typedef struct UnkObj2E6830
{
    char pad00[0x14];
    void *mField14; /* 0x14 */
} UnkObj2E6830;
typedef struct UnkObj2E6830_temp_a0
{
    char pad00[0x98];
    s32 mField98; /* 0x98 */
} UnkObj2E6830_temp_a0;
typedef struct UnkObj2E6830_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj2E6830_elem;

s32 func_002E6830(UnkObj2E6830 *arg0)
{
    s32 var_v0;
    void *temp_a0;

    temp_a0 = (*(void **)((u8 *)(arg0->mField14) + 0x7C));
    var_v0 = 0;
    if (((UnkObj2E6830_elem *)(u8 *)(((((UnkObj2E6830_temp_a0 *)temp_a0)->mField98 * 0x3C) + (u8 *)&data_006834A8)))->mField0C != -1)
    {
        var_v0 = func_002E93F8(temp_a0, 0) != 0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x002E77A8) */
void func_002E77A8(s32 arg0)
{
    func_002E75E0(arg0);
    func_002E76E8(arg0);
    return;
}

extern s32 data_0082660C;
s8 func_002E9980(s32);

/* Synthesized from m2c (0x002E6618) */
typedef struct UnkObj2E6618_temp_s0
{
    char pad00[0xCE0];
    s8 mFieldCE0; /* 0xCE0 */
} UnkObj2E6618_temp_s0;

void func_002E6618(s32 arg0)
{
    s32 var_a0;
    s32 var_s1;
    void *temp_s0;

    var_s1 = 0;
    if (data_0082660C > 0)
    {
        var_a0 = 0;
        do
        {
            temp_s0 = var_s1 + arg0;
            var_a0 = var_s1;
            var_s1 += 1;
            ((UnkObj2E6618_temp_s0 *)temp_s0)->mFieldCE0 = func_002E9980(var_a0);
            var_a0 = var_s1;
        } while (var_s1 < data_0082660C);
    }
}

/* Synthesized from m2c (0x002E7D60) */
s32 func_002E7D60(s32 arg0)
{
    s32 *var_t2;
    s32 var_v0;

    var_v0 = arg0;
    if (*(s32 *)((arg0 * 0x3C) + (u8 *)&data_006834A8) & 4)
    {
        var_v0 = arg0 - 1;
        var_t2 = (var_v0 * 0x3C) + (u8 *)&data_006834A8;
        while (!(*var_t2 & 0x80))
        {
            var_v0 -= 1;
            var_t2 -= 15;
        }
    }
    return var_v0;
}

/* Synthesized from m2c (0x002E7DD8) */
typedef struct UnkObj2E7DD8
{
    char pad00[0x94];
    s32 mField94; /* 0x94 */
} UnkObj2E7DD8;

void func_002E7DD8(UnkObj2E7DD8 *arg0)
{
    s32 *var_t2;
    s32 var_s0;
    s32 var_t1;

    var_s0 = arg0->mField94;
    var_t1 = var_s0;
    if (*(s32 *)((var_s0 * 0x3C) + (u8 *)&data_006834A8) & 4)
    {
        if ((func_002E93F8(arg0, ((void *)0)) == 0) && (func_002E93F8(arg0, 1)))
        {
            var_s0 -= 1;
            var_t2 = (var_s0 * 0x3C) + (u8 *)&data_006834A8;
            while (!(*var_t2 & 0x80))
            {
                var_t2 -= 15;
                var_s0 -= 1;
            }
        }
        var_t1 = arg0->mField94;
    }
    if (var_s0 != var_t1)
    {
        func_002E7C48(arg0, var_s0);
    }
    return;
}

/* Synthesized from m2c (0x002E5230) */
typedef struct UnkObj2E5230
{
    char pad00[0x54];
    void *mField54; /* 0x54 */
} UnkObj2E5230;

void func_002E5230(UnkObj2E5230 *arg0, s32 arg1)
{
    s32 var_a1;
    s32 var_s1;
    void *temp_t3;

    temp_t3 = arg0->mField54;
    if (temp_t3 != ((void *)0))
    {
        var_s1 = 0;
        if (var_s1 < *(*(s32 **)((u8 *)((*(void **)((u8 *)(arg0->mField54) + 4))) + 4)))
        {
            do {
                var_a1 = var_s1;
                func_002E51F8(arg0, var_a1, arg1);
                var_s1++;
            } while (var_s1 < *(*(s32 **)((u8 *)((*(void **)((u8 *)(arg0->mField54) + 4))) + 4)));
        }
    }
    return;
}

/* Synthesized from m2c (0x002E4668) */
typedef struct UnkObj2E4668
{
    s8 mField00; /* 0x00 */
    s8 mField01; /* 0x01 */
    s8 mField02; /* 0x02 */
    char pad03[0x49];
    s8 mField4C; /* 0x4C */
    s8 mField4D; /* 0x4D */
    char pad4E[0x1];
    s8 mField4F; /* 0x4F */
    s32 mField50; /* 0x50 */
    char pad54[0x4];
    s32 mField58; /* 0x58 */
    s32 mField5C; /* 0x5C */
    char pad60[0x28];
    s32 mField88; /* 0x88 */
    char pad8C[0x7];
    s8 mField93; /* 0x93 */
} UnkObj2E4668;

void func_002E4668(UnkObj2E4668 *arg0)
{
    func_005D7F08(arg0, 0, 0x98);
    arg0->mField01 = arg0->mField00 = 1;
    arg0->mField4C = 0x65;
    arg0->mField4D = 9;
    arg0->mField58 = arg0->mField02 = 0;
    arg0->mField50 = 0xD840A;
    arg0->mField4F = 1;
    arg0->mField5C = 0;
    arg0->mField88 = arg0->mField93 = -1;
    return;
}

s32 func_002E6B68();

/* Synthesized from m2c (0x002E6D40) */
typedef struct UnkObj2E6D40
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
} UnkObj2E6D40;

s32 func_002E6D40(UnkObj2E6D40 *arg0)
{
    s32 var_t3;

    if ((arg0->mField38) && !(func_002E6B68(arg0, 0x1B) == 0))
    {
        var_t3 = 0x1B;
    }
    else
    {
        var_t3 = 0xA;
    }
    return var_t3;
}

extern s32 data_0067372C;
void func_00577CF8(s32, s32, s32);
void func_00578228(s32, s32, s32 *);
s32 func_005C7B70(s32, s32, s32, void *);

/* Synthesized from m2c (0x002E4440) */
typedef struct UnkObj2E4440_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
    s32 mField30; /* 0x30 */
} UnkObj2E4440_elem;

s32 func_002E4440(s32 arg0, s32 arg1)
{
    s32 sp0;
    s32 sp4;
    s32 var_v0;

    if (((UnkObj2E4440_elem *)(u8 *)(&data_00826280))->mField00 != 0)
    {
        var_v0 = func_005C7B70(arg1 >> 0xB, arg0, 0, &sp0) << 0xB;
    }
    else
    {
        if (data_0067372C == 0)
        {
            func_00577CF8(((UnkObj2E4440_elem *)(u8 *)(&data_00826280))->mField30, arg0, arg1);
            data_0067372C = 1;
        }
        func_00578228(((UnkObj2E4440_elem *)(u8 *)(&data_00826280))->mField30, 1, &sp4);
        var_v0 = arg1;
        if (sp4 == 0)
        {
            data_0067372C = 0;
        }
        else
        {
            var_v0 = 0;
        }
    }
    return var_v0;
}

void *func_00143DC8();
struct UnkObj2E78E8;
void func_002E78E8(struct UnkObj2E78E8 *arg0, s32 arg1);
void func_002E8248(s32, s32, s32);

/* Synthesized from m2c (0x002E7B70) */
typedef struct UnkObj2E7B70_temp_v0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj2E7B70_temp_v0;
typedef struct UnkObj2E7B70_elem
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj2E7B70_elem;

void func_002E7B70(s32 arg0)
{
    s32 *var_s0;
    s32 temp_a1;
    s32 temp_s2;
    s32 temp_t3;
    s32 var_a1;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_t2;
    void *temp_v0;

    var_s1 = 0;
    temp_v0 = func_00143DC8();
    var_t2 = ((UnkObj2E7B70_temp_v0 *)temp_v0)->mField04;
    temp_s2 = ((UnkObj2E7B70_elem *)(u8 *)((*(void **)((u8 *)(((arg0 * 0x1430) + (s32)players)) + 0x14))))->mField7C;
    if (var_t2 > 0)
    {
        var_s0 = temp_v0 + 8;
        do
        {
            temp_t3 = *var_s0;
            temp_a1 = temp_t3;
            var_s0 += 1;
            if ((u32) (temp_t3 - 0x3C) >= 4U)
            {
                func_002E78E8(temp_s2, temp_a1);
                var_t2 = ((UnkObj2E7B70_temp_v0 *)temp_v0)->mField04;
            }
            var_s1 += 1;
        } while (var_s1 < var_t2);
    }
    for (var_s1 = 0; var_s1 < 0x2C; var_s1++)
    {
        func_002E8248(temp_s2, var_s1, 0x4E20);
    }
    return;
}

/* Synthesized from m2c (0x002E7640) */
typedef struct UnkObj2E7640
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x88];
    s32 mField94; /* 0x94 */
    s32 mField98; /* 0x98 */
} UnkObj2E7640;

void func_002E7640(UnkObj2E7640 *arg0, s32 arg1)
{
    s32 temp_a0;
    s32 temp_s0;
    s32 temp_t2;

    temp_t2 = arg0->mField94;
    if (temp_t2 != arg1)
    {
        arg0->mField98 = temp_t2;
        func_002E7C48(arg0, arg1);
        if (arg0 != ((void *)0))
        {
            temp_a0 = arg0->mField08;
            if (temp_a0 < lvnumplayers)
            {
                temp_s0 = (s32)players + (temp_a0 * 0x1430);
                func_002E5138(temp_s0 + 0x190, 3);
                func_002E5138(temp_s0 + 0x4F0, 3);
                func_002E5138(temp_s0 + 0x850, 3);
            }
        }
    }
}

s32 func_002E9DB8();

/* Synthesized from m2c (0x002E7A88) */
typedef struct UnkObj2E7A88
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x88];
    s32 mField94; /* 0x94 */
    char pad98[0x4];
    s32 mField9C; /* 0x9C */
} UnkObj2E7A88;
typedef struct UnkObj2E7A88_temp_s0
{
    char pad00[0xCE0];
    u8 mFieldCE0; /* 0xCE0 */
} UnkObj2E7A88_temp_s0;
typedef struct UnkObj2E7A88_elem
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
    char pad3C[0x51C];
    s8 mField558; /* 0x558 */
} UnkObj2E7A88_elem;

void func_002E7A88(UnkObj2E7A88 *arg0, s32 arg1)
{
    s32 temp_a0;
    s32 temp_t2;
    void *temp_s0;

    ((UnkObj2E7A88_elem *)(u8 *)((arg1 + (s32)arg0)))->mField558 = 0;
    if (arg0->mField94 == arg1)
    {
        arg0->mField94 = 0;
        func_002E7C48(arg0, func_002E9DB8());
    }
    if ((arg0->mField9C == arg1) && (arg1 != 0))
    {
        arg0->mField9C = 0;
        arg0->mField9C = func_002E9DB8(arg0);
    }
    if (arg0 != ((void *)0))
    {
        temp_a0 = arg0->mField08;
        if (temp_a0 < lvnumplayers)
        {
            temp_t2 = ((UnkObj2E7A88_elem *)(u8 *)(((arg1 * 0x3C) + (s32)&data_006834A8)))->mField38;
            temp_s0 = temp_t2 + ((s32)players + (temp_a0 * 0x1430));
            if (((UnkObj2E7A88_temp_s0 *)temp_s0)->mFieldCE0 == arg1)
            {
                ((UnkObj2E7A88_temp_s0 *)temp_s0)->mFieldCE0 = func_002E9980(temp_t2);
            }
        }
    }
    return;
}

/* Synthesized from m2c (0x002E6698) */
void func_002E6698(s32 arg0)
{
    data_00826604 = arg0;
    (*(f32 *)((u8 *)&data_00826604 + 0x4)) = 1.0f;
}

/* Synthesized from m2c (0x002E5160) */
s32 func_002E5160(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    s32 (*temp_t2)(s32, s32, s32, s32);
    s32 var_v0;

    var_v0 = 0;
    if (arg1 >= 0)
    {
        s32 entry = ((s32)data_00682F2C + (arg1 * 0x29C));
        temp_t2 = (*(s32 (**)(s32, s32, s32))((u8 *)entry + 0x294));
        if (temp_t2 != ((void *)0))
        {
            var_v0 = temp_t2(arg0, arg2, arg3, arg4);
        }
    }
    return var_v0;
}

extern s32 data_006875D0;
extern s32 data_006875D4;
extern s32 data_006B4D80;
void func_00111F70();
void func_00160E20(s32);
void func_00161168(s32);
void func_001E7040(s32);
s32 func_00306130();

/* Synthesized from m2c (0x002E5D00) */
typedef struct UnkObj2E5D00_temp_s1
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x44];
    s32 mField4C; /* 0x4C */
} UnkObj2E5D00_temp_s1;
typedef struct UnkObj2E5D00_temp_s2
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x8];
    s32 mField14; /* 0x14 */
    char pad18[0x4];
    s32 mField1C; /* 0x1C */
    char pad20[0x10];
    s32 mField30; /* 0x30 */
    char pad34[0x20];
    s32 mField54; /* 0x54 */
} UnkObj2E5D00_temp_s2;
typedef struct UnkObj2E5D00_var_s0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj2E5D00_var_s0;
typedef struct UnkObj2E5D00_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x4];
    s32 mField0C; /* 0x0C */
} UnkObj2E5D00_elem;

void func_002E5D00(s32 arg0, s32 arg1, s32 arg2)
{
    typedef struct { s32 on; s32 a; s32 b; char pad0C[0x14]; } Part;
    typedef struct { char pad00[4]; s32 model; char pad08[4]; Part parts[6]; char padCC[0x14]; } Set;
    UnkObj2E5D00_temp_s2 *gun;
    s32 i;

    if (arg0 < 0)
    {
        return;
    }
    gun = (UnkObj2E5D00_temp_s2 *)((s32)data_00682F2C + arg0 * 0x29C);
    if (arg2 == 0)
    {
        func_002E5AE8(gun->mField00, arg1);
        if (gun->mField00 == -1)
        {
            func_002E5AE8(gun->mField04, arg1);
        }
        func_002E5AE8(gun->mField08, arg1);
    }
    if (data_00628E9D == 0xA || lvlevelnum == 0x64 || gun->mField14 == 0x16 || gun->mField1C == 0x16)
    {
        func_002E5BE8(arg1);
    }
    if (gun->mField14 == 0x17 || gun->mField1C == 0x17)
    {
        func_002E5AE8(0x74B, arg1);
    }
    if (gun->mField14 == 0x13 || gun->mField1C == 0x13 || gun->mField14 == 0x14 || gun->mField1C == 0x14 || gun->mField14 == 0x15 || gun->mField1C == 0x15)
    {
        func_002E5B90(arg1);
    }
    if (arg1 == 0)
    {
        for (i = 0; i < 2; i++)
        {
            UnkObj2E5D00_temp_s1 *hand = (UnkObj2E5D00_temp_s1 *)func_002E50F0(gun, i);
            UnkObj2E5D00_var_s0 *names;

            if ((data_006875D0 & (data_006875D4 & func_00306130()) & 4) && (lvlevelnum != 0x65 || ((UnkObj2E5D00_elem *)&data_006B4D80)->mField0C == 5))
            {
                names = (UnkObj2E5D00_var_s0 *)((u8 *)hand + 0x40);
            }
            else
            {
                names = (UnkObj2E5D00_var_s0 *)((u8 *)hand + 0x34);
            }
            func_00111F70(names->mField00);
            func_00111F70(names->mField04);
            func_00111F70(hand->mField4C);
            func_001E7040(hand->mField04);
        }
        func_00111F70(gun->mField30);
        if (arg0 == 0x17)
        {
            func_00111F70(0xCB1);
        }
        if (gun->mField54 == 9)
        {
            func_00161168(0x40000);
        }
        func_002E5160(0, arg0, 0, 0, 0);
        if (gun->mField14 != 0)
        {
            s32 k;

            func_00160E20(((Set *)&data_00673758)[gun->mField14].model);
            for (k = 0; k < 4; k++)
            {
                Part *part = &((Set *)&data_00673758)[gun->mField14].parts[k];

                if (part->on == 0)
                {
                    break;
                }
                if (part->a != -1)
                {
                    func_00160E20(part->a);
                }
                if (part->b != -1)
                {
                    func_00160E20(part->b);
                }
            }
        }
        if (gun->mField1C != 0 && gun->mField1C != gun->mField14)
        {
            s32 k;

            func_00160E20(((Set *)&data_00673758)[gun->mField1C].model);
            for (k = 0; k < 4; k++)
            {
                Part *part = &((Set *)&data_00673758)[gun->mField1C].parts[k];

                if (part->on == 0)
                {
                    break;
                }
                if (part->a != -1)
                {
                    func_00160E20(part->a);
                }
                if (part->b != -1)
                {
                    func_00160E20(part->b);
                }
            }
        }
    }
    return;
}

void func_0026A288(s32);
s32 func_002E88D8(void *, s32, s32);

/* Synthesized from m2c (0x002E78E8) */
typedef struct UnkObj2E78E8
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x94];
    s32 mFieldA0; /* 0xA0 */
} UnkObj2E78E8;
typedef struct UnkObj2E78E8_temp_s0
{
    char pad00[0xCE0];
    u8 mFieldCE0; /* 0xCE0 */
} UnkObj2E78E8_temp_s0;
typedef struct UnkObj2E78E8_temp_s0_2
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj2E78E8_temp_s0_2;
typedef struct UnkObj2E78E8_temp_t2
{
    s32 mField00; /* 0x00 */
    char pad04[0x34];
    s32 mField38; /* 0x38 */
} UnkObj2E78E8_temp_t2;
typedef struct UnkObj2E78E8_elem
{
    char pad00[0x558];
    u8 mField558; /* 0x558 */
} UnkObj2E78E8_elem;

void func_002E78E8(UnkObj2E78E8 *arg0, s32 arg1)
{
    u8 had = ((UnkObj2E78E8_elem *)(arg1 + (s32)arg0))->mField558;
    s8 *held = (s8 *)arg0 + 0x558;
    s32 hand = ((UnkObj2E78E8_temp_t2 *)(arg1 * 0x3C + (u8 *)&data_006834A8))->mField38;
    UnkObj2E78E8_temp_t2 *other = (UnkObj2E78E8_temp_t2 *)&data_006834A8;
    s32 i;

    for (i = 0; i < 0x46; held++, other = (UnkObj2E78E8_temp_t2 *)((s32 *)other + 15), i++)
    {
        if (hand == other->mField38 && (!(other->mField00 & 4) || (((UnkObj2E78E8_temp_t2 *)(arg1 * 0x3C + (u8 *)&data_006834A8))->mField00 & 4)))
        {
            *held = 1;
        }
    }
    if (arg0 != ((void *)0) && arg0->mField08 < lvnumplayers)
    {
        s32 player = (s32)&players[arg0->mField08];
        UnkObj2E78E8_temp_s0 *slot = (UnkObj2E78E8_temp_s0 *)(hand + player);

        if (slot->mFieldCE0 != arg1 && func_002E88D8(arg0, slot->mFieldCE0, 1) == 0)
        {
            slot->mFieldCE0 = arg1;
        }
        if (had == 0 && !(((UnkObj2E78E8_temp_t2 *)(arg1 * 0x3C + (u8 *)&data_006834A8))->mField00 & 0x10))
        {
            func_0026A288(player);
        }
    }
    if ((((UnkObj2E78E8_temp_t2 *)(arg1 * 0x3C + (u8 *)&data_006834A8))->mField00 & 0x10) && arg0->mFieldA0 == 0)
    {
        arg0->mFieldA0 = arg1;
    }
    if (had == 0)
    {
        func_002E59B8((u8 *)arg0 + 0xB0, ((UnkObj2E78E8_temp_s0_2 *)((UnkObj2E78E8_temp_t2 *)(arg1 * 0x3C + (u8 *)&data_006834A8)))->mField0C);
        func_002E59B8((u8 *)arg0 + 0x1E0, ((UnkObj2E78E8_temp_s0_2 *)((UnkObj2E78E8_temp_t2 *)(arg1 * 0x3C + (u8 *)&data_006834A8)))->mField10);
    }
    return;
}

#include "game/player.h"
#include "game/chrdata.h"
#include "game/gun.h"
extern s32 data_00687674;
void func_002E51B8();                 // 0x002E51B8
void func_005D7F08(void *, s32, s32); // 0x005D7F08
extern s32 data_00826440;
extern s32 data_00826444;
extern s32 data_00826600;
extern s32 data_00826610;
extern s32 data_00826750;
s32 func_002E5770();
f32 func_0012F9C0(s32);
s32 func_0012F8F0(s32);
extern s32 data_0066EBA8;
extern char data_00673758;
s32 func_0012F7E0(void *, s32);
extern char data_006283D0;
extern u8 data_00628E9D;
extern char data_006DC1D0;
extern s32 data_00826280;
void func_00577940(s32);
void func_0057A7C8(s32);
s32 func_005C7B38();
extern s32 data_00673748;
extern s32 data_00826604;
extern s32 data_00826608;
void func_004E8980(s32, s32);
void func_004EA760(s32);
void func_00396F70();
void func_00397008();
void func_00397060();
s32 func_00397098();
void func_003970D8();
void func_0018B7B0(void *);
void func_0018B5B0(s32, void *);
void func_0018B668(s32, s32, void *);
void func_0048C480();
void func_00193190(s32);
void func_002E5D00(s32 arg0, s32 arg1, s32 arg2);
void func_002E68B8(f32);
void func_002E81B8();
void func_002E7C48();
extern s32 lvinfo;
extern s32 data_00687670;
void func_001F7EC8(void);
void func_002E62B8(s32);
s32 func_002E93F8();
extern s32 data_0082660C;
s8 func_002E9980(s32);
s32 func_002E6B68();
extern s32 data_0067372C;
void func_00577CF8(s32, s32, s32);
void func_00578228(s32, s32, s32 *);
s32 func_005C7B70(s32, s32, s32, void *);
void *func_00143DC8();
void func_002E8248(s32, s32, s32);
s32 func_002E9DB8();
extern s32 data_006875D0;
extern s32 data_006875D4;
extern s32 data_006B4D80;
void func_00111F70();
void func_00160E20(s32);
void func_00161168(s32);
void func_001E7040(s32);
s32 func_00306130();
void func_0026A288(s32);
s32 func_002E88D8(void *, s32, s32);
typedef struct UnkObj2E5AE8_sp0
{
    char pad00[0x10];
} UnkObj2E5AE8_sp0;
void propAddPreLoad(void);
s32 func_0018E768(s32, s32, void *, void *, s32, s32);
void propDeleteCore(s32);
void func_002E5AE8(s32 arg0, s32 arg1)
{
    UnkObj2E5AE8_sp0 sp0;
    s8 sp10;

    if ((-1 != arg0) && (arg0 < 0x9C7))
    {
        if (arg1)
        {
            func_005D7F08(&sp0, 0, 0xC);
            func_005D7F08(&sp10, 0, 0xC);
            propDeleteCore(func_0018E768(1, arg0, &sp0, &sp10, 0, 0));
        }
        else
        {
            propAddPreLoad();
        }
    }
    return;
}

typedef struct UnkObj2E66D0_sub
{
    u8 pad00[0x34];
    s32 mField34; /* 0x34 */
} UnkObj2E66D0_sub;

typedef struct UnkObj2E66D0
{
    u8 pad00[0x850];
    UnkObj2E66D0_sub mField850; /* 0x850 */
} UnkObj2E66D0;

void func_002E66D0(UnkObj2E66D0 *arg0)
{
    UnkObj2E66D0_sub *sub = &arg0->mField850;
    sub->mField34 |= 0x10;
}

/* 0x002E5770 */
s32 func_002E5770(s32 *arg0)
{
    s32 flag;
    s32 res = 0;

    if (arg0 != ((void *)0) && arg0[15] == 2 && arg0[12] != -1)
    {
        flag = *(s32 *)(arg0[12] * 0x29C + (s32)data_00682F2C + 0xC) & 0x4000;
        res = flag != 0;
    }
    return res;
}

extern char data_00628E50;
extern s32 data_00687670;
extern s32 data_00687674;

/* Synthesized from m2c (0x002E5C18) */
typedef struct UnkObj2E5C18_record
{
    char pad00[0x10];
    u16 id; /* 0x10 */
    char pad12[0x1E];
} UnkObj2E5C18_record;
typedef struct UnkObj2E5C18_lv
{
    char pad00[0x14];
    u8 slot[0x39]; /* 0x14 */
    u8 kind;       /* 0x4D */
    char pad4E[2];
    s32 flags;     /* 0x50 */
} UnkObj2E5C18_lv;

void func_002E5C18(s32 arg0)
{
    s32 count;
    s32 i;

    if (!(((UnkObj2E5C18_lv *)&lvinfo)->flags & 0x100000) || ((UnkObj2E5C18_lv *)&lvinfo)->kind != 0xA || (((UnkObj2E5C18_lv *)&lvinfo)->flags & 0x40) || data_00687670 == 0x64)
    {
        count = data_00687674;
    }
    else
    {
        count = 2;
    }
    for (i = 0; i < count; i++)
    {
        func_002E5AE8(((UnkObj2E5C18_record *)&data_006DC1D0)[((UnkObj2E5C18_lv *)&lvinfo)->slot[i]].id, arg0);
    }
}
