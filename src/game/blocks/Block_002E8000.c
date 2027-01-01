#include "common/types.h"
#include "game/view.h"
#include "game/player.h"
#include "game/chrdata.h"
#include "game/gun.h"

// Functions of 0x002E8000..0x002EBFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_001E35C0();         // 0x001E35C0
struct UnkObj2EA308;
struct UnkObj2EA308;
s32 func_002EA308(struct UnkObj2EA308 *arg0, s32 arg1); // 0x002EA308
s32 func_002F6B28(s32);       // 0x002F6B28
s32 func_002F6B90(s32);       // 0x002F6B90

void func_002E93D0()
{
    func_001E35C0();
}

s32 func_002EA3A0(s32 arg0, s32 arg1)
{
    return func_002EA308(arg0, func_002F6B28(arg1));
}

s32 func_002EA3E0(s32 arg0, s32 arg1)
{
    return func_002EA308(arg0, func_002F6B90(arg1));
}

void func_002E8378(chrdata_s *arg0, chrgun_s *arg1, s32 arg2, s32 arg3, u32 arg4)
{
    arg1->shots++;
    if (arg4 < 2U)
    {
        s32 temp = arg0->ammo[arg2] - arg3;
        arg0->ammo[arg2] = temp;
        if ((s16)temp < 0)
        {
            arg0->ammo[arg2] = 0;
        }
    }
    else
    {
        s32 temp = arg1->clip[arg2] - arg3;
        arg1->clip[arg2] = temp;
        if ((s16)temp < 0)
        {
            arg1->clip[arg2] = 0;
        }
    }
}

extern s32 data_00628EA0;

/* Synthesized from m2c (0x002E93F8) */
typedef struct UnkObj2E93F8
{
    char pad00[0x80];
    s32 mField80; /* 0x80 */
} UnkObj2E93F8;

s32 func_002E93F8(UnkObj2E93F8 *arg0, s32 arg1)
{
    s32 var_v0;

    var_v0 = 1;
    if ((arg0->mField80 != 0) && ((arg1 == 0) || (data_00628EA0 & 0x1000)))
    {
        var_v0 = 0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x002E96A0) */
typedef struct UnkObj2E96A0
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj2E96A0;

s32 func_002E96A0(UnkObj2E96A0 *arg0)
{
    return arg0->mField08 < lvnumplayers;
}

extern u8 data_00628E9D;
s32 *func_002E50F0(gunInfo_s *, s32);

/* Synthesized from m2c (0x002E83F8) */
s32 func_002E83F8(chrgun_s *arg0)
{
    s32 *temp_t0;
    s32 var_v0;

    if ((arg0->mField44 == 0) || ((temp_t0 = func_002E50F0(&data_00682F2C[arg0->gunType], 0), var_v0 = 1, ((currentplayer->flags & 0x4000) == 0)) && ((data_00628E9D != 0xA) || !(*temp_t0 & 0x40))))
    {
        var_v0 = 0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x002E9510) */
typedef struct UnkObj2E9510
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x88];
    s32 mField94; /* 0x94 */
} UnkObj2E9510;
typedef struct UnkObj2E9510_temp_t1
{
    char pad00[0x544];
    void *mField544; /* 0x544 */
    char pad548[0x54];
    s32 mField59C; /* 0x59C */
} UnkObj2E9510_temp_t1;
typedef struct UnkObj2E9510_temp_t2
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj2E9510_temp_t2;
typedef struct UnkObj2E9510_elem
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj2E9510_elem;

s32 func_002E9510(UnkObj2E9510 *arg0)
{
    s32 temp_t0;
    s32 var_v0;
    void *temp_t1;
    void *temp_t2;

    if ((arg0 == ((void *)0)) || (temp_t0 = arg0->mField08, ((temp_t0 < lvnumplayers) == 0)) || (temp_t1 = &players[temp_t0], (arg0->mField94 != 0)) || ((temp_t2 = ((UnkObj2E9510_temp_t1 *)temp_t1)->mField544, var_v0 = 0, (temp_t2 != ((void *)0))) && (((UnkObj2E9510_temp_t1 *)temp_t1)->mField59C != 0) && (var_v0 = 1, ((((UnkObj2E9510_elem *)(u8 *)(((UnkObj2E9510_temp_t2 *)temp_t2)->mField04))->mField40 & 0x8000) == 0))))
    {
        var_v0 = 0;
    }
    return var_v0;
}

