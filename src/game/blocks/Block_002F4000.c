#include "common/types.h"
#include "game/player.h"
#include "game/view.h"
#include "game/gun.h"

// Functions of 0x002F4000..0x002F7FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 *func_002E50F0(gunInfo_s *);   // 0x002E50F0

void func_002F59C8()
{
}

// name: TS2 OPM53 SCUS-97176 symtab gunEnd (gun/gun.c)
void gunEnd()
{
}

s32 func_002F6298(u32 arg0)
{
    s32 var_v0;

    if (arg0 < 0x42U)
    {
        var_v0 = *func_002E50F0(&data_00682F2C[arg0]) & 1;
    }
    else
    {
        var_v0 = 0;
    }
    return var_v0;
}

s32 func_002F6B28(s32 arg0)
{
    if ((u32)arg0 < 0x46 && (u32)data_006834A8[arg0].gunType < 0x42)
    {
        return data_00682F2C[data_006834A8[arg0].gunType].ammoType;
    }
    return 0;
}

s32 func_002F6B90(s32 arg0)
{
    if ((u32)arg0 < 0x46 && (u32)data_006834A8[arg0].gunType < 0x42)
    {
        return data_00682F2C[data_006834A8[arg0].gunType].ammoTypeSecondary;
    }
    return 0;
}

s32 func_002F69F8(u32 arg0)
{
    if (arg0 < 0x42)
    {
        gunInfo_s *info = &data_00682F2C[arg0];

        return info->mField24C;
    }
    return -1;
}

s32 func_002F6A40(u32 arg0)
{
    if (arg0 < 0x42)
    {
        gunInfo_s *info = &data_00682F2C[arg0];

        return info->mField250;
    }
    return -1;
}

s32 func_002F6248(s32 arg0)
{
    gunInfo_s *info = &data_00682F2C[data_006834A8[arg0].gunType];

    return info->mField30;
}

void func_00111F70(s32);
void func_00160E20(s32);
void func_00161168(s32);

/* Synthesized from m2c (0x002F7F88) */
s32 func_002F7F88(s32 arg0)
{
    if (arg0 == 0)
    {
        func_00111F70(0xD5F);
        func_00161168(0x40000);
        func_00160E20(0xCA);
    }
    return 0;
}

extern s32 data_0066B924;
extern char data_0066BF80;
void enemyGunUpdate(s32);

/* Synthesized from m2c (0x002F59E8) */
// name: TS2 OPM53 SCUS-97176 symtab gunEnemyTick (gun/gun.c)
void gunEnemyTick(void)
{
    s32 **var_s0;
    s32 temp_a0;
    s32 var_s1;

    var_s1 = lvnumplayers;
    if (var_s1 < data_0066B924)
    {
        var_s0 = (var_s1 * 4) + &data_0066BF80;
        do
        {
            var_s1 += 1;
            temp_a0 = **var_s0;
            var_s0 = (s32 **)((u8 *)var_s0 + 4);
            enemyGunUpdate(temp_a0);
        } while (var_s1 < data_0066B924);
    }
}

void func_002F5A78(s32, s32);

/* Synthesized from m2c (0x002F5F08) */
typedef struct UnkObj2F5F08
{
    char pad00[0x78];
    void *mField78; /* 0x78 */
    s32 mField7C; /* 0x7C */
} UnkObj2F5F08;
typedef struct UnkObj2F5F08_temp_t1
{
    char pad00[0x150];
    void *mField150; /* 0x150 */
} UnkObj2F5F08_temp_t1;
typedef struct UnkObj2F5F08_temp_t3_2
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj2F5F08_temp_t3_2;

