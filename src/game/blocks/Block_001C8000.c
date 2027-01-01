#include "common/types.h"
#include "game/prop.h"
#include "game/player.h"

// Functions of 0x001C8000..0x001CBFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_001CB9C8()
{
    return 0;
}

void func_00523F08(s32);

/* Synthesized from m2c (0x001C9B80) */
typedef struct UnkObj1C9B80
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    char pad2C[0x50];
    s32 mField7C; /* 0x7C */
} UnkObj1C9B80;

void func_001C9B80(UnkObj1C9B80 *arg0)
{
    func_00523F08(arg0->mField7C + 0xD30);
    arg0->mField28 = (s32) (arg0->mField28 & ~1);
}

/* Synthesized from m2c (0x001C8908) */
typedef struct UnkObj1C8908
{
    char pad00[0xE18];
    void *mFieldE18; /* 0xE18 */
    char padE1C[0xB0];
    s32 mFieldECC; /* 0xECC */
} UnkObj1C8908;

// name: TS2 OPM53 SCUS-97176 symtab playerSetControls (player/player.c)
void playerSetControls(UnkObj1C8908 *arg0)
{
    s32 *var_t3;
    s32 *var_t3_2;
    s32 var_t2;
    s32 var_t2_2;

    var_t3 = arg0->mFieldE18;
    var_t2 = 0x3D;
    do
    {
        *var_t3 = 0;
        var_t2 -= 1;
        var_t3 = (s32 *)((u8 *)var_t3 + 0x10);
    } while (var_t2 >= 0);
    var_t3_2 = ((u8 *)arg0) + 0xED4;
    var_t2_2 = 5;
    do
    {
        *var_t3_2 = 0;
        var_t2_2 -= 1;
        var_t3_2 = (s32 *)((u8 *)var_t3_2 + 0xCC);
    } while (var_t2_2 >= 0);
    arg0->mFieldECC = 0;
}


/* Synthesized from m2c (0x001CB9E8) */
typedef struct UnkObj1CB9E8_temp_s0
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
} UnkObj1CB9E8_temp_s0;

void func_001CB9E8(void)
{
    void *temp_s0;

    temp_s0 = currentplayer->prop;
    if ((currentplayer->movementtype != 0x400) || (func_001CB9C8() != 0))
    {
        ((UnkObj1CB9E8_temp_s0 *)temp_s0)->mField64 = (f32) currentplayer->feetpos[0];
        ((UnkObj1CB9E8_temp_s0 *)temp_s0)->mField68 = (f32) currentplayer->feetpos[1];
        ((UnkObj1CB9E8_temp_s0 *)temp_s0)->mField6C = (f32) currentplayer->feetpos[2];
    }
}

extern s32 data_00653AC0;
extern s32 data_006B0000;
s32 memAlloc(s32, s32);
void playerRestart();
void func_003B91F8();
void func_005D7F08(s32, s32, s32);

/* Synthesized from m2c (0x001C9490) */
// name: TS2 OPM53 SCUS-97176 symtab playerReset (player/player.c)
void playerReset(void)
{
    s32 temp_v0;

    players = memAlloc(lvnumplayers * 0x1430, 1);
    temp_v0 = memAlloc(((lvnumplayers * 0x238) + 0xF) & ~0xF, 1);
    data_006B0000 = temp_v0;
    func_005D7F08(temp_v0, 0, ((lvnumplayers * 0x238) + 0xF) & ~0xF);
    data_00653AC0 = memAlloc(((lvnumplayers * 0x3E0) + 0xF) & ~0xF, 1);
    func_003B91F8();
    playerRestart();
    return;
}

void func_00249340(u32, s32);
void hudAddMessage(s32, s32, s32, f32);

/* Synthesized from m2c (0x001CA380) */
typedef struct UnkObj1CA380
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj1CA380;

void func_001CA380(UnkObj1CA380 *arg0, s32 arg1)
{
    s32 temp_a0;

    temp_a0 = arg0->mField04;
    if (temp_a0 >= 0)
    {
        if (arg1 == 0)
        {
            func_00249340(temp_a0, -1);
            return;
        }
        hudAddMessage(temp_a0, 3, arg1, 0.0f);
    }
    return;
}

extern s32 lvinfo;
s32 func_00104B28(s32);
void func_002491E0(s32, s32, s32, f32, s32);

/* Synthesized from m2c (0x001C9980) */
typedef struct UnkObj1C9980
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x8];
    void *mField14; /* 0x14 */
} UnkObj1C9980;
typedef struct UnkObj1C9980_arg1
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj1C9980_arg1;
typedef struct UnkObj1C9980_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x41];
    u8 mField4D; /* 0x4D */
    char pad4E[0x2];
    s32 mField50; /* 0x50 */
} UnkObj1C9980_elem;

