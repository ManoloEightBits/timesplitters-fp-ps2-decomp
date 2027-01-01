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

void *hudAddMessage(s32, s32, s32, f32);
extern char data_00662908;

/* Synthesized from m2c (0x00248720) */
typedef struct UnkObj248720_temp_v0
{
    char pad00[0x15C];
    s32 mField15C; /* 0x15C */
} UnkObj248720_temp_v0;

void func_00248720(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 fparg0)
{
    void *temp_v0;

    temp_v0 = hudAddMessage(arg0, arg1, arg2, fparg0);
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
s32 func_00248500(s32 arg0, s32 arg1);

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

s32 func_0024B558(s32 arg0, s32 arg1);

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
s32 func_00248060(void);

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
void windowSetEx(void *, s32, s32, s32, s32);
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
        windowSetEx(&whole, 0, 0, data_0066EBAC - 1, data_0066EBB0 - 1);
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

extern s32 data_0066871C;
s32 func_00247F88(s32);
typedef struct UnkObj248060_box
{
    s32 left;   /* 0x00 */
    s32 top;    /* 0x04 */
    s32 right;  /* 0x08 */
    s32 bottom; /* 0x0C */
} UnkObj248060_box;

/* Synthesized from m2c (0x00248060) */

s32 func_00248060(void)
{
    s32 *fonts = (s32 *)&data_00662680;
    s32 font = func_0010AAA8(fonts[netGetNumLocalPlayers() - 1]);
    s32 bottom = func_00247F88(3);
    s32 gap = (s32)(*(f32 *)&data_00661CFC * 4.0f);
    s32 top = (((UnkObj248060_box *)&data_00668718)->top + currentwindow->top);
    s32 y = (s32)((f32)(bottom - gap) - data_00615DD8);

    if (y < top + (netGetNumLocalPlayers() == 1 ? (s32)(*(f32 *)&data_00661CFC * 40.0f) : (s32)(*(f32 *)&data_00661CFC * 34.0f)) + gap)
    {
        y = (s32)((f32)((((UnkObj248060_box *)&data_00668718)->top + currentwindow->top) + (((currentwindow->bottom - ((UnkObj248060_box *)&data_00668718)->bottom) - (((UnkObj248060_box *)&data_00668718)->top + currentwindow->top)) >> 1)) - data_00615DD8 * 0.5f);
    }
    func_0010AAA8(font);
    return y;
}

typedef struct UnkObj248500_box
{
    s32 left;   /* 0x00 */
    s32 top;    /* 0x04 */
    s32 right;  /* 0x08 */
    s32 bottom; /* 0x0C */
} UnkObj248500_box;

/* Synthesized from m2c (0x00248500) */
s32 func_00248500(s32 arg0, s32 arg1)
{
    s32 i = netGetNumLocalPlayers() - 1;

    do
    {
        func_0010AAA8(((s32 *)arg0)[i++]);
        if (i >= 5)
        {
            break;
        }
    } while ((f32)(((currentwindow->right - ((UnkObj248500_box *)&data_00668718)->right) - (((UnkObj248500_box *)&data_00668718)->left + currentwindow->left)) - (s32)(data_00661CF8 * (netGetNumLocalPlayers() == 1 ? 56.0f : 48.0f)) * 2) < func_0010B208(arg1));
    return ((s32 *)arg0)[i - 1];
}

extern s32 data_00615DDC;
extern u8 data_00628E9D;
s32 func_0010AE18(s32, f32);
void func_0010D428(s32, s32, s32, f32, f32);
s32 func_00247DD0();
s32 func_0013B318();
typedef struct UnkObj249E40_box
{
    s32 left;   /* 0x00 */
    s32 top;    /* 0x04 */
    s32 right;  /* 0x08 */
    s32 bottom; /* 0x0C */
} UnkObj249E40_box;

/* Synthesized from m2c (0x00249E40) */

void func_00249E40(s32 arg0)
{
    s32 text;
    f32 x;
    f32 y;

    dlSetBlend(1);
    if (data_00628E9D == 0xA && lvnumplayers >= 2 && func_0013B318() != 0)
    {
        func_0010AAA8(0x12);
    }
    else
    {
        func_0010AAA8(0x15);
    }
    data_00615DDC = 1;
    text = func_0010AE18(arg0 + 4, (f32)((currentwindow->right - ((UnkObj249E40_box *)&data_00668718)->right) - (((UnkObj249E40_box *)&data_00668718)->left + currentwindow->left)) * 0.6f + (f32)(((UnkObj249E40_box *)&data_00668718)->left + currentwindow->left));
    x = (f32)((((UnkObj249E40_box *)&data_00668718)->left + currentwindow->left) + (((currentwindow->right - ((UnkObj249E40_box *)&data_00668718)->right) - (((UnkObj249E40_box *)&data_00668718)->left + currentwindow->left)) >> 1));
    y = (f32)func_00247DD0();
    func_0010D428(text, 0x5F5F5FFF, 0x0F0F0F7F, x, y - func_0010B288(text));
    data_00615DDC = 0;
}

void func_0010A8A8(void *, s32, s32, f32);
typedef struct UnkObj249FC0_box
{
    s32 left;   /* 0x00 */
    s32 top;    /* 0x04 */
    s32 right;  /* 0x08 */
    s32 bottom; /* 0x0C */
} UnkObj249FC0_box;

/* Synthesized from m2c (0x00249FC0) */
typedef struct UnkObj249FC0
{
    char pad00[0x144];
    f32 mField144; /* 0x144 */
    f32 mField148; /* 0x148 */
    char pad14C[0x4];
    f32 mField150; /* 0x150 */
} UnkObj249FC0;
typedef struct UnkObj249FC0_temp_s1
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj249FC0_temp_s1;

void func_00249FC0(UnkObj249FC0 *arg0, f32 fparg0)
{
    s32 split = 0;
    f32 fade = 1.0f;
    UnkObj249FC0_temp_s1 *hud = (UnkObj249FC0_temp_s1 *)(currentplayer->localnum * 0x177C + &data_00662908);
    s32 edge;
    s32 colour;
    s32 alpha;
    s32 y;
    s32 x;
    s32 middle;

    if (netGetNumLocalPlayers() == 4 || (netGetNumLocalPlayers() == 3 && currentplayer != NULL && currentplayer->localnum > 0))
    {
        split = 1;
    }
    dlSetBlend(1);
    if (arg0->mField144 > arg0->mField148)
    {
        fade = 1.0f - (arg0->mField144 - arg0->mField148) / (arg0->mField150 - arg0->mField148);
    }
    if (hud->mField08 & 3)
    {
        fade *= (1.0f < 1.0f - fparg0 ? 1.0f : 1.0f - fparg0) < 0.0f ? 0.0f : (1.0f < 1.0f - fparg0 ? 1.0f : 1.0f - fparg0);
    }
    alpha = (u32)(fade * 127.0f);
    colour = alpha | 0x64646400;
    edge = alpha | 0x1E1E1E00;
    func_00248500(&data_006626B0, (u8 *)arg0 + 4);
    y = (s32)((f32)func_00247DD0() + fparg0 * data_00615DD8);
    if (split)
    {
        func_0010A8A8((u8 *)arg0 + 4, 0, 1, (f32)((currentwindow->right - ((UnkObj249FC0_box *)&data_00668718)->right) - (((UnkObj249FC0_box *)&data_00668718)->left + currentwindow->left)) * 40.0f * 0.01f);
    }
    middle = (((UnkObj249FC0_box *)&data_00668718)->left + currentwindow->left) + (((currentwindow->right - ((UnkObj249FC0_box *)&data_00668718)->right) - (((UnkObj249FC0_box *)&data_00668718)->left + currentwindow->left)) >> 1);
    x = (s32)((f32)middle - func_0010B208((u8 *)arg0 + 4) * 0.5f);
    if (func_0010B208((u8 *)arg0 + 4) < (f32)currentwindow->width)
    {
        func_0010D158((u8 *)arg0 + 4, colour, edge, (f32)x, (f32)y);
    }
    if (split)
    {
        func_0010A328(1.0f, 1.0f, 1.0f);
    }
    return;
}

extern f32 data_0071A644;
extern f32 data_0071A648;
u32 func_0010B448(void *);
s8 *func_0010B4E8(void *, u32);
void func_005DA1B8(void *, s32);
u32 func_005DA340();
typedef struct UnkObj24A2B0_box
{
    s32 left;   /* 0x00 */
    s32 top;    /* 0x04 */
    s32 right;  /* 0x08 */
    s32 bottom; /* 0x0C */
} UnkObj24A2B0_box;

/* Synthesized from m2c (0x0024A2B0) */
typedef struct UnkObj24A2B0
{
    char pad00[0x144];
    f32 mField144; /* 0x144 */
    f32 mField148; /* 0x148 */
    char pad14C[0x4];
    f32 mField150; /* 0x150 */
} UnkObj24A2B0;
typedef struct UnkObj24A2B0_temp_s0
{
    char pad00[0x1710];
    s32 mField1710; /* 0x1710 */
} UnkObj24A2B0_temp_s0;

void func_0024A2B0(UnkObj24A2B0 *arg0)
{
    char text[0x200];
    f32 fade = 1.0f;
    UnkObj24A2B0_temp_s0 *hud = (UnkObj24A2B0_temp_s0 *)(currentplayer->localnum * 0x177C + &data_00662908);
    u32 shown;
    s32 alpha;
    s32 colour;
    s32 edge;
    s32 x;
    s32 y;

    dlSetBlend(1);
    func_005DA1B8(text, (u8 *)arg0 + 4);
    if (hud->mField1710 == 2)
    {
        shown = func_0010B448(text);
    }
    else
    {
        shown = (s32)(arg0->mField144 * 20.0f);
    }
    if (func_005DA340(text) < shown)
    {
        shown = func_005DA340(text);
    }
    *(u8 *)func_0010B4E8(text, shown) = 0;
    if (arg0->mField144 > arg0->mField148)
    {
        fade = 1.0f - (arg0->mField144 - arg0->mField148) / (arg0->mField150 - arg0->mField148);
    }
    alpha = (u32)(fade * 127.0f);
    colour = alpha | 0x64646400;
    edge = alpha | 0x1E1E1E00;
    func_00248500(&data_006626B0, (u8 *)arg0 + 4);
    x = (((UnkObj24A2B0_box *)&data_00668718)->left + currentwindow->left) + 0x14;
    y = (s32)((f32)(((UnkObj24A2B0_box *)&data_00668718)->top + currentwindow->top) + (netGetNumLocalPlayers() == 1 ? *(f32 *)&data_00661CFC * 80.0f : *(f32 *)&data_00661CFC * 40.0f));
    x = (s32)((f32)x * data_00661CF8);
    func_0010D158(func_0010AE18(text, (f32)((currentwindow->right - ((UnkObj24A2B0_box *)&data_00668718)->right) - (((UnkObj24A2B0_box *)&data_00668718)->left + currentwindow->left) - 0x28)), colour, edge, (f32)x, (f32)y);
}

extern s32 data_00628F9C;
extern s32 lvinfo;
extern s32 data_00653B00;
s32 func_00104B28(s32);
s32 func_00111A00(void *);
s32 func_0013A188(s32);
s32 func_0013A260(s32);
s32 vafmt(const char *, ...);
s32 netIsNetGameServer();
void func_00111B00(void *);

/* Synthesized from m2c (0x0024BED0) */
typedef struct UnkObj24BED0
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s32 mField08; /* 0x08 */
    char pad0C[0x64];
    s32 mField70; /* 0x70 */
    char pad74[0x10];
    s32 mField84; /* 0x84 */
} UnkObj24BED0;
typedef struct UnkObj24BED0_elem
{
    char pad00[0x4D];
    u8 mField4D; /* 0x4D */
    u8 mField4E; /* 0x4E */
    char pad4F[0x1];
    s32 mField50; /* 0x50 */
    char pad54[0x8];
    s32 mField5C; /* 0x5C */
    char pad60[0xA14];
    s32 mFieldA74; /* 0xA74 */
} UnkObj24BED0_elem;
typedef struct UnkObj24BED0_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
} UnkObj24BED0_sp0;

