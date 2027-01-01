#include "common/types.h"
#include "game/player.h"
#include "game/prop.h"
#include "game/chrdata.h"

// Functions of 0x00388000..0x0038BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_0038A6B0(s32);   // 0x0038A6B0
void func_0038B2D0();     // 0x0038B2D0
extern s32 lvlevelnum;
extern s32 data_006A21B8;
extern s32 data_006A21E8;
extern s32 data_006A21EC;

s32 func_00388EC0()
{
    s32 var_v0;

    var_v0 = 0;
    if (lvlevelnum != 0x65)
    {
        var_v0 = data_006A21E8;
    }
    return var_v0;
}

s32 func_00388EF8()
{
    s32 var_v0;

    var_v0 = 0;
    if (lvlevelnum != 0x65)
    {
        var_v0 = data_006A21EC;
    }
    return var_v0;
}

void func_00388F30()
{
    data_006A21B8 = 0;
}

s32 func_0038A5A0(s32 arg0)
{
    s32 var_s1;

    var_s1 = 0;
    if (func_0038A6B0(arg0 + 0x7C) != 0)
    {
        var_s1 = func_0038A6B0(arg0 + 0x90) != 0;
    }
    return var_s1;
}

void func_0038B2A8()
{
    func_0038B2D0();
}

void func_0038BD10()
{
}

/* Synthesized from m2c (0x003889C0) */
typedef struct UnkObj3889C0
{
    char pad00[0x4];
    s16 mField04; /* 0x04 */
} UnkObj3889C0;

void func_003889C0(UnkObj3889C0 *arg0)
{
    arg0->mField04 = 1;
}

/* Synthesized from m2c (0x00389528) */
typedef struct UnkObj389528
{
    char pad00[0x34];
    s32 mField34; /* 0x34 */
} UnkObj389528;

s32 func_00389528(UnkObj389528 *arg0)
{
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != ((void *)0))
    {
        var_v0 = arg0->mField34 != 0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x0038A578) */
typedef struct UnkObj38A578
{
    char pad00[0x1C];
    s32 mField1C; /* 0x1C */
} UnkObj38A578;

void func_0038A578(UnkObj38A578 *arg0)
{
    arg0->mField1C = 1;
}

s32 func_003B91D0(s32);

/* Synthesized from m2c (0x00389BC8) */
typedef struct UnkObj389BC8
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s32 mField08; /* 0x08 */
} UnkObj389BC8;

void func_00389BC8(UnkObj389BC8 *arg0, UnkObj3889C0 *arg1)
{
    if ((arg0->mField00 == 0x13) && (func_003B91D0(0) == arg0->mField08))
    {
        func_003889C0(arg1);
    }
}

void func_003B92B8();

/* Synthesized from m2c (0x00388968) */
typedef struct UnkObj388968
{
    void *mField00; /* 0x00 */
    char pad04[0x28];
    s32 mField2C; /* 0x2C */
    char pad30[0x8];
    f32 mField38; /* 0x38 */
} UnkObj388968;
typedef struct UnkObj388968_temp_t2
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x98];
    f32 mFieldA4; /* 0xA4 */
} UnkObj388968_temp_t2;

void func_00388968(UnkObj388968 *arg0)
{
    void *temp_t2;

    arg0->mField2C = 1;
    temp_t2 = arg0->mField00;
    arg0->mField38 = (f32) ((UnkObj388968_temp_t2 *)temp_t2)->mFieldA4;
    if (((UnkObj388968_temp_t2 *)temp_t2)->mField08 == 0x1B)
    {
        func_003B92B8();
    }
}

typedef struct UnkArg3889E8
{
    u16 mField00;
    u8 pad02[0x02];
    u16 mField04;
    u8 pad06[0x06];
    s32 mField0C;
    u8 pad10[0x1A];
    u16 mField2A;
} UnkArg3889E8;

typedef struct UnkSlot3889E8
{
    void *mField00;
    u16 mField04;
} UnkSlot3889E8;

typedef struct UnkRec3889E8
{
    void *mField00;
    UnkSlot3889E8 mField04;
    s32 mField0C;
    UnkSlot3889E8 mField10;
    u8 pad18[0x30];
} UnkRec3889E8;

typedef struct UnkCond3889E8
{
    s32 mField00;
    s32 mField04;
    s32 mField08;
    s32 mField0C;
    s32 mField10;
    s32 mField14;
} UnkCond3889E8;

extern u8 *data_006A21F4;
extern s32 data_0069C2C8;
typedef struct UnkObj66C110
{
    s32 mField00;
    s32 mField04;
    u8 pad08[0x58];
} UnkObj66C110;

typedef struct UnkObj6B00B0
{
    u8 pad00[0x14];
    s32 mField14;
    u8 pad18[0x08];
} UnkObj6B00B0;

extern UnkObj66C110 data_0066C110[];
extern UnkObj6B00B0 data_006B00B0[];

s32 func_00134AE8(void *);
void func_00375BF8(s32, f32);
s32 padExtrefFromNum(s32);
s32 func_00375A08(s32);
void *func_00286218(s32);
s32 func_001A6E78(s32);
s32 func_001A4B60(s32);
s32 func_003B9828(s32, s32 *);
void *func_003960C0(s32);
s32 *func_002A74D8(void *);
s8 *func_00286A38(s32, s32);
s32 func_003BA568(s32);