s32 func_002E9FD0(chrgun_s *arg0)
{
    chrdata_s *chr = (chrdata_s *)currentplayer->prop->chrdata;

    if (func_002E93F8((void *)chr, 0) != 0 && arg0->mField44 != 0 &&
        chr->mField1E0.gunType == data_006834A8[chr->mField94].gunType)
    {
        return 1;
    }
    return 0;
}

/* Synthesized from m2c (0x002E9368) */
typedef struct UnkObj2E9368
{
    char pad00[0x44];
    s32 mField44; /* 0x44 */
    char pad48[0xA8];
    f32 mFieldF0; /* 0xF0 */
} UnkObj2E9368;

f32 func_002E9368(UnkObj2E9368 *arg0)
{
    f32 var_f0;
    s32 temp_t2;

    temp_t2 = arg0->mField44;
    var_f0 = 1.0f;
    if ((u32) (temp_t2 - 3) < 3U)
    {
        var_f0 = 0.0f;
    }
    if (temp_t2 == 2)
    {
        var_f0 = 1.0f - arg0->mFieldF0;
    }
    if (temp_t2 == 6)
    {
        var_f0 = arg0->mFieldF0;
    }
    return var_f0;
}

/* Synthesized from m2c (0x002EA2E0) */
typedef struct UnkObj2EA2E0_elem
{
    char pad00[0x38];
    s16 mField38; /* 0x38 */
} UnkObj2EA2E0_elem;

s16 func_002EA2E0(s32 arg0, s32 arg1)
{
    return ((UnkObj2EA2E0_elem *)(u8 *)(((arg1 * 2) + arg0)))->mField38;
}

s32 func_002E6A78();

/* Synthesized from m2c (0x002EB950) */
s32 func_002EB950(void)
{
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = func_002E6A78();
    if (((u32) (temp_v0 - 0xA) < 3U) || (var_v0 = 0, (temp_v0 == 0x1B)))
    {
        var_v0 = 1;
    }
    return var_v0;
}

void func_001F8108(s32, s32, s32, s32, void *, void *, void *, s32);
void func_002EB4D0(void *, s32, void *);
s32 func_002EEFA8();

/* Synthesized from m2c (0x002EAD90) */
typedef struct UnkObj2EAD90
{
    char pad00[0x54];
    s32 mField54; /* 0x54 */
} UnkObj2EAD90;
typedef struct UnkObj2EAD90_arg2
{
    char pad00[0x1EC];
    s32 mField1EC; /* 0x1EC */
    s32 mField1F0; /* 0x1F0 */
} UnkObj2EAD90_arg2;
typedef struct UnkObj2EAD90_arg3
{
    char pad00[0x54];
    s32 mField54; /* 0x54 */
} UnkObj2EAD90_arg3;
typedef struct UnkObj2EAD90_elem
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj2EAD90_elem;

void func_002EAD90(UnkObj2EAD90 *arg0, s32 arg1, UnkObj2EAD90_arg2 *arg2, UnkObj2EAD90_arg3 *arg3)
{
    s32 temp_s0;

    if ((arg3->mField54 != -1) && (func_002EEFA8() != 0) && (arg0->mField54 != 0) && (currentplayer->localnum >= 0) && (currentview->flags & 4) && (arg2->mField1EC != -1) && (arg2->mField1F0 != -1))
    {
        temp_s0 = ((UnkObj2EAD90_elem *)(u8 *)(currentplayer->prop))->mField7C;
        if (func_002EEFA8(arg0) != 0)
        {
            func_002EB4D0(arg0, arg2->mField1EC, ((u8 *)arg0) + 0x10);
            func_002EB4D0(arg0, arg2->mField1F0, ((u8 *)arg0) + 0x20);
        }
        func_001F8108(currentplayer->mField00, 1, arg3->mField54, arg1, arg0, arg2, arg3, temp_s0);
    }
    return;
}

struct UnkObj2E9440;
struct UnkObj2E9440;
s32 func_002E9440(struct UnkObj2E9440 *arg0, s32 arg1);

