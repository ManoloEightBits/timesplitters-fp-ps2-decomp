#include "common/types.h"
#include "game/unk_0066B914.h"
#include "game/prop.h"
#include "game/view.h"
#include "game/player.h"

// Functions of 0x003B8000..0x003BBFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_00628F8C;
extern s32 data_006B0004;
extern s32 data_006B0008;
extern s32 data_006B0014;
extern u8 data_00628E9D;

s32 func_003B91D0()
{
    return data_006B0004;
}

void func_003B9290()
{
    data_006B0008 = 0;
}

s32 func_003B96B0()
{
    s32 var_v0;

    var_v0 = 1;
    if ((data_00628F8C != 7) && ((data_00628F8C != 4) || (data_00628E9D != 0xA)))
    {
        var_v0 = 0;
    }
    return var_v0;
}

void func_003BA6E8(s32 arg0)
{
    data_006B0014 = arg0;
}

extern s32 data_006B0000;

/* Synthesized from m2c (0x003B9180) */
typedef struct UnkObj3B9180_temp_a0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj3B9180_temp_a0;

s32 func_003B9180(s32 arg0)
{
    s32 var_v0;
    void *temp_a0;

    var_v0 = 0;
    if (data_006B0000 != 0)
    {
        temp_a0 = (arg0 * 0x238) + data_006B0000;
        if (((UnkObj3B9180_temp_a0 *)temp_a0)->mField04 != 0)
        {
            var_v0 = ((UnkObj3B9180_temp_a0 *)temp_a0)->mField00 + 1;
        }
    }
    return var_v0;
}

/* Synthesized from m2c (0x003B9140) */
typedef struct UnkObj3B9140_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj3B9140_elem;

s32 func_003B9140(s32 arg0)
{
    s32 var_v0;

    var_v0 = 0;
    if (data_006B0000 != 0)
    {
        var_v0 = ((UnkObj3B9140_elem *)(u8 *)(((arg0 * 0x238) + data_006B0000)))->mField04;
    }
    return var_v0;
}

extern s32 data_006B00B0;
extern s32 data_006B02F0;

/* Synthesized from m2c (0x003BA568) */
s32 func_003BA568(s32 arg0)
{
    s32 temp_t3;
    s32 var_t0;
    s32 var_v0;

    var_t0 = 0;
    if (data_006B02F0 > 0)
    {
        while (1)
        {
            temp_t3 = *((s32 *)((u8 *)(&data_006B00B0) + var_t0 * 0x20));
            if (temp_t3 == arg0)
            {
                var_v0 = var_t0;
                break;
            }
            var_t0 += 1;
            if (var_t0 >= data_006B02F0)
            {
                goto block_4;
            }
        }
    }
    else
    {
block_4:
        var_v0 = 0;
    }
    return var_v0;
}

extern s32 data_0066C8B0;
void func_0028A658();
s32 func_003B9828(s32, void *);

/* Synthesized from m2c (0x003B9A08) */
typedef struct UnkObj3B9A08_temp_s1
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj3B9A08_temp_s1;
typedef struct UnkObj3B9A08_elem
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
} UnkObj3B9A08_elem;

void func_003B9A08(s32 arg0)
{
    s32 sp0;
    void *temp_s1;

    temp_s1 = data_0066C8B0 + (arg0 * 0x18);
    func_0028A658();
    if ((((UnkObj3B9A08_temp_s1 *)temp_s1)->mField10 != 1) && (func_003B9828(((UnkObj3B9A08_elem *)(u8 *)(((arg0 * 0x98) + data_0066B914->mField74)))->mField30, &sp0) == sp0))
    {
        ((UnkObj3B9A08_temp_s1 *)temp_s1)->mField10 = 1;
    }
}

/* Synthesized from m2c (0x003BA4F0) */
typedef struct UnkObj3BA4F0
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    f32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
} UnkObj3BA4F0;
typedef struct UnkObj3BA4F0_temp_t3
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
} UnkObj3BA4F0_temp_t3;

