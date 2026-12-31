#include "common/types.h"
#include "game/player.h"

// Functions of 0x001B8000..0x001BBFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 memAlloc(s32, s32); // 0x001079D8
void *func_001BAB08();       // 0x001BAB08
void func_001BB648(void);        // 0x001BB648
extern char data_006541B8;
extern char data_006737E4;
extern s32 data_00653010;

void func_001B8C28()
{
}

void *func_001BA978(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    if ((arg1 < 0) || (arg0 != 0x40) || ((u32) arg1 >= 0x46U) || (arg3 != 0) || ((u32) (arg4 - 1) >= 0x2BU))
    {
        return func_001BAB08();
    }
    return (arg4 * 0xE0) + &data_006737E4;
}

void *func_001BAAD0(s32 arg0)
{
    return (arg0 * 0x54) + &data_006541B8;
}

void func_001BB610()
{
    data_00653010 = memAlloc(0x1680, 1);
    func_001BB648();
}

void func_001BBB00();
void func_001BBE30();
void func_0018B668(s32, s32, void *);

/* Synthesized from m2c (0x001BB5C8) */
void func_001BB5C8(void)
{
    func_0018B668(0x800, 1, func_001BBB00);
    func_0018B668(0x800, 4, func_001BBE30);
}

extern s32 data_007FA8C8;
extern s32 data_007FA918;

/* Synthesized from m2c (0x001BAF10) */
void func_001BAF10(void)
{
    s32 *var_t2;
    s32 var_t3;

    data_007FA918 = 0;
    var_t2 = &data_007FA8C8;
    var_t3 = 9;
    do
    {
        *var_t2 = 0;
        var_t3 -= 1;
        var_t2 = (s32 *)((u8 *)var_t2 + 4);
    } while (var_t3 >= 0);
}

void propDeleteCore();

/* Synthesized from m2c (0x001BB688) */
void func_001BB688(s32 arg0)
{
    if (arg0 != 0)
    {
        propDeleteCore();
    }
}

void memDynamicFree(void *);

/* Synthesized from m2c (0x001BBB00) */
typedef struct UnkObj1BBB00
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj1BBB00;
typedef struct UnkObj1BBB00_temp_t1
{
    char pad00[0x44];
    s32 mField44; /* 0x44 */
    char pad48[0x20];
    void *mField68; /* 0x68 */
} UnkObj1BBB00_temp_t1;
typedef struct UnkObj1BBB00_temp_t3
{
    char pad00[0xBCC];
    s32 mFieldBCC; /* 0xBCC */
} UnkObj1BBB00_temp_t3;

void func_001BBB00(UnkObj1BBB00 *arg0)
{
    void *temp_t1;
    void *temp_t3;

    if (arg0 != ((void *)0))
    {
        temp_t1 = arg0->mField7C;
        if ((temp_t1 != ((void *)0)) && (((UnkObj1BBB00_temp_t1 *)temp_t1)->mField44 == 5))
        {
            temp_t3 = (*(void **)((u8 *)(((UnkObj1BBB00_temp_t1 *)temp_t1)->mField68) + 0x7C));
            if (temp_t3 != ((void *)0))
            {
                ((UnkObj1BBB00_temp_t3 *)temp_t3)->mFieldBCC = 0;
            }
            ((UnkObj1BBB00_temp_t1 *)temp_t1)->mField44 = 0;
        }
        else
        {
            memDynamicFree(arg0->mField7C);
        }
    }
}

struct UnkObj1BAC98;
s32 func_001BAC98(struct UnkObj1BAC98 *arg0);

/* Synthesized from m2c (0x001BACE0) */
typedef struct UnkObj1BACE0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj1BACE0;
typedef struct UnkObj1BACE0_temp_s1
{
    char pad00[0x24];
    f32 mField24; /* 0x24 */
    char pad28[0x10];
    f32 mField38; /* 0x38 */
} UnkObj1BACE0_temp_s1;
typedef struct UnkObj1BACE0_temp_t3
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    char pad10[0x4];
    s32 mField14; /* 0x14 */
} UnkObj1BACE0_temp_t3;

