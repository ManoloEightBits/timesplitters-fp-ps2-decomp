#include "common/types.h"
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

void func_001C8908(UnkObj1C8908 *arg0)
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
extern s32 data_00687674;
extern s32 data_006B0000;
s32 memAlloc(s32, s32);
void func_001C8970();
void func_003B91F8();
void func_005D7F08(s32, s32, s32);

/* Synthesized from m2c (0x001C9490) */
void func_001C9490(void)
{
    s32 temp_v0;

    players = memAlloc(data_00687674 * 0x1430, 1);
    temp_v0 = memAlloc(((data_00687674 * 0x238) + 0xF) & ~0xF, 1);
    data_006B0000 = temp_v0;
    func_005D7F08(temp_v0, 0, ((data_00687674 * 0x238) + 0xF) & ~0xF);
    data_00653AC0 = memAlloc(((data_00687674 * 0x3E0) + 0xF) & ~0xF, 1);
    func_003B91F8();
    func_001C8970();
    return;
}

void func_00249340(u32, s32);
void func_00248CC0(s32, s32, s32, f32);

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
        func_00248CC0(temp_a0, 3, arg1, 0.0f);
    }
    return;
}

extern s32 data_00628E50;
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
    if ((((UnkObj1C9980_elem *)(u8 *)(&data_00628E50))->mField4D != 0xA) && (arg0->mField08 != 0) && (arg1->mField08 != ((UnkObj1C9980_elem *)(u8 *)((*(void **)((u8 *)(arg0->mField14) + 0x7C))))->mField08) && !(((UnkObj1C9980_elem *)(u8 *)(&data_00628E50))->mField50 & 0x800000))
    {
        func_002491E0(arg0->mField04, func_00104B28(0x15EF), arg1->mField08, 0.0f, 0);
    }
    return;
}

f32 func_0010EB90(s32, s32);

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
        return func_0010EB90(*arg0, temp_t3);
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
