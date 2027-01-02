#include "common/types.h"
#include "game/player.h"

// Functions of 0x00380000..0x00383FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_0037A1E0();     // 0x0037A1E0
void func_0037B9B8();     // 0x0037B9B8
s32 func_00383E48(s32 arg0);  // 0x00383E48
extern s32 data_00628EB8;
extern s32 data_00828798;
extern s32 data_0082879C;

s32 func_00380AB0()
{
    return func_00383E48(data_00628EB8);
}

s32 func_00380AE0()
{
    return data_00828798;
}

s32 func_00380B08()
{
    return data_0082879C;
}

void func_00381720()
{
    if (data_00628EB8 == 0xA)
    {
        func_0037B9B8();
    }
}

s32 func_003834A8()
{
    return data_00628EB8;
}

s32 func_00383BC0()
{
    s32 var_v0;

    switch (data_00628EB8)
    {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 15:
    case 16:
    case 18:
    case 19:
    case 20:
        var_v0 = 1;
        break;
    default:
        var_v0 = 0;
        break;
    }
    return var_v0;
}

void func_00383DF8()
{
    if ((u32) (data_00628EB8 - 6) < 3U)
    {
        func_0037A1E0();
    }
}

extern s32 data_0066EBA8;

/* Synthesized from m2c (0x00383DB8) */
typedef struct UnkObj383DB8
{
    char pad00[0x4];
    u32 mField04; /* 0x04 */
    char pad08[0x8];
    s32 mField10; /* 0x10 */
} UnkObj383DB8;

s32 func_00383DB8(UnkObj383DB8 *arg0)
{
    s32 var_v0;

    if ((u32) arg0->mField04 < 2U)
    {
        var_v0 = arg0->mField10 * data_0066EBA8;
    }
    else
    {
        var_v0 = arg0->mField10;
    }
    return var_v0;
}

extern char data_008287A0;
extern char data_008289A0;

/* Synthesized from m2c (0x00381AC0) */
void func_00381AC0(s8 **arg0, s8 **arg1, s32 arg2)
{
    s32 temp_t0;
    s8 *temp_t1;
    s8 *temp_t3;

    *arg0 = ((void *)0);
    temp_t0 = arg2 * 0xFF;
    *arg1 = ((void *)0);
    temp_t3 = temp_t0 + &data_008287A0;
    if (*temp_t3 != 0)
    {
        *arg0 = temp_t3;
    }
    temp_t1 = (currentplayer->localnum * 0x1FE) + temp_t0 + &data_008289A0;
    if (*temp_t1 != 0)
    {
        *arg1 = temp_t1;
    }
}

/* Synthesized from m2c (0x00380340) */
typedef struct UnkObj380340_arg1
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    char pad24[0x9B8];
    s32 mField9DC; /* 0x9DC */
} UnkObj380340_arg1;

void func_00380340(s32 arg0, UnkObj380340_arg1 *arg1)
{
    data_00828798 += 0x19;
    if (arg1->mField20 != 1)
    {
        arg1->mField9DC = 1;
    }
}

typedef struct UnkObj383C18
{
    char pad00[0xA0];
    u32 mFieldA0; /* 0xA0 */
} UnkObj383C18;
u32 func_00383C18(UnkObj383C18 *arg0, u32 arg1)
{
    return (arg0->mFieldA0 & (1 << arg1)) != 0;
}

/* Synthesized from m2c (0x003826D0) */
s32 func_003826D0(s32 arg0)
{
    f32 temp_f2;

    temp_f2 = (f32) data_0066EBA8;
    return (s32) (((f32) (s32) (((f32) arg0 * 1e+01f) / temp_f2) * temp_f2) / 1e+01f);
}

extern s32 lvinfo;
void func_00161168(s32);
void func_00381380(void);

/* Synthesized from m2c (0x003814E0) */
typedef struct UnkObj3814E0_elem
{
    char pad00[0x50];
    s32 mField50; /* 0x50 */
    char pad54[0x14];
    s32 mField68; /* 0x68 */
} UnkObj3814E0_elem;