/* Synthesized from m2c (0x002E94B8) */
s32 func_002E94B8(s32 arg0)
{
    s32 var_t3;

    var_t3 = 0;
    if (func_002E9440(arg0, 0) != 0)
    {
        var_t3 = func_002E9440(arg0, 1) != 0;
    }
    return var_t3;
}

void func_002E68B8(void *, s32, f32);
void func_002E69D0(void *, s32);
s32 func_002E6B68();
s32 func_002E6C90(void *, s32);
s32 func_002E6D40(void *);

/* Synthesized from m2c (0x002EB9A0) */
typedef struct UnkObj2EB9A0
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
    char pad34[0x84];
    s32 mFieldB8; /* 0xB8 */
} UnkObj2EB9A0;
typedef struct UnkObj2EB9A0_temp_s1
{
    char pad00[0x200];
    f32 mField200; /* 0x200 */
} UnkObj2EB9A0_temp_s1;

void func_002EB9A0(UnkObj2EB9A0 *arg0)
{
    void *temp_s1;

    temp_s1 = (s32)data_00682F2C + (arg0->mField30 * 0x29C);
    if ((func_002E6B68(arg0, 6) != 0) && ((func_002E6C90(arg0, 3) != 0) || (func_002E6C90(arg0, 5) != 0)))
    {
        func_002E68B8(arg0, 6, ((UnkObj2EB9A0_temp_s1 *)temp_s1)->mField200);
    }
    else
    {
        func_002E69D0(arg0, func_002E6D40(arg0));
    }
    arg0->mFieldB8 = 1;
}

s32 func_002E88D8(s32, s32, s32);

/* Synthesized from m2c (0x002E9DB8) */
typedef struct UnkObj2E9DB8_var_s1
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj2E9DB8_var_s1;

s32 func_002E9DB8(s32 arg0)
{
    s32 *var_s1;
    s32 var_s0;
    s32 var_s2;
    s32 var_s4;

    var_s0 = 0;
    var_s1 = &data_006834A8;
    var_s2 = 0x64;
    var_s4 = 0;
    do
    {
        if ((((UnkObj2E9DB8_var_s1 *)var_s1)->mField08 < var_s2) && (func_002E88D8(arg0, var_s0, 0) != 0))
        {
            var_s2 = ((UnkObj2E9DB8_var_s1 *)var_s1)->mField08;
            var_s4 = var_s0;
        }
        var_s0 += 1;
        var_s1 = (s32 *)((u8 *)var_s1 + 0x3C);
    } while (var_s0 < 0x46);
    return var_s4;
}

struct UnkObj2E81B8_arg2;
void func_002E81B8(s32 arg0, s32 arg1, struct UnkObj2E81B8_arg2 *arg2);

/* Synthesized from m2c (0x002E8178) */
typedef struct UnkObj2E8178_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj2E8178_elem;

void func_002E8178(s32 arg0, s32 arg1, s32 arg2)
{
    func_002E81B8(arg0, ((UnkObj2E8178_elem *)(u8 *)(((arg1 * 0x3C) + (u8 *)&data_006834A8)))->mField10, arg2);
    return;
}

/* Synthesized from m2c (0x002EA420) */
s32 func_002EA420(s32 arg0, s32 arg1)
{
    s32 temp_s0;

    temp_s0 = func_002EA3A0(arg0, arg1);
    return (temp_s0 + func_002EA3E0(arg0, arg1)) != 0;
}

/* Synthesized from m2c (0x002E9440) */
typedef struct UnkObj2E9440
{
    char pad00[0x94];
    s32 mField94; /* 0x94 */
} UnkObj2E9440;
typedef struct UnkObj2E9440_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj2E9440_elem;

s32 func_002E9440(UnkObj2E9440 *arg0, s32 arg1)
{
    s32 var_a0;

    var_a0 = 0;
    if (func_002E93F8(arg0, arg1) != 0)
    {
        var_a0 = ~((UnkObj2E9440_elem *)(u8 *)(((((arg0->mField94 * 0xF) + arg1) * 4) + (u8 *)&data_006834A8)))->mField0C != 0;
    }
    return var_a0;
}