void func_001C9980(UnkObj1C9980 *arg0, UnkObj1C9980_arg1 *arg1)
{
    if ((((UnkObj1C9980_elem *)(u8 *)(&lvinfo))->mField4D != 0xA) && (arg0->mField08 != 0) && (arg1->mField08 != ((UnkObj1C9980_elem *)(u8 *)((*(void **)((u8 *)(arg0->mField14) + 0x7C))))->mField08) && !(((UnkObj1C9980_elem *)(u8 *)(&lvinfo))->mField50 & 0x800000))
    {
        func_002491E0(arg0->mField04, func_00104B28(0x15EF), arg1->mField08, 0.0f, 0);
    }
    return;
}

f32 joyGetAxis(s32, s32);

/* Synthesized from m2c (0x001C86D8) */
typedef struct UnkObj1C86D8_elem
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj1C86D8_elem;

f32 func_001C86D8(s32 *arg0, s32 arg1)
{
    s32 temp_t3;

    temp_t3 = ((UnkObj1C86D8_elem *)(u8 *)(((arg1 * 4) + (u8 *)arg0)))->mField18;
    if (temp_t3 != 0)
    {
        return joyGetAxis(*arg0, temp_t3);
    }
    return 0.0f;
}

f32 func_001CAEE0(s32, s32);

/* Synthesized from m2c (0x001CB018) */
f32 func_001CB018(s32 arg0)
{
    f32 temp_f0;
    f32 var_f20;
    s32 var_a1;
    s32 var_s0;

    var_s0 = 0;
    var_f20 = 1.0f;
    var_a1 = 0;
    do
    {
        var_a1 = var_s0;
        temp_f0 = func_001CAEE0(arg0, var_a1);
        var_s0 += 1;
        if (temp_f0 < var_f20)
        {
            var_f20 = temp_f0;
        }
        var_a1 = var_s0;
    } while (var_s0 < 3);
    return var_f20;
}

/* Synthesized from m2c (0x001CB148) */
typedef struct UnkObj1CB148
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    char pad10[0xA8];
    f32 mFieldB8; /* 0xB8 */
    f32 mFieldBC; /* 0xBC */
    f32 mFieldC0; /* 0xC0 */
} UnkObj1CB148;
typedef struct UnkObj1CB148_arg1
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
} UnkObj1CB148_arg1;

s32 func_001CB148(UnkObj1CB148 *arg0, UnkObj1CB148_arg1 *arg1)
{
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    temp_f2 = arg0->mFieldB8 - arg1->mField64;
    temp_f1 = arg0->mFieldBC - arg1->mField68;
    temp_f0 = arg0->mFieldC0 - arg1->mField6C;
    if (!(5e+01f < sqrtf((temp_f2 * temp_f2) + (temp_f1 * temp_f1) + (temp_f0 * temp_f0))) || (arg0->mField0C & 0x40))
    {
        return 1;
    }
    return 0;
}

extern s32 lvlevelnum;
s32 demoGetHeader();
void chrPreload(u8, u8);

/* Synthesized from m2c (0x001C8730) */
typedef struct UnkObj1C8730_elem
{
    char pad00[0x24];
    u8 mField24; /* 0x24 */
    char pad25[0x2B];
    s32 mField50; /* 0x50 */
} UnkObj1C8730_elem;

// name: TS2 OPM53 SCUS-97176 symtab playerPreload (player/player.c)
void playerPreload(void)
{
    s32 var_s1;
    u8 var_a0;

    if (!(((UnkObj1C8730_elem *)(u8 *)(&lvinfo))->mField50 & 0x20000000) && (lvlevelnum != 0x65) && (lvlevelnum != 0x66) && (lvlevelnum != 0x67) && (lvlevelnum != 0x68) && (lvlevelnum != 0x69) && (lvlevelnum != 0x6A) && (lvlevelnum != 0x6B))
    {
        for (var_s1 = 0; var_s1 < lvnumplayers; var_s1++)
        {
            if (!(!(((UnkObj1C8730_elem *)(u8 *)(&lvinfo))->mField50 & 0x800000)))
            {
                ((UnkObj1C8730_elem *)(u8 *)((var_s1 + demoGetHeader())))->mField24 = (u8) *((u8 *)&lvinfo + 0x14 + var_s1);
                var_a0 = ((UnkObj1C8730_elem *)(u8 *)((var_s1 + demoGetHeader())))->mField24;
            }
            else
            {
                var_a0 = *((u8 *)&lvinfo + 0x14 + var_s1);
            }
            if (!(((UnkObj1C8730_elem *)(u8 *)(&lvinfo))->mField50 & 0x100000))
            {
                chrPreload(var_a0, var_a0);
            }
        }
    }
    return;
}