void func_002F5F08(UnkObj2F5F08 *arg0, s32 arg1)
{
    void **temp_t3;
    void *temp_t1;
    void *temp_t3_2;

    if (arg1 == 1)
    {
        temp_t3 = arg0->mField78;
        if (temp_t3 != ((void *)0))
        {
            temp_t1 = *temp_t3;
            if ((temp_t1 != ((void *)0)) && (!(currentview->flags & 4) || (temp_t3_2 = ((UnkObj2F5F08_temp_t1 *)temp_t1)->mField150, (temp_t3_2 == ((void *)0))) || (((UnkObj2F5F08_temp_t3_2 *)temp_t3_2)->mField08 != currentview)))
            {
                func_002F5A78(0, arg0->mField7C);
            }
        }
    }
    return;
}

/* Synthesized from m2c (0x002F6A88) */
typedef struct UnkObj2F6A88_elem
{
    char pad00[0x34];
    f32 mField34; /* 0x34 */
} UnkObj2F6A88_elem;

f32 func_002F6A88(u32 arg0)
{
    f32 var_f0;

    if (arg0 < 0x42U)
    {
        {
            UnkObj2F6A88_elem *elem0 = (UnkObj2F6A88_elem *)((s32)data_00682F2C + (arg0 * 0x29C));

            var_f0 = elem0->mField34;
        }
    }
    else
    {
        var_f0 = 1.0f;
    }
    return var_f0;
}

/* Synthesized from m2c (0x002F6AD8) */
typedef struct UnkObj2F6AD8_elem
{
    char pad00[0x38];
    f32 mField38; /* 0x38 */
} UnkObj2F6AD8_elem;

f32 func_002F6AD8(u32 arg0)
{
    f32 var_f0;

    if (arg0 < 0x42U)
    {
        {
            UnkObj2F6AD8_elem *elem0 = (UnkObj2F6AD8_elem *)((s32)data_00682F2C + (arg0 * 0x29C));

            var_f0 = elem0->mField38;
        }
    }
    else
    {
        var_f0 = 1.0f;
    }
    return var_f0;
}

void func_00113DD8(void *, s32, f32, f32);
s32 func_002E5160(s32, s32, void *, void *, s32);

/* Synthesized from m2c (0x002F68E0) */
typedef struct UnkObj2F68E0
{
    void *mField00; /* 0x00 */
    char pad04[0xDC];
    s32 mFieldE0; /* 0xE0 */
    char padE4[0xCC];
    s32 mField1B0; /* 0x1B0 */
    char pad1B4[0x5C];
    s32 mField210; /* 0x210 */
    char pad214[0xCC];
    s32 mField2E0; /* 0x2E0 */
} UnkObj2F68E0;
typedef struct UnkObj2F68E0_temp_a2
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
} UnkObj2F68E0_temp_a2;
typedef struct UnkObj2F68E0_temp_a2_2
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
} UnkObj2F68E0_temp_a2_2;
typedef struct UnkObj2F68E0_temp_a2_3
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
} UnkObj2F68E0_temp_a2_3;
typedef struct UnkObj2F68E0_temp_a3_3
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
} UnkObj2F68E0_temp_a3_3;
typedef struct UnkObj2F68E0_elem
{
    char pad00[0x150];
    s32 mField150; /* 0x150 */
} UnkObj2F68E0_elem;