/* Tests the condition of a record when its event is 3; when it holds, passes data_0069C2C8 to func_00375BF8. */
void func_003889E8(UnkArg3889E8 *arg0, s32 arg1)
{
    UnkRec3889E8 *rec;
    UnkSlot3889E8 *slot;
    UnkCond3889E8 *cond;
    s32 out;
    s32 value;
    s32 i;
    prop_s *prop;
    prop_s *other;
    chrdata_s *target;
    s32 j;

    rec = (UnkRec3889E8 *)(data_006A21F4 + arg0->mField2A * 0x48);
    if (rec->mField0C == arg0->mField00)
    {
        slot = &rec->mField04;
        cond = (UnkCond3889E8 *)((u8 *)rec->mField00 + 0x40);
    }
    else
    {
        slot = &rec->mField10;
        cond = (UnkCond3889E8 *)((u8 *)rec->mField00 + 0x64);
    }
    if (arg1 == 4)
    {
        if (slot->mField04 == 0)
        {
            func_003889C0((UnkObj3889C0 *)slot);
        }
    }
    else if (arg1 == 3)
    {
        switch (cond->mField00)
        {
        case 18:
            if (func_00134AE8(slot) != 0)
            {
                func_00375BF8(data_0069C2C8, 0.0f);
            }
            break;
        case 1:
            for (i = 0; i < lvnumplayers; i++)
            {
                player_s *player = &players[i];

                if (player->prop->health > 0.0f)
                {
                    value = padExtrefFromNum(player->prop->chrdata->mField684);
                    if (value == cond->mField08 || value == cond->mField0C || value == cond->mField10 || value == cond->mField14)
                    {
                        func_00375BF8(data_0069C2C8, 0.0f);
                        break;
                    }
                }
            }
            break;
        case 4:
            if (func_00389528(slot->mField00) != 0)
            {
                func_00375BF8(data_0069C2C8, 0.0f);
            }
            break;
        case 6:
            prop = func_00286218(cond->mField04);
            if (prop != NULL)
            {
                value = padExtrefFromNum(prop->chrdata->mField684);
                if (value == cond->mField08 || value == cond->mField0C || value == cond->mField10 || value == cond->mField14)
                {
                    func_00375BF8(data_0069C2C8, 0.0f);
                }
            }
            break;
        case 8:
            if (data_0066C110[cond->mField08 - 1].mField04 != 0)
            {
                func_00375BF8(data_0069C2C8, 0.0f);
            }
            break;
        case 9:
            if (func_00375A08(cond->mField08) != 0)
            {
                func_00375BF8(data_0069C2C8, 0.0f);
            }
            break;
        case 10:
            value = func_001A6E78(cond->mField04);
            if (value != 0 && func_001A4B60(value) != 0)
            {
                func_00375BF8(data_0069C2C8, 0.0f);
            }
            break;
        case 11:
            out = 0;
            value = func_003B9828(cond->mField04, &out);
            if (out != 0 && value == out)
            {
                func_00375BF8(data_0069C2C8, 0.0f);
            }
            break;
        case 15:
            prop = func_003960C0(cond->mField04);
            if (prop != NULL && prop->type == 0x400000)
            {
                value = padExtrefFromNum(*func_002A74D8(prop));
                if (value == cond->mField08 || value == cond->mField0C || value == cond->mField10 || value == cond->mField14)
                {
                    func_00375BF8(data_0069C2C8, 0.0f);
                }
            }
            break;
        case 16:
            prop = func_00286218(cond->mField08);
            if (prop != NULL && prop->type == 8)
            {
                chrdata_s *chr = prop->chrdata;

                if (cond->mField0C < 0)
                {
                    for (j = 0; j < lvnumplayers; j++)
                    {
                        other = (players - cond->mField0C)[-1].prop;
                        if (other != NULL && other->type == 8 && (target = other->chrdata, *func_00286A38(target->id, chr->id) != 0))
                        {
                            func_00375BF8(data_0069C2C8, 0.0f);
                            break;
                        }
                    }
                }
                else
                {
                    other = func_00286218(cond->mField0C);
                    if (other != NULL && other->type == 8 && (target = other->chrdata, *func_00286A38(target->id, chr->id) != 0))
                    {
                        func_00375BF8(data_0069C2C8, 0.0f);
                    }
                }
            }
            break;
        case 17:
            if ((data_006B00B0[func_003BA568(cond->mField08)].mField14 ^ 1) == 0)
            {
                func_00375BF8(data_0069C2C8, 0.0f);
            }
            break;
        }
    }
}

/* Synthesized from m2c (0x0038B730) */
typedef struct UnkObj38B730_temp_v0
{
    char pad00[0x1A0];
    s32 mField1A0; /* 0x1A0 */
} UnkObj38B730_temp_v0;
typedef struct UnkObj38B730_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj38B730_elem;

void func_0038B730(void **arg0)
{
    void *temp_v0;

    temp_v0 = func_003960C0(((UnkObj38B730_elem *)(u8 *)(*arg0))->mField14);
    if (temp_v0 != ((void *)0))
    {
        ((UnkObj38B730_temp_v0 *)temp_v0)->mField1A0 = 1;
    }
}

/* Synthesized from m2c (0x0038B770) */
typedef struct UnkObj38B770_temp_v0
{
    char pad00[0x1A0];
    s32 mField1A0; /* 0x1A0 */
} UnkObj38B770_temp_v0;
typedef struct UnkObj38B770_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj38B770_elem;