/* Synthesized from m2c (0x002E9590) */
typedef struct UnkObj2E9590
{
    char pad00[0x98];
    s32 mField98; /* 0x98 */
} UnkObj2E9590;
typedef struct UnkObj2E9590_temp_a0_2
{
    char pad00[0x34];
    f32 mField34; /* 0x34 */
    f32 mField38; /* 0x38 */
} UnkObj2E9590_temp_a0_2;
typedef struct UnkObj2E9590_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj2E9590_elem;

s32 func_002E9590(UnkObj2E9590 *arg0)
{
    s32 temp_a0;
    s32 var_v0;
    void *temp_a0_2;

    if ((arg0 == ((void *)0)) || (temp_a0 = ((UnkObj2E9590_elem *)(u8 *)(((arg0->mField98 * 0x3C) + (u8 *)&data_006834A8)))->mField10, (((u32) (temp_a0 - 1) < 0x45U) == 0)) || ((temp_a0_2 = (temp_a0 * 0x29C) + (s32)data_00682F2C, var_v0 = 1, (((UnkObj2E9590_temp_a0_2 *)temp_a0_2)->mField34 == 1.0f)) && (var_v0 = 0, (((UnkObj2E9590_temp_a0_2 *)temp_a0_2)->mField38 != 1.0f))))
    {
        var_v0 = 1;
    }
    return var_v0;
}

extern s32 data_00685C08;

/* Synthesized from m2c (0x002E96D0) */
s32 func_002E96D0(s32 arg0)
{
    s32 temp_t3;
    s32 var_t1;
    s32 var_v0;

    var_t1 = 0;
    while (1)
    {
        temp_t3 = *((s32 *)((u8 *)(&data_00685C08) + var_t1 * 4));
        if (temp_t3 == arg0)
        {
            var_v0 = var_t1;
            break;
        }
        var_t1 += 1;
        if (var_t1 >= 0x46)
        {
            var_v0 = 0;
            break;
        }
    }
    return var_v0;
}

s32 func_002E9278(s32, s32);

/* Synthesized from m2c (0x002E9308) */
s32 func_002E9308(s32 arg0, s32 arg1)
{
    s32 temp_s0;

    temp_s0 = func_002EA420(arg0, arg1) == 0;
    char *tmp1 = (func_002E9278(arg0, arg1) == 0);
    return (temp_s0 == 0) ? 0 : tmp1;
}

/* Synthesized from m2c (0x002E9980) */
typedef struct UnkObj2E9980_elem
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
} UnkObj2E9980_elem;

s32 func_002E9980(s32 arg0)
{
    s32 temp_t2;
    s32 var_t1;
    s32 var_v0;

    var_t1 = 0;
    while (1)
    {
        temp_t2 = *((s32 *)((u8 *)(&data_00685C08) + var_t1 * 4));
        char *tmp1 = ((temp_t2 * 0x3C) + (u8 *)&data_006834A8);
        var_v0 = temp_t2;
        if (!(((UnkObj2E9980_elem *)(u8 *)tmp1)->mField38 != arg0))
        {
            break;
        }
        var_t1 += 1;
        if (var_t1 >= 0x46)
        {
            var_v0 = -1;
            break;
        }
    }
    return var_v0;
}

/* Synthesized from m2c (0x002EA060) */
typedef struct UnkObj2EA060_arg1
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
} UnkObj2EA060_arg1;
typedef struct UnkObj2EA060_temp_s0
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
    char pad18[0x4];
    s32 mField1C; /* 0x1C */
} UnkObj2EA060_temp_s0;
typedef struct UnkObj2EA060_temp_v0
{
    char pad00[0x24];
    s32 mField24; /* 0x24 */
    s32 mField28; /* 0x28 */
} UnkObj2EA060_temp_v0;
typedef struct UnkObj2EA060_elem
{
    char pad00[0x38];
    s16 mField38; /* 0x38 */
    char pad3A[0x5F0];
    s16 mField62A; /* 0x62A */
} UnkObj2EA060_elem;

