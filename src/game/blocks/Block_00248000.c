#include "common/types.h"
#include "game/player.h"
#include "game/view.h"

/* Synthesized from m2c (0x0024B6D0) */
typedef struct UnkObj24B6D0
{
    s32 mField00; /* 0x00 */
    char pad04[0x140];
    f32 mField144; /* 0x144 */
    char pad148[0x10];
    s32 mField158; /* 0x158 */
} UnkObj24B6D0;

void func_0024B6D0(UnkObj24B6D0 *arg0, s32 arg1)
{
    s32 *temp_t3;

    if (arg0->mField144 >= 0.0f)
    {
        temp_t3 = (arg0->mField00 * 4) + arg1;
        *temp_t3 += arg0->mField158;
    }
}

extern s32 lvlevelnum;
f32 func_001AE7D0();

/* Synthesized from m2c (0x00248458) */
typedef struct UnkObj248458
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    char pad14[0x4];
    s32 mField18; /* 0x18 */
    char pad1C[0xC];
    f32 mField28; /* 0x28 */
} UnkObj248458;

f32 func_00248458(UnkObj248458 *arg0, s32 *arg1)
{
    f32 var_f1;
    s32 var_t3;

    if (lvlevelnum == 0x64)
    {
        if (arg0->mField18 != 0)
        {
            if (!(arg0->mField10 & 0x20000))
            {
                goto block_3;
            }
            goto block_7;
        }
        if (arg0->mField10 & 0x10000)
        {
block_7:
            var_f1 = func_001AE7D0();
        }
        else
        {
            goto block_3;
        }
    }
    else
    {
block_3:
        var_f1 = arg0->mField28;
    }
    var_t3 = 1;
    if (!(var_f1 > 0.0f))
    {
        var_t3 = 0;
    }
    *arg1 = var_t3;
    return var_f1;
}

void *hudAddMessage();
extern char data_00662908;

/* Synthesized from m2c (0x00248720) */
typedef struct UnkObj248720_temp_v0
{
    char pad00[0x15C];
    s32 mField15C; /* 0x15C */
} UnkObj248720_temp_v0;

void func_00248720(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    void *temp_v0;

    temp_v0 = hudAddMessage();
    if (temp_v0 != ((void *)0))
    {
        ((UnkObj248720_temp_v0 *)temp_v0)->mField15C = arg3;
    }
}

/* Synthesized from m2c (0x00249340) */
typedef struct UnkObj249340_var_a0
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
} UnkObj249340_var_a0;

void func_00249340(u32 arg0, s32 arg1)
{
    s32 temp_t3;
    void *temp_t2;
    void *var_a0;

    if (arg0 < 4U)
    {
        var_a0 = (arg0 * 0x177C) + &data_00662908;
        temp_t2 = var_a0 + 0x16C0;
        do
        {
            temp_t3 = ((UnkObj249340_var_a0 *)var_a0)->mField38;
            if ((temp_t3 == arg1) || ((arg1 == -1) && (temp_t3 != 4) && (temp_t3 != 5) && (temp_t3 != 0xD)))
            {
                ((UnkObj249340_var_a0 *)var_a0)->mField38 = 0;
            }
            var_a0 += 0x16C;
        } while ((s32) var_a0 < (s32) temp_t2);
    }
}

/* Synthesized from m2c (0x0024B720) */
typedef struct UnkObj24B720_elem
{
    char pad00[0x1710];
    s32 mField1710; /* 0x1710 */
} UnkObj24B720_elem;

s32 func_0024B720(s32 arg0)
{
    s32 var_v0;

    if ((arg0 < 0) || (var_v0 = 0, (((UnkObj24B720_elem *)(u8 *)(((arg0 * 0x177C) + &data_00662908)))->mField1710 != 1)))
    {
        var_v0 = 1;
    }
    return var_v0;
}

/* Synthesized from m2c (0x0024B098) */
typedef struct UnkObj24B098_temp_a0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj24B098_temp_a0;
typedef struct UnkObj24B098_temp_t2
{
    char pad00[0x1768];
    s32 mField1768; /* 0x1768 */
} UnkObj24B098_temp_t2;