void func_0038B770(void **arg0)
{
    void *temp_v0;

    temp_v0 = func_003960C0(((UnkObj38B770_elem *)(u8 *)(*arg0))->mField14);
    if (temp_v0 != ((void *)0))
    {
        ((UnkObj38B770_temp_v0 *)temp_v0)->mField1A0 = 0;
    }
}

extern s32 data_006A21F0;
void func_00512790(s32, s32);

/* Synthesized from m2c (0x0038B950) */
typedef struct UnkObj38B950_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj38B950_elem;

void func_0038B950(void **arg0)
{
    s32 temp_v0;

    temp_v0 = func_003960C0(((UnkObj38B950_elem *)(u8 *)(*arg0))->mField14);
    if (temp_v0 != 0)
    {
        data_006A21F0 = 1;
        func_00512790(temp_v0, players->prop);
        data_006A21F0 = 0;
    }
}

s32 func_0012C990(s16);

/* Synthesized from m2c (0x00388138) */
typedef struct UnkObj388138_elem
{
    char pad00[0x18];
    s16 mField18; /* 0x18 */
} UnkObj388138_elem;

s32 func_00388138(void **arg0)
{
    return func_0012C990(((UnkObj388138_elem *)(u8 *)(*arg0))->mField18) != 0;
}

void func_00289B28(s32);

/* Synthesized from m2c (0x0038B450) */
typedef struct UnkObj38B450_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj38B450_elem;

void func_0038B450(void **arg0)
{
    func_00289B28(((UnkObj38B450_elem *)(u8 *)(*arg0))->mField0C);
}

extern s32 data_006A21F8;
extern void ** data_006A2200;
struct UnkObj38A430_arg1;
void func_0038A430(s32 *arg0, struct UnkObj38A430_arg1 *arg1, s32 arg2);

/* Synthesized from m2c (0x0038A4B8) */
typedef struct UnkObj38A4B8_elem
{
    char pad00[0x60];
    s32 mField60; /* 0x60 */
} UnkObj38A4B8_elem;

void func_0038A4B8(s32 arg0)
{
    s32 var_s2;
    void ***var_s1;
    void **temp_s0;

    var_s2 = 0;
    if (data_006A21F8 > 0)
    {
        var_s1 = &data_006A2200;
        do
        {
            temp_s0 = *var_s1;
            var_s1 = (void ***)((u8 *)var_s1 + 4);
            if (temp_s0 != ((void *)0))
            {
                func_0038A430(temp_s0, arg0, 1);
                if (((UnkObj38A4B8_elem *)(u8 *)(*temp_s0))->mField60 != 0)
                {
                    func_0038A430(temp_s0, arg0, 2);
                }
            }
            var_s2 += 1;
        } while (var_s2 < data_006A21F8);
    }
}

void func_00385E00();
void func_00388430();

/* Synthesized from m2c (0x00388DB0) */
void func_00388DB0(void)
{
    func_00388430();
    func_00385E00();
}

extern s32 data_006A226C;
extern s32 data_008292C8;
void func_00389648();
s32 memAlloc(s32, s32);
void func_005D7F08(s32, s32, s32);

/* Synthesized from m2c (0x00388F58) */
void func_00388F58(void)
{
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = func_00388EC0();
    temp_s1 = temp_v0 * 0x10;
    data_006A21F4 = memAlloc(temp_v0 * 0x48, 1);
    data_006A226C = memAlloc(temp_v0 * 4, 1);
    temp_v0_2 = memAlloc(temp_s1, 1);
    data_008292C8 = temp_v0_2;
    func_005D7F08(temp_v0_2, 0, temp_s1);
    func_00389648();
}

void func_00386918(void *);
void **func_00389360(s32 arg0);

/* Synthesized from m2c (0x0038B7F0) */
typedef struct UnkObj38B7F0_temp_v0
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
} UnkObj38B7F0_temp_v0;

void func_0038B7F0(s32 arg0)
{
    void *temp_v0;

    temp_v0 = func_00389360(arg0);
    if (temp_v0 != ((void *)0))
    {
        func_00388968(temp_v0);
        ((UnkObj38B7F0_temp_v0 *)temp_v0)->mField30 = 0;
        func_00386918(temp_v0);
    }
}

/* Synthesized from m2c (0x00389558) */
void func_00389558(s32 arg0)
{
    func_00389528(func_00389360(arg0));
}

/* Synthesized from m2c (0x0038B7A8) */
void func_0038B7A8(s32 arg0)
{
    s32 temp_v0;

    temp_v0 = func_00389360(arg0);
    if (temp_v0 != 0)
    {
        func_00388968(temp_v0);
    }
}

/* Synthesized from m2c (0x0038B858) */
typedef struct UnkObj38B858_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj38B858_elem;

void func_0038B858(void **arg0)
{
    s32 (*temp_t3)(void *, s32);
    void *temp_v0;

    temp_v0 = func_003960C0(((UnkObj38B858_elem *)(u8 *)(*arg0))->mField14);
    if (temp_v0 != ((void *)0))
    {
        temp_t3 = (*(s32 (**)(void *, s32))((u8 *)temp_v0 + 0x154));
        if (temp_t3 != ((void *)0))
        {
            temp_t3(temp_v0, 0);
        }
        func_0038A4B8(temp_v0);
    }
}

struct UnkObj38A2A8;
void func_0038A2A8(struct UnkObj38A2A8 *arg0, s32 arg1, s32 arg2);

/* Synthesized from m2c (0x0038A408) */
void func_0038A408(s32 arg0, s32 arg1)
{
    func_0038A2A8(arg0, arg1, 0);
}