s32 func_002EA060(s32 arg0, UnkObj2EA060_arg1 *arg1, s32 arg2, s32 arg3)
{
    s32 temp_t0;
    s32 temp_t3;
    s32 var_a0;
    s32 var_t2;
    s32 var_v0;
    void *temp_s0;
    void *temp_v0;

    temp_t0 = arg1->mField30;
    if (temp_t0 >= 0)
    {
        temp_s0 = (s32)data_00682F2C + (temp_t0 * 0x29C);
        temp_v0 = func_002E50F0(temp_s0, arg2);
        var_t2 = ((UnkObj2EA060_temp_s0 *)temp_s0)->mField14;
        if (arg3 == 0)
        {
            var_a0 = ((UnkObj2EA060_temp_v0 *)temp_v0)->mField24;
        }
        else
        {
            var_a0 = ((UnkObj2EA060_temp_v0 *)temp_v0)->mField28;
        }
        if (arg2 == 1)
        {
            temp_t3 = ((UnkObj2EA060_temp_s0 *)temp_s0)->mField1C;
            var_t2 = (temp_t3 != 0) ? temp_t3 : var_t2;
        }
        var_v0 = 1;
        if ((((UnkObj2EA060_elem *)(u8 *)(((var_t2 * 2) + arg0)))->mField62A + ((UnkObj2EA060_elem *)(u8 *)(((var_t2 * 2) + (u8 *)arg1)))->mField38) < var_a0)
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

/* Synthesized from m2c (0x002EA138) */
typedef struct UnkObj2EA138_arg1
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
} UnkObj2EA138_arg1;
typedef struct UnkObj2EA138_temp_s0
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
    u32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
    u32 mField20; /* 0x20 */
} UnkObj2EA138_temp_s0;
typedef struct UnkObj2EA138_temp_v0
{
    char pad00[0x24];
    s32 mField24; /* 0x24 */
    s32 mField28; /* 0x28 */
} UnkObj2EA138_temp_v0;
typedef struct UnkObj2EA138_elem
{
    char pad00[0x38];
    s16 mField38; /* 0x38 */
} UnkObj2EA138_elem;

s32 func_002EA138(s32 arg0, UnkObj2EA138_arg1 *arg1, s32 arg2, s32 arg3)
{
    s32 temp_t3_2;
    s32 temp_t3;
    u8 var_t3;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_t1;
    u32 var_t2;
    void *temp_s0;
    void *temp_v0;

    temp_t3 = arg1->mField30;
    if (temp_t3 >= 0)
    {
        temp_s0 = (s32)data_00682F2C + (temp_t3 * 0x29C);
        temp_v0 = func_002E50F0(temp_s0, arg2);
        var_t1 = ((UnkObj2EA138_temp_s0 *)temp_s0)->mField14;
        var_t2 = ((UnkObj2EA138_temp_s0 *)temp_s0)->mField18;
        char *tmp2 = var_t2;
        if (!arg3)
        {
            var_v0_2 = ((UnkObj2EA138_temp_v0 *)temp_v0)->mField24;
        }
        else
        {
            var_v0_2 = ((UnkObj2EA138_temp_v0 *)temp_v0)->mField28;
        }
        if (arg2 == 1)
        {
            temp_t3_2 = ((UnkObj2EA138_temp_s0 *)temp_s0)->mField1C;
            if (temp_t3_2 != 0)
            {
                var_t2 = ((UnkObj2EA138_temp_s0 *)temp_s0)->mField20;
                var_t1 = temp_t3_2;
            }
            var_t3 = tmp2 < 2U;
        }
        var_t3 = 2U > var_t2;
        if (var_t3)
        {
            return func_002EA060(arg0, arg1, arg2, arg3);
        }
        var_v0 = ((UnkObj2EA138_elem *)(u8 *)(((var_t1 * 2) + (u8 *)arg1)))->mField38 >= var_v0_2;
        /* Duplicate return node #11. Try simplifying control flow for better match */
        return var_v0;
    }
    var_v0 = 0;
    return var_v0;
}

/* Synthesized from m2c (0x002EA308) */
typedef struct UnkObj2EA308
{
    char pad00[0xE0];
    s32 mFieldE0; /* 0xE0 */
    char padE4[0x12C];
    s32 mField210; /* 0x210 */
} UnkObj2EA308;
typedef struct UnkObj2EA308_elem
{
    char pad00[0x62A];
    s16 mField62A; /* 0x62A */
} UnkObj2EA308_elem;