extern u8 data_00628E9D;
extern s32 data_00628EA0;

/* Synthesized from m2c (0x001C9A28) */
typedef struct UnkObj1C9A28
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x8];
    void *mField14; /* 0x14 */
} UnkObj1C9A28;
typedef struct UnkObj1C9A28_temp_s1
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x84];
    u32 mField90; /* 0x90 */
} UnkObj1C9A28_temp_s1;
typedef struct UnkObj1C9A28_temp_s2
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj1C9A28_temp_s2;
typedef struct UnkObj1C9A28_var_t1
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    char pad24[0x58];
    void *mField7C; /* 0x7C */
} UnkObj1C9A28_var_t1;

void func_001C9A28(UnkObj1C9A28 *arg0)
{
    void *temp_s1;
    void *temp_s2;
    void *var_t1;

    if (arg0->mField08 != 0)
    {
        temp_s1 = (*(void **)((u8 *)(arg0->mField14) + 0x7C));
        func_00249340(arg0->mField04, -1);
        if (data_00628E9D == 0xA)
        {
            hudAddMessage(arg0->mField04, 4, func_00104B28(0xE3D), 0);
        }
        else
        {
            var_t1 = propFromHandle64A4D4((u32 *)&((UnkObj1C9A28_temp_s1 *)temp_s1)->mField90);
            if ((var_t1 != ((void *)0)) && (((UnkObj1C9A28_var_t1 *)var_t1)->mField20 == 8))
            {
                temp_s2 = ((UnkObj1C9A28_var_t1 *)var_t1)->mField7C;
                if ((((UnkObj1C9A28_temp_s2 *)temp_s2)->mField08 != ((UnkObj1C9A28_temp_s1 *)temp_s1)->mField08) && !(data_00628EA0 & 0x800000))
                {
                    func_002491E0(arg0->mField04, func_00104B28(0x189C), ((UnkObj1C9A28_temp_s2 *)temp_s2)->mField08, 0, 0);
                }
            }
        }
    }
}

/* Synthesized from m2c (0x001CA3E0) */
typedef struct UnkObj1CA3E0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj1CA3E0;
typedef struct UnkObj1CA3E0_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj1CA3E0_arg1;
typedef struct UnkObj1CA3E0_arg2
{
    char pad00[0x8];
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj1CA3E0_arg2;

typedef struct UnkObj1CA3E0_vec
{
    f32 x;
    f32 y;
    f32 z;
} UnkObj1CA3E0_vec;

void func_001CA3E0(UnkObj1CA3E0 *arg0, UnkObj1CA3E0_arg1 *arg1, UnkObj1CA3E0_arg2 *arg2)
{
    UnkObj1CA3E0_vec v;
    f32 length;
    f32 scale;
    v.x = arg1->mField00;
    v.y = arg1->mField04;
    v.z = arg1->mField08;
    length = sqrtf((v.x * v.x) + (v.y * v.y) + (v.z * v.z));
    scale = 1.0f / length;
    arg2->mField0C = length;
    arg2->mField08 = (arg0->mField00 * (arg1->mField00 * scale)) + (arg0->mField04 * (arg1->mField04 * scale)) + (arg0->mField08 * (arg1->mField08 * scale));
}

s32 func_00188C10(void *, f32);
s32 moveFindRoom(void *, f32, f32);
void func_001CEC80(f32, f32, f32);

/* Synthesized from m2c (0x001C8560) */
typedef struct UnkObj1C8560
{
    char pad00[0x14];
    void *mField14; /* 0x14 */
    char pad18[0x7C];
    f32 mField94; /* 0x94 */
    char pad98[0x14];
    f32 mFieldAC; /* 0xAC */
    f32 mFieldB0; /* 0xB0 */
    f32 mFieldB4; /* 0xB4 */
    f32 mFieldB8; /* 0xB8 */
    f32 mFieldBC; /* 0xBC */
    f32 mFieldC0; /* 0xC0 */
    char padC4[0x34];
    f32 mFieldF8; /* 0xF8 */
    f32 mFieldFC; /* 0xFC */
    f32 mField100; /* 0x100 */
    f32 mField104; /* 0x104 */
    char pad108[0x48];
    f32 mField150; /* 0x150 */
    f32 mField154; /* 0x154 */
    f32 mField158; /* 0x158 */
    f32 mField15C; /* 0x15C */
    f32 mField160; /* 0x160 */
    f32 mField164; /* 0x164 */
    char pad168[0xC90];
    s32 mFieldDF8; /* 0xDF8 */
    s32 mFieldDFC; /* 0xDFC */
    char padE00[0xB0];
    f32 mFieldEB0; /* 0xEB0 */
    f32 mFieldEB4; /* 0xEB4 */
    f32 mFieldEB8; /* 0xEB8 */
    f32 mFieldEBC; /* 0xEBC */
} UnkObj1C8560;
typedef struct UnkObj1C8560_temp_s0
{
    char pad00[0x684];
    s32 mField684; /* 0x684 */
} UnkObj1C8560_temp_s0;
typedef struct UnkObj1C8560_temp_s0_2
{
    char pad00[0x34];
    s32 mField34; /* 0x34 */
} UnkObj1C8560_temp_s0_2;
typedef struct UnkObj1C8560_temp_t3
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    f32 mField70; /* 0x70 */
    char pad74[0x78];
    f32 mFieldEC; /* 0xEC */
    f32 mFieldF0; /* 0xF0 */
    f32 mFieldF4; /* 0xF4 */
} UnkObj1C8560_temp_t3;