s32 padNumFromExtref(s32);
void func_003B8498(s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x0038B480) */
typedef struct UnkObj38B480_players
{
    char pad00[0xE44];
    s32 mFieldE44; /* 0xE44 */
    s32 mFieldE48; /* 0xE48 */
    s32 mFieldE4C; /* 0xE4C */
} UnkObj38B480_players;
typedef struct UnkObj38B480_temp_t2
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    char pad10[0xA0];
    s32 mFieldB0; /* 0xB0 */
} UnkObj38B480_temp_t2;

void func_0038B480(void **arg0)
{
    s32 temp_s0;
    void *temp_t2;

    temp_t2 = *arg0;
    temp_s0 = (!(((UnkObj38B480_temp_t2 *)temp_t2)->mFieldB0 & 0x800000)) ? 1 : 5;
    func_003B8498(0, padNumFromExtref(((UnkObj38B480_temp_t2 *)temp_t2)->mField0C), temp_s0, 0, 0);
    ((UnkObj38B480_players *)players)->mFieldE44 = 0;
    ((UnkObj38B480_players *)players)->mFieldE48 = 0;
    ((UnkObj38B480_players *)players)->mFieldE4C = 0;
}

/* Synthesized from m2c (0x0038B500) */
typedef struct UnkObj38B500_players
{
    char pad00[0x1444];
    void *mField1444; /* 0x1444 */
    char pad1448[0xE2C];
    s32 mField2274; /* 0x2274 */
    s32 mField2278; /* 0x2278 */
    s32 mField227C; /* 0x227C */
} UnkObj38B500_players;
typedef struct UnkObj38B500_temp_t2
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    char pad10[0xA0];
    s32 mFieldB0; /* 0xB0 */
} UnkObj38B500_temp_t2;
typedef struct UnkObj38B500_temp_t3
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj38B500_temp_t3;

void func_0038B500(void **arg0)
{
    s32 temp_s0;
    void *temp_t2;
    void *temp_t3;

    if (lvnumplayers >= 2)
    {
        temp_t3 = ((UnkObj38B500_players *)players)->mField1444;
        if ((temp_t3 != ((void *)0)) && (((UnkObj38B500_temp_t3 *)temp_t3)->mField7C != 0))
        {
            temp_t2 = *arg0;
            temp_s0 = (!(((UnkObj38B500_temp_t2 *)temp_t2)->mFieldB0 & 0x800000)) ? 1 : 5;
            func_003B8498(1, padNumFromExtref(((UnkObj38B500_temp_t2 *)temp_t2)->mField0C), temp_s0, 0, 0);
            ((UnkObj38B500_players *)players)->mField2274 = 0;
            ((UnkObj38B500_players *)players)->mField2278 = 0;
            ((UnkObj38B500_players *)players)->mField227C = 0;
        }
    }
}

/* Synthesized from m2c (0x0038A430) */
typedef struct UnkObj38A430_arg1
{
    char pad00[0x60];
    s32 mField60; /* 0x60 */
} UnkObj38A430_arg1;
typedef struct UnkObj38A430_var_a0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj38A430_var_a0;

void func_0038A430(s32 *arg0, UnkObj38A430_arg1 *arg1, s32 arg2)
{
    void *var_a0;
    void *var_t1;

    var_t1 = (u8 *)arg0 + 4;
    if (arg2 == 1)
    {
        var_a0 = *arg0 + 0x40;
    }
    else
    {
        var_t1 = (u8 *)arg0 + 0x10;
        var_a0 = *arg0 + 0x64;
    }
    if (((u32) (((UnkObj38A430_var_a0 *)var_a0)->mField00 - 0xC) < 2U) && (((UnkObj38A430_var_a0 *)var_a0)->mField04 == arg1->mField60))
    {
        func_003889C0(var_t1);
    }
}

extern s32 data_0066B924;
extern char data_0066BF80;
s32 func_001D2978(s16);

/* Synthesized from m2c (0x0038A600) */
typedef struct UnkObj38A600_elem
{
    char pad00[0x48];
    s16 mField48; /* 0x48 */
} UnkObj38A600_elem;

s32 func_0038A600(void)
{
    s16 temp_a0;
    s32 var_s1;
    s32 var_s2;
    s32 var_v0;
    void **var_s0;

    var_s1 = lvnumplayers;
    var_s2 = 0;
    if (var_s1 < data_0066B924)
    {
        var_s0 = (var_s1 * 4) + &data_0066BF80;
        do
        {
            var_s1 += 1;
            temp_a0 = ((UnkObj38A600_elem *)(u8 *)(*var_s0))->mField48;
            var_s0 += 1;
            if (func_001D2978(temp_a0) != 0)
            {
                var_s2 = (var_s2 + 1);
            }
            else
            {
                var_s2 = var_s2;
            }
            var_v0 = var_s2 < 2;
            if (var_s1 >= data_0066B924)
            {
                break;
            }
        } while (var_v0 != 0);
    }
    else
    {
        var_v0 = 1;
    }
    return var_v0;
}

s32 func_00396398(s32, void **, s32);

/* Synthesized from m2c (0x0038B8C8) */
typedef struct UnkObj38B8C8_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj38B8C8_elem;
typedef struct UnkObj38B8C8_sp0
{
    char pad00[0x70];
} UnkObj38B8C8_sp0;