s32 func_002EA308(UnkObj2EA308 *arg0, s32 arg1)
{
    s32 var_s2;
    s32 var_v0;

    if (arg1 != 0)
    {
        var_s2 = ((UnkObj2EA308_elem *)(u8 *)(((arg1 * 2) + (u8 *)arg0)))->mField62A;
        if (arg0->mFieldE0 != -1)
        {
            var_s2 += func_002EA2E0(((u8 *)arg0) + 0xB0, arg1);
        }
        if (arg0->mField210 != -1)
        {
            var_s2 += func_002EA2E0(((u8 *)arg0) + 0x1E0, arg1);
        }
        var_v0 = var_s2;
    }
    else
    {
        var_v0 = 0;
    }
    return var_v0;
}

void func_002EC248(void *, s32);

/* Synthesized from m2c (0x002EBA60) */
typedef struct UnkObj2EBA60
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
    char pad34[0x84];
    s32 mFieldB8; /* 0xB8 */
    char padBC[0x298];
    s32 mField354; /* 0x354 */
} UnkObj2EBA60;
typedef struct UnkObj2EBA60_temp_s1
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    char pad10[0x1F0];
    f32 mField200; /* 0x200 */
} UnkObj2EBA60_temp_s1;

void func_002EBA60(UnkObj2EBA60 *arg0)
{
    void *temp_s1;

    temp_s1 = (s32)data_00682F2C + (arg0->mField30 * 0x29C);
    if (func_002E6B68(arg0, 6) != 0)
    {
        func_002E68B8(arg0, 6, ((UnkObj2EBA60_temp_s1 *)temp_s1)->mField200);
        if (((UnkObj2EBA60_temp_s1 *)temp_s1)->mField0C & 0x200)
        {
            func_002EC248(arg0, arg0->mField354);
        }
    }
    else
    {
        func_002E69D0(arg0, func_002E6D40(arg0));
    }
    arg0->mFieldB8 = 1;
}

/* Synthesized from m2c (0x002EA250) */
s32 func_002EA250(s32 arg0, s32 arg1, s32 arg2)
{
    s32 var_v0;

    var_v0 = 0;
    if ((func_002EA060(arg0, arg1, 0, arg2) != 0) || ((func_002EA060(arg0, arg1, 1, arg2) != 0)))
    {
        var_v0 = 1;
    }
    return var_v0;
}

extern s32 data_0062204C;
s32 netIsNetGame();
s32 netIsAIChrLocal(s32);

/* Synthesized from m2c (0x002E8640) */
void func_002E8640(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{

    if (((netIsNetGame() == 0) || ((netIsAIChrLocal(*arg0) != 0))) && (data_0062204C == 0))
    {
        func_002E8378(arg0, arg1, arg2, arg3, arg4);
    }
    return;
}

/* Synthesized from m2c (0x002E8FD0) */
typedef struct UnkObj2E8FD0_temp_a0
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj2E8FD0_temp_a0;
typedef struct UnkObj2E8FD0_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj2E8FD0_elem;

s32 func_002E8FD0(s32 arg0, s32 arg1)
{
    void *temp_a0;

    temp_a0 = (arg0 * 0x3C) + (u8 *)&data_006834A8;
    if (!(((UnkObj2E8FD0_temp_a0 *)temp_a0)->mField10 == ((UnkObj2E8FD0_elem *)(u8 *)(((arg1 * 0x3C) + (u8 *)&data_006834A8)))->mField10) || (((UnkObj2E8FD0_temp_a0 *)temp_a0)->mField0C != -1))
    {
        return 0;
    }
    return 1;
}

extern s32 data_00622048;
extern s32 data_006875D0;
extern s32 data_006875D4;
extern s32 lvlevelnum;
extern s32 data_006B4D8C;
s32 func_002E5160(s32, s32, void *, void *, s32);
s32 func_00306130();

/* Synthesized from m2c (0x002E8488) */
typedef struct UnkObj2E8488_arg1
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
} UnkObj2E8488_arg1;
typedef struct UnkObj2E8488_arg2
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
    char pad34[0x28];
    s32 mField5C; /* 0x5C */
} UnkObj2E8488_arg2;
typedef struct UnkObj2E8488_temp_s3
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj2E8488_temp_s3;
typedef struct UnkObj2E8488_temp_s4
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj2E8488_temp_s4;
typedef struct UnkObj2E8488_elem
{
    char pad00[0x62A];
    s16 mField62A; /* 0x62A */
} UnkObj2E8488_elem;