void func_001C8560(UnkObj1C8560 *arg0)
{
    f32 temp_f2;
    s32 temp_v0;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_t3;

    temp_t3 = arg0->mField14;
    ((UnkObj1C8560_temp_t3 *)temp_t3)->mField64 = (f32) arg0->mFieldAC;
    ((UnkObj1C8560_temp_t3 *)temp_t3)->mField68 = (f32) arg0->mFieldB0;
    ((UnkObj1C8560_temp_t3 *)temp_t3)->mField6C = (f32) arg0->mFieldB4;
    ((UnkObj1C8560_temp_t3 *)temp_t3)->mField70 = (f32) arg0->mField104;
    arg0->mFieldEB0 = (f32) arg0->mField104;
    temp_f2 = ((UnkObj1C8560_temp_t3 *)temp_t3)->mField64;
    ((UnkObj1C8560_temp_t3 *)temp_t3)->mFieldEC = temp_f2;
    ((UnkObj1C8560_temp_t3 *)temp_t3)->mFieldF0 = (f32) ((UnkObj1C8560_temp_t3 *)temp_t3)->mField68;
    ((UnkObj1C8560_temp_t3 *)temp_t3)->mFieldF4 = (f32) ((UnkObj1C8560_temp_t3 *)temp_t3)->mField6C;
    arg0->mFieldEB4 = temp_f2;
    arg0->mFieldEB8 = (f32) ((UnkObj1C8560_temp_t3 *)temp_t3)->mField68;
    arg0->mFieldEBC = (f32) ((UnkObj1C8560_temp_t3 *)temp_t3)->mField6C;
    func_001CEC80(arg0->mFieldAC, arg0->mFieldB0 + arg0->mField94, arg0->mFieldB4);
    arg0->mField150 = (f32) arg0->mFieldAC;
    arg0->mField154 = (f32) arg0->mFieldB0;
    arg0->mField158 = (f32) arg0->mFieldB4;
    temp_s0 = (*(void **)((u8 *)(arg0->mField14) + 0x7C));
    arg0->mField15C = (f32) arg0->mFieldB8;
    arg0->mField160 = (f32) arg0->mFieldBC;
    arg0->mField164 = (f32) arg0->mFieldC0;
    ((UnkObj1C8560_temp_s0 *)temp_s0)->mField684 = func_00188C10(((u8 *)arg0) + 0xAC, 0.0f);
    arg0->mFieldF8 = 0.0f;
    arg0->mFieldFC = 0.0f;
    arg0->mField100 = 0.0f;
    if ((lvlevelnum == 0x65) || (lvlevelnum == 0x67) || (lvlevelnum == 0x6B) || (lvlevelnum == 0x68) || (lvlevelnum == 0x69) || (lvlevelnum == 0x6A))
    {
        arg0->mFieldDFC = 0;
        arg0->mFieldDF8 = 0;
    }
    else
    {
        temp_s0_2 = arg0->mField14;
        temp_v0 = moveFindRoom(((u8 *)arg0) + 0xB8, 0.1f, 0.1f);
        arg0->mFieldDFC = temp_v0;
        arg0->mFieldDF8 = temp_v0;
        ((UnkObj1C8560_temp_s0_2 *)temp_s0_2)->mField34 = temp_v0;
    }
    return;
}

/* Synthesized from m2c (0x001CADB0) */
typedef struct UnkObj1CADB0
{
    char pad00[0xE1C];
    s32 mFieldE1C; /* 0xE1C */
} UnkObj1CADB0;
typedef struct UnkObj1CADB0_var_t2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x8];
    s32 mField10; /* 0x10 */
} UnkObj1CADB0_var_t2;