f32 func_001BACE0(UnkObj1BACE0 *arg0)
{
    void *temp_s1;
    void *temp_t3;

    temp_t3 = arg0->mField7C;
    temp_s1 = func_001BAB08(((UnkObj1BACE0_temp_t3 *)temp_t3)->mField0C, ((UnkObj1BACE0_temp_t3 *)temp_t3)->mField14);
    if (!(func_001BAC98(arg0) == 0))
    {
        return ((UnkObj1BACE0_temp_s1 *)temp_s1)->mField24;
    }
    return ((UnkObj1BACE0_temp_s1 *)temp_s1)->mField38;
}

/* Synthesized from m2c (0x001BAD40) */
typedef struct UnkObj1BAD40
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj1BAD40;
typedef struct UnkObj1BAD40_temp_s1
{
    char pad00[0x20];
    f32 mField20; /* 0x20 */
    char pad24[0x10];
    f32 mField34; /* 0x34 */
} UnkObj1BAD40_temp_s1;
typedef struct UnkObj1BAD40_temp_t3
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    char pad10[0x4];
    s32 mField14; /* 0x14 */
} UnkObj1BAD40_temp_t3;

f32 func_001BAD40(UnkObj1BAD40 *arg0)
{
    void *temp_s1;
    void *temp_t3;

    temp_t3 = arg0->mField7C;
    temp_s1 = func_001BAB08(((UnkObj1BAD40_temp_t3 *)temp_t3)->mField0C, ((UnkObj1BAD40_temp_t3 *)temp_t3)->mField14);
    if (!(func_001BAC98(arg0) == 0))
    {
        return ((UnkObj1BAD40_temp_s1 *)temp_s1)->mField20;
    }
    return ((UnkObj1BAD40_temp_s1 *)temp_s1)->mField34;
}

extern u8 data_00628E9D;

/* Synthesized from m2c (0x001BAC98) */
typedef struct UnkObj1BAC98
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj1BAC98;
typedef struct UnkObj1BAC98_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj1BAC98_elem;

s32 func_001BAC98(UnkObj1BAC98 *arg0)
{
    s32 var_v0;

    var_v0 = 0;
    UnkObj1BAC98_elem *tmp1 = ((UnkObj1BAC98_elem *)(u8 *)(arg0->mField7C));
    if ((data_00628E9D == 0xA) || (tmp1->mField10 & 1))
    {
        var_v0 = 1;
    }
    return var_v0;
}

extern char data_007FA8F0;
extern f32 data_00669388;
extern s32 data_0066EBA8;
void particleFree(void *);
void matrixRotY(void *, f32);
void matrixScaleSet(void *, f32, f32, f32);
void sceVu0MulMatrix(s32, s32, void *);

/* Synthesized from m2c (0x001BB408) */
typedef struct UnkObj1BB408_temp_t3
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj1BB408_temp_t3;
typedef struct UnkObj1BB408_sp0
{
    char pad00[0x40];
} UnkObj1BB408_sp0;
typedef struct UnkObj1BB408_sp40
{
    s32 mField00; /* 0x00 */
    char pad04[0x3C];
} UnkObj1BB408_sp40;