void func_0024BED0(UnkObj24BED0 *arg0)
{
    UnkObj24BED0_sp0 sound;
    s32 left;
    s32 text;
    s32 i;

    if (((UnkObj24BED0_elem *)&lvinfo)->mField4D == 9 && ((UnkObj24BED0_elem *)&lvinfo)->mField4E != 0xA && ((UnkObj24BED0_elem *)&lvinfo)->mField5C > 0)
    {
        if (((UnkObj24BED0_elem *)&lvinfo)->mField50 & 1)
        {
            left = ((UnkObj24BED0_elem *)&lvinfo)->mField5C - func_0013A188(arg0->mField84);
        }
        else if (netIsNetGameServer() != 0)
        {
            left = ((UnkObj24BED0_elem *)&lvinfo)->mField5C - func_0013A260(arg0->mField08);
        }
        else
        {
            left = ((UnkObj24BED0_elem *)&lvinfo)->mField5C - ((UnkObj24BED0_elem *)(arg0->mField08 * 0xEB0 + data_00653B00))->mFieldA74;
        }
        if ((((UnkObj24BED0_elem *)&lvinfo)->mField4E != 0x12 || arg0->mField00 == data_00628F9C) && left == 1)
        {
            if (((UnkObj24BED0_elem *)&lvinfo)->mField50 & 1)
            {
                text = vafmt("%s\n%s", func_00104B28(arg0->mField84 + 0xAD0), func_00104B28(0x18AC));
            }
            else
            {
                text = vafmt("%s\n%s", arg0->mField70, func_00104B28(0x18AD));
            }
            for (i = 0; i < netGetNumLocalPlayers(); i++)
            {
                hudAddMessage(i, 3, text, 0.0f);
            }
            func_00111B00(&sound);
            sound.mField00 = 0xD4A;
            func_00111A00(&sound);
        }
    }
}