s32 func_001CADB0(UnkObj1CADB0 *arg0, s32 arg1)
{
    s32 i, n;
    while (1)
    {
        n = arg1;
        for (i = 0; i < 6; i++)
        {
            if (((UnkObj1CADB0_var_t2 *)((u8 *)arg0 + 0xED0 + i * 0xCC))->mField04 != 0 && ((UnkObj1CADB0_var_t2 *)((u8 *)arg0 + 0xED0 + i * 0xCC))->mField10 != 0)
            {
                if (n == 0) return ((UnkObj1CADB0_var_t2 *)((u8 *)arg0 + 0xED0 + i * 0xCC))->mField04;
                n--;
            }
        }
        if (arg1 == 0) return arg0->mFieldE1C;
        arg1 = 0;
    }
}

s32 func_00111A00(s32 *);
void func_00111B00(s32 *);
s32 func_0013B3A0();
void func_001C9E40(void *, s32);
void func_001C9FA8(void *);
struct UnkObj1CA158;
void func_001CA158(struct UnkObj1CA158 *arg0, s32 arg1);
void func_0023A368(void *);
s32 newrnd();
void func_0038BD30(s32, void *);
void func_003B66F8(void *);
void func_00466AF0(s32);

/* Synthesized from m2c (0x001C9BD0) */
typedef struct UnkObj1C9BD0
{
    void *mField00; /* 0x00 */
    void *mField04; /* 0x04 */
    char pad08[0x10];
    s32 mField18; /* 0x18 */
} UnkObj1C9BD0;
typedef struct UnkObj1C9BD0_temp_s1
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    char pad10[0x4];
    void *mField14; /* 0x14 */
    char pad18[0x100];
    s32 mField118; /* 0x118 */
} UnkObj1C9BD0_temp_s1;
typedef struct UnkObj1C9BD0_temp_s3
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x18];
    s32 mField24; /* 0x24 */
} UnkObj1C9BD0_temp_s3;
typedef struct UnkObj1C9BD0_temp_t0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj1C9BD0_temp_t0;
typedef struct UnkObj1C9BD0_temp_t1
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    char pad24[0x58];
    s32 mField7C; /* 0x7C */
} UnkObj1C9BD0_temp_t1;
typedef struct UnkObj1C9BD0_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0x1C];
    s32 mField20; /* 0x20 */
    char pad24[0x70];
    u16 mField94; /* 0x94 */
} UnkObj1C9BD0_elem;
typedef struct UnkObj1C9BD0_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x14];
    f32 mField18; /* 0x18 */
    char pad1C[0x14];
} UnkObj1C9BD0_sp0;
typedef struct UnkObj1C9BD0_sp30
{
    s32 mField00; /* 0x00 */
    char pad04[0x14];
    f32 mField18; /* 0x18 */
    char pad1C[0x14];
} UnkObj1C9BD0_sp30;

void func_001C9BD0(UnkObj1C9BD0 *arg0)
{
    UnkObj1C9BD0_temp_s1 *player = *(UnkObj1C9BD0_temp_s1 **)((u8 *)arg0->mField00 + 0x150);
    UnkObj1C9BD0_temp_s3 *data = (UnkObj1C9BD0_temp_s3 *)((UnkObj1C9BD0_temp_t0 *)player->mField14)->mField7C;
    s32 killer = 0;

    if (arg0->mField04 != ((void *)0) && ((UnkObj1C9BD0_temp_t1 *)arg0->mField04)->mField20 == 8)
    {
        killer = ((UnkObj1C9BD0_temp_t1 *)arg0->mField04)->mField7C;
    }
    if (player->mField118 == 4)
    {
        data->mField24 |= 8;
        func_0038BD30(killer, ((UnkObj1C9BD0_temp_t0 *)player->mField14)->mField7C);
        return;
    }
    if (!(data->mField24 & 8))
    {
        func_0038BD30(killer, ((UnkObj1C9BD0_temp_t0 *)player->mField14)->mField7C);
    }
    if (arg0->mField04 != ((void *)0) && ((UnkObj1C9BD0_elem *)arg0->mField04)->mField20 == 8 && (((UnkObj1C9BD0_elem *)arg0->mField04)->mField94 == 0x5E8 || ((UnkObj1C9BD0_elem *)arg0->mField04)->mField94 == 0x637))
    {
        if ((f32)(u32)newrnd() * 2.3283064e-10f < 0.5f)
        {
            UnkObj1C9BD0_sp0 sound;

            func_00111B00((s32 *)&sound);
            sound.mField00 = 0x4FE;
            sound.mField18 = 2.0f;
            func_00111A00((s32 *)&sound);
        }
        else
        {
            UnkObj1C9BD0_sp30 sound;

            func_00111B00((s32 *)&sound);
            sound.mField00 = 0x4FD;
            sound.mField18 = 2.0f;
            func_00111A00((s32 *)&sound);
        }
    }
    if (player->mField0C & 0x10000)
    {
        func_001C9FA8(player);
    }
    else if (player->mField118 != 4)
    {
        func_001CA158(player, arg0);
    }
    if (func_0013B3A0() == 0 && arg0->mField18 == 0x19)
    {
        func_0023A368((u8 *)data + 0xC74);
    }
    func_003B66F8(arg0);
    func_001C9E40(player, 1);
    if (data_00628E9D == 0xA && lvnumplayers >= 2)
    {
        if (data->mField08 == 0)
        {
            func_001C9E40(&players[1], 0);
        }
        else
        {
            func_001C9E40(((void **)&players)[0], 0);
        }
    }
    if (data_00628E9D == 0xA)
    {
        func_00466AF0(data->mField08);
    }
    return;
}

