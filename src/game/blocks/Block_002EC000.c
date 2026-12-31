#include "common/types.h"
#include "game/player.h"
#include "game/gun.h"

// Functions of 0x002EC000..0x002EFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_002EF018()
{
}

void func_002EFFF8()
{
}

void func_002ADEF8(s32);
void propDelete(s32);
s32 func_002E5160(s32, s32, void *, void *, s32);

/* Synthesized from m2c (0x002ED010) */
typedef struct UnkObj2ED010
{
    char pad00[0xC8];
    s32 mFieldC8; /* 0xC8 */
} UnkObj2ED010;

void func_002ED010(UnkObj2ED010 *arg0)
{
    s32 temp_t3;

    temp_t3 = arg0->mFieldC8;
    if (temp_t3 != -1)
    {
        func_002ADEF8(temp_t3);
        arg0->mFieldC8 = -1;
    }
}

/* Synthesized from m2c (0x002EEF20) */
typedef struct UnkObj2EEF20
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
    char pad34[0x20];
    s32 mField54; /* 0x54 */
    s32 mField58; /* 0x58 */
} UnkObj2EEF20;
typedef struct UnkObj2EEF20_arg1
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
} UnkObj2EEF20_arg1;

void func_002EEF20(UnkObj2EEF20 *arg0, UnkObj2EEF20_arg1 *arg1)
{
    s32 temp_t3;
    s32 temp_t3_2;
    s32 var_a1;

    if (arg0 != ((void *)0))
    {
        var_a1 = arg0->mField30;
    }
    else
    {
        var_a1 = arg1->mField30;
    }
    func_002E5160(6, var_a1, arg0, arg1, 0);
    temp_t3 = arg0->mField54;
    if (temp_t3 != 0)
    {
        propDelete(temp_t3);
        arg0->mField54 = 0;
    }
    temp_t3_2 = arg0->mField58;
    if (temp_t3_2 != 0)
    {
        propDelete(temp_t3_2);
        arg0->mField58 = 0;
    }
}

/* Synthesized from m2c (0x002EF390) */
s32 func_002EF390(chrgun_s *arg0)
{
    s32 temp_t2;
    s32 var_v0;

    temp_t2 = arg0->gunType;
    if ((temp_t2 == -1) || (var_v0 = 1, ((data_00682F2C[temp_t2].gunFlags & 0x100000) == 0)))
    {
        var_v0 = 0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x002EE710) */
typedef struct UnkObj2EE710_temp_a0
{
    char pad00[0x54];
    s32 mField54; /* 0x54 */
    char pad58[0x10];
    s32 mField68; /* 0x68 */
} UnkObj2EE710_temp_a0;

// name: TS2 OPM53 SCUS-97176 symtab gunIsPlayergunFiring (gun/gun.c)
s32 gunIsPlayergunFiring(s32 arg0, s32 arg1)
{
    s32 var_v0;
    void *temp_a0;

    temp_a0 = (!(arg1 != 0)) ? (arg0 + 0x190) : (arg0 + 0x4F0);
    var_v0 = 0;
    if (((UnkObj2EE710_temp_a0 *)temp_a0)->mField54 != 0)
    {
        var_v0 = ((UnkObj2EE710_temp_a0 *)temp_a0)->mField68;
    }
    return var_v0;
}

extern char data_00673748;
void func_0018C060(s32, s32, s32);
struct UnkObj2EED08;
void gunResetPlayerGun(struct UnkObj2EED08 *arg0, s32 arg1, s32 arg2);

/* Synthesized from m2c (0x002EED98) */
typedef struct UnkObj2EED98
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj2EED98;
typedef struct UnkObj2EED98_arg1
{
    char pad00[0x3C];
    s32 mField3C; /* 0x3C */
    char pad40[0x14];
    s32 mField54; /* 0x54 */
    s32 mField58; /* 0x58 */
    char pad5C[0x2F8];
    s32 mField354; /* 0x354 */
} UnkObj2EED98_arg1;

// name: TS2 OPM53 SCUS-97176 symtab gunClearPlayerGun (gun/gun.c)
void gunClearPlayerGun(UnkObj2EED98 *arg0, UnkObj2EED98_arg1 *arg1)
{
    s32 temp_t3;
    s32 temp_t3_2;
    s32 var_a0;

    temp_t3 = arg0->mField04;
    if (temp_t3 >= 0)
    {
        var_a0 = arg1->mField54;
        if (var_a0 != 0)
        {
            if (*(s32 *)((temp_t3 * 4) + (u8 *)&data_00673748) >= 0)
            {
                func_0018C060(var_a0, 8, 0);
                goto block_4;
            }
            goto block_5;
        }
    }
    else
    {
block_4:
        var_a0 = arg1->mField54;
block_5:
        if (var_a0 != 0)
        {
            propDelete(var_a0);
        }
    }
    temp_t3_2 = arg1->mField58;
    if (temp_t3_2 != 0)
    {
        propDelete(temp_t3_2);
    }
    gunResetPlayerGun(arg1, arg1->mField354, arg1->mField3C);
    return;
}

extern s32 updateframesi;
void func_0021DB50(s32);
s32 *func_002E50F0(s32, s32);
struct UnkObj2EF038;
s32 func_002EF038(struct UnkObj2EF038 *arg0);

/* Synthesized from m2c (0x002EF0D0) */
typedef struct UnkObj2EF0D0
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
    char pad34[0xB4];
    void *mFieldE8; /* 0xE8 */
    s32 mFieldEC; /* 0xEC */
    s32 mFieldF0; /* 0xF0 */
    s32 mFieldF4; /* 0xF4 */
} UnkObj2EF0D0;
typedef struct UnkObj2EF0D0_temp_s1
{
    char pad00[0x1E8];
    s32 mField1E8; /* 0x1E8 */
    char pad1EC[0x10];
    s32 mField1FC; /* 0x1FC */
} UnkObj2EF0D0_temp_s1;