s32 func_00248210(void)
{
    if (netGetNumLocalPlayers() >= 2 || (data_00628E9D == 0xA && netGetNumLocalPlayers() == 1 && func_0013B318() != 0))
    {
        return func_00248060();
    }
    return func_00247F88(1);
}

extern char data_006626C8;
extern char data_00669400;
s8 *func_005D9EE4(s8 *, s32);
typedef struct UnkObj24B0F8_box
{
    s32 left;   /* 0x00 */
    s32 top;    /* 0x04 */
    s32 right;  /* 0x08 */
    s32 bottom; /* 0x0C */
} UnkObj24B0F8_box;

/* Synthesized from m2c (0x0024B0F8) */
typedef struct UnkObj24B0F8
{
    char pad00[0x144];
    f32 mField144; /* 0x144 */
    f32 mField148; /* 0x148 */
    f32 mField14C; /* 0x14C */
} UnkObj24B0F8;

void func_0024B0F8(UnkObj24B0F8 *arg0)
{
    s32 *fonts = (s32 *)&data_006626C8;
    s32 old = func_0010AAA8(fonts[netGetNumLocalPlayers() - 1]);
    s8 *text = (s8 *)func_0010AE18((u8 *)arg0 + 4, (f32)((currentwindow->right - ((UnkObj24B0F8_box *)&data_00668718)->right) - (((UnkObj24B0F8_box *)&data_00668718)->left + currentwindow->left)));
    s32 i;
    s32 lines;
    s32 y;
    s32 slide;

    dlSetBlend(1);
    lines = 1;
    for (i = 0; text[i] != 0; i++)
    {
        if (text[i] == 0xA)
        {
            lines++;
        }
    }
    y = func_00247F88(lines);
    if (arg0->mField144 < arg0->mField14C)
    {
        slide = (s32)((1.0f - ((f32 *)&data_00669400)[(s32)((arg0->mField144 / arg0->mField14C * 0.5f * 3.1415927f) * 325.9493f + 0.5f) & 0x7FF]) * (f32)((currentwindow->right - ((UnkObj24B0F8_box *)&data_00668718)->right) - (((UnkObj24B0F8_box *)&data_00668718)->left + currentwindow->left)));
    }
    else if (arg0->mField144 - (arg0->mField14C + arg0->mField148) >= 0.0f)
    {
        slide = (s32)-((1.0f - ((f32 *)&data_00669400)[((s32)((arg0->mField144 - (arg0->mField14C + arg0->mField148)) / arg0->mField14C * 0.5f * 3.1415927f * 325.9493f + 0.5f) + 0x200) & 0x7FF]) * (f32)((currentwindow->right - ((UnkObj24B0F8_box *)&data_00668718)->right) - (((UnkObj24B0F8_box *)&data_00668718)->left + currentwindow->left)));
    }
    else
    {
        slide = 0;
    }
    i = 0;
    func_005DA340(text);
    do
    {
        s8 *end = func_005D9EE4(text, 0xA);
        s32 colour;
        s32 edge;

        if (func_00247528() != 0)
        {
            colour = 0x40;
            edge = 0x7F7F7F7F;
        }
        else
        {
            colour = 0x7F7F7F7F;
            edge = 0x160A3240;
        }
        if (end != NULL)
        {
            *end = 0;
        }
        if (text[i] == 0x7E)
        {
            colour = 0x40787880;
            edge = 0x5080;
            i++;
        }
        else if (text[i] == 0x60)
        {
            i++;
            y = (s32)((f32)y + data_00615DD8 * 0.5f);
        }
        if (text[i] != 0)
        {
            func_0010D158(&text[i], colour, edge, (f32)(s32)((f32)((((UnkObj24B0F8_box *)&data_00668718)->left + currentwindow->left) + (((currentwindow->right - ((UnkObj24B0F8_box *)&data_00668718)->right) - (((UnkObj24B0F8_box *)&data_00668718)->left + currentwindow->left)) >> 1)) - func_0010B208(&text[i]) * 0.5f + (f32)slide), (f32)y);
        }
        i = i + func_005DA340(&text[i]) + 1;
        y = (s32)((f32)y + data_00615DD8);
        if (end != NULL)
        {
            *end = 0xA;
        }
    } while (i < func_005DA340(text));
    func_0010AAA8(old);
    return;
}