void func_0024B098(s32 arg0, s32 arg1)
{
    void *temp_a0;
    void *temp_t2;

    if (arg0 >= 0)
    {
        temp_t2 = (arg0 * 0x177C) + &data_00662908;
        temp_a0 = temp_t2 + 0x1768;
        if (((UnkObj24B098_temp_t2 *)temp_t2)->mField1768 == arg1)
        {
            ((UnkObj24B098_temp_a0 *)temp_a0)->mField04 = 0;
            ((UnkObj24B098_temp_a0 *)temp_a0)->mField0C = 2;
            ((UnkObj24B098_temp_a0 *)temp_a0)->mField08 = (f32) 2.0f;
        }
    }
}

extern s32 data_0066EBAC;
void func_00466E80(s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_00248210();

/* Synthesized from m2c (0x0024A510) */
typedef struct UnkObj24A510
{
    char pad00[0x144];
    f32 mField144; /* 0x144 */
    f32 mField148; /* 0x148 */
    char pad14C[0x4];
    f32 mField150; /* 0x150 */
    char pad154[0x10];
    s32 mField164; /* 0x164 */
} UnkObj24A510;

// name: TS2 OPM53 SCUS-97176 symtab hudObjectiveMessageGfx (hud/hud.c)
void hudObjectiveMessageGfx(UnkObj24A510 *arg0)
{
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f2;
    f32 var_f3;
    s32 temp_a3;
    s32 temp_a5;
    s32 temp_s1;
    s32 temp_v0;

    temp_f2 = arg0->mField148;
    temp_f0 = arg0->mField144;
    var_f3 = 1.0f;
    if (temp_f2 < temp_f0)
    {
        temp_f0_2 = (temp_f0 - temp_f2) / (arg0->mField150 - temp_f2);
        var_f3 -= temp_f0_2 * temp_f0_2;
    }
    temp_s1 = (u32) (var_f3 * 127.0f);
    temp_v0 = func_00248210();
    temp_a3 = temp_v0;
    temp_a5 = temp_v0;
    if (data_0066EBAC != 0x200)
    {
        func_00466E80(arg0->mField164, 0, 0x55, temp_a3, data_0066EBAC - 0x55, temp_a5, temp_s1, 1);
        return;
    }
    func_00466E80(arg0->mField164, 0, 0x55, temp_v0, 0x1AD, temp_v0, temp_s1, 1);
    return;
}

extern s32 data_00662678;
extern char data_0062827C;
extern f32 data_00661CF8;
extern s32 data_00668718;
void func_0010A328(f32, f32, f32);
void func_0010A928(void *, s32, f32);
s32 func_0010AAA8(s32);
f32 func_0010B208(void *);
f32 func_0010B288(void *);
void func_0010D118(void *, s32, f32, f32);
f32 func_00247038();
void dlSetBlend(s32);
void func_005D9A18(void *, const char *, ...);

/* Synthesized from m2c (0x0024AD18) */
typedef struct UnkObj24AD18_temp_s0
{
    char pad00[0x70];
    s32 mField70; /* 0x70 */
    char pad74[0x10];
    s32 mField84; /* 0x84 */
} UnkObj24AD18_temp_s0;
typedef struct UnkObj24AD18_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj24AD18_elem;

void func_0024AD18(s32 *arg0)
{
    char sp[0x100];
    f32 temp_f0;
    f32 temp_f20;
    f32 temp_f20_3;
    f32 temp_f20_4;
    f32 temp_f21;
    f32 temp_f22;
    f32 var_f21;
    s32 temp_f20_2;
    s32 temp_s2;
    s32 temp_s3;
    void *temp_s0;

    temp_s3 = func_0010AAA8(data_00662678);
    temp_f21 = data_00661CF8 * 64.0f;
    temp_f22 = func_00247038();
    temp_s0 = (*(void **)((u8 *)(currentplayer->prop) + 0x7C));
    temp_s2 = ((UnkObj24AD18_elem *)(u8 *)(((((UnkObj24AD18_temp_s0 *)temp_s0)->mField84 * 0x14) + &data_0062827C)))->mField04;
    dlSetBlend(1);
    func_005D9A18(sp, "%s", ((UnkObj24AD18_temp_s0 *)temp_s0)->mField70);
    temp_f20 = func_0010B208(sp);
    func_0010AAA8(0x13);
    temp_f0 = (temp_f21 * 0.85f) / temp_f20;
    if (temp_f0 < 0.7f)
    {
        func_0010A928(sp, 0, temp_f20 * 0.7f);
        var_f21 = (f32) (data_00668718 + currentwindow->left);
    }
    else
    {
        func_0010A928(sp, 0, temp_f0 * temp_f20);
        temp_f20_2 = data_00668718 + currentwindow->left;
        var_f21 = (f32) temp_f20_2 + ((temp_f21 - func_0010B208(sp)) * 0.5f);
    }
    temp_f20_3 = (f32) *arg0;
    func_0010D118(sp, (temp_s2 & ~0xFF) | (u32) (temp_f22 * 48.0f), var_f21, temp_f20_3);
    temp_f20_4 = (f32) *arg0;
    *arg0 = (s32) (temp_f20_4 + func_0010B288(sp));
    func_0010A328(1.0f, 1.0f, 1.0f);
    func_0010AAA8(temp_s3);
}

extern s32 data_0080ED08;
s32 netGetNumLocalPlayers();

/* Synthesized from m2c (0x00248668) */
typedef struct UnkObj248668_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
    s32 mField20; /* 0x20 */
    s32 mField24; /* 0x24 */
    s32 mField28; /* 0x28 */
    s32 mField2C; /* 0x2C */
    s32 mField30; /* 0x30 */
    s32 mField34; /* 0x34 */
} UnkObj248668_elem;