void func_002EF0D0(UnkObj2EF0D0 *arg0)
{
    s32 temp_t1;
    s32 temp_t3;
    s32 var_s2;
    void *temp_s1;

    func_002E5160(0x15, arg0->mField30, 0, arg0, 0);
    if (func_002EF038(arg0->mFieldEC) == 0)
    {
        arg0->mFieldF0 = (s32) (arg0->mFieldF0 + updateframesi);
        arg0->mFieldF4 = (s32) (arg0->mFieldF4 + updateframesi);
    }
    temp_t1 = arg0->mField30;
    if (temp_t1 != -1)
    {
        if (*func_002E50F0((s32)data_00682F2C + (temp_t1 * 0x29C), 0) & 0x400)
        {
            temp_s1 = arg0->mFieldE8;
            if (temp_s1 != ((void *)0))
            {
                var_s2 = 0;
                if (((UnkObj2EF0D0_temp_s1 *)temp_s1)->mField1E8 > 0)
                {
                    do
                    {
                        temp_t3 = var_s2 * 4;
                        var_s2 += 1;
                        func_0021DB50(*(s32 *)(temp_t3 + ((UnkObj2EF0D0_temp_s1 *)temp_s1)->mField1FC));
                    } while (var_s2 < ((UnkObj2EF0D0_temp_s1 *)temp_s1)->mField1E8);
                }
            }
        }
    }
    func_002EF018(0, arg0);
    return;
}

f32 func_001BF6C0(void *);
struct UnkObj2EF1E0;
void func_002EF1E0(struct UnkObj2EF1E0 *arg0, s32 arg1);

/* Synthesized from m2c (0x002EF288) */
typedef struct UnkObj2EF288
{
    char pad00[0x8];
    void *mField08; /* 0x08 */
} UnkObj2EF288;
typedef struct UnkObj2EF288_arg1
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
    char pad34[0x4];
    s32 mField38; /* 0x38 */
} UnkObj2EF288_arg1;
typedef struct UnkObj2EF288_temp_s0
{
    char pad00[0x38C];
    f32 mField38C; /* 0x38C */
    f32 mField390; /* 0x390 */
    f32 mField394; /* 0x394 */
} UnkObj2EF288_temp_s0;
typedef struct UnkObj2EF288_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj2EF288_elem;

void func_002EF288(UnkObj2EF288 *arg0, UnkObj2EF288_arg1 *arg1)
{
    f32 temp_f0;
    s32 temp_t0;
    void *temp_s0;

    temp_s0 = arg0->mField08;
    if (temp_s0 != ((void *)0))
    {
        temp_t0 = arg1->mField30;
        if (temp_t0 != -1)
        {
            if ((((UnkObj2EF288_elem *)(u8 *)(((temp_t0 * 0x29C) + (s32)data_00682F2C)))->mField0C & 0x40) && (arg1->mField38 != 1))
            {
                temp_f0 = func_001BF6C0(temp_s0);
                ((UnkObj2EF288_temp_s0 *)temp_s0)->mField390 = temp_f0;
                ((UnkObj2EF288_temp_s0 *)temp_s0)->mField394 = temp_f0;
                ((UnkObj2EF288_temp_s0 *)temp_s0)->mField38C = temp_f0;
            }
            else
            {
                func_002EF1E0(arg0, arg1->mField30);
            }
        }
    }
    return;
}