void func_002F68E0(UnkObj2F68E0 *arg0)
{
    s32 temp_s1;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a1_3;
    void *temp_a2;
    void *temp_a2_2;
    void *temp_a2_3;
    void *temp_a3;
    void *temp_a3_2;
    void *temp_a3_3;

    temp_s1 = ((UnkObj2F68E0_elem *)(u8 *)(arg0->mField00))->mField150;
    if (arg0->mField1B0 >= 0)
    {
        func_00113DD8(((u8 *)arg0) + 0x1B0, 0, 1.0f, 0.2f);
    }
    if (arg0->mField2E0 >= 0)
    {
        func_00113DD8(((u8 *)arg0) + 0x2E0, 0, 1.0f, 0.2f);
    }
    temp_a2 = (temp_s1 != 0) ? (temp_s1 + 0x190) : ((void *)0);
    temp_a3 = ((u8 *)arg0) + 0xB0;
    if (temp_a2 != ((void *)0))
    {
        var_a1 = ((UnkObj2F68E0_temp_a2 *)temp_a2)->mField30;
    }
    else
    {
        var_a1 = ((UnkObj2F68E0_temp_a2 *)temp_a3)->mField30;
    }
    func_002E5160(6, var_a1, temp_a2, temp_a3, 0);
    temp_a2_2 = (temp_s1 != 0) ? (temp_s1 + 0x4F0) : ((void *)0);
    temp_a3_2 = ((u8 *)arg0) + 0x1E0;
    if (temp_a2_2 != ((void *)0))
    {
        var_a1_2 = ((UnkObj2F68E0_temp_a2_2 *)temp_a2_2)->mField30;
    }
    else
    {
        var_a1_2 = ((UnkObj2F68E0_temp_a2 *)temp_a3_2)->mField30;
    }
    func_002E5160(6, var_a1_2, temp_a2_2, temp_a3_2, 0);
    temp_a2_3 = temp_s1 + 0x850;
    if (temp_s1 != 0)
    {
        temp_a3_3 = temp_s1 + 0xBB0;
        if (temp_a2_3 != ((void *)0))
        {
            var_a1_3 = ((UnkObj2F68E0_temp_a2_3 *)temp_a2_3)->mField30;
        }
        else
        {
            var_a1_3 = ((UnkObj2F68E0_temp_a3_3 *)temp_a3_3)->mField30;
        }
        func_002E5160(6, var_a1_3, temp_a2_3, temp_a3_3, 0);
    }
    return;
}

/* Synthesized from m2c (0x002F6D08) */
typedef struct UnkObj2F6D08
{
    char pad00[0x94];
    s32 mField94; /* 0x94 */
} UnkObj2F6D08;
typedef struct UnkObj2F6D08_elem
{
    char pad00[0x30];
    f32 mField30; /* 0x30 */
} UnkObj2F6D08_elem;

f32 func_002F6D08(UnkObj2F6D08 *arg0)
{
    f32 var_f0;
    s32 temp_t2;

    temp_t2 = arg0->mField94;
    var_f0 = 0.0f;
    if (temp_t2 != 0)
    {
        var_f0 = ((UnkObj2F6D08_elem *)(u8 *)(((temp_t2 * 0x3C) + (u8 *)&data_006834A8)))->mField30;
    }
    return var_f0;
}

/* Synthesized from m2c (0x002F6CC0) */
typedef struct UnkObj2F6CC0
{
    char pad00[0x94];
    s32 mField94; /* 0x94 */
} UnkObj2F6CC0;
typedef struct UnkObj2F6CC0_elem
{
    char pad00[0x34];
    f32 mField34; /* 0x34 */
} UnkObj2F6CC0_elem;

f32 func_002F6CC0(UnkObj2F6CC0 *arg0)
{
    f32 var_f0;
    s32 temp_t2;

    temp_t2 = arg0->mField94;
    var_f0 = -0.238f;
    if (temp_t2 != 0)
    {
        var_f0 = ((UnkObj2F6CC0_elem *)(u8 *)(((temp_t2 * 0x3C) + (u8 *)&data_006834A8)))->mField34;
    }
    return var_f0;
}

extern s32 data_00628EA0;

/* Synthesized from m2c (0x002F5F88) */
s32 func_002F5F88(void)
{
    if (!(!(data_00628EA0 & 0x60000000)) || (!(currentview->flags & 4)))
    {
        return 0;
    }
    return 1;
}

extern s32 * thistexbuf;
extern char data_00673748;
void func_002CD908(s32);

/* Synthesized from m2c (0x002F7040) */
void func_002F7040(void)
{
    s32 *temp_t1;
    s32 temp_t2;

    temp_t2 = *(s32 *)((currentplayer->localnum * 4) + &data_00673748);
    if (temp_t2 != -1)
    {
        temp_t1 = (temp_t2 * 0x68) + *(s32 *)thistexbuf;
        *temp_t1 &= 0xFFF7FFFF;
        func_002CD908(*(s32 *)((currentplayer->localnum * 4) + &data_00673748));
        *(s32 *)((currentplayer->localnum * 4) + &data_00673748) = -1;
    }
    return;
}

