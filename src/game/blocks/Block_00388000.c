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
extern s32 data_00687670;
extern s32 data_006A21B8;
extern s32 data_006A21E8;
extern s32 data_006A21EC;

s32 func_00388EC0()
{
    s32 var_v0;

    var_v0 = 0;
    if (data_00687670 != 0x65)
    {
        var_v0 = data_006A21E8;
    }
    return var_v0;
}

s32 func_00388EF8()
{
    s32 var_v0;

    var_v0 = 0;
    if (data_00687670 != 0x65)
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
extern s32 data_006A0000;
extern s32 data_006A0064;
extern u8 data_0066C110[];
extern u8 data_006B00B0[];

s32 func_00134AE8(void *);
void func_00375BF8(s32, s32);
s32 func_00186000(s32);
s32 func_00375A08(s32);
void *func_00286218(s32);
s32 func_001A6E78(s32);
s32 func_001A4B60(s32);
s32 func_003B9828(s32, s32 *);
void *func_003960C0(s32);
s32 *func_002A74D8(void *);
s32 func_00286A38(s32, s32);
s32 func_003BA568(s32);

/* 0x003889E8 (968 B): switch on the condition type of a record, 18 cases with a jump table. The draft
   matches the game's shape (frame, the arg checks, the loop over players) but not yet the order
   of the case bodies and the register use: 225 of 248 instructions differ in place (the game has 242).
   Left out of the build until it matches. Types: prop_s and chrdata_s (game/prop.h, game/chrdata.h). */
#ifdef NON_MATCHING
void func_003889E8(UnkArg3889E8 *arg0, s32 arg1)
{
    UnkRec3889E8 *rec;
    UnkSlot3889E8 *slot;
    UnkCond3889E8 *s0;
    s32 sp0;
    s32 v;
    s32 i;

    rec = (UnkRec3889E8 *)(data_006A21F4 + arg0->mField2A * 0x48);
    if (rec->mField0C == arg0->mField00)
    {
        slot = &rec->mField04;
        s0 = (UnkCond3889E8 *)((u8 *)rec->mField00 + 0x40);
    }
    else
    {
        slot = &rec->mField10;
        s0 = (UnkCond3889E8 *)rec->mField00;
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
        switch (s0->mField00)
        {
        case 18:
            v = func_00134AE8(slot);
            if (v != 0)
            {
                func_00375BF8(data_0069C2C8, 0);
            }
            break;
        case 1:
            for (i = 0; i < data_00687674; i++)
            {
                prop_s *p = players[i].prop;
                if (p->health > 0.0f)
                {
                    v = func_00186000(p->chrdata->mField684);
                    if (v == s0->mField08 || v == s0->mField0C || v == s0->mField10)
                    {
                        func_00375BF8(data_006A0000, 0);
                        break;
                    }
                    if (v == s0->mField14)
                    {
                        func_00375BF8(data_0069C2C8, 0);
                        break;
                    }
                }
            }
            break;
        case 4:
            v = func_00389528(slot->mField00);
            if (v != 0)
            {
                func_00375BF8(data_0069C2C8, 0);
            }
            break;
        case 6:
            {
                prop_s *p = func_00286218(s0->mField04);
                if (p != NULL)
                {
                    v = func_00186000(p->chrdata->mField684);
                    if (v != s0->mField08 && v != s0->mField0C && v != s0->mField10)
                    {
                        if (v == s0->mField14)
                        {
                            func_00375BF8(data_006A0000, 0);
                        }
                    }
                    else
                    {
                        func_00375BF8(data_006A0000, 0);
                    }
                }
            }
            break;
        case 8:
            if (*(s32 *)(data_0066C110 + s0->mField08 * 0x60 - 0x5C) != 0)
            {
                func_00375BF8(data_006A0000, 0);
            }
            break;
        case 9:
            v = func_00375A08(s0->mField08);
            if (v != 0)
            {
                func_00375BF8(data_0069C2C8, 0);
            }
            break;
        case 10:
            v = func_001A6E78(s0->mField04);
            if (v != 0)
            {
                v = func_001A4B60(v);
                if (v != 0)
                {
                    func_00375BF8(data_0069C2C8, 0);
                }
            }
            break;
        case 11:
            sp0 = 0;
            v = func_003B9828(s0->mField04, &sp0);
            if (sp0 != 0)
            {
                if (v == sp0)
                {
                    func_00375BF8(data_006A0000, 0);
                }
            }
            break;
        case 15:
            {
                prop_s *p = func_003960C0(s0->mField04);
                if (p != NULL && p->type == 0x400000)
                {
                    s32 *q = func_002A74D8(p);
                    v = func_00186000(*q);
                    if (v == s0->mField08 || v == s0->mField0C || v == s0->mField10)
                    {
                        func_00375BF8(data_006A0000, 0);
                    }
                }
            }
            break;
        case 16:
            {
                prop_s *p = func_00286218(s0->mField08);
                if (p != NULL && p->type == 8)
                {
                    if (s0->mField0C < 0)
                    {
                        for (i = 0; i < data_00687674; i++)
                        {
                            prop_s *q = players[i].prop;
                            if (q != NULL && q->type == 8)
                            {
                                if (func_00286A38(q->chrdata->id, p->chrdata->id) == 0)
                                {
                                    break;
                                }
                                func_00375BF8(data_006A0000, 0);
                                break;
                            }
                        }
                    }
                    else
                    {
                        prop_s *q = func_00286218(s0->mField0C);
                        if (q != NULL && q->type == 8)
                        {
                            if (func_00286A38(q->chrdata->id, p->chrdata->id) != 0)
                            {
                                func_00375BF8(data_006A0000, 0);
                            }
                        }
                    }
                }
            }
            break;
        case 17:
            if (*(s32 *)(data_006B00B0 + func_003BA568(s0->mField08) * 0x20 + 0x14) == 0)
            {
                func_00375BF8(data_006A0064, 0);
            }
            break;
        }
    }
}
#endif /* NON_MATCHING */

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
void func_0038A430(void **, s32, s32);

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
s32 func_001079D8(s32, s32);
void func_005D7F08(s32, s32, s32);

/* Synthesized from m2c (0x00388F58) */
void func_00388F58(void)
{
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = func_00388EC0();
    temp_s1 = temp_v0 * 0x10;
    data_006A21F4 = func_001079D8(temp_v0 * 0x48, 1);
    data_006A226C = func_001079D8(temp_v0 * 4, 1);
    temp_v0_2 = func_001079D8(temp_s1, 1);
    data_008292C8 = temp_v0_2;
    func_005D7F08(temp_v0_2, 0, temp_s1);
    func_00389648();
}

void func_00386918(void *);
void *func_00389360();

/* Synthesized from m2c (0x0038B7F0) */
typedef struct UnkObj38B7F0_temp_v0
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
} UnkObj38B7F0_temp_v0;

void func_0038B7F0(void)
{
    void *temp_v0;

    temp_v0 = func_00389360();
    if (temp_v0 != ((void *)0))
    {
        func_00388968(temp_v0);
        ((UnkObj38B7F0_temp_v0 *)temp_v0)->mField30 = 0;
        func_00386918(temp_v0);
    }
}