void func_001BB408(void)
{
    UnkObj1BB408_sp0 sp0;
    UnkObj1BB408_sp40 sp40;
    f32 temp_f12;
    f32 temp_f20;
    s32 temp_s0;
    s32 i;

    for (i = 0; i < 0xA; i++)
    {
        temp_f20 = data_00669388 * (1.0f / (f32) data_0066EBA8);
        if (((void **)&data_007FA8C8)[i] != ((void *)0))
        {
            temp_s0 = ((UnkObj1BB408_temp_t3 *)((void **)&data_007FA8C8)[i])->mField18;
            matrixRotY(&sp0, (temp_f20 * 6e+02f * 3.1415927f) / 1.8e+02f);
            temp_f12 = (temp_f20 * 0.48f) + 1.0f;
            matrixScaleSet(&sp40, temp_f12, 1.0f, temp_f12);
            sceVu0MulMatrix(temp_s0, temp_s0, &sp40);
            sceVu0MulMatrix(temp_s0, temp_s0, &sp0);
            ((f32 *)&data_007FA8F0)[i] += temp_f20;
            if (((f32 *)&data_007FA8F0)[i] > 3.5f)
            {
                particleFree(((void **)&data_007FA8C8)[i]);
                ((void **)&data_007FA8C8)[i] = ((void *)0);
            }
        }
    }
}

void func_0028E070(s32);
s32 func_00104B28(s32);
void func_001CA380(s32, s32);
void func_00391150(s32, s32, f32);

/* Synthesized from m2c (0x001B9440) */
typedef struct UnkObj1B9440
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x78];
    s32 mField84; /* 0x84 */
} UnkObj1B9440;
typedef struct UnkObj1B9440_elem
{
    char pad00[0x84];
    s32 mField84; /* 0x84 */
} UnkObj1B9440_elem;

void func_001B9440(UnkObj1B9440 *arg0)
{
    s32 var_s0;
    s32 var_s1;

    var_s1 = 0;
    func_00391150(0x27, arg0->mField08, 1.0f);
    for (var_s1 = 0; var_s1 < lvnumplayers; var_s1++)
    {
        if ((((UnkObj1B9440_elem *)(u8 *)((*(void **)((u8 *)((*(void **)((u8 *)((((var_s1 * 0x1430)) + (s32)players)) + 0x14))) + 0x7C))))->mField84 == arg0->mField84) && (var_s1 != arg0->mField08))
        {
            func_001CA380((s32)players + ((var_s1 * 0x1430)), func_00104B28(0x18A9));
        }
    }
    if (arg0->mField08 < lvnumplayers)
    {
        func_001CA380((s32)players + (arg0->mField08 * 0x1430), func_00104B28(0x18AA));
    }
    func_0028E070(arg0->mField84 + 0xC);
}

s32 func_002F6B28(s32);
s32 func_002F6B90(s32);
void *func_00148FA8(u32, u32);

/* Synthesized from m2c (0x001BA9F0) */
typedef struct UnkObj1BA9F0_temp_v0
{
    s16 mField00; /* 0x00 */
    s16 mField02; /* 0x02 */
} UnkObj1BA9F0_temp_v0;

void func_001BA9F0(s32 arg0, s32 arg1, s32 arg2)
{
    s32 temp_s0;
    void *temp_v0;

    if ((arg1 >= 0) && (arg0 == 0x40) && ((u32) arg1 < 0x46U))
    {
        temp_v0 = func_00148FA8(arg0, arg2);
        if (temp_v0 != ((void *)0))
        {
            temp_s0 = func_002F6B28(arg1);
            func_001BA978(0x40, arg1, temp_s0, ((UnkObj1BA9F0_temp_v0 *)temp_v0)->mField00, func_002F6B90(arg1), ((UnkObj1BA9F0_temp_v0 *)temp_v0)->mField02);
            return;
        }
    }
    func_001BAB08(arg0, arg1);
}

extern s32 lvlevelnum;
void propDelete(void *);
void *func_001A6E78(s32);
s32 func_001B6CF8(void *, void *, void *);
s32 func_001B6E40(void *, void *, void *);
s32 func_001B6FE0(void *, void *, void *);
s32 func_001B72D8(void *, void *, void *);
s32 func_001B7440(void *, void *, void *, s32 *);
s32 func_001B79D8(void *, void *, void *);
s32 func_001B7D60(void *, void *, void *);
s32 func_001B7ED8(void *, void *, void *, s32 *);
s32 func_001B80B0(void *, void *, void *);
s32 func_001B82A8(void *, void *, void *, s32 *);
void func_0028F0E0(void *);
void func_004CEE58(void *, void *);
s32 func_004D6170(void *);
s32 netShouldProcessPickup(void *, void *);
void func_004FB328(void *, void *);