/* Synthesized from m2c (0x002EF3E8) */
typedef struct UnkObj2EF3E8
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
} UnkObj2EF3E8;
typedef struct UnkObj2EF3E8_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    char pad10[0x68];
    s32 mField78; /* 0x78 */
} UnkObj2EF3E8_elem;

s32 func_002EF3E8(UnkObj2EF3E8 *arg0)
{
    s32 temp_a7;
    s32 temp_t1;
    s32 var_v0;

    temp_t1 = arg0->mField30;
    if (temp_t1 != -1)
    {
        {
            UnkObj2EF3E8_elem *elem0 = (UnkObj2EF3E8_elem *)((s32)data_00682F2C + (temp_t1 * 0x29C));

            temp_a7 = elem0->mField0C;
        }
        var_v0 = 0;
        if (!(temp_a7 & 0x80000) && ((((UnkObj2EF3E8_elem *)(u8 *)(currentplayer->mField13A4))->mField78 != 2) || (temp_a7 & 0x100060)))
        {
            var_v0 = 1;
        }
    }
    else
    {
        var_v0 = 0;
    }
    return var_v0;
}

void func_002E5138(void *, s32);
void func_005D7F08();

/* Synthesized from m2c (0x002EED08) */
typedef struct UnkObj2EED08
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
    s32 mField34; /* 0x34 */
    char pad38[0x4];
    s32 mField3C; /* 0x3C */
    char pad40[0x14];
    s32 mField54; /* 0x54 */
    char pad58[0x4];
    s32 mField5C; /* 0x5C */
    char pad60[0x8];
    s32 mField68; /* 0x68 */
    char pad6C[0x5C];
    s32 mFieldC8; /* 0xC8 */
    char padCC[0x288];
    s32 mField354; /* 0x354 */
} UnkObj2EED08;

// name: TS2 OPM53 SCUS-97176 symtab gunResetPlayerGun (gun/gun.c)
void gunResetPlayerGun(UnkObj2EED08 *arg0, s32 arg1, s32 arg2)
{
    func_005D7F08(arg0, 0, 0x360);
    arg0->mField30 = -1;
    func_002E5138(arg0, 0);
    arg0->mFieldC8 = -1;
    arg0->mField354 = arg1;
    arg0->mField34 = 0;
    arg0->mField54 = 0;
    arg0->mField5C = 0;
    arg0->mField68 = 0;
    arg0->mField3C = arg2;
}

s32 func_0012F7E0(s32, s32);
s32 func_002EF470(u32);

/* Synthesized from m2c (0x002EF038) */
typedef struct UnkObj2EF038
{
    s32 mField00; /* 0x00 */
    char pad04[0x90];
    s32 mField94; /* 0x94 */
} UnkObj2EF038;
typedef struct UnkObj2EF038_elem
{
    char pad00[0x10];
    u32 mField10; /* 0x10 */
} UnkObj2EF038_elem;

s32 func_002EF038(UnkObj2EF038 *arg0)
{
    s32 temp_s0;
    s32 temp_t3;
    s32 var_v0;
    u32 temp_t2;

    var_v0 = -1;
    if (arg0 != ((void *)0))
    {
        temp_t3 = arg0->mField94;
        if (temp_t3 != 0)
        {
            temp_s0 = arg0->mField00;
            temp_t2 = ((UnkObj2EF038_elem *)(u8 *)(((temp_t3 * 0x3C) + (u8 *)&data_006834A8)))->mField10;
            if (temp_t2 < 0x42U)
            {
                var_v0 = func_002EF470(temp_t2);
            }
            return func_0012F7E0(temp_s0, var_v0);
        }
    }
    return 1;
}

struct UnkObj2EEC98;
void gunResetChrGun(struct UnkObj2EEC98 *arg0);

/* Synthesized from m2c (0x002EEE38) */
void func_002EEE38(s32 arg0)
{
    gunClearPlayerGun(arg0, arg0 + 0x190);
    gunClearPlayerGun(arg0, arg0 + 0x4F0);
    gunClearPlayerGun(arg0, arg0 + 0x850);
    gunResetChrGun(arg0 + 0xBB0);
    return;
}