void func_003814E0(void)
{
    s32 temp_s2;
    s32 temp_s3;
    s32 var_s0;

    var_s0 = 0;
    temp_s2 = ((UnkObj3814E0_elem *)(u8 *)(&lvinfo))->mField50;
    temp_s3 = ((UnkObj3814E0_elem *)(u8 *)(&lvinfo))->mField68;
    ((UnkObj3814E0_elem *)(u8 *)(&lvinfo))->mField50 = (s32) (temp_s2 | 0x40);
    do
    {
        ((UnkObj3814E0_elem *)(u8 *)(&lvinfo))->mField68 = var_s0;
        var_s0 += 1;
        func_00381380();
    } while (var_s0 < 0x15);
    ((UnkObj3814E0_elem *)(u8 *)(&lvinfo))->mField50 = temp_s2;
    ((UnkObj3814E0_elem *)(u8 *)(&lvinfo))->mField68 = temp_s3;
    func_00161168(0x400000);
}

extern s32 data_00628EA0;
extern s32 data_00628F8C;
extern char data_00662908;
extern s32 updateframesi;
extern char data_008292A8;

/* Synthesized from m2c (0x00382240) */
void func_00382240(void)
{
    s32 *temp_t1;

    if ((data_00628F8C != 5) && (*(s32 *)((players->localnum * 0x177C) + (u8 *)&data_00662908) != 0xB) && !(data_00628EA0 & 0x40000000))
    {
        temp_t1 = (currentplayer->localnum * 4) + &data_008292A8;
        *temp_t1 += updateframesi;
    }
}

s32 vafmt(const char *, void *);
void func_00380FF0(void *, s32, u16);
u16 *func_003812B0(s32 arg0);

/* Synthesized from m2c (0x00381200) */
typedef struct UnkObj381200_elem
{
    char pad00[0x2];
    u16 mField02; /* 0x02 */
} UnkObj381200_elem;

s32 func_00381200(s32 arg0, s32 arg1)
{
    char sp[0x100];
    func_00380FF0(sp, arg1, ((UnkObj381200_elem *)(u8 *)(func_003812B0(arg0)))->mField02);
    return vafmt("%s", sp);
}

u16 *func_00381318(s32 arg0);

/* Synthesized from m2c (0x00381258) */
typedef struct UnkObj381258_elem
{
    char pad00[0x2];
    u16 mField02; /* 0x02 */
} UnkObj381258_elem;

void func_00381258(s32 arg0, s32 arg1)
{
    char sp[0x100];
    func_00380FF0(sp, arg1, ((UnkObj381258_elem *)(u8 *)(func_00381318(arg0)))->mField02);
    vafmt("%s", sp);
}

void func_002491E0(s32, s32, s32, f32, s32);
void func_00249290(s32, s32, s32, f32, s32);
s32 func_00104B28(s32);

/* Synthesized from m2c (0x00380008) */
typedef struct UnkObj380008
{
    char pad00[0x60];
    s32 mField60; /* 0x60 */
} UnkObj380008;
typedef struct UnkObj380008_arg1
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj380008_arg1;
typedef struct UnkObj380008_temp_s0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj380008_temp_s0;
typedef struct UnkObj380008_temp_s0_2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj380008_temp_s0_2;

void func_00380008(UnkObj380008 *arg0, UnkObj380008_arg1 *arg1)
{
    void *temp_s0;
    void *temp_s0_2;

    if (arg0->mField60 == 0x53505247)
    {
        temp_s0 = currentplayer;
        func_002491E0(((UnkObj380008_temp_s0 *)temp_s0)->mField04, func_00104B28(0x15EF), arg1->mField08, 0.0f, 0);
        return;
    }
    temp_s0_2 = currentplayer;
    func_00249290(((UnkObj380008_temp_s0_2 *)temp_s0_2)->mField04, func_00104B28(0x15EF), arg1->mField08, 0.0f, 0);
}

s32 func_0013B400();

/* Synthesized from m2c (0x00383B78) */
s32 func_00383B78(void)
{
    s32 var_t3;

    var_t3 = 0;
    if (func_0013B400() == 0)
    {
        var_t3 = (u32) (data_00628EB8 - 6) < 3U;
    }
    return var_t3;
}

s32 func_00382950(); // 0x00382950

s32 func_00381B38()
{
    s32 temp_v0;
    s32 var_t2;

    temp_v0 = func_00382950();
    var_t2 = 0;
    if (temp_v0 != 0)
    {
        var_t2 = 1;
        if (temp_v0 != 0x100000)
        {
            var_t2 = 2;
            if (temp_v0 != 0x200000)
            {
                var_t2 = 3;
                if (temp_v0 != 0x400000)
                {
                    var_t2 = ((temp_v0 ^ 0x800000) != 0) ? 0 : 4;
                }
            }
        }
    }
    return var_t2;
}