void func_002E8488(void **arg0, UnkObj2E8488_arg1 *arg1, UnkObj2E8488_arg2 *arg2, s32 arg3, s32 arg4, s32 arg5)
{
    s32 sp0;
    s32 *temp_s5;
    s32 var_a1;
    void *temp_s3;
    void *temp_s4;

    sp0 = arg5;
    temp_s4 = (s32)data_00682F2C + (arg1->mField30 * 0x29C);
    temp_s5 = func_002E50F0(temp_s4, arg2->mField5C);
    temp_s3 = (*(void **)((u8 *)(*arg0) + 0x150));
    if ((((!(data_006875D0 & (data_006875D4 & func_00306130()) & 0x10) || ((lvlevelnum == 0x65) && (data_006B4D8C != 5))) && !(data_00628EA0 & 0x100) && (((((UnkObj2E8488_temp_s3 *)temp_s3)->mField0C & 0x4000) == 0))) || ((netIsNetGame() != 0) && ((currentplayer->localnum >= 0)))) && (data_00622048 == 0))
    {
        if (data_00628E9D == 0xA)
        {
            if (!(*temp_s5 & 0x40))
            {
                goto block_11;
            }
        }
        else
        {
block_11:
            func_002E8378(arg0, arg1, arg3, arg4, sp0);
        }
    }
    if (((UnkObj2E8488_elem *)(u8 *)(((((UnkObj2E8488_temp_s4 *)temp_s4)->mField14 * 2) + (u8 *)arg0)))->mField62A == 0)
    {
        if (!(arg2 == ((void *)0)))
        {
            var_a1 = arg2->mField30;
        }
        else
        {
            var_a1 = arg1->mField30;
        }
        func_002E5160(2, var_a1, arg2, arg1, 0);
    }
    return;
}

s32 func_002E8248();

/* Synthesized from m2c (0x002E82E8) */
typedef struct UnkObj2E82E8_temp_t1
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
} UnkObj2E82E8_temp_t1;
typedef struct UnkObj2E82E8_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj2E82E8_elem;

s32 func_002E82E8(s32 arg0, s32 arg1, s32 arg2)
{
    s32 result = 0;
    s32 index = ((UnkObj2E82E8_elem *)((arg1 * 0x3C) + (u8 *)&data_006834A8))->mField10;

    if (index != -1)
    {
        UnkObj2E82E8_temp_t1 *row = (void *)((s32)data_00682F2C + index * 0x29C);
        return func_002E8248(arg0, row->mField14, arg2 * (row->mField18 < 1 ? 1 : row->mField18));
    }
    return result;
}

/* Synthesized from m2c (0x002E81B8) */
typedef struct UnkObj2E81B8_arg2
{
    s16 mField00; /* 0x00 */
    s16 mField02; /* 0x02 */
} UnkObj2E81B8_arg2;
typedef struct UnkObj2E81B8_temp_s0
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
    char pad18[0x4];
    s32 mField1C; /* 0x1C */
} UnkObj2E81B8_temp_s0;

void func_002E81B8(s32 arg0, s32 arg1, UnkObj2E81B8_arg2 *arg2)
{
    s32 temp_a1;
    s32 temp_t3;
    void *temp_s0;

    temp_s0 = (s32)data_00682F2C + (arg1 * 0x29C);
    temp_t3 = ((UnkObj2E81B8_temp_s0 *)temp_s0)->mField14;
    if (temp_t3 != 0)
    {
        func_002E8248(arg0, ((UnkObj2E81B8_temp_s0 *)temp_s0)->mField14, arg2->mField00);
    }
    temp_a1 = ((UnkObj2E81B8_temp_s0 *)temp_s0)->mField1C;
    if ((temp_a1 != 0) && (temp_a1 != ((UnkObj2E81B8_temp_s0 *)temp_s0)->mField14))
    {
        func_002E8248(arg0, ((UnkObj2E81B8_temp_s0 *)temp_s0)->mField1C, arg2->mField02);
    }
    return;
}

s32 func_002E86E0(s32, s32);