void func_001E6780(void *);

/* Synthesized from m2c (0x002EEC98) */
typedef struct UnkObj2EEC98
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
    char pad34[0xB4];
    s32 mFieldE8; /* 0xE8 */
    s32 mFieldEC; /* 0xEC */
    s32 mFieldF0; /* 0xF0 */
    s32 mFieldF4; /* 0xF4 */
    char padF8[0x4];
    s32 mFieldFC; /* 0xFC */
    s32 mField100; /* 0x100 */
    s32 mField104; /* 0x104 */
    s32 mField108; /* 0x108 */
} UnkObj2EEC98;

// name: TS2 OPM53 SCUS-97176 symtab gunResetChrGun (gun/gun.c)
void gunResetChrGun(UnkObj2EEC98 *arg0)
{
    func_005D7F08(arg0, 0, 0x130);
    arg0->mFieldE8 = 0;
    arg0->mField30 = -1;
    arg0->mField100 = -1;
    arg0->mFieldEC = 0;
    arg0->mFieldF0 = 0x3E8;
    arg0->mFieldF4 = 0x3E8;
    arg0->mFieldFC = 0;
    arg0->mField104 = 0;
    arg0->mField108 = 0;
    func_001E6780(((u8 *)arg0) + 0x114);
    return;
}

/* Synthesized from m2c (0x002EF1E0) */
typedef struct UnkObj2EF1E0
{
    char pad00[0x8];
    void *mField08; /* 0x08 */
} UnkObj2EF1E0;
typedef struct UnkObj2EF1E0_temp_s0
{
    char pad00[0x5C];
    f32 mField5C; /* 0x5C */
    f32 mField60; /* 0x60 */
    f32 mField64; /* 0x64 */
} UnkObj2EF1E0_temp_s0;
typedef struct UnkObj2EF1E0_temp_s1
{
    char pad00[0x38C];
    f32 mField38C; /* 0x38C */
} UnkObj2EF1E0_temp_s1;
typedef struct UnkObj2EF1E0_temp_s1_2
{
    char pad00[0x394];
    f32 mField394; /* 0x394 */
} UnkObj2EF1E0_temp_s1_2;
typedef struct UnkObj2EF1E0_temp_s2
{
    char pad00[0x390];
    f32 mField390; /* 0x390 */
} UnkObj2EF1E0_temp_s2;

void func_002EF1E0(UnkObj2EF1E0 *arg0, s32 arg1)
{
    void *temp_s0;
    void *temp_s1;
    void *temp_s1_2;
    void *temp_s2;

    temp_s1 = arg0->mField08;
    if (temp_s1 != ((void *)0))
    {
        temp_s0 = (s32)data_00682F2C + (arg1 * 0x29C);
        ((UnkObj2EF1E0_temp_s1 *)temp_s1)->mField38C = (f32) (((UnkObj2EF1E0_temp_s0 *)temp_s0)->mField5C * func_001BF6C0(temp_s1));
        temp_s2 = arg0->mField08;
        ((UnkObj2EF1E0_temp_s2 *)temp_s2)->mField390 = (f32) (((UnkObj2EF1E0_temp_s0 *)temp_s0)->mField60 * func_001BF6C0(temp_s2));
        temp_s1_2 = arg0->mField08;
        ((UnkObj2EF1E0_temp_s1_2 *)temp_s1_2)->mField394 = (f32) (((UnkObj2EF1E0_temp_s0 *)temp_s0)->mField64 * func_001BF6C0(temp_s1_2));
    }
    return;
}

void func_002EA548();

/* Synthesized from m2c (0x002EEE98) */
typedef struct UnkObj2EEE98_arg1
{
    char pad00[0x5C];
    s32 mField5C; /* 0x5C */
    char pad60[0x20];
    s32 mField80; /* 0x80 */
    char pad84[0x24];
    s32 mFieldA8; /* 0xA8 */
    char padAC[0x4];
    s32 mFieldB0; /* 0xB0 */
    char padB4[0x4];
    s32 mFieldB8; /* 0xB8 */
    s32 mFieldBC; /* 0xBC */
    s32 mFieldC0; /* 0xC0 */
    char padC4[0x14];
    s32 mFieldD8; /* 0xD8 */
} UnkObj2EEE98_arg1;
typedef struct UnkObj2EEE98_arg2
{
    char pad00[0xF0];
    s32 mFieldF0; /* 0xF0 */
    s32 mFieldF4; /* 0xF4 */
    char padF8[0xC];
    s32 mField104; /* 0x104 */
    char pad108[0x4];
    s32 mField10C; /* 0x10C */
} UnkObj2EEE98_arg2;
typedef struct UnkObj2EEE98_currentplayer
{
    char pad00[0xE54];
    s32 mFieldE54; /* 0xE54 */
} UnkObj2EEE98_currentplayer;