extern u8 D_00650038[];
extern f32 D_0071A6B4;
extern f32 D_0071A6B8;
void dlSetBlend(s32);
s32 joyNewBut(s32);
void joyClearAll(s32);
s32 func_00247470(void);
void func_0024A610(void *);

#ifdef NON_MATCHING
/* 180/180 insns; extra saved reg $s5 and switch jump table size */
void func_0024BC00(s32 arg0)
{
    if (currentplayer->localnum >= 0)
    {
        f32 f20 = 0.0f;
        u8 *hud = (u8 *)(currentplayer->localnum * 0x177C + &data_00662908);
        dlSetBlend(1);
        if (currentplayer->localnum >= 0)
        {
            s32 sp[14];
            s32 i;
            s32 j;
            for (j = 0; j < 14; j++)
            {
                sp[j] = 0;
            }
            for (i = 0; i < 0x10; i++)
            {
                s32 idx = (*(s32 *)(hud + 0x30) + i) % 0x10;
                u8 *slot = hud + idx * 0x16C;
                u8 *item = slot + 0x38;
                if (*(s32 *)(slot + 0x38) != 0 && *(f32 *)(item + 0x144) >= 0.0f && func_0024B5C8((UnkObj24B5C8 *)item, sp) == 0)
                {
                    u32 kind;
                    if (arg0 != 0)
                    {
                        kind = *(u32 *)(slot + 0x38);
                        if (kind != 9)
                        {
                            continue;
                        }
                    }
                    else
                    {
                        kind = *(u32 *)slot;
                    }
                    switch (kind)
                        {
                        case 1:
                            func_00249B80((UnkObj249B80 *)item);
                            func_0024B680((UnkObj24B680 *)item, (s32)sp);
                            break;
                        case 2:
                            {
                                f32 t = *(f32 *)(item + 0x150) * D_0071A6B4;
                                f32 cur;
                                func_00249FC0((UnkObj249FC0 *)item, f20);
                                func_0024B680((UnkObj24B680 *)item, (s32)sp);
                                cur = *(f32 *)(item + 0x144);
                                if (t <= cur)
                                {
                                    f20 += (D_0071A6B8 - ((cur - t) / (*(f32 *)(item + 0x150) - t))) * (f32)(*(s32 *)(item + 0x158));
                                }
                                else
                                {
                                    f20 += (f32)(*(s32 *)(item + 0x158));
                                }
                            }
                            break;
                        case 3:
                            func_0024B0F8((UnkObj24B0F8 *)item);
                            func_0024B680((UnkObj24B680 *)item, (s32)sp);
                            break;
                        case 4:
                        case 5:
                            func_002493D0((UnkObj2493D0 *)item);
                            func_0024B680((UnkObj24B680 *)item, (s32)sp);
                            break;
                        case 7:
                            {
                                u8 *p = *(u8 **)(D_00650038 + 0x3A78);
                                if (joyNewBut(*(s32 *)p) & *(s32 *)(p + 0x20))
                                {
                                    joyClearAll(*(s32 *)p);
                                    *(s32 *)(hud + 0x1710) += 1;
                                }
                                func_0024A2B0((UnkObj24A2B0 *)item);
                                func_0024B680((UnkObj24B680 *)item, (s32)sp);
                                if (*(s32 *)(hud + 0x1710) == 3)
                                {
                                    *(u32 *)(slot + 0x38) = 0;
                                    *(s32 *)(hud + 0x1710) = 0;
                                }
                            }
                            break;
                        case 8:
                            func_00249D18((UnkObj249D18 *)item);
                            func_0024B680((UnkObj24B680 *)item, (s32)sp);
                            break;
                        case 9:
                            if (func_00247470() != 0)
                            {
                                func_00249E40((s32)item);
                            }
                            func_0024B680((UnkObj24B680 *)item, (s32)sp);
                            break;
                        case 10:
                            func_0024A610(item);
                            func_0024B680((UnkObj24B680 *)item, (s32)sp);
                            break;
                        }
                }
            }
        }
    }
}
#endif