void func_003BA4F0(UnkObj3BA4F0 *arg0)
{
    void *temp_t3;

    if (data_006B02F0 < 0x12)
    {
        temp_t3 = (data_006B02F0 << 5) + (u8 *)&data_006B00B0;
        ((UnkObj3BA4F0_temp_t3 *)temp_t3)->mField00 = (s32) arg0->mField00;
        ((UnkObj3BA4F0_temp_t3 *)temp_t3)->mField0C = (f32) arg0->mField08;
        ((UnkObj3BA4F0_temp_t3 *)temp_t3)->mField04 = (s32) arg0->mField0C;
        ((UnkObj3BA4F0_temp_t3 *)temp_t3)->mField18 = 0;
        ((UnkObj3BA4F0_temp_t3 *)temp_t3)->mField10 = 0;
        ((UnkObj3BA4F0_temp_t3 *)temp_t3)->mField08 = (s32) arg0->mField10;
        ((UnkObj3BA4F0_temp_t3 *)temp_t3)->mField1C = (s32) arg0->mField14;
        data_006B02F0 += 1;
        ((UnkObj3BA4F0_temp_t3 *)temp_t3)->mField14 = 0;
    }
}

void func_003BA858(s32, s32, s32);

/* Synthesized from m2c (0x003BA960) */
typedef struct UnkObj3BA960_var_s0
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x8];
    s32 mField14; /* 0x14 */
} UnkObj3BA960_var_s0;

void func_003BA960(s32 arg0)
{
    u8 *var_s0;
    s32 temp_t3;
    s32 var_s1;

    var_s1 = 0;
    if (data_006B02F0 > 0)
    {
        var_s0 = &data_006B00B0;
        do
        {
            temp_t3 = data_006B02F0;
            if (((UnkObj3BA960_var_s0 *)var_s0)->mField14 != 1)
            {
                if (arg0 & ((UnkObj3BA960_var_s0 *)var_s0)->mField08)
                {
                    func_003BA858(var_s1, 1, 0);
                }
            }
            temp_t3 = data_006B02F0;
            var_s0 += 0x20;
            var_s1 += 1;
        } while (var_s1 < temp_t3);
    }
}

/* Synthesized from m2c (0x003B9D98) */
typedef struct UnkObj3B9D98
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    char pad68[0x4];
    f32 mField6C; /* 0x6C */
} UnkObj3B9D98;
typedef struct UnkObj3B9D98_arg1
{
    char pad00[0xC];
    f32 mField0C; /* 0x0C */
    char pad10[0x4];
    f32 mField14; /* 0x14 */
} UnkObj3B9D98_arg1;

void func_003B9D98(UnkObj3B9D98 *arg0, UnkObj3B9D98_arg1 *arg1, f32 fparg0)
{
    f32 temp_f1;
    f32 temp_f12;
    f32 temp_f3;
    f32 temp_f2;
    f32 temp_f6;

    temp_f6 = arg0->mField64;
    temp_f12 = temp_f6 - arg1->mField0C;
    temp_f3 = arg0->mField6C;
    temp_f2 = temp_f3 - arg1->mField14;
    temp_f1 = fabsf(temp_f2);
    if (!(fabsf(temp_f12) <= 0.01f) || !(temp_f1 <= 0.01f))
    {
        arg0->mField64 = (f32) (temp_f6 - (fparg0 * temp_f12));
        arg0->mField6C = (f32) (temp_f3 - (fparg0 * temp_f2));
    }
}

extern s32 levelpads;
extern s32 data_00653B00;
void func_003B8498(s32 arg0, s32 arg1, u16 arg2, s32 arg3, s32 arg4);
s32 func_00134378(s32);
s32 func_00141468();
s32 func_00141490();
s32 padNumFromPtr(s32);
s32 func_003928E0(s32);
s32 func_003B86B0(s32);

/* Synthesized from m2c (0x003B83B8) */
typedef struct UnkObj3B83B8_elem
{
    char pad00[0x684];
    s32 mField684; /* 0x684 */
    char pad688[0xEAC];
    s32 mField1534; /* 0x1534 */
} UnkObj3B83B8_elem;

void func_003B83B8(void)
{
    s32 var_s0;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    s32 var_t2;

    temp_s0 = func_00141490();
    temp_s2 = func_00134378(0);
    temp_s1 = func_00141468();
    if (func_003928E0(temp_s0) == 0)
    {
        if (temp_s1 == temp_s2)
        {
            var_s0 = 1;
            var_t2 = ((UnkObj3B83B8_elem *)(u8 *)((*(void **)((u8 *)&data_00653B00))))->mField684;
        }
        else
        {
            var_s0 = 0;
            var_t2 = ((UnkObj3B83B8_elem *)(u8 *)((*(void **)((u8 *)&data_00653B00))))->mField1534;
        }
        func_003B8498(var_s0, padNumFromPtr(func_003B86B0(levelpads + (var_t2 << 5))), 2, 1, 1);
    }
}