/* Synthesized from m2c (0x001B83D8) */
typedef struct UnkObj1B83D8
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
    s32 mField80; /* 0x80 */
} UnkObj1B83D8;
typedef struct UnkObj1B83D8_arg1
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
    char pad80[0xD0];
    s32 mField150; /* 0x150 */
} UnkObj1B83D8_arg1;
typedef struct UnkObj1B83D8_temp_s0
{
    s32 mField00; /* 0x00 */
    char pad04[0x1C];
    s32 mField20; /* 0x20 */
} UnkObj1B83D8_temp_s0;
typedef struct UnkObj1B83D8_temp_s3
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x4];
    s32 mField0C; /* 0x0C */
    char pad10[0x8];
    void *mField18; /* 0x18 */
} UnkObj1B83D8_temp_s3;
typedef struct UnkObj1B83D8_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
    s32 mField10; /* 0x10 */
} UnkObj1B83D8_elem;

s32 func_001B83D8(UnkObj1B83D8 *arg0, UnkObj1B83D8_arg1 *arg1)
{
    s32 sp0;
    s32 sp4;
    s32 ret;
    UnkObj1B83D8_temp_s3 *item;
    UnkObj1B83D8_temp_s0 *def;
    item = arg0->mField7C;
    ret = 0;
    def = item->mField18;
    sp0 = 0;
    sp4 = 0;
    if (((UnkObj1B83D8_elem *)arg1->mField7C)->mField08 >= lvnumplayers && data_00628E9D == 0xA) return 0;
    if (netShouldProcessPickup(arg0, arg1) == 0) return 0;
    if (arg1->mField150 != 0 && (def->mField00 & 0x10)) return 0;
    if ((def->mField00 & 4) && ((UnkObj1B83D8_elem *)func_001A6E78(def->mField20))->mField10 != 2) return 0;
    if (lvlevelnum == 0x64 && (def->mField00 & 0x100) && func_004D6170(arg1) == 0) return 0;
    switch (item->mField0C)
    {
    case 0x1: ret = func_001B79D8(arg0, arg1, &sp0); break;
    case 0x10: ret = func_001B6E40(arg0, arg1, &sp0); break;
    case 0x8: ret = func_001B6CF8(arg0, arg1, &sp0); break;
    case 0x2: ret = func_001B7ED8(arg0, arg1, &sp0, &sp4); break;
    case 0x80: ret = func_001B6FE0(arg0, arg1, &sp0); break;
    case 0x40: ret = func_001B7440(arg0, arg1, &sp0, &sp4); break;
    case 0x800: ret = func_001B7D60(arg0, arg1, &sp0); break;
    case 0x400: ret = func_001B82A8(arg0, arg1, &sp0, &sp4); break;
    case 0x200: ret = func_001B72D8(arg0, arg1, &sp0); break;
    case 0x20: ret = func_001B80B0(arg0, arg1, &sp0); break;
    }
    if (ret != 0)
    {
        item->mField04 = arg1;
        if (lvlevelnum == 0x64 && (data_00628E9D == 0xA || data_00628E9D == 3)) func_004CEE58(arg0, arg1);
        if (arg0->mField80 != 0) func_0028F0E0(arg0);
    }
    if (sp0 != 0) func_004FB328(arg0, arg1);
    if (ret != 0 && sp4 != 0 && arg0 != ((void *)0)) propDelete(arg0);
    return ret;
}

void func_001B8DA0(void *);
s32 pickupCheckDisappearance(void *);
void func_001B6700(void *);
void func_001B9570(void *);