/* Synthesized from m2c (0x003839D8) */
typedef struct UnkObj3839D8
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0xBEC];
    void *mFieldBF8; /* 0xBF8 */
} UnkObj3839D8;
typedef struct UnkObj3839D8_temp_a0
{
    char pad00[0x54];
    s32 mField54; /* 0x54 */
} UnkObj3839D8_temp_a0;

s32 func_003839D8(UnkObj3839D8 *arg0)
{
    s32 var_v0;
    u32 temp_t3;
    void *temp_a0;

    if ((arg0 == ((void *)0)) || (var_v0 = -1, ((arg0->mField08 < lvnumplayers) == 0)))
    {
        temp_a0 = arg0->mFieldBF8;
        if (temp_a0 != ((void *)0))
        {
            var_v0 = -1;
            if (!(((UnkObj3839D8_temp_a0 *)temp_a0)->mField54 & 0x80))
            {
                goto block_5;
            }
        }
        else
        {
block_5:
            temp_t3 = data_00628EB8;
            switch (temp_t3)
            {
            case 1:
                var_v0 = 7;
                break;
            default:
                var_v0 = -1;
                break;
            case 0:
            case 2:
            case 12:
            case 13:
            case 14:
                var_v0 = 5;
                break;
            }
        }
    }
    return var_v0;
}

/* Synthesized from m2c (0x00381820) */
typedef struct UnkObj381820_elem
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj381820_elem;

s32 func_00381820(void)
{
    if (((UnkObj381820_elem *)(u8 *)(func_00380AB0()))->mField18 & 1)
    {
        return *(s32 *)((currentplayer->localnum * 4) + (u8 *)&data_008292A8);
    }
    return -1;
}

/* Synthesized from m2c (0x003834D0) */
typedef struct UnkObj3834D0_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj3834D0_elem;

s32 func_003834D0(s32 arg0)
{
    return ((UnkObj3834D0_elem *)(u8 *)(func_00383E48(arg0)))->mField14;
}

s32 func_00111A00(void *);
void func_00111B00(void *);
void hudAddMessage(s32, s32, s32, f32);

/* Synthesized from m2c (0x003820E8) */
typedef struct UnkObj3820E8_temp_a0
{
    u16 mField00; /* 0x00 */
    char pad02[0x2];
    s32 mField04; /* 0x04 */
} UnkObj3820E8_temp_a0;
typedef struct UnkObj3820E8_temp_v0
{
    char pad00[0x1C];
    s32 mField1C; /* 0x1C */
    s32 mField20; /* 0x20 */
} UnkObj3820E8_temp_v0;
typedef struct UnkObj3820E8_elem
{
    char pad00[0x54];
    s32 mField54; /* 0x54 */
} UnkObj3820E8_elem;
typedef struct UnkObj3820E8_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
} UnkObj3820E8_sp0;

// name: TS2 OPM53 SCUS-97176 symtab challengeMessagesTick (game/challenge.c)
void challengeMessagesTick(void)
{
    UnkObj3820E8_sp0 sp0;
    s32 var_s0;
    s32 var_s1;
    void *temp_a0;
    void *temp_v0;

    var_s1 = 0;
    temp_v0 = func_00380AB0();
    if ((((UnkObj3820E8_temp_v0 *)temp_v0)->mField20) > 0)
    {
        var_s0 = 0;
        do
        {
            temp_a0 = ((UnkObj3820E8_temp_v0 *)temp_v0)->mField1C + var_s0;
            if ((((UnkObj3820E8_temp_a0 *)temp_a0)->mField04 == 0) && (((UnkObj3820E8_temp_a0 *)temp_a0)->mField00 & 1 & 0xFFFF))
            {
                if (((func_00383DB8(temp_a0) - *(s32 *)((currentplayer->localnum * 4) + (u8 *)&data_008292A8)) < (data_0066EBA8 * 0xA)) && !(((UnkObj3820E8_elem *)(u8 *)(&lvinfo))->mField54 & 2))
                {
                    hudAddMessage(0, 3, func_00104B28(0xE40), 0.0f);
                    func_00111B00(&sp0);
                    sp0.mField00 = 0xD4A;
                    func_00111A00(&sp0);
                    ((UnkObj3820E8_elem *)(u8 *)(&lvinfo))->mField54 = (s32) (((UnkObj3820E8_elem *)(u8 *)(&lvinfo))->mField54 | 2);
                }
            }
            var_s1 += 1;
            var_s0 += 0x14;
        } while (var_s1 < (((UnkObj3820E8_temp_v0 *)temp_v0)->mField20));
    }
}

extern char data_0069EAE0;
extern char data_006A2148;