void func_005D7F08(void *, s32, s32);

/* Synthesized from m2c (0x003B91F8) */
typedef struct UnkObj3B91F8_var_t3
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x224];
    s32 mField22C; /* 0x22C */
} UnkObj3B91F8_var_t3;

void func_003B91F8(void)
{
    s32 var_t2;

    for (var_t2 = 0; var_t2 < lvnumplayers; var_t2++)
    {
        ((UnkObj3B91F8_var_t3 *)((void *)((var_t2 * 0x238) + (u8 *)data_006B0000)))->mField04 = 0;
        ((UnkObj3B91F8_var_t3 *)((void *)((var_t2 * 0x238) + (u8 *)data_006B0000)))->mField00 = 0;
        ((UnkObj3B91F8_var_t3 *)((void *)((var_t2 * 0x238) + (u8 *)data_006B0000)))->mField22C = 0;
    }
    func_005D7F08(data_006B0000, 0, ((lvnumplayers * 0x238) + 0xF) & ~0xF);
    data_006B0004 = 0;
    data_006B0008 = 0;
    return;
}

extern s32 data_006B001C;
extern s32 lvlevelnum;
void func_00111F70(s32);
void func_003D68E8();
void func_003EC010();
void func_003F4F40();
void func_003FA028();
void func_003FEFE0();
void func_0040CBD8();
void func_00523F58();

/* Synthesized from m2c (0x003BA1E8) */
typedef struct UnkObj3BA1E8_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0x18];
    s32 mField1C; /* 0x1C */
} UnkObj3BA1E8_elem;

// name: TS2 OPM53 SCUS-97176 symtab enemySingleReset (enemy/enemySingle.c)
void enemySingleReset(void)
{
    ((UnkObj3BA1E8_elem *)(u8 *)(&data_006B001C))->mField00 = -1;
    func_003D68E8();
    switch (lvlevelnum)
    {
    case 1:
    case 17:
        func_003EC010();
        break;
    case 6:
        ((UnkObj3BA1E8_elem *)(u8 *)(&data_006B001C))->mField00 = 0x80;
        break;
    case 14:
        func_003F4F40();
        func_003FA028();
        func_0040CBD8();
        break;
    case 22:
        ((UnkObj3BA1E8_elem *)(u8 *)(&data_006B001C))->mField00 = 0x80;
        func_00523F58();
        break;
    case 81:
        func_003FEFE0();
        break;
    }
    func_00111F70(data_006B001C);
    return;
}

extern s32 data_00628EA4;
s32 func_00149798(void);

/* Synthesized from m2c (0x003B94F0) */
typedef struct UnkObj3B94F0_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj3B94F0_elem;

s32 func_003B94F0(s32 arg0)
{
    s8 result;
    UnkObj3B94F0_elem *elem = (UnkObj3B94F0_elem *)(data_006B0000 + (currentplayer->mField00 * 0x238));
    s32 flag;

    result = 2;
    flag = elem->mField04 & (1 << arg0);
    if (!flag)
    {
        if (!(data_00628EA4 & 0x10000) && (func_00149798() != 0))
        {
            result = 0;
        }
        else
        {
            result = 1;
        }
    }
    return result;
}

void func_00377310();
void func_003B8788(s32);
s32 func_001496D0(s32, s32);

/* Synthesized from m2c (0x003B9580) */
typedef struct UnkObj3B9580_temp_s1
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj3B9580_temp_s1;

void func_003B9580(s32 arg0)
{
    s32 temp_a1;
    s32 temp_s0;
    void *temp_s1;

    temp_s0 = arg0 - 1;
    temp_a1 = currentplayer->mField00;
    temp_s1 = data_006B0000 + (temp_a1 * 0x238);
    if ((arg0 > 0) && (func_001496D0(temp_s0, temp_a1) != 0))
    {
        ((UnkObj3B9580_temp_s1 *)temp_s1)->mField04 = (s32) ((1 << temp_s0) - 1);
        func_003B8788(temp_s0);
        return;
    }
    func_003B91F8();
    func_00377310();
}

extern s32 camNumViews;
void *padPtrFromNum();