extern u8 data_00628E9E;
extern void * data_00628F9C;
extern s32 data_00653B00;
extern s32 data_0066B924;
extern s32 data_0066B96C;
extern char chrs;
void func_001B3618();
void func_003844F8(void *);
void func_0012D3F0(void *, s32, f32, f32);
void func_0012E320(void *);
f32 func_00175918(s32);
void func_0018C3A8(void *, void *);
void func_0018F5C8(void *);
void func_001B5D78(s32);
void func_001C83A0(void *);
void func_001C9388(void *, f32);
void chrRespawn(void *, s32);
void chrClearGuns(void *);
void func_00232690(void *, s32);
void func_00238510(s32);
void func_00239E38(void *);
void func_0025F358(void *);
void func_002EEE38(void *);
void func_003B6238(void *);
f32 func_004EDE08(s16);
s32 netIsNetGame();
s32 func_004FABE0();
void func_004FACE8(void *);
void propDelete(s32);

/* Synthesized from m2c (0x001C9560) */
typedef struct UnkObj1C9560
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x4];
    s32 mField0C; /* 0x0C */
    char pad10[0x4];
    void *mField14; /* 0x14 */
    char pad18[0x78];
    f32 mField90; /* 0x90 */
    char pad94[0xC];
    f32 mFieldA0; /* 0xA0 */
    f32 mFieldA4; /* 0xA4 */
    char padA8[0x4];
    f32 mFieldAC; /* 0xAC */
    f32 mFieldB0; /* 0xB0 */
    f32 mFieldB4; /* 0xB4 */
    char padB8[0x40];
    f32 mFieldF8; /* 0xF8 */
    f32 mFieldFC; /* 0xFC */
    f32 mField100; /* 0x100 */
    char pad104[0x10];
    s32 mField114; /* 0x114 */
    s32 mField118; /* 0x118 */
    s32 mField11C; /* 0x11C */
    s32 mField120; /* 0x120 */
    f32 mField124; /* 0x124 */
    f32 mField128; /* 0x128 */
    char pad12C[0xCD4];
    s32 mFieldE00; /* 0xE00 */
    s32 mFieldE04; /* 0xE04 */
    s32 mFieldE08; /* 0xE08 */
    s32 mFieldE0C; /* 0xE0C */
    s32 mFieldE10; /* 0xE10 */
    s32 mFieldE14; /* 0xE14 */
    char padE18[0x8];
    s32 mFieldE20; /* 0xE20 */
    f32 mFieldE24; /* 0xE24 */
    char padE28[0x2C];
    s32 mFieldE54; /* 0xE54 */
    s32 mFieldE58; /* 0xE58 */
    f32 mFieldE5C; /* 0xE5C */
    f32 mFieldE60; /* 0xE60 */
    f32 mFieldE64; /* 0xE64 */
    char padE68[0x18];
    s32 mFieldE80; /* 0xE80 */
    s32 mFieldE84; /* 0xE84 */
    char padE88[0x4];
    f32 mFieldE8C; /* 0xE8C */
    s32 mFieldE90; /* 0xE90 */
    s32 mFieldE94; /* 0xE94 */
    char padE98[0x510];
    s32 mField13A8; /* 0x13A8 */
    s16 mField13AC; /* 0x13AC */
    char pad13AE[0xE];
    s32 mField13BC; /* 0x13BC */
    char pad13C0[0x50];
    s32 mField1410; /* 0x1410 */
    char pad1414[0x8];
    s32 mField141C; /* 0x141C */
    s32 mField1420; /* 0x1420 */
} UnkObj1C9560;
typedef struct UnkObj1C9560_temp_s1
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj1C9560_temp_s1;
typedef struct UnkObj1C9560_temp_s2
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x18C];
    s32 mField198; /* 0x198 */
    char pad19C[0x12C];
    s32 mField2C8; /* 0x2C8 */
} UnkObj1C9560_temp_s2;
typedef struct UnkObj1C9560_temp_t2
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj1C9560_temp_t2;
typedef struct UnkObj1C9560_temp_t2_2
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj1C9560_temp_t2_2;
typedef struct UnkObj1C9560_temp_t3
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x74];
    void *mField7C; /* 0x7C */
} UnkObj1C9560_temp_t3;
typedef struct UnkObj1C9560_temp_t3_2
{
    char pad00[0x30];
    s8 mField30; /* 0x30 */
    char pad31[0x3];
    s32 mField34; /* 0x34 */
} UnkObj1C9560_temp_t3_2;
typedef struct UnkObj1C9560_temp_t3_3
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
} UnkObj1C9560_temp_t3_3;
typedef struct UnkObj1C9560_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x18];
    f32 mField24; /* 0x24 */
    char pad28[0x20];
    s16 mField48; /* 0x48 */
    char pad4A[0x3];
    u8 mField4D; /* 0x4D */
    u8 mField4E; /* 0x4E */
} UnkObj1C9560_elem;