/* Synthesized from m2c (0x00383E48) */
s32 func_00383E48(s32 arg0)
{
    s32 temp_t1;
    s32 var_v0;

    if (arg0 < 0x15)
    {
        var_v0 = *(s32 *)((arg0 * 4) + &data_0069EAE0);
    }
    else
    {
        char *tmp1 = (((arg0 * 4) + &data_006A2148));
        var_v0 = (*(s32 *)((u8 *)tmp1 - 0x54));
    }
    return var_v0;
}

extern s32 data_0069EB38;
extern char data_006A1F50;

/* Synthesized from m2c (0x00383E98) */
void *func_00383E98(s32 arg0)
{
    s32 *var_t2;
    s32 var_t3;

    if (arg0 < 7)
    {
        return arg0 * 0x38 + (u8 *)&data_0069EB38;
    }
    else
    {
        var_t3 = arg0 * 0x38;
        var_t2 = &data_006A1F50 - 0x188;
    }
    return var_t3 + (u8 *)var_t2;
}

extern s32 data_0069CE80;
void func_00278058(s32, s32, void *);

/* Synthesized from m2c (0x00383D00) */
typedef struct UnkObj383D00
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj383D00;
typedef struct UnkObj383D00_temp_t3
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x5C];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
} UnkObj383D00_temp_t3;
typedef struct UnkObj383D00_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj383D00_elem;

void func_00383D00(UnkObj383D00 *arg0, f32 *arg1)
{
    f32 sp0;
    s32 temp_t1;
    void *temp_t3;

    temp_t3 = (*(void **)((u8 *)(((currentplayer->mField00 * 0x34) + data_0069CE80)) + 8));
    sp0 = 1.8e+02f;
    temp_t1 = ((UnkObj383D00_elem *)(u8 *)(((UnkObj383D00_temp_t3 *)temp_t3)->mField04))->mField10;
    arg0->mField00 = (f32) ((UnkObj383D00_temp_t3 *)temp_t3)->mField64;
    arg0->mField04 = (f32) ((UnkObj383D00_temp_t3 *)temp_t3)->mField68;
    arg0->mField08 = (f32) ((UnkObj383D00_temp_t3 *)temp_t3)->mField6C;
    if (temp_t1)
    {
        func_00278058(temp_t1 + 0x20, 0, &sp0);
    }
    *arg1 = sp0 - 9e+01f;
    return;
}

/* Synthesized from m2c (0x00383500) */
typedef struct UnkObj383500
{
    char pad00[0x1C];
    void *mField1C; /* 0x1C */
    s32 mField20; /* 0x20 */
} UnkObj383500;

s32 func_00383500(UnkObj383500 *arg0)
{
    s32 temp_t1;
    s32 var_t2;
    s32 var_v0;
    u16 *var_a0;
    u16 var_t3;

    temp_t1 = arg0->mField20;
    var_t2 = 0;
    if (temp_t1 > 0)
    {
        var_a0 = arg0->mField1C;
        var_t3 = *var_a0;
loop_2:
        var_a0 = var_a0 + 10;
        var_v0 = 1;
        if (!(var_t3 & 0x200))
        {
            var_t2 += 1;
            if (var_t2 < temp_t1)
            {
                var_t3 = *var_a0;
                goto loop_2;
            }
            goto block_6;
        }
    }
    else
    {
block_6:
        var_v0 = 0;
    }
    return var_v0;
}

s32 func_00377E50();

/* Synthesized from m2c (0x003838B8) */
s32 func_003838B8(void)
{
    s32 var_v0;

    switch (data_00628EB8)
    {
    case 0:
    case 1:
    case 2:
        return func_00377E50();
    default:
        var_v0 = 1;
        return var_v0;
    case 4:
    case 15:
    case 18:
        var_v0 = 0;
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return var_v0;
    }
}

/* Synthesized from m2c (0x00382660) */
s32 func_00382660(s32 arg0, s32 arg1, u32 arg2)
{
    s32 ret = 0;

    switch (arg2)
    {
    case 0:
        ret = arg0 < arg1;
        break;
    case 1:
        ret = arg0 <= arg1;
        break;
    case 2:
        ret = arg0 == arg1;
        break;
    case 3:
        ret = arg0 > arg1;
        break;
    case 4:
    case 5:
        ret = arg0 >= arg1;
        break;
    }
    return ret;
}

void func_00111F70(s32);
void func_00377A28();
void func_003787C0();
void func_00379D40();
void func_0037BD38();
void func_0037D590();
void func_0037F668();
void func_0037F738();
void func_0037FEC8();