void func_00248668(void)
{
    s32 *var_t3;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_t2;

    var_t2 = 0xD;
    var_t3 = &data_0080ED08;
    do
    {
        *var_t3 = 0;
        var_t2 -= 1;
        var_t3 += 1;
    } while (var_t2 >= 0);
    ((UnkObj248668_elem *)(u8 *)(&data_0080ED08))->mField04 = 1;
    temp_v0 = netGetNumLocalPlayers() < 3;
    ((UnkObj248668_elem *)(u8 *)(&data_0080ED08))->mField0C = 1;
    ((UnkObj248668_elem *)(u8 *)(&data_0080ED08))->mField10 = 1;
    ((UnkObj248668_elem *)(u8 *)(&data_0080ED08))->mField2C = 1;
    ((UnkObj248668_elem *)(u8 *)(&data_0080ED08))->mField08 = (s32) ((temp_v0 == 0) ? 1 : 3);
    ((UnkObj248668_elem *)(u8 *)(&data_0080ED08))->mField14 = 1;
    ((UnkObj248668_elem *)(u8 *)(&data_0080ED08))->mField34 = 1;
    temp_v0_2 = netGetNumLocalPlayers() < 3;
    ((UnkObj248668_elem *)(u8 *)(&data_0080ED08))->mField18 = temp_v0_2;
    ((UnkObj248668_elem *)(u8 *)(&data_0080ED08))->mField1C = 1;
    ((UnkObj248668_elem *)(u8 *)(&data_0080ED08))->mField20 = 1;
    ((UnkObj248668_elem *)(u8 *)(&data_0080ED08))->mField24 = 1;
    ((UnkObj248668_elem *)(u8 *)(&data_0080ED08))->mField28 = 1;
    ((UnkObj248668_elem *)(u8 *)(&data_0080ED08))->mField30 = 1;
}

extern s32 data_006626E0;
extern f32 data_00661CE8;
s32 fptoui(f32);
void func_0010CE38(void *, s32 *, s32, s32);
s32 func_00248500(void *, s32);

/* Synthesized from m2c (0x00249D18) */
typedef struct UnkObj249D18
{
    char pad00[0x144];
    f32 mField144; /* 0x144 */
    f32 mField148; /* 0x148 */
    char pad14C[0x4];
    f32 mField150; /* 0x150 */
} UnkObj249D18;