void func_0038B8C8(void **arg0)
{
    UnkObj38B8C8_sp0 sp0;
    s32 (*temp_t3)(void *, s32);
    s32 temp_v0;
    s32 var_s0;
    void **var_s1;
    void *temp_a0;

    temp_v0 = func_00396398(((UnkObj38B8C8_elem *)(u8 *)(*arg0))->mField14, &sp0, 0x19);
    var_s0 = temp_v0;
    if (temp_v0 > 0)
    {
        var_s1 = &sp0;
        int tmp1 = var_s0;
        do
        {
            temp_a0 = *var_s1;
            temp_t3 = (*(s32 (**)(void *, s32))((u8 *)temp_a0 + 0x154));
            if (temp_t3 != ((void *)0))
            {
                temp_t3(temp_a0, 0);
            }
            func_0038A4B8(*var_s1);
            var_s1 += 1;
            tmp1 -= 1;
        } while (tmp1);
    }
}

/* Synthesized from m2c (0x00389360) */
typedef struct UnkObj389360_elem
{
    char pad00[0xAC];
    s32 mFieldAC; /* 0xAC */
} UnkObj389360_elem;

void **func_00389360(s32 arg0)
{
    s32 var_t0;
    void **var_t1;
    void **var_v0;

    var_t0 = 0;
    if (data_006A21B8 > 0)
    {
        var_t1 = data_006A21F4;
        while (1)
        {
            UnkObj389360_elem *tmp1 = ((UnkObj389360_elem *)(u8 *)(*var_t1));
            var_v0 = var_t1;
            if (tmp1->mFieldAC == arg0)
            {
                break;
            }
            var_t0 += 1;
            if (var_t0 >= data_006A21B8)
            {
                goto block_4;
            }
            var_t1 += 18;
        }
    }
    else
    {
block_4:
        var_v0 = ((void *)0);
    }
    return var_v0;
}

/* Synthesized from m2c (0x0038A228) */
typedef struct UnkObj38A228_var_a0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj38A228_var_a0;

s32 func_0038A228(s32 *arg0, s32 *arg1, s32 arg2, s32 arg3)
{
    s32 var_v0;
    void *var_a0;
    void *var_t1;

    var_t1 = (u8 *)arg0 + 4;
    if (arg2 == 1)
    {
        var_a0 = *arg0 + 0x40;
    }
    else
    {
        var_t1 = (u8 *)arg0 + 0x10;
        var_a0 = *arg0 + 0x64;
    }
    var_v0 = 0;
    if ((((UnkObj38A228_var_a0 *)var_a0)->mField00 == 5) && (((UnkObj38A228_var_a0 *)var_a0)->mField04 == *arg1))
    {
        if (arg3 != 0)
        {
            func_003889C0(var_t1);
            var_v0 = 1;
        }
        var_v0 = 1;
    }
    return var_v0;
}

extern s32 data_0066EBA8;
void func_00375FC0(s32, f32);
void func_00113DD8(void *, s32, f32, f32);

/* Synthesized from m2c (0x00389428) */
typedef struct UnkObj389428
{
    void *mField00; /* 0x00 */
    char pad04[0x4];
    s16 mField08; /* 0x08 */
    char pad0A[0x2];
    s32 mField0C; /* 0x0C */
    char pad10[0x4];
    s16 mField14; /* 0x14 */
    char pad16[0x2];
    s32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
    s32 mField20; /* 0x20 */
    char pad24[0x8];
    s32 mField2C; /* 0x2C */
    s32 mField30; /* 0x30 */
    s32 mField34; /* 0x34 */
    s32 mField38; /* 0x38 */
} UnkObj389428;
typedef struct UnkObj389428_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x54];
    s32 mField60; /* 0x60 */
} UnkObj389428_elem;

void func_00389428(UnkObj389428 *arg0)
{
    s32 temp_t3;
    s32 temp_t3_2;

    if (arg0 != ((void *)0))
    {
        *(f32 *)&arg0->mField2C = 0.0f;
        *(f32 *)&arg0->mField30 = 0.0f;
        *(f32 *)&arg0->mField34 = 0.0f;
        *(f32 *)&arg0->mField38 = 0.0f;
        if (((UnkObj389428_elem *)(u8 *)(arg0->mField00))->mField08 == 0xB)
        {
            func_00113DD8(((u8 *)arg0) + 0x20, 0, 1.0f, 1.0f / ((f32) data_0066EBA8 * 3.3f));
            arg0->mField20 = -1;
        }
        temp_t3 = arg0->mField0C;
        arg0->mField1C = 0;
        arg0->mField08 = 0;
        if (temp_t3 >= 0)
        {
            func_00375FC0(temp_t3, 0.0f);
        }
        if (((UnkObj389428_elem *)(u8 *)(arg0->mField00))->mField60 != 0)
        {
            temp_t3_2 = arg0->mField18;
            arg0->mField14 = 0;
            if (temp_t3_2 >= 0)
            {
                func_00375FC0(temp_t3_2, 0.0f);
            }
        }
    }
}

s32 func_00111EE8(s32);

/* Synthesized from m2c (0x00388FF0) */
typedef struct UnkObj388FF0_temp_t1
{
    void *mField00; /* 0x00 */
    char pad04[0x1C];
    s32 mField20; /* 0x20 */
} UnkObj388FF0_temp_t1;
typedef struct UnkObj388FF0_temp_t2
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0xA0];
    s32 mFieldAC; /* 0xAC */
} UnkObj388FF0_temp_t2;