/* Synthesized from m2c (0x00381380) */
typedef struct UnkObj381380_elem
{
    char pad00[0x50];
    s32 mField50; /* 0x50 */
    char pad54[0x14];
    u32 mField68; /* 0x68 */
} UnkObj381380_elem;

void func_00381380(void)
{
    data_0069CE80 = 0;
    if (((UnkObj381380_elem *)(u8 *)(&lvinfo))->mField50 & 0x40)
    {
        switch (((UnkObj381380_elem *)(u8 *)(&lvinfo))->mField68)
        {
        default:
            goto case1_default;
        case 12:
        case 13:
        case 14:
            func_00111F70(0xD30);
            func_00111F70(0x13F0);
            func_00111F70(0x13F1);
            func_00111F70(0x13F2);
            func_00111F70(0x13F3);
            func_00111F70(0x13F4);
            func_00111F70(0x13F5);
            func_00111F70(0x81);
            return;
        case 0:
        case 1:
        case 2:
            func_00377A28();
            return;
        case 3:
        case 4:
        case 5:
            func_003787C0();
            return;
        case 6:
        case 7:
        case 8:
            func_00379D40();
            return;
        case 15:
        case 16:
            func_0037BD38();
            return;
        case 17:
            func_0037D590();
            return;
        case 18:
            func_0037F738();
            return;
        case 19:
            func_0037FEC8();
            return;
        case 20:
            func_0037F668();
            return;
        }
    }
    else
    {
case1_default:;
    }
}

extern f32 data_00747CF0;
extern f32 data_00747CF4;
void *func_00142078(s32, s32);

/* Synthesized from m2c (0x00380CA8) */
typedef struct UnkObj380CA8_temp_s2
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
    s32 mField10; /* 0x10 */
} UnkObj380CA8_temp_s2;
typedef struct UnkObj380CA8_temp_v0
{
    char pad00[0x2];
    u16 mField02; /* 0x02 */
} UnkObj380CA8_temp_v0;
typedef struct UnkObj380CA8_var_s3
{
    char pad00[0x68];
    s32 mField68; /* 0x68 */
} UnkObj380CA8_var_s3;
typedef struct UnkObj380CA8_elem
{
    char pad00[0xC];
    u32 mField0C; /* 0x0C */
    char pad10[0x8];
    s32 mField18; /* 0x18 */
    char pad1C[0x38];
    s32 mField54; /* 0x54 */
} UnkObj380CA8_elem;

s32 func_00380CA8(void)
{
    s32 temp_s0;
    s32 temp_v0_2;
    s32 var_s1;
    s32 var_t3_2;
    s32 var_v0;
    u32 temp_t2;
    void *temp_s2;
    void *temp_v0;

    if (((UnkObj380CA8_elem *)(u8 *)(func_00380AB0()))->mField18 & 8)
    {
        var_v0 = 1;
        if (((UnkObj380CA8_elem *)(u8 *)(&lvinfo))->mField54 & 0xC00000)
        {
            goto block_2;
        }
    }
    else
    {
block_2:
        temp_s2 = func_00142078(0, ((UnkObj380CA8_var_s3 *)&lvinfo)->mField68);
        temp_v0 = func_00381318(((UnkObj380CA8_var_s3 *)&lvinfo)->mField68);
        if (temp_v0 != ((void *)0))
        {
            temp_v0_2 = func_00380B08();
            var_s1 = temp_v0_2;
            temp_s0 = ((UnkObj380CA8_temp_s2 *)temp_s2)->mField08;
            if (((UnkObj380CA8_temp_v0 *)temp_v0)->mField02 == 2)
            {
                if (data_0066EBA8 != 0x3C)
                {
                    var_s1 = (s32) ((f32) temp_v0_2 * 9.6e+02f);
                }
                else
                {
                    var_s1 = (s32) ((f32) temp_v0_2 * 8e+02f);
                }
            }
            var_v0 = 3;
            if (((UnkObj380CA8_temp_s2 *)temp_s2)->mField10 != 0)
            {
                temp_t2 = ((UnkObj380CA8_elem *)(u8 *)(func_00381318(((UnkObj380CA8_var_s3 *)&lvinfo)->mField68)))->mField0C;
                switch (temp_t2)
                {
                default:
                    goto case1_default;
                case 0:
                case 1:
                    var_t3_2 = var_s1 < temp_s0;
block_11:
                    var_v0 = 3;
                    if (var_t3_2 == 0)
                    {
                        goto block_12;
                    }
                    break;
                case 2:
                    var_v0 = 3;
                    if (var_s1 != temp_s0)
                    {
                        goto block_12;
                    }
                    break;
                case 3:
                case 4:
                case 5:
                    var_t3_2 = temp_s0 < var_s1;
                    goto block_11;
                }
            }
        }
        else
        {
            case1_default:;
block_12:
            var_v0 = 1;
        }
    }
    return var_v0;
}