void func_00249D18(UnkObj249D18 *arg0)
{
    s32 sp0;
    s32 sp4;
    f32 temp_f1;
    f32 temp_f2;
    f32 var_f20;
    s32 temp_s0;

    var_f20 = 1.0f;
    dlSetBlend(1);
    temp_f2 = arg0->mField148;
    temp_f1 = arg0->mField144;
    if (temp_f2 < temp_f1)
    {
        var_f20 -= (temp_f1 - temp_f2) / (arg0->mField150 - temp_f2);
    }
    temp_s0 = fptoui(var_f20 * 127.0f) | 0x64646400;
    func_00248500(&data_006626E0, (((u8 *)arg0) + 4));
    sp0 = data_00668718 + currentwindow->left;
    sp4 = (s32) (((f32) currentwindow->bottom - (data_00661CE8 * 7e+01f)) + 5.0f);
    func_0010CE38(&sp0, &sp4, (((u8 *)arg0) + 4), temp_s0);
}

void *func_00249010();
void func_005DA918(s32, s32, s32);

/* Synthesized from m2c (0x002491E0) */
typedef struct UnkObj2491E0_temp_v0
{
    s32 mField00; /* 0x00 */
    char pad04[0x140];
    f32 mField144; /* 0x144 */
    f32 mField148; /* 0x148 */
    char pad14C[0x4];
    f32 mField150; /* 0x150 */
    f32 mField154; /* 0x154 */
    s32 mField158; /* 0x158 */
    char pad15C[0xC];
    s32 mField168; /* 0x168 */
} UnkObj2491E0_temp_v0;

void func_002491E0(s32 arg0, s32 arg1, s32 arg2, f32 fparg0)
{
    void *temp_v0;

    temp_v0 = func_00249010();
    if (temp_v0 != ((void *)0))
    {
        func_005DA918(temp_v0 + 4, arg1, 0x140);
        ((UnkObj2491E0_temp_v0 *)temp_v0)->mField168 = arg2;
        ((UnkObj2491E0_temp_v0 *)temp_v0)->mField144 = (f32) -fparg0;
        ((UnkObj2491E0_temp_v0 *)temp_v0)->mField00 = 0xA;
        ((UnkObj2491E0_temp_v0 *)temp_v0)->mField154 = (f32) 2.0f;
        ((UnkObj2491E0_temp_v0 *)temp_v0)->mField148 = (f32) 2.0f;
        ((UnkObj2491E0_temp_v0 *)temp_v0)->mField150 = (f32) 2.5f;
        ((UnkObj2491E0_temp_v0 *)temp_v0)->mField158 = 1;
        ((UnkObj2491E0_temp_v0 *)temp_v0)->mField148 = (f32) 2.0f;
        ((UnkObj2491E0_temp_v0 *)temp_v0)->mField154 = (f32) 2.0f;
    }
}

/* Synthesized from m2c (0x00249290) */
typedef struct UnkObj249290_temp_v0
{
    s32 mField00; /* 0x00 */
    char pad04[0x140];
    f32 mField144; /* 0x144 */
    f32 mField148; /* 0x148 */
    char pad14C[0x4];
    f32 mField150; /* 0x150 */
    f32 mField154; /* 0x154 */
    s32 mField158; /* 0x158 */
    char pad15C[0xC];
    s32 mField168; /* 0x168 */
} UnkObj249290_temp_v0;

void func_00249290(s32 arg0, s32 arg1, s32 arg2, f32 fparg0)
{
    void *temp_v0;

    temp_v0 = func_00249010();
    if (temp_v0 != ((void *)0))
    {
        func_005DA918(temp_v0 + 4, arg1, 0x140);
        ((UnkObj249290_temp_v0 *)temp_v0)->mField168 = arg2;
        ((UnkObj249290_temp_v0 *)temp_v0)->mField144 = (f32) -fparg0;
        ((UnkObj249290_temp_v0 *)temp_v0)->mField00 = 0xC;
        ((UnkObj249290_temp_v0 *)temp_v0)->mField148 = (f32) 2.0f;
        ((UnkObj249290_temp_v0 *)temp_v0)->mField154 = (f32) 2.0f;
        ((UnkObj249290_temp_v0 *)temp_v0)->mField150 = (f32) 2.5f;
        ((UnkObj249290_temp_v0 *)temp_v0)->mField158 = 1;
        ((UnkObj249290_temp_v0 *)temp_v0)->mField168 = arg2;
    }
}