s32 func_00388FF0(s32 arg0)
{
    s32 temp_t3_2;
    s32 var_s1;
    s32 var_t3;
    u8 *temp_t1;
    void *temp_t2;

    var_s1 = 0;
    if (data_006A21B8 > 0)
    {
        while (1)
        {
            temp_t1 = data_006A21F4 + ((var_s1 * 0x48));
            temp_t2 = ((UnkObj388FF0_temp_t1 *)temp_t1)->mField00;
            if (((UnkObj388FF0_temp_t2 *)temp_t2)->mField08 == 0xB)
            {
                if (((UnkObj388FF0_temp_t2 *)temp_t2)->mFieldAC == arg0)
                {
                    temp_t3_2 = ((UnkObj388FF0_temp_t1 *)temp_t1)->mField20;
                    if ((temp_t3_2 < 0) || (var_t3 = 1, (func_00111EE8(temp_t3_2) == 0)))
                    {
                        goto block_6;
                    }
                }
                else
                {
                    goto block_7;
                }
                break;
            }
block_6:
block_7:
            var_s1 += 1;
            if (var_s1 >= data_006A21B8)
            {
                goto block_8;
            }
        }
    }
    else
    {
block_8:
        var_t3 = 0;
    }
    return var_t3;
}

extern s32 data_008292D0;
extern u8 data_00628E9D;
void func_0038BBE8();

/* Synthesized from m2c (0x0038BAA0) */
void func_0038BAA0(void)
{
    data_008292D0 = memAlloc((data_00628E9D == 0xA) ? 0x1218 : 0xA2D8, 1);
    func_0038BBE8();
}

void func_00111D80(s32, f32);

/* Synthesized from m2c (0x003891A0) */
typedef struct UnkObj3891A0_temp_s0
{
    void *mField00; /* 0x00 */
    char pad04[0x1C];
    s32 mField20; /* 0x20 */
} UnkObj3891A0_temp_s0;
typedef struct UnkObj3891A0_elem
{
    char pad00[0xAC];
    s32 mFieldAC; /* 0xAC */
} UnkObj3891A0_elem;

void func_003891A0(s32 arg0)
{
    s32 temp_t3_2;
    s32 var_s1;
    s32 var_s2;
    void **temp_s0;

    for (var_s2 = 0; var_s2 < data_006A21B8; var_s2++)
    {
        temp_s0 = data_006A21F4 + ((var_s2 * 0x48));
        if (((UnkObj3891A0_elem *)(u8 *)(((UnkObj3891A0_temp_s0 *)temp_s0)->mField00))->mFieldAC == arg0)
        {
            temp_t3_2 = ((UnkObj3891A0_temp_s0 *)temp_s0)->mField20;
            if ((temp_t3_2 >= 0) && (func_00111EE8(temp_t3_2)))
            {
                func_00111D80(((UnkObj3891A0_temp_s0 *)temp_s0)->mField20, 1.0f);
            }
        }
    }
    return;
}

/* Synthesized from m2c (0x00389270) */
typedef struct UnkObj389270_temp_s0
{
    void *mField00; /* 0x00 */
    char pad04[0x1C];
    s32 mField20; /* 0x20 */
} UnkObj389270_temp_s0;
typedef struct UnkObj389270_elem
{
    char pad00[0xAC];
    s32 mFieldAC; /* 0xAC */
} UnkObj389270_elem;

void func_00389270(s32 arg0, s32 arg1)
{
    s32 sp0;
    s32 var_s1;
    s32 var_s2;
    void **temp_s0;

    for (var_s2 = 0; var_s2 < data_006A21B8; var_s2++)
    {
        temp_s0 = data_006A21F4 + ((var_s2 * 0x48));
        if (((UnkObj389270_elem *)(u8 *)(((UnkObj389270_temp_s0 *)temp_s0)->mField00))->mFieldAC == arg0)
        {
            sp0 = ((UnkObj389270_temp_s0 *)temp_s0)->mField20;
            if (arg1)
            {
                func_00113DD8(&sp0, 0, 1.0f, 0.2f);
            }
            ((UnkObj389270_temp_s0 *)temp_s0)->mField20 = -1;
        }
    }
    return;
}

s32 func_00111E68(s32);

/* Synthesized from m2c (0x003890C8) */
typedef struct UnkObj3890C8_temp_t1
{
    void *mField00; /* 0x00 */
    char pad04[0x1C];
    s32 mField20; /* 0x20 */
} UnkObj3890C8_temp_t1;
typedef struct UnkObj3890C8_temp_t2
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0xA0];
    s32 mFieldAC; /* 0xAC */
} UnkObj3890C8_temp_t2;

s32 func_003890C8(s32 arg0)
{
    s32 temp_t3_2;
    s32 var_s1;
    s32 var_t3;
    u8 *temp_t1;
    void *temp_t2;

    var_s1 = 0;
    if (data_006A21B8 > 0)
    {
        while (1)
        {
            temp_t1 = data_006A21F4 + ((var_s1 * 0x48));
            temp_t2 = ((UnkObj3890C8_temp_t1 *)temp_t1)->mField00;
            if (((UnkObj3890C8_temp_t2 *)temp_t2)->mField08 == 0xB)
            {
                if (((UnkObj3890C8_temp_t2 *)temp_t2)->mFieldAC == arg0)
                {
                    temp_t3_2 = ((UnkObj3890C8_temp_t1 *)temp_t1)->mField20;
                    if ((temp_t3_2 < 0) || (var_t3 = 1, (func_00111E68(temp_t3_2) == 0)))
                    {
                        goto block_6;
                    }
                }
                else
                {
                    goto block_7;
                }
                break;
            }
block_6:
block_7:
            var_s1 += 1;
            if (var_s1 >= data_006A21B8)
            {
                goto block_8;
            }
        }
    }
    else
    {
block_8:
        var_t3 = 0;
    }
    return var_t3;
}