/* Synthesized from m2c (0x003B9778) */
typedef struct UnkObj3B9778_temp_a2
{
    char pad00[0xA];
    s16 mField0A; /* 0x0A */
} UnkObj3B9778_temp_a2;
typedef struct UnkObj3B9778_var_t0
{
    char pad00[0x21C];
    s32 mField21C; /* 0x21C */
    char pad220[0xBEA];
    s16 mFieldE0A; /* 0xE0A */
    s16 mFieldE0C; /* 0xE0C */
} UnkObj3B9778_var_t0;

s32 func_003B9778(void)
{
    UnkObj3B9778_temp_a2 *t = (void *)padPtrFromNum();
    s32 i;
    for (i = 0; i < camNumViews; i++)
    {
        UnkObj3B9778_var_t0 *c = (void *)((s32)camAllViews + i * 0x1000);
        if (c->mField21C & 0x80000000)
        {
            s32 j;
            for (j = 0; j < c->mFieldE0A; j++)
            {
                if (t->mField0A == (&c->mFieldE0C)[j])
                    return 1;
            }
        }
    }
    return 0;
}

extern s32 lvinfo;
f32 func_001BF6C0(s32);
void camSetCamDef(void *, s32, void *);
void func_001D07A0(void *, s32);
void func_001D3218(void *, s32, s32, f32);
void func_0029FD00(void *, void *, s32, s32, s32);
void func_002E77A8(void *);
void func_002E7840(void *);
void func_002E7898();
void func_002E78C0();
void func_0039CDC0();
s32 func_0039CE30();
void func_0039F298();
s32 func_005129D0(void *);
void func_00512A08(s32);

/* Synthesized from m2c (0x003B8498) */
typedef struct UnkObj3B8498_temp_s0
{
    char pad00[0x8];
    void *mField08; /* 0x08 */
    char pad0C[0x8];
    void *mField14; /* 0x14 */
    char pad18[0xEC];
    f32 mField104; /* 0x104 */
} UnkObj3B8498_temp_s0;
typedef struct UnkObj3B8498_temp_s0_2
{
    char pad00[0x384];
    f32 mField384; /* 0x384 */
    f32 mField388; /* 0x388 */
} UnkObj3B8498_temp_s0_2;
typedef struct UnkObj3B8498_temp_s1
{
    char pad00[0x94];
    s32 mField94; /* 0x94 */
    char pad98[0x4];
    s32 mField9C; /* 0x9C */
    char padA0[0xB70];
    u32 mFieldC10; /* 0xC10 */
} UnkObj3B8498_temp_s1;
typedef struct UnkObj3B8498_temp_t1
{
    char pad00[0x21C];
    s32 mField21C; /* 0x21C */
} UnkObj3B8498_temp_t1;
typedef struct UnkObj3B8498_elem
{
    char pad00[0x4D];
    u8 mField4D; /* 0x4D */
    char pad4E[0x2];
    s32 mField50; /* 0x50 */
} UnkObj3B8498_elem;

void func_003B8498(s32 arg0, s32 arg1, u16 arg2, s32 arg3, s32 arg4)
{
    UnkObj3B8498_temp_s0 *player = (UnkObj3B8498_temp_s0 *)&players[arg0];
    UnkObj3B8498_temp_s1 *chr = *(UnkObj3B8498_temp_s1 **)((u8 *)player->mField14 + 0x7C);
    s32 old = chr->mField9C;
    void *prop;

    if (arg4 != 0)
    {
        func_002E77A8(chr);
        func_002E7898();
    }
    func_00512A08(func_005129D0(player));
    prop = propFromHandle64A4D4((u32 *)&chr->mFieldC10);
    if (prop != ((void *)0))
    {
        func_0029FD00(prop, player->mField14, 0, 0, 0);
    }
    if (func_0039CE30() == player->mField14)
    {
        func_0039CDC0();
    }
    func_0039F298();
    func_001D3218(chr, arg1, arg2, player->mField104);
    if (arg3 != 0 || (lvlevelnum == 4 && ((UnkObj3B8498_elem *)&lvinfo)->mField4D == 0xA && lvnumplayers >= 2 && ((UnkObj3B8498_elem *)&lvinfo)->mField50 & 0x200))
    {
        func_001D07A0(player, 2);
        if (((UnkObj3B8498_temp_t1 *)player->mField08)->mField21C & 0x10000)
        {
            ((UnkObj3B8498_temp_t1 *)player->mField08)->mField21C &= 0xFFFEFFFF;
        }
        camSetCamDef(player->mField08, 0, player->mField14);
    }
    {
        UnkObj3B8498_temp_s0_2 *view = (UnkObj3B8498_temp_s0_2 *)player->mField08;

        f32 range = func_001BF6C0((s32)currentview);

        view->mField384 = range;
        view->mField388 = range;
    }
    if (arg4 != 0)
    {
        func_002E78C0();
        func_002E7840(chr);
        if (chr->mField94 == 0)
        {
            chr->mField94 = old;
            if (old == 0)
            {
                chr->mField94 = 1;
            }
        }
    }
    return;
}