extern char data_006626B0;
extern s32 data_00668724;
extern f32 data_00615DD8;
extern s32 data_00661CFC;
f32 func_00252AF8();

/* Synthesized from m2c (0x00248290) */
s32 func_00248290(s32 arg0)
{
    f32 temp_f20;
    s32 temp_s0;
    s32 temp_s1;
    s32 var_f0;

    char *tmp2 = ((((netGetNumLocalPlayers() * 4)) + &data_006626B0));
    temp_s1 = func_0010AAA8((*(s32 *)((u8 *)tmp2 - 4)));
    temp_f20 = (f32) (currentwindow->bottom - data_00668724);
    temp_s0 = (s32) ((temp_f20 - func_00252AF8()) - (data_00615DD8 * (f32) arg0));
    if (netGetNumLocalPlayers() >= 2)
    {
        var_f0 = (s32) ((f32) temp_s0 + (2.0f * (*(f32 *)((u8 *)&data_00661CFC))));
    }
    else
    {
        var_f0 = (s32) ((f32) temp_s0 - ((*(f32 *)((u8 *)&data_00661CFC)) * 6.0f));
    }
    func_0010AAA8(temp_s1);
    return var_f0;
}

extern s32 data_00662698;
void func_0010D158(void *, s32, s32, f32, f32);
s32 func_00247ED0(s32);

/* Synthesized from m2c (0x00249B80) */
typedef struct UnkObj249B80
{
    char pad00[0x4];
    s8 mField04; /* 0x04 */
    char pad05[0x13F];
    f32 mField144; /* 0x144 */
    f32 mField148; /* 0x148 */
    char pad14C[0x4];
    f32 mField150; /* 0x150 */
} UnkObj249B80;
typedef struct UnkObj249B80_temp_t2
{
    char pad00[0x4];
    s8 mField04; /* 0x04 */
} UnkObj249B80_temp_t2;
typedef struct UnkObj249B80_var_t0
{
    char pad00[0x4];
    s8 mField04; /* 0x04 */
} UnkObj249B80_var_t0;
typedef struct UnkObj249B80_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s32 mField08; /* 0x08 */
} UnkObj249B80_elem;

void func_00249B80(UnkObj249B80 *arg0)
{
    f32 temp_f1;
    f32 temp_f2;
    f32 var_f20;
    s32 temp_f20;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_t2_2;
    s32 temp_v0;
    s32 var_a7;
    s32 var_s0;
    s32 temp_t3;
    void *temp_s3;
    void *temp_t2;
    void *var_t0;

    var_a7 = 0;
    var_s0 = 1;
    var_f20 = 1.0f;
    if (arg0->mField04 != 0)
    {
        var_t0 = arg0;
        do
        {
            temp_t3 = ((UnkObj249B80_var_t0 *)var_t0)->mField04;
            var_a7 += 1;
            temp_t2 = ((u8 *)arg0) + var_a7;
            var_t0 = temp_t2;
            if (temp_t3 == 0xA)
            {
                var_s0 = (var_s0 + 1);
            }
            else
            {
                var_s0 = var_s0;
            }
        } while (((UnkObj249B80_temp_t2 *)temp_t2)->mField04 != 0);
    }
    dlSetBlend(1);
    temp_f1 = arg0->mField144;
    temp_f2 = arg0->mField148;
    if (temp_f2 < temp_f1)
    {
        var_f20 = 1.0f - ((temp_f1 - temp_f2) / (arg0->mField150 - temp_f2));
    }
    temp_s3 = ((u8 *)arg0) + 4;
    temp_v0 = (u32) (var_f20 * 127.0f);
    temp_s1 = temp_v0 | 0x40646400;
    temp_s2 = temp_v0 | 0x5000;
    func_00248500(&data_00662698, temp_s3);
    temp_t2_2 = ((UnkObj249B80_elem *)(u8 *)(&data_00668718))->mField00 + currentwindow->left;
    temp_f20 = temp_t2_2 + ((s32) ((currentwindow->right - ((UnkObj249B80_elem *)(u8 *)(&data_00668718))->mField08) - temp_t2_2) >> 1);
    temp_s0 = (s32) ((f32) temp_f20 - (func_0010B208(temp_s3) * 0.5f));
    func_0010D158(temp_s3, temp_s1, temp_s2, (f32) temp_s0, (f32) func_00247ED0(var_s0));
    return;
}