extern s8 data_00828DA0;
extern char data_00828EA0;

/* Synthesized from m2c (0x00381D18) */
void func_00381D18(s8 **arg0, s8 **arg1)
{
    char *tmp1 = &data_00828DA0;
    s8 *temp_t1;

    *arg0 = ((void *)0);
    *arg1 = ((void *)0);
    if ((*tmp1) != 0)
    {
        *arg0 = tmp1;
    }
    temp_t1 = (currentplayer->localnum * 0xFF) + &data_00828EA0;
    if (*temp_t1 != 0)
    {
        *arg1 = temp_t1;
    }
}

extern char data_008290A0;

/* Synthesized from m2c (0x00381ED8) */
void func_00381ED8(s8 **arg0, s8 **arg1, s8 **arg2)
{
    char *tmp1 = &data_00828DA0;
    s8 *temp_t2;
    s8 *temp_t2_2;

    *arg0 = ((void *)0);
    *arg1 = ((void *)0);
    *arg2 = ((void *)0);
    if ((*tmp1) != 0)
    {
        *arg0 = tmp1;
    }
    temp_t2 = (currentplayer->localnum * 0xFF) + &data_00828EA0;
    if (*temp_t2 != 0)
    {
        *arg1 = temp_t2;
    }
    temp_t2_2 = (currentplayer->localnum * 0xFF) + &data_008290A0;
    if (*temp_t2_2 != 0)
    {
        *arg2 = temp_t2_2;
    }
}

extern s32 data_0069CC60;
extern s32 data_0069CD20;
extern s32 data_0069CDA0;
s32 padNumFromExtref(s32);

/* Synthesized from m2c (0x00383A70) */
typedef struct UnkObj383A70_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x14];
    s32 mField1C; /* 0x1C */
} UnkObj383A70_elem;

s32 func_00383A70(void)
{
    void *tmp1 = &data_0069CDA0;
    void *tmp2 = &data_0069CC60;
    s32 *var_t3;

    switch (data_00628EB8)                          /* irregular */
    {
    default:
        return -1;
    case 6:
        var_t3 = tmp2;
        return padNumFromExtref(((UnkObj383A70_elem *)(u8 *)(((((UnkObj383A70_elem *)(u8 *)(((currentplayer->mField00 * 0x34) + data_0069CE80)))->mField04 << 5) + (u8 *)var_t3)))->mField1C);
    case 8:
        var_t3 = tmp1;
        /* Duplicate return node #6. Try simplifying control flow for better match */
        return padNumFromExtref(((UnkObj383A70_elem *)(u8 *)(((((UnkObj383A70_elem *)(u8 *)(((currentplayer->mField00 * 0x34) + data_0069CE80)))->mField04 << 5) + (u8 *)var_t3)))->mField1C);
    case 7:
        var_t3 = &data_0069CD20;
        /* Duplicate return node #6. Try simplifying control flow for better match */
        return padNumFromExtref(((UnkObj383A70_elem *)(u8 *)(((((UnkObj383A70_elem *)(u8 *)(((currentplayer->mField00 * 0x34) + data_0069CE80)))->mField04 << 5) + (u8 *)var_t3)))->mField1C);
    }
}

extern s32 data_00653B00;
s32 func_0013A090(s32);
s32 func_0013A9F8(s32);
s32 func_0013A188(s32);
s32 func_0013A260(u32);
f32 func_003912D8(u32, u32);
s32 func_0013AA90(s32);

typedef struct UnkObj382748_chr0
{
    u8 pad00[0x1CC];
    f32 mField1CC; /* 0x1CC */
} UnkObj382748_chr0;

typedef struct UnkObj382748_chr
{
    UnkObj382748_chr0 *mField00; /* 0x00 */
    u8 pad04[0x80];
    s32 mField84;                /* 0x84 */
    u8 pad88[0x9E4];
    s32 mFieldA6C;               /* 0xA6C */
    s32 mFieldA70;               /* 0xA70 */
    u8 padA74[0x204];
    s32 mFieldC78;               /* 0xC78 */
} UnkObj382748_chr;