/* Synthesized from m2c (0x002E87A0) */
typedef struct UnkObj2E87A0_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
    char pad18[0x540];
    u8 mField558; /* 0x558 */
    char pad559[0xD1];
    s16 mField62A; /* 0x62A */
} UnkObj2E87A0_elem;

s32 func_002E87A0(s32 arg0, s32 arg1)
{
    s32 n;
    s32 *gun;

    if (((UnkObj2E87A0_elem *)(arg1 + arg0))->mField558)
    {
        gun = (s32 *)((s32)data_00682F2C + ((struct { char pad00[0x10]; s32 f; char end[0x28]; } *)&data_006834A8)[arg1].f * 0x29C);
        n = gun[5];
        if (n && func_002E86E0(arg0, n) + ((UnkObj2E87A0_elem *)(arg0 + n * 2))->mField62A > 0)
        {
            return 1;
        }
    }
    return 0;
}

void matrixTransRotZXY(void *, f32, f32, f32, f32, f32, f32);
void matrixVecMulAligned(void *, void *);
void func_00580458(void *, void *, void *);

/* Synthesized from m2c (0x002EB620) */
typedef struct { f32 x, y, z; f32 w[3]; } UnkObj2EB620_point;
typedef struct { u8 pad00[0x6C]; UnkObj2EB620_point *points; u8 pad70[0x40]; } UnkObj2EB620_part;
typedef struct { s32 pad00; s32 *parts; u8 pad08[8]; } UnkObj2EB620_def;
typedef struct { s32 pad00; UnkObj2EB620_def *def; u8 pad08[8]; f32 (*mats)[4][4]; } UnkObj2EB620_model;
typedef struct { s32 pad00; void *model; u8 pad08[0x5C]; f32 x, y, z, ry; u8 pad74[0x4C]; f32 rx, pad, rz; } UnkObj2EB620_prop;
typedef struct { u8 pad00[0x54]; UnkObj2EB620_prop *prop; } UnkObj2EB620_owner;

void func_002EB620(UnkObj2EB620_owner *arg0, s32 arg1, f32 *at)
{
    f32 world[4][4];
    f32 m[4][4];

    if (func_002EEFA8())
    {
        s32 part;

        if (arg0->prop != NULL)
        {
            part = 0;
            ((s32 *)at)[0] = 0;
            ((s32 *)at)[2] = ((s32 *)at)[1] = 0;
            if (arg1 != -1)
            {
                s32 *parts = ((UnkObj2EB620_def *)arg0->prop->model)->parts;
                UnkObj2EB620_point *p = &((UnkObj2EB620_part *)parts - *parts)[arg1 >> 16].points[arg1 & 0xFFFF];

                part = arg1 >> 16;
                at[0] = p->x;
                at[1] = p->y;
                at[2] = p->z;
            }
            UnkObj2EB620_prop *prop = arg0->prop;
            matrixTransRotZXY(world, prop->x, prop->y, prop->z, prop->rx * 3.1415927f / 180.0f, prop->ry * 3.1415927f / 180.0f, prop->rz * 3.1415927f / 180.0f);
            func_00580458(m, world, ((UnkObj2EB620_model *)prop->model)->mats[part]);
            matrixVecMulAligned(m, at);
        }
    }
}

/* Synthesized from m2c (0x002E99E8) */
typedef struct UnkObj2E99E8
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj2E99E8;
typedef struct UnkObj2E99E8_elem
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
    char pad3C[0xCA4];
    u8 mFieldCE0; /* 0xCE0 */
} UnkObj2E99E8_elem;

s32 func_002E99E8(UnkObj2E99E8 *arg0, s32 arg1)
{
    s32 offset;
    u32 held;
    s32 number;
    s32 hand;
    u32 first;

    if (arg0 != NULL && (number = arg0->mField08, number < lvnumplayers) && (offset = number * 0x1430, hand = ((UnkObj2E99E8_elem *)((arg1 * 0x3C) + (u8 *)&data_006834A8))->mField38, held = ((UnkObj2E99E8_elem *)(hand + ((s32)players + offset)))->mFieldCE0, first = func_002E9980(hand), held != arg1))
    {
        if (func_002E88D8((s32)arg0, held, 1) == 0)
        {
            if (first == arg1 || func_002E88D8((s32)arg0, first, 1) == 0)
            {
                return 1;
            }
        }
        return 0;
    }
    return 1;
}