s32 func_0024B558(s32, s32);

/* Synthesized from m2c (0x0024B5C8) */
typedef struct UnkObj24B5C8
{
    s32 mField00; /* 0x00 */
    char pad04[0x154];
    s32 mField158; /* 0x158 */
} UnkObj24B5C8;

s32 func_0024B5C8(UnkObj24B5C8 *arg0, s32 *arg1)
{
    s32 i;
    if (((s32 *)&data_0080ED08)[arg0->mField00] < arg1[arg0->mField00] + arg0->mField158)
        return 1;
    for (i = 1; i < 14; i++)
    {
        if (arg1[i] != 0 && i != arg0->mField00 && func_0024B558(i, arg0->mField00) != 0)
            return 1;
    }
    return 0;
}

/* Synthesized from m2c (0x0024B680) */
typedef struct UnkObj24B680
{
    s32 mField00; /* 0x00 */
    char pad04[0x140];
    f32 mField144; /* 0x144 */
    char pad148[0x10];
    s32 mField158; /* 0x158 */
} UnkObj24B680;

void func_0024B680(UnkObj24B680 *arg0, s32 arg1)
{
    s32 *temp_a1;
    s32 temp_t1;

    if (arg0->mField144 >= 0.0f)
    {
        if (arg0->mField00 != 8)
        {
            temp_a1 = (arg0->mField00 * 4) + arg1;
            *temp_a1 += (arg0->mField158);
        }
    }
}

extern s32 data_00662680;
extern f32 data_0071A5F8;
void func_0010B658(void *, void *, s32);
s32 func_00247528();
s32 func_00248060();

/* Synthesized from m2c (0x002493D0) */
typedef struct UnkObj2493D0
{
    char pad00[0x144];
    f32 mField144; /* 0x144 */
    f32 mField148; /* 0x148 */
    f32 mField14C; /* 0x14C */
} UnkObj2493D0;
typedef struct UnkObj2493D0_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s32 mField08; /* 0x08 */
} UnkObj2493D0_elem;

void func_002493D0(UnkObj2493D0 *arg0)
{
    s32 width;
    s32 height;
    s32 colour;
    s32 edge;
    s32 middle;
    s32 top;
    s32 x;
    f32 y;
    f32 part;

    colour = 0x4069697F;
    edge = 0x507F;
    if (func_00247528() != 0)
    {
        colour = 0x40;
        edge = 0x7F7F7F7F;
        dlSetBlend(1);
    }
    else
    {
        dlSetBlend(2);
    }
    func_00248500(&data_00662680, (s32)arg0 + 4);
    func_0010B658(&width, &height, (s32)arg0 + 4);
    middle = (((UnkObj2493D0_elem *)&data_00668718)->mField00 + currentwindow->left) + (((currentwindow->right - ((UnkObj2493D0_elem *)&data_00668718)->mField08) - (((UnkObj2493D0_elem *)&data_00668718)->mField00 + currentwindow->left)) >> 1) - (width >> 1);
    top = func_00248060();
    if (arg0->mField144 < arg0->mField14C)
    {
        part = arg0->mField144 / arg0->mField14C * 0.5f;
    }
    else if (arg0->mField144 >= arg0->mField14C + arg0->mField148)
    {
        part = (arg0->mField144 - (arg0->mField14C + arg0->mField148)) / arg0->mField14C * 0.5f + 0.5f;
    }
    else
    {
        part = 0.5f;
    }
    y = (f32)top;
    x = (s32)((f32)(middle - ((currentwindow->right - ((UnkObj2493D0_elem *)&data_00668718)->mField08) - (((UnkObj2493D0_elem *)&data_00668718)->mField00 + currentwindow->left))) + 2.0f * ((f32)((currentwindow->right - ((UnkObj2493D0_elem *)&data_00668718)->mField08) - (((UnkObj2493D0_elem *)&data_00668718)->mField00 + currentwindow->left)) * part));
    func_0010D158((u8 *)arg0 + 4, colour, edge, (f32)x, y);
    x = (s32)((f32)(middle + ((currentwindow->right - ((UnkObj2493D0_elem *)&data_00668718)->mField08) - (((UnkObj2493D0_elem *)&data_00668718)->mField00 + currentwindow->left))) - 2.0f * ((f32)((currentwindow->right - ((UnkObj2493D0_elem *)&data_00668718)->mField08) - (((UnkObj2493D0_elem *)&data_00668718)->mField00 + currentwindow->left)) * part));
    func_0010D158((u8 *)arg0 + 4, colour, edge, (f32)x, y);
    return;
}