typedef struct UnkObj249010
{
    u8 pad00[0x30];
    s32 mField30; /* 0x30 */
} UnkObj249010;

void *func_00249010(u32 arg0)
{
    if (arg0 < 4U)
    {
        UnkObj249010 *obj = (UnkObj249010 *)(&data_00662908 + arg0 * 0x177C);
        s32 idx = obj->mField30;
        void *ret = (u8 *)obj + idx * 0x16C + 0x38;

        obj->mField30 = idx + 1;
        if (idx + 1 >= 0x10)
        {
            obj->mField30 = 0;
        }
        return ret;
    }
    return NULL;
}

extern s32 data_0066EBA8;

/* Synthesized from m2c (0x00249080) */
typedef struct UnkObj249080_temp_s1
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
} UnkObj249080_temp_s1;
typedef struct UnkObj249080_temp_t0
{
    char pad00[0x4];
    s8 mField04; /* 0x04 */
    char pad05[0x13F];
    f32 mField144; /* 0x144 */
    f32 mField148; /* 0x148 */
    char pad14C[0x4];
    f32 mField150; /* 0x150 */
    f32 mField154; /* 0x154 */
    s32 mField158; /* 0x158 */
    char pad15C[0x8];
    s32 mField164; /* 0x164 */
} UnkObj249080_temp_t0;
typedef struct UnkObj249080_temp_t2
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
} UnkObj249080_temp_t2;
typedef struct UnkObj249080_sp0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x28];
} UnkObj249080_sp0;