/* Synthesized from m2c (0x0038AD18) */
typedef struct UnkObj38AD18
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj38AD18;
typedef struct UnkObj38AD18_arg1
{
    char pad00[0x684];
    s32 mField684; /* 0x684 */
} UnkObj38AD18_arg1;

s32 func_0038AD18(UnkObj38AD18 *arg0, UnkObj38AD18_arg1 *arg1)
{
    if (arg1 != 0)
    {
        s32 t = padExtrefFromNum(arg1->mField684);
        if ((arg0->mField04 >= 0 && t == arg0->mField04) || (arg0->mField08 >= 0 && t == arg0->mField08) || (arg0->mField0C >= 0 && t == arg0->mField0C) || (arg0->mField10 >= 0 && t == arg0->mField10))
            return 1;
        return 0;
    }
    return 0;
}

s32 padPtrFromNum(s32);
s32 padGetHallNum(s32);

/* Synthesized from m2c (0x0038ADB0) */
typedef struct UnkObj38ADB0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj38ADB0;
typedef struct UnkObj38ADB0_arg1
{
    char pad00[0x684];
    s32 mField684; /* 0x684 */
} UnkObj38ADB0_arg1;

s32 func_0038ADB0(UnkObj38ADB0 *arg0, UnkObj38ADB0_arg1 *arg1)
{
    if (arg1 != 0)
    {
        s32 t = padGetHallNum(padPtrFromNum(arg1->mField684));
        if ((arg0->mField04 >= 0 && t == arg0->mField04) || (arg0->mField08 >= 0 && t == arg0->mField08) || (arg0->mField0C >= 0 && t == arg0->mField0C) || (arg0->mField10 >= 0 && t == arg0->mField10))
            return 1;
        return 0;
    }
    return 0;
}

s32 func_001892E8(s32);

/* Synthesized from m2c (0x0038AE50) */
typedef struct UnkObj38AE50
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj38AE50;
typedef struct UnkObj38AE50_arg1
{
    char pad00[0x684];
    s32 mField684; /* 0x684 */
} UnkObj38AE50_arg1;

s32 func_0038AE50(UnkObj38AE50 *arg0, UnkObj38AE50_arg1 *arg1)
{
    if (arg1 != 0)
    {
        s32 t = func_001892E8(padGetHallNum(padPtrFromNum(arg1->mField684)));
        if ((arg0->mField04 >= 0 && t == arg0->mField04) || (arg0->mField08 >= 0 && t == arg0->mField08) || (arg0->mField0C >= 0 && t == arg0->mField0C) || (arg0->mField10 >= 0 && t == arg0->mField10))
            return 1;
        return 0;
    }
    return 0;
}

void func_001AD710(void *);

/* Synthesized from m2c (0x0038A2A8) */
typedef struct UnkObj38A2A8
{
    s32 mField00; /* 0x00 */
    char pad04[0xC];
    s32 mField10; /* 0x10 */
} UnkObj38A2A8;
typedef struct UnkObj38A2A8_temp_s0
{
    void *mField00; /* 0x00 */
    char pad04[0x3C];
    s32 mField40; /* 0x40 */
    s32 mField44; /* 0x44 */
} UnkObj38A2A8_temp_s0;
typedef struct UnkObj38A2A8_elem
{
    char pad00[0x60];
    s32 mField60; /* 0x60 */
    char pad64[0x4C];
    s32 mFieldB0; /* 0xB0 */
} UnkObj38A2A8_elem;

void func_0038A2A8(UnkObj38A2A8 *arg0, s32 arg1, s32 arg2)
{
    s32 done = 0;
    s32 i;

    if (arg0->mField10 & 1)
    {
        return;
    }
    for (i = 0; i < data_006A21F8; i++)
    {
        UnkObj38A2A8_temp_s0 *item = ((UnkObj38A2A8_temp_s0 **)&data_006A2200)[i];
        s32 first;
        s32 second = 0;

        if (item == ((void *)0))
        {
            continue;
        }
        first = func_0038A228(item, arg0, 1, arg2 == 0);
        if (((UnkObj38A2A8_elem *)item->mField00)->mField60 != 0)
        {
            second = func_0038A228(item, arg0, 2, arg2 == 0);
        }
        if (first != 0 || second != 0)
        {
            if (arg2 != 0)
            {
                func_00389428(item);
            }
            else
            {
                item->mField40 = (s32)arg0->mField00;
                item->mField44 = arg1;
            }
            if (done == 0 && !(((UnkObj38A2A8_elem *)item->mField00)->mFieldB0 & 0x2000))
            {
                done = 1;
                func_001AD710(arg0);
            }
        }
    }
    return;
}

extern u8 data_00628EE2;

/* Synthesized from m2c (0x0038B3D0) */
typedef struct UnkObj38B3D0
{
    char pad00[0xB0];
    s32 mFieldB0; /* 0xB0 */
} UnkObj38B3D0;

s32 func_0038B3D0(UnkObj38B3D0 *arg0)
{
    if (!(arg0->mFieldB0 & 7))
    {
        return 1;
    }
    if ((arg0->mFieldB0 & 1) && data_00628EE2 == 0)
    {
        return 1;
    }
    if ((arg0->mFieldB0 & 2) && data_00628EE2 == 1)
    {
        return 1;
    }
    if ((arg0->mFieldB0 & 4) && data_00628EE2 == 2)
    {
        return 1;
    }
    return 0;
}