void func_001C9560(UnkObj1C9560 *arg0, s32 arg1)
{
    u32 temp_a0;
    f32 temp_f21;
    void *temp_s1;
    void *temp_t2;
    void *temp_s2;
    void *temp_t2_2;
    void *temp_t3;
    void *temp_t3_2;
    void *temp_t3_3;

    temp_t3 = arg0->mField14;
    temp_s2 = ((UnkObj1C9560_temp_t3 *)temp_t3)->mField7C;
    temp_s1 = ((UnkObj1C9560_temp_t3 *)temp_t3)->mField04;
    if (func_004FABE0() != 0)
    {
        arg0->mField11C = 0;
        arg0->mField124 = 0.0f;
        arg0->mField118 = 2;
        temp_t2 = arg0->mField14;
        arg0->mField128 = 0.0f;
        arg0->mField114 = 1;
        arg0->mFieldE5C = 0.0f;
        ((UnkObj1C9560_temp_t2 *)temp_t2)->mField28 = (((UnkObj1C9560_temp_t2 *)temp_t2)->mField28 | 0x161);
        arg0->mField120 = 0;
        if (!(0 == arg1))
        {
            temp_a0 = ((UnkObj1C9560_temp_s2 *)temp_s2)->mField2C8;
            if (0 != temp_a0)
            {
                propDelete(temp_a0);
                ((UnkObj1C9560_temp_s2 *)temp_s2)->mField2C8 = 0;
            }
            if (((UnkObj1C9560_temp_s2 *)temp_s2)->mField198 != 0)
            {
                propDelete(((UnkObj1C9560_temp_s2 *)temp_s2)->mField198);
                ((UnkObj1C9560_temp_s2 *)temp_s2)->mField198 = 0;
            }
        }
        chrClearGuns(temp_s2);
        chrRespawn(temp_s2, 1);
        func_0025F358(arg0);
        func_001B5D78(arg0->mField00);
        if (0x10000 & arg0->mField0C)
        {
            temp_t3_2 = arg0->mField14;
            ((UnkObj1C9560_temp_t3_2 *)temp_t3_2)->mField34 = ((UnkObj1C9560_temp_t3_2 *)temp_t3_2)->mField30 = 0;
            func_0018F5C8(arg0->mField14);
        }
        temp_f21 = 1.0f;
        *(void **)&arg0->mField0C = (void *)((arg0->mField0C & 0xFFFEF5CF));
        arg0->mField90 = (f32) (func_00175918(((UnkObj1C9560_temp_s1 *)temp_s1)->mField04) * 0.2f);
        func_002EEE38(arg0);
        arg0->mFieldE00 = 0;
        arg0->mFieldE04 = -1;
        arg0->mFieldE0C = arg0->mFieldE08 = 0;
        arg0->mFieldE14 = arg0->mFieldE10 = 0;
        arg0->mFieldE84 = arg0->mFieldE80 = 0;
        arg0->mFieldE20 = 0;
        arg0->mFieldE24 = temp_f21;
        arg0->mField1410 = arg0->mField13AC = 0;
        func_003B6238(arg0);
        func_001C83A0(arg0);
        playerSetControls(arg0);
        if (netIsNetGame() != 0)
        {
            arg0->mField13A8 = 0x7FFFFFFF;
        }
        func_0012D3F0(arg0->mField14, 0x25, 0.0f, temp_f21);
        func_0012D3F0(arg0->mField14, 0x25, 0.0f, temp_f21);
        temp_t3_3 = arg0->mField14;
        ((UnkObj1C9560_temp_t3_3 *)temp_t3_3)->mField64 = (f32) arg0->mFieldAC;
        ((UnkObj1C9560_temp_t3_3 *)temp_t3_3)->mField68 = (f32) arg0->mFieldB0;
        ((UnkObj1C9560_temp_t3_3 *)temp_t3_3)->mField6C = (f32) arg0->mFieldB4;
        arg0->mFieldE60 = 0.0f;
        arg0->mFieldA0 = arg0->mFieldE64 = 0.0f;
        arg0->mFieldF8 = 0.0f;
        arg0->mFieldFC = 0;
        arg0->mField100 = 0.0f;
        if (!arg1)
        {
            func_00239E38(0xC74 + temp_s2);
        }
        if ((data_00628E9D == 5) && (((s32) data_0066B96C >> ((UnkObj1C9560_temp_s2 *)temp_s2)->mField08) & 1))
        {
            func_00232690(temp_s2 + 0xC74, 0);
            func_0018C3A8(arg0->mField14, func_001B3618);
        }
        if ((0x12 == data_00628E9E) && (data_00628F9C == ((void *)0)) && (lvnumplayers >= data_0066B924))
        {
            data_00628F9C = temp_t2_2 = (*(void **)((u8 *)((((newrnd() % (u32) lvnumplayers) * 0x1430) + (s32)players)) + 0x14));
            func_00238510(data_00653B00 + (((UnkObj1C9560_elem *)(u8 *)(((UnkObj1C9560_temp_t2_2 *)temp_t2_2)->mField7C))->mField08 * 0xEB0) + 0xC74);
        }
        arg0->mFieldE8C = 0.0f;
        arg0->mFieldE94 = arg0->mFieldE90 = 0;
        arg0->mFieldE54 = 0;
        arg0->mField1420 = arg0->mFieldE58 = 0;
        __typeof__((arg0->mField00 + (u8 *)&lvinfo)) tmp1 = (arg0->mField00 + (u8 *)&lvinfo);
        arg0->mField13BC = arg0->mField141C = 0;
        arg0->mFieldA4 = (f32) ((UnkObj1C9560_elem *)(u8 *)((((*(u8 *)((u8 *)(tmp1) + 0x14)) * 0x30) + &chrs)))->mField24;
        func_004FACE8(arg0);
        if (((UnkObj1C9560_elem *)(u8 *)(&lvinfo))->mField4D != 0xA)
        {
            func_001C9388(arg0, func_004EDE08(((UnkObj1C9560_elem *)(u8 *)((*(void **)((u8 *)(arg0->mField14) + 0x7C))))->mField48));
        }
        if (((UnkObj1C9560_elem *)(u8 *)(&lvinfo))->mField4E != 8)
        {
            func_0012E320(temp_s2);
        }
        func_00249340(arg0->mField04, -1);
        if ((arg0->mField04 >= 0) && (arg1 == 0) && (((UnkObj1C9560_elem *)(u8 *)(&lvinfo))->mField4D == 3))
        {
            func_003844F8(arg0);
        }
    }
}