extern f32 data_0061ECD8;
extern f32 data_00826608;
void windowSetZB(f32, f32, f32);
void windowSave();
void windowSwitch();
void windowGfx();
s32 func_001813A8(s32);
void func_00220CB0(s32);
s32 func_0025C280();
void dlSetZB(s32);
void dlSetBlend(s32);
void dlSetPerspectiveMatrix(void *);
void func_002EB0D8(void *);
s32 propGfxRoom(s32, s32);

/* Synthesized from m2c (0x002F5FD8) */
typedef struct UnkObj2F5FD8_temp_a1
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj2F5FD8_temp_a1;
typedef struct UnkObj2F5FD8_temp_a2
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
} UnkObj2F5FD8_temp_a2;
typedef struct UnkObj2F5FD8_sp0
{
    char pad00[0x40];
} UnkObj2F5FD8_sp0;

static inline void UnkInline2F5FD8(s32 arg0, UnkObj2F5FD8_temp_a2 *arg1) { func_002E5160(arg0, arg1 != 0 ? arg1->mField30 : *(s32 *)0x30, arg1, 0, 0); }
void func_002F5FD8(void)
{
    UnkObj2F5FD8_sp0 sp0;
    s32 temp_s1;
    s32 temp_s2;
    void *temp_a1;

    temp_a1 = currentplayer->prop;
    if (temp_a1 != ((void *)0))
    {
        temp_s2 = ((UnkObj2F5FD8_temp_a1 *)temp_a1)->mField7C;
        if ((func_0025C280() != 0) && !(currentview->fovy < 13.5f) && !(0.001f < data_00826608))
        {
            func_002EB0D8(&sp0);
            dlSetPerspectiveMatrix(&sp0);
            if (currentplayer->localnum >= 0)
            {
                UnkInline2F5FD8(0xD, (u8 *)currentplayer + 0x4F0);
                UnkInline2F5FD8(0xD, (u8 *)currentplayer + 0x190);
            }
            windowSave();
            windowSetZB(8355841.0f, data_0061ECD8, 0.0f);
            windowGfx();
            dlSetBlend(0);
            dlSetZB(4);
            temp_s1 = func_001813A8(1);
            propGfxRoom(currentplayer->localnum + 0xCA, 0);
            dlSetBlend(1);
            dlSetZB(5);
            propGfxRoom(currentplayer->localnum + 0xCA, 2);
            dlSetZB(2);
            propGfxRoom(currentplayer->localnum + 0xCA, 1);
            func_001813A8(temp_s1);
            if (currentplayer->localnum >= 0)
            {
                UnkInline2F5FD8(0xE, (u8 *)currentplayer + 0x190);
                UnkInline2F5FD8(0xE, (u8 *)currentplayer + 0x4F0);
            }
            func_00220CB0(currentplayer->localnum + 0xCA);
            func_002F5A78((u8 *)currentplayer + 0x190, temp_s2 + 0xB0);
            func_002F5A78((u8 *)currentplayer + 0x4F0, temp_s2 + 0x1E0);
            windowSwitch();
            windowGfx();
            dlSetPerspectiveMatrix(currentview->perspmtx);
        }
    }
    return;
}

extern s32 data_00685D20;

/* Synthesized from m2c (0x002F7FD8) */
s32 func_002F7FD8(s32 arg0, s32 arg1)
{
    s32 *p;

    if (arg0 == 0)
    {
        return arg1 >= data_00685D20;
    }
    if ((u32)(arg0 - 1) < 46)
    {
        p = &(&data_00685D20)[arg0];
        return arg1 >= p[0] - p[-1];
    }
    return 0;
}