/* Synthesized from m2c (0x001B8C48) */
typedef struct UnkObj1B8C48
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    char pad2C[0x50];
    void *mField7C; /* 0x7C */
} UnkObj1B8C48;
typedef struct UnkObj1B8C48_temp_s0
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    char pad14[0x4];
    void *mField18; /* 0x18 */
    char pad1C[0xA4];
    s32 mFieldC0; /* 0xC0 */
    char padC4[0xC];
    f32 mFieldD0; /* 0xD0 */
} UnkObj1B8C48_temp_s0;

void func_001B8C48(UnkObj1B8C48 *arg0)
{
    f32 temp_f2;
    s32 *temp_t3;
    s32 temp_t2;
    s32 var_t0;
    u16 temp_t3_2;
    void *temp_s0;
    s32 i;
    void *var_t2;

    temp_s0 = arg0->mField7C;
    if (((UnkObj1B8C48_temp_s0 *)temp_s0)->mFieldC0 >= 2)
    {
        if (((UnkObj1B8C48_temp_s0 *)temp_s0)->mField0C == 0x80)
        {
            func_001B8C28();
        }
        func_001B9570(arg0);
        temp_t2 = arg0->mField28;
        if ((temp_t2 & 2) && ((temp_t2 & 1) || ((temp_t3 = ((UnkObj1B8C48_temp_s0 *)temp_s0)->mField18, (temp_t3 != ((void *)0))) && (*temp_t3 & 8))) && (var_t2 = temp_s0, (pickupCheckDisappearance(arg0) == 0)))
        {
            for (i = 0; i < 32; i++)
            {
                if (((s16 *)((u8 *)temp_s0 + 0x50))[i] > 0)
                    ((s16 *)((u8 *)temp_s0 + 0x50))[i]--;
            }
            func_001B6700(arg0);
            if (!(((UnkObj1B8C48_temp_s0 *)temp_s0)->mField10 & 2))
            {
                temp_f2 = ((UnkObj1B8C48_temp_s0 *)temp_s0)->mFieldD0;
                if (temp_f2 > 0.0f)
                {
                    ((UnkObj1B8C48_temp_s0 *)temp_s0)->mFieldD0 = (f32) (temp_f2 - (data_00669388 * (1.0f / (f32) data_0066EBA8)));
                }
                func_001B8DA0(arg0);
            }
        }
    }
}

/* Synthesized from m2c (0x001B9098) */
typedef struct UnkObj1B9098
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
    char pad80[0xD0];
    void *mField150; /* 0x150 */
} UnkObj1B9098;
typedef struct UnkObj1B9098_arg1
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj1B9098_arg1;
typedef struct UnkObj1B9098_temp_t0
{
    char pad00[0x24];
    s32 mField24; /* 0x24 */
    char pad28[0x1C];
    s32 mField44; /* 0x44 */
} UnkObj1B9098_temp_t0;
typedef struct UnkObj1B9098_temp_t3
{
    char pad00[0x118];
    s32 mField118; /* 0x118 */
} UnkObj1B9098_temp_t3;
typedef struct UnkObj1B9098_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj1B9098_elem;

s32 func_001B9098(UnkObj1B9098 *arg0, UnkObj1B9098_arg1 *arg1)
{
    UnkObj1B9098_temp_t0 *own = (void *)arg0->mField7C;
    UnkObj1B9098_elem *other = (void *)((UnkObj1B9098_arg1 *)arg1)->mField7C;
    UnkObj1B9098_temp_t3 *held = (void *)arg0->mField150;

    if (held && held->mField118 == 0x400)
    {
        return 0;
    }
    if (own->mField24 & 8)
    {
        return 0;
    }
    if (data_00628E9D == 0xA || (own->mField44 != 2 && own->mField44 != 3) || other->mField0C == 0x100)
    {
        return 1;
    }
    return 0;
}

extern s32 data_00653014;
void func_005D7F08(s32, s32, s32);

/* Synthesized from m2c (0x001BB648) */
void func_001BB648(void)
{
    s32 at = *(s32 *)&data_00653010;

    data_00653014 = 0;
    func_005D7F08(at, 0, 0x1680);
}