s32 padNumFromExtref(s32);

/* Synthesized from m2c (0x003B8BB8) */
typedef struct UnkObj3B8BB8_temp_s0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj3B8BB8_temp_s0;
typedef struct UnkObj3B8BB8_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj3B8BB8_elem;

s32 func_003B8BB8(s32 arg0)
{
    UnkObj3B8BB8_temp_s0 *entry = (UnkObj3B8BB8_temp_s0 *)(data_006B0000 + arg0 * 0x238);
    s32 pad = padNumFromExtref(((UnkObj3B8BB8_elem *)func_001496D0(entry->mField00, arg0))->mField04);

    return entry->mField04 ? pad : -1;
}

void func_0028ABF0();

/* Synthesized from m2c (0x003B9628) */
typedef struct UnkObj3B9628
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj3B9628;
typedef struct UnkObj3B9628_temp_s0
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0xBF0];
    void *mFieldBF8; /* 0xBF8 */
} UnkObj3B9628_temp_s0;
typedef struct UnkObj3B9628_temp_t1
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
    char pad3C[0x30];
    s32 mField6C; /* 0x6C */
} UnkObj3B9628_temp_t1;
typedef struct UnkObj3B9628_temp_t1_2
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj3B9628_temp_t1_2;

void func_003B9628(UnkObj3B9628 *arg0)
{
    UnkObj3B9628_temp_t1_2 *q;
    UnkObj3B9628_temp_s0 *obj = (UnkObj3B9628_temp_s0 *)arg0->mField7C;

    if (((UnkObj3B9628_temp_t1 *)obj->mFieldBF8)->mField6C && func_0028ABF0 == ((UnkObj3B9628_temp_t1 *)obj->mFieldBF8)->mField6C)
    {
        q = ((struct { s32 pad[4]; UnkObj3B9628_temp_t1_2 *q; s32 end[3]; } *)&data_006B00B0)[func_003BA568(((UnkObj3B9628_temp_t1 *)obj->mFieldBF8)->mField38)].q;
        if (q && q->mField20 == 8)
        {
            obj->mField04 = q;
        }
        else
        {
            obj->mField04 = ((void *)0);
        }
    }
}

/* 0x003B86B0 */
typedef struct UnkObj3B86B0_elem
{
    char pad00[0x8];
    s16 mField08; /* 0x08 */
} UnkObj3B86B0_elem;

s32 func_00185890(s32, s32 *, s32, s32, s32);
s32 func_001892E8(s16);

s32 func_003B86B0(s32 arg0)
{
    s32 found[0x14];
    s32 n = func_00185890(padNumFromPtr(arg0), found, 0x14, 0, 0);
    s32 i;

    for (i = 0; i < n; i++)
    {
        if (func_001892E8(((UnkObj3B86B0_elem *)((found[i] << 5) + levelpads))->mField08) == func_001892E8(((UnkObj3B86B0_elem *)arg0)->mField08))
        {
            return (levelpads + (found[i] << 5));
        }
    }
    return arg0;
}

s32 func_004DB020(s32);

/* Synthesized from m2c (0x003B9700) */
void func_003B9700(s32 arg0)
{
    typedef struct
    {
        char pad[0x10];
        s32 on;
        s32 pad14;
    }
    A;
    typedef struct
    {
        char pad[8];
        s32 v;
        char pad0C[0x8C];
    }
    C;
    s32 v = ((C *)(*(s32 *)((u8 *)data_0066B914 + 0x74)))[arg0].v;
    A *e = &((A *)data_0066C8B0)[arg0];
    e->on = 0;
    if (func_004DB020(v))
    {
        e->on = 1;
    }
}