void func_002EEE98(s32 arg0, UnkObj2EEE98_arg1 *arg1, UnkObj2EEE98_arg2 *arg2)
{
    func_002EA548();
    *(f32 *)&arg1->mFieldD8 = 0.0f;
    arg1->mFieldA8 = -1;
    *(f32 *)&((UnkObj2EEE98_currentplayer *)currentplayer)->mFieldE54 = 0.0f;
    arg1->mFieldB8 = 0;
    *(f32 *)&arg1->mFieldC0 = 0.0f;
    *(f32 *)&arg1->mFieldB0 = 0.0f;
    *(f32 *)&arg1->mField5C = 0.0f;
    *(f32 *)&arg1->mField80 = 0.0f;
    *(f32 *)&arg1->mFieldBC = 0.0f;
    arg1->mFieldA8 = -1;
    *(f32 *)&arg2->mField10C = 0.0f;
    arg2->mFieldF0 = 0x3E8;
    *(f32 *)&arg2->mField104 = 0.0f;
    arg2->mFieldF4 = 0x3E8;
    return;
}

/* Synthesized from m2c (0x002EE748) */
typedef struct UnkObj2EE748
{
    char pad00[0x14];
    void *mField14; /* 0x14 */
} UnkObj2EE748;
typedef struct UnkObj2EE748_temp_t0
{
    char pad00[0x80];
    s32 mField80; /* 0x80 */
    char pad84[0x14];
    s32 mField98; /* 0x98 */
    char pad9C[0x104];
    s32 mField1A0; /* 0x1A0 */
    char pad1A4[0x12C];
    s32 mField2D0; /* 0x2D0 */
} UnkObj2EE748_temp_t0;
typedef struct UnkObj2EE748_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x4];
    s32 mField0C; /* 0x0C */
    char pad10[0x20];
    u32 mField30; /* 0x30 */
} UnkObj2EE748_elem;

typedef struct UnkObj2EE748_gun
{
    char pad00[0x30];
    u32 kind; /* 0x30 */
} UnkObj2EE748_gun;

// name: TS2 OPM53 SCUS-97176 symtab gunGetBulletType (gun/gun.c)
s32 gunGetBulletType(UnkObj2EE748 *arg0)
{
    u8 *state = *(u8 **)((u8 *)arg0->mField14 + 0x7C);
    s32 *row = (s32 *)((*(s32 *)(state + 0x98) * 0x3C) + (s32)&data_006834A8);
    s32 held = row[3] != -1 && *(s32 *)(state + 0x80) == 0;
    s32 most = *(s32 *)(state + 0x2D0);
    s32 at = held ? *(s32 *)(state + 0x1A0) : -1;
    s32 other = !held || at >= most;
    u32 kind = ((UnkObj2EE748_gun *)(!other ? state + 0xB0 : state + 0x1E0))->kind;
    u8 *side = !other ? (u8 *)arg0 + 0x190 : (u8 *)arg0 + 0x4F0;

    return kind < 0x42 ? ((s32 *)func_002E50F0(*(s32 *)&data_00682F2C + (kind * 0x29C), *(s32 *)(side + 0x5C)))[1] : -1;
}

/* Synthesized from m2c (0x002EF320) */
typedef struct UnkObj2EF320
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
    char pad34[0x4];
    s32 mField38; /* 0x38 */
} UnkObj2EF320;
typedef struct UnkObj2EF320_row
{
    /* 0x00 */ u8 pad00[0xC];
    /* 0x0C */ s32 mField0C;
    /* 0x10 */ u8 pad10[0x28C];
} UnkObj2EF320_row;

s32 func_002EF320(UnkObj2EF320 *arg0)
{
    if (arg0->mField30 != -1)
    {
        s32 flags = ((UnkObj2EF320_row *)data_00682F2C)[arg0->mField30].mField0C;

        if ((flags & 0x20) || ((flags & 0x40) && arg0->mField38 == 1))
        {
            return 1;
        }
    }
    return 0;
}