void func_00249080(u32 arg0, s32 arg1, f32 fparg0)
{
    UnkObj249080_sp0 sound;
    UnkObj249080_temp_s1 *hud = (UnkObj249080_temp_s1 *)(arg0 * 0x177C + &data_00662908);

    if (netGetNumLocalPlayers() == 2 && arg0 == 1 && func_0013B318() != 0 && data_00628E9D == 0xA)
    {
        return;
    }
    if (arg0 < 4 && arg1 != 0)
    {
        s32 time;
        UnkObj249080_temp_t0 *line = (UnkObj249080_temp_t0 *)((char *)hud + hud->mField30 * 0x16C + 0x38);

        if (++hud->mField30 >= 0x10)
        {
            hud->mField30 = 0;
        }
        line->mField04 = 0;
        *(void **)&line->mField164 = (void *)arg1;
        *(s32 *)line = 6;
        line->mField144 = -fparg0;
        line->mField148 = 3.0f;
        time = (s32)(fparg0 * (f32)data_0066EBA8);
        line->mField150 = 5.0f;
        line->mField154 = 3.5f;
        *(void **)&line->mField158 = (void *)1;
        func_00111B00(&sound);
        sound.mField04 = time;
        sound.mField00 = 0xD6C;
        func_00111A00(&sound);
    }
}

extern char data_006626F8;

/* Synthesized from m2c (0x0024B558) */
s32 func_0024B558(s32 arg0, s32 arg1)
{
    typedef struct
    {
        s32 a;
        s32 b;
    }
    Pair;
    Pair *p = (Pair *)&data_006626F8;
    s32 i;
    for (i = 0xC; i >= 0; i--)
    {
        if ((p[i].a == arg0 || p[i].b == arg0) && (p[i].a == arg1 || p[i].b == arg1))
        {
            return 1;
        }
    }
    return 0;
}

extern char data_0060D7D0;
extern s32 data_0060CD0C;

/* Synthesized from m2c (0x00248760) */
void func_00248760(s32 arg0, s32 arg1, s32 arg2, f32 fparg0)
{
    const char *mark = data_0060CD0C == 1 ? "|" : "";
    s32 name = func_00104B28(((s32 *)&data_0060D7D0)[arg2]);
    hudAddMessage(arg0, arg1, vafmt("%s%s: %s", name, mark, func_00104B28(arg2)), fparg0);
}