void func_002E6698(s32);

/* Synthesized from m2c (0x0038AEF8) */
typedef struct UnkObj38AEF8
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj38AEF8;
typedef struct UnkObj38AEF8_arg1
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
} UnkObj38AEF8_arg1;

void func_0038AEF8(UnkObj38AEF8 *arg0, UnkObj38AEF8_arg1 *arg1)
{
    if (arg1->mField0C == 1)
    {
        s32 *p = (s32 *)memAlloc(4, 0);

        ((union { void *p; s32 n; f32 f; } *)arg0)[1].p = p;
        *p = arg1->mField10 * (f32)data_0066EBA8;
        func_002E6698(1);
    }
}

/* Synthesized from m2c (0x003882A0) */
typedef struct UnkObj3882A0_temp_s0
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
    char pad44[0x1C];
    s32 mField60; /* 0x60 */
    s32 mField64; /* 0x64 */
} UnkObj3882A0_temp_s0;

typedef struct { u8 pad0[0x40]; s32 mField40; u8 pad44[0x1C]; s32 mField60; s32 mField64; } Sub3882A0;
typedef struct { Sub3882A0 *mField00; u8 pad04[0x44]; } Elem3882A0;

void func_003882A0(s32 arg0, s32 arg1)
{    s32 idx = ((Elem3882A0 *)arg0 - (Elem3882A0 *)data_006A21F4);
    Elem3882A0 *e = (idx < data_006A21B8 - 1) ? &((Elem3882A0 *)data_006A21F4)[idx + 1] : NULL;

    if (e != NULL) {
        Sub3882A0 *s = e->mField00;
        if ((s->mField40 == 3 && arg1 != 0) || s->mField40 == 2) {
            func_003889C0((u8 *)e + 4);
        }
        if (s->mField60 != 0) {
            if ((s->mField64 == 3 && arg1 != 0) || s->mField64 == 2) {
                func_003889C0((u8 *)e + 0x10);
            }
        }
    }
}

void *func_0018E8D0(s32, s32, void *, s32, s32);
void func_00290130(s32);
void func_00290440(s32, void *, s32);

/* Synthesized from m2c (0x0038B5B0) */
typedef struct UnkObj38B5B0
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x20];
    s32 mField28; /* 0x28 */
    char pad2C[0x44];
    f32 mField70; /* 0x70 */
    char pad74[0x20];
    u16 mField94; /* 0x94 */
    char pad96[0x2A];
    f32 mFieldC0; /* 0xC0 */
    char padC4[0x4];
    f32 mFieldC8; /* 0xC8 */
} UnkObj38B5B0;
typedef struct UnkObj38B5B0_temp_v0
{
    char pad00[0x70];
    f32 mField70; /* 0x70 */
    char pad74[0xC];
    s32 mField80; /* 0x80 */
    char pad84[0x3C];
    f32 mFieldC0; /* 0xC0 */
    char padC4[0x4];
    f32 mFieldC8; /* 0xC8 */
} UnkObj38B5B0_temp_v0;
typedef struct UnkObj38B5B0_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj38B5B0_elem;
typedef struct UnkObj38B5B0_sp0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj38B5B0_sp0;

void func_0038B5B0(UnkObj38B5B0 *arg0)
{
    UnkObj38B5B0_sp0 sp0;
    UnkObj38B5B0_temp_v0 *prop;

    if (arg0->mField94 != 0x273)
    {
        return;
    }
    sp0.mField04 = sp0.mField00 = 0;
    sp0.mField08 = 0;
    prop = func_0018E8D0(0x2AB, (u8 *)arg0 + 0x64, &sp0, 0, 0);
    if (prop->mField80)
    {
        func_00290440(prop->mField80, (u8 *)arg0 + 0x280, (arg0->mField28 & 0x200000) ? ((UnkObj38B5B0_elem *)arg0->mField04)->mField10 : 0);
        ((s32 (*)(s32))func_00290130)(prop->mField80);
    }
    else
    {
        f32 x = arg0->mFieldC0;
        f32 angle = arg0->mField70;

        *(volatile f32 *)&prop->mFieldC8 = arg0->mFieldC8;
        *(volatile f32 *)&prop->mField70 = angle;
        prop->mFieldC0 = x;
    }
}

void func_003760B8(s32, s32, s32, s32, s32, s32);
void func_003762A0(s32);
void func_003765A8(void *);

/* Synthesized from m2c (0x00389588) */
typedef struct UnkObj389588
{
    s32 mField00; /* 0x00 */
    s16 mField04; /* 0x04 */
    char pad06[0x2];
    s32 mField08; /* 0x08 */
} UnkObj389588;
typedef struct UnkObj389588_arg1
{
    u32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj389588_arg1;

void func_00389588(UnkObj389588 *arg0, UnkObj389588_arg1 *arg1, s32 arg2, s32 arg3)
{
    switch ((u32)arg1->mField00)
    {
    case 2:
    case 3:
        arg0->mField08 = -1;
        break;
    case 4:
        arg0->mField00 = func_00389360(arg1->mField04);
    default:
        func_003760B8(arg3, 0, 2, 2, 2, 0x0E00077F);
        func_003762A0(arg2);
        func_003765A8(func_003889E8);
        arg0->mField08 = arg3;
        break;
    }
    arg0->mField04 = 0;
}