extern s32 data_0064A5FC;
extern s32 data_0066EBB0;
void func_00122738(void *, s32, s32, s32, s32);
s32 func_0037FF38();
typedef struct UnkObj249620_box
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj249620_box;

/* Synthesized from m2c (0x00249620) */
typedef struct UnkObj249620
{
    char pad00[0x144];
    f32 mField144; /* 0x144 */
    f32 mField148; /* 0x148 */
    f32 mField14C; /* 0x14C */
} UnkObj249620;
typedef struct UnkObj249620_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s32 mField08; /* 0x08 */
    char pad0C[0x9448];
    s32 mField9454; /* 0x9454 */
} UnkObj249620_elem;
typedef struct UnkObj249620_sp0
{
    char pad00[0x50];
} UnkObj249620_sp0;

void func_00249620(UnkObj249620 *arg0)
{
    window_s whole;
    s32 width;
    s32 height;
    s32 middle;
    s32 top;
    s32 x;
    f32 y;
    f32 part;
    s32 view = func_0037FF38();

    if (view != 0)
    {
        s32 savedView = currentview;
        window_s *savedWindow = currentwindow;

        currentview = view;
        func_00122738(&whole, 0, 0, data_0066EBAC - 1, data_0066EBB0 - 1);
        currentwindow = &whole;
        func_00248500(&data_00662680, (s32)arg0 + 4);
        dlSetBlend(2);
        func_0010B658(&width, &height, (void *)((s32)arg0 + 4));
        middle = (((UnkObj249620_box *)&data_00668718)->mField00 + currentwindow->left) + (((currentwindow->right - ((UnkObj249620_box *)&data_00668718)->mField08) - (((UnkObj249620_box *)&data_00668718)->mField00 + currentwindow->left)) >> 1) - (width >> 1);
        top = func_00248060();
        if (arg0->mField144 < arg0->mField14C)
        {
            part = arg0->mField144 / arg0->mField14C * 0.5f;
        }
        else if (arg0->mField144 >= arg0->mField14C + arg0->mField148)
        {
            part = (arg0->mField144 - (arg0->mField14C + arg0->mField148)) / arg0->mField14C * 0.5f + 0.5f;
        }
        else
        {
            part = 0.5f;
        }
        y = (f32)top;
        x = (s32)((f32)(middle - ((currentwindow->right - ((UnkObj249620_box *)&data_00668718)->mField08) - (((UnkObj249620_box *)&data_00668718)->mField00 + currentwindow->left))) + 2.0f * ((f32)((currentwindow->right - ((UnkObj249620_box *)&data_00668718)->mField08) - (((UnkObj249620_box *)&data_00668718)->mField00 + currentwindow->left)) * part));
        func_0010D158((u8 *)arg0 + 4, 0x4069697F, 0x507F, (f32)x, y);
        x = (s32)((f32)(middle + ((currentwindow->right - ((UnkObj249620_box *)&data_00668718)->mField08) - (((UnkObj249620_box *)&data_00668718)->mField00 + currentwindow->left))) - 2.0f * ((f32)((currentwindow->right - ((UnkObj249620_box *)&data_00668718)->mField08) - (((UnkObj249620_box *)&data_00668718)->mField00 + currentwindow->left)) * part));
        func_0010D158((u8 *)arg0 + 4, 0x4069697F, 0x507F, (f32)x, y);
        currentwindow = savedWindow;
        currentview = savedView;
    }
}