#ifdef NON_MATCHING
/* 132 vs 130 insns; $a1 copy in case 9 */
s32 func_00382748(u32 arg0, s32 arg1)
{
    UnkObj382748_chr *chr;

    switch (arg0)
    {
    case 0:
        return func_003826D0(((s32 *)&data_008292A8)[currentplayer->localnum]);
    case 1:
        chr = (UnkObj382748_chr *)(arg1 * 0xEB0 + data_00653B00);
        return func_003826D0(chr->mFieldA6C);
    case 2:
    case 3:
        chr = (UnkObj382748_chr *)(arg1 * 0xEB0 + data_00653B00);
        return chr->mFieldA70;
    case 4:
        chr = (UnkObj382748_chr *)(arg1 * 0xEB0 + data_00653B00);
        return (s32)(chr->mField00->mField1CC * 65536.0f);
    case 5:
        return func_0013A090(data_00653B00 + arg1 * 0xEB0);
    case 6:
        return func_0013A9F8(data_00653B00 + arg1 * 0xEB0);
    case 7:
        chr = (UnkObj382748_chr *)(arg1 * 0xEB0 + data_00653B00);
        return func_0013A188(chr->mField84);
    case 8:
        return func_0013A260(arg1);
    case 9:
        return (s32)(func_003912D8(arg1 & 0xFFFF, (u32)arg1 >> 0x10) * 65536.0f);
    case 10:
        return ((s32 (*)(void))arg1)();
    case 11:
        return func_0013AA90(data_00653B00 + arg1 * 0xEB0);
    case 12:
        return data_00628F8C == 8;
    case 13:
        chr = (UnkObj382748_chr *)(arg1 * 0xEB0 + data_00653B00);
        return (chr->mFieldC78 >> 2) & 1;
    case 14:
    default:
        return 0;
    }
}
#endif

extern u8 data_00628E9D;
extern s32 * data_0066B95C;
s32 func_00375A08(s32);

/* Synthesized from m2c (0x00383EE8) */
typedef struct UnkObj383EE8_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj383EE8_elem;

s32 func_00383EE8(void)
{
    s32 i;

    if (data_00628E9D != 3)
    {
        return 0;
    }
    for (i = 0; i < *(s32 *)data_0066B95C; i++)
    {
        if (func_00375A08(((UnkObj383EE8_elem *)(i * 0xA8 + (u8 *)data_0066B95C))->mField04) == 0)
        {
            return i;
        }
    }
    return *(s32 *)data_0066B95C - 1;
}

/* Synthesized from m2c (0x00381880) */
s32 func_00381880(void)
{
    s32 *p = *(s32 **)((u8 *)func_00380AB0() + 0x6C);
    s32 n;

    for (n = 0; p[n * 4] != -1; n++)
    {
    }
    return n;
}

/* Synthesized from m2c (0x00381770) */
typedef struct UnkObj381770_temp_v0
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
    void *mField1C; /* 0x1C */
    s32 mField20; /* 0x20 */
} UnkObj381770_temp_v0;
typedef struct UnkObj381770_var_a0
{
    u16 mField00; /* 0x00 */
    char pad02[0x2];
    s32 mField04; /* 0x04 */
} UnkObj381770_var_a0;

s32 func_00381770(void)
{
    s32 *set = (s32 *)func_00380AB0();
    s32 *e;
    s32 left;
    s32 i;

    if (!(set[6] & 1))
    {
        for (i = 0; i < set[8]; i++)
        {
            e = &((s32 *)set[7])[i * 5];
            if (e[1] == 0 && (*(u16 *)e & 0x41))
            {
                left = func_00383DB8(e) - ((s32 *)&data_008292A8)[currentplayer->localnum];
                return left < 0 ? 0 : left;
            }
        }
    }
    return -1;
}

/* Synthesized from m2c (0x00381318) */
typedef struct UnkObj381318_temp_v0
{
    char pad00[0x1C];
    void *mField1C; /* 0x1C */
    s32 mField20; /* 0x20 */
} UnkObj381318_temp_v0;

typedef struct UnkObj381318_record
{
    u16 flags;
    char pad02[0x12];
} UnkObj381318_record;
static inline UnkObj381318_record *UnkObj381318_find(s32 *list)
{
    s32 i;

    for (i = 0; i < list[8]; i++)
    {
        UnkObj381318_record *item = &((UnkObj381318_record *)list[7])[i];

        if (item->flags & 0x100)
        {
            return item;
        }
    }
    return NULL;
}

u16 *func_00381318(s32 arg0)
{
    return (u16 *)UnkObj381318_find((s32 *)func_00383E48(arg0));
}