void func_001D4E88(void *, s32);

/* Synthesized from m2c (0x001CA158) */
typedef struct UnkObj1CA158
{
    char pad00[0x14];
    void *mField14; /* 0x14 */
} UnkObj1CA158;
typedef struct UnkObj1CA158_temp_s1
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj1CA158_temp_s1;
typedef struct UnkObj1CA158_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0x3AA8];
    s32 mField3AAC; /* 0x3AAC */
} UnkObj1CA158_elem;

void func_001CA158(UnkObj1CA158 *arg0, s32 arg1)
{
    s32 *state = *(s32 **)((u8 *)arg0->mField14 + 0x7C);

    ((void (*)(s32, s32))func_001C9E40)((s32)arg0, 1);
    if (*(u8 *)&data_00628E9D == 0xA && lvnumplayers > 1)
    {
        if (state[2] == 0)
        {
            ((void (*)(s32, s32))func_001C9E40)(*(s32 *)&players + 0x1430, 0);
        }
        else
        {
            ((void (*)(s32, s32))func_001C9E40)(*(s32 *)&players, 0);
        }
    }
    func_001D4E88(arg0->mField14, arg1);
    return;
}

void func_003B17A8(u16, void *);

/* Synthesized from m2c (0x001C8868) */
typedef struct UnkObj1C8868
{
    char pad00[0x13A4];
    void *mField13A4; /* 0x13A4 */
} UnkObj1C8868;

typedef struct { s32 v[23]; } UnkObj1C8868_s92;
void playerSetDefaultControls(UnkObj1C8868 *arg0)
{
    u16 *temp_t3;
    u16 var_t2;
    void *var_a0;
    void *var_t3;

    temp_t3 = arg0->mField13A4;
    var_t2 = 1;
    if (temp_t3 != ((void *)0))
    {
        var_t2 = *temp_t3;
    }
    if (var_t2 == 0)
    {
        var_a0 = ((u8 *)arg0) + 0x18;
        var_t3 = (u8 *)temp_t3 + 4;
        *(UnkObj1C8868_s92 *)(var_a0) = *(UnkObj1C8868_s92 *)(var_t3);

    }
    else
    {
        func_003B17A8(var_t2, ((u8 *)arg0) + 0x18);
    }
    return;
}