extern char data_008292A0;
void func_005D9A18(void *, const char *, ...);
void func_005DA1B8(void *, s32);

/* Synthesized from m2c (0x00381BA8) */
void func_00381BA8(void)
{    s32 i;

    for (i = 0; i < 2; i++) {
        s32 a0;
        s32 t3;

        ((u8 *)&data_008287A0)[i * 0xFF] = 0;
        ((u8 *)&data_008289A0)[i * 0xFF + currentplayer->localnum * 0x1FE] = 0;
        switch (data_00628EB8) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            a0 = 0x683;
            t3 = 0x684;
            goto common;
        case 6:
        case 7:
        case 8:
            a0 = 0x66D;
            goto common2;
        case 9:
            a0 = 0x65C;
            t3 = 0x65D;
            goto common;
        case 10:
            a0 = 0x658;
            t3 = 0x659;
            goto common;
        case 11:
            a0 = 0x65A;
            t3 = 0x65B;
            goto common;
        case 15:
            a0 = 0x669;
            t3 = 0x66A;
            goto common;
        case 17:
            a0 = 0x665;
            goto common2;
        case 16:
        case 18:
        case 19:
        case 20:
            a0 = 0x683;
            t3 = 0x667;
common:
            a0 = !i ? t3 : a0;
common2:
            func_005DA1B8((u8 *)&data_008287A0 + i * 0xFF, func_00104B28(a0));
            func_005D9A18((u8 *)&data_008289A0 + currentplayer->localnum * 0x1FE + i * 0xFF, "%d", ((s32 *)&data_008292A0)[currentplayer->localnum]);
            break;
        }
    }
}

extern s32 data_0082889F;
extern char data_00828A9F;

/* Synthesized from m2c (0x00381F68) */
typedef struct UnkObj381F68_var_t3
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj381F68_var_t3;

void func_00381F68(void)
{
    void *player;

    ((struct { s8 at; } *)&data_00828DA0)->at = 0;
    *((currentplayer->localnum * 0xFF) + &data_00828EA0) = 0;
    u8 small = data_00628EB8 < 9;
    *((currentplayer->localnum * 0xFF) + &data_008290A0) = 0;
    if (small == 0)
    {
        if (data_00628EB8 >= 0xF)
        {
            player = currentplayer;
            if (data_00628EB8 == 0x11)
            {
                goto copy;
            }
        }
        else
        {
copy:
            func_005DA1B8(&data_00828DA0, &data_0082889F);
            func_005DA1B8((currentplayer->localnum * 0xFF) + &data_00828EA0, (currentplayer->localnum * 0x1FE) + &data_00828A9F);
            goto done;
        }
    }
    else
    {
done:
        player = currentplayer;
    }
    player = currentplayer;
    if ((*((((UnkObj381F68_var_t3 *)player)->mField04 * 0xFF) + &data_008290A0) == 0) && (!data_00828DA0) && (*((((UnkObj381F68_var_t3 *)player)->mField04 * 0xFF) + &data_00828EA0) == 0))
    {
        func_005DA1B8(&data_00828DA0, func_00104B28(0xE3E));
        func_005DA1B8((currentplayer->localnum * 0xFF) + &data_00828EA0, func_00381200(data_00628EB8, func_00380AE0()));
    }
    return; /* keeps the last call from being a tail call */
}

/* Synthesized from m2c (0x003812B0) */
u16 *func_003812B0(s32 arg0)
{
    typedef struct
    {
        u16 flags;
        u16 pad[9];
    }
    Entry;
    typedef struct
    {
        char pad00[0x1C];
        Entry *at;
        s32 n;
    }
    Owner;
    Owner *p = (Owner *)func_00383E48(arg0);
    Entry *e;
    s32 i;
    for (i = 0; i < p->n; i++)
    {
        if (p->at[i].flags & 0x80)
        {
            return (u16 *)&p->at[i];
        }
    }
    return NULL;
}

/* Synthesized from m2c (0x00383838) */
typedef struct UnkObj383838_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj383838_elem;

s32 func_00383838(s32 *arg0)
{
    s32 i;
    s32 at;
    s32 base;

    if ((u32)(data_00628EB8 - 6) < 3)
    {
        for (i = 0; i < 3; i++)
        {
            base = (s32)*(void **)&data_0069CE80;
            at = i * 8;
            *arg0 = ((UnkObj383838_elem *)(u8 *)((currentplayer->mField00 * 0x34) + at + base))->mField0C;
            arg0 += 1;
        }
        return 1;
    }
    return 0;
}
