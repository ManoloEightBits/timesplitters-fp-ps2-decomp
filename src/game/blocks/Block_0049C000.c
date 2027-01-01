#include "common/types.h"
#include "game/unk_006C3E60.h"
#include "game/unk_00643674.h"

// Functions of 0x0049C000..0x0049FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_00104B28(s32);                 // 0x00104B28
void func_00159190();                   // 0x00159190
void func_00159698(s32, s32, s32, s32); // 0x00159698
s32 func_004AD460(s32);                 // 0x004AD460
extern s32 data_006C3E5C;
extern s32 data_006C3E6C;
extern s32 data_006C3E70;
extern s32 data_006C5344;
extern s32 data_006C5770;

s32 func_0049C800()
{
    return func_004AD460(0) != 0;
}

s32 func_0049C830()
{
    return func_004AD460(1) != 0;
}

s32 func_0049CFA0()
{
    return data_006C3E6C;
}

s32 func_0049D160()
{
    return data_006C3E70;
}

s32 func_0049D1D8(s32 arg0)
{
    s32 var_v0;

    var_v0 = arg0 > 0;
    if (arg0 >= 0xA)
    {
        var_v0 = (((arg0 - 0xA) ^ 5) != 0) ? 0 : var_v0;
    }
    return var_v0;
}

s32 func_0049DDE0()
{
    return 1;
}

void func_0049DF10()
{
    data_006C3E5C = 0x10;
    func_00159698(1, func_00104B28(0xA4D), 0, 0);
    func_00159698(0, func_00104B28(0xA4F), 2, 0);
}

void func_0049E4C8(s32 arg0)
{
    data_006C5344 = arg0;
}

s32 func_0049E4F0()
{
    return data_006C5344;
}

void func_0049EC58()
{
    func_00159190();
}

void func_0049EE28()
{
}

void *func_0049F640()
{
    return &data_006C5770;
}

/* Synthesized from m2c (0x0049EB10) */
typedef struct UnkObj49EB10
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj49EB10;

s32 func_0049EB10(UnkObj49EB10 *arg0)
{
    return arg0->mField04 == 0;
}

s32 func_0049E4F0();

/* Synthesized from m2c (0x0049E470) */
typedef struct UnkObj49E470
{
    char pad00[0x1AC];
    s32 mField1AC; /* 0x1AC */
} UnkObj49E470;

s32 func_0049E470(UnkObj49E470 *arg0)
{
    s32 var_a0;
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != ((void *)0))
    {
        var_a0 = 0;
        if (func_0049E4F0() != 0)
        {
            var_a0 = arg0->mField1AC == 4;
        }
        var_v0 = var_a0;
    }
    return var_v0;
}

void func_00159488(s32, s32, s32);
void func_00159508(s32, s32, s32, s32, s32);
void func_0049DE78(s32 arg0)
{
    data_006C3E5C = 0x10;
    func_00159508(arg0, 1, func_00104B28(0xA4D), 0, 0);
    func_00159508(arg0, 0, func_00104B28(0xA4F), 2, 0);
    func_00159488(arg0, 2, 1);
    func_00159488(arg0, 3, 1);
}

void func_0049E118();

/* Synthesized from m2c (0x0049DE00) */

void func_0049DE00(void)
{
    data_006C3E60->mField11854 = 0;
    func_0049E118();
    func_004CA018(7);
}

/* Synthesized from m2c (0x0049DE40) */

void func_0049DE40(void)
{
    data_006C3E60->mField11854 = 1;
}

/* Synthesized from m2c (0x0049EB38) */

s32 func_0049EB38(void)
{
    s32 var_v0;

    var_v0 = 0;
    if (!(data_006C3E60->mField238 & 0x200))
    {
        var_v0 = data_006C3E60->mField11854 != 1;
    }
    return var_v0;
}

/* Synthesized from m2c (0x0049FDB8) */
typedef struct UnkObj49FDB8_var_t3
{
    char pad00[0x40];
    void *mField40; /* 0x40 */
} UnkObj49FDB8_var_t3;

s32 func_0049FDB8(s32 arg0)
{
    s32 var_v0;
    void *var_t3;

    var_t3 = data_006C3E60->mField2F7C;
    var_v0 = 0;
    if (var_t3 != ((void *)0))
    {
loop_1:
        var_v0 = 1;
        if (arg0 != var_t3)
        {
            var_t3 = ((UnkObj49FDB8_var_t3 *)var_t3)->mField40;
            var_v0 = 0;
            if (var_t3 != ((void *)0))
            {
                goto loop_1;
            }
        }
    }
    return var_v0;
}

extern s32 data_00643670;
extern char data_00643678;
extern s32 data_006C3E58;
void func_001596F8(s32, s32);
s32 func_001589D8(s32);

/* Synthesized from m2c (0x0049DF78) */
typedef struct UnkObj49DF78_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj49DF78_elem;

void func_0049DF78(s32 arg0, s32 arg1, s32 arg2)
{
    if ((arg0 != 0) && ((data_006C3E60->mField25C & 0x04044088) || (func_001589D8(((UnkObj49DF78_elem *)(u8 *)(((data_00643670 * 0x1E8) + &data_00643678)))->mField0C) != data_006C3E58)))
    {
        func_00159488(arg0, arg1, arg2);
        return;
    }
    func_001596F8(arg1, arg2);
}

/* Synthesized from m2c (0x0049E328) */
typedef struct UnkObj49E328_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj49E328_elem;

void func_0049E328(void)
{
    s32 temp_s0;

    temp_s0 = func_001589D8(((UnkObj49E328_elem *)(u8 *)(((data_00643670 * 0x1E8) + &data_00643678)))->mField0C);
    if ((func_0049E4F0() == 0) && !(data_006C3E60->mField238 & 2))
    {
        if ((temp_s0 != 0) && ((data_006C3E60->mField25C & 0x04044088) || (func_001589D8(((UnkObj49E328_elem *)(u8 *)(((data_00643670 * 0x1E8) + &data_00643678)))->mField0C) != data_006C3E58)))
        {
            func_00159508(temp_s0, 0, func_00104B28(0xA4E), 0, 0);
            return;
        }
        func_00159698(0, func_00104B28(0xA4E), 0, 0);
    }
}

s32 func_0049D0A0();

/* Synthesized from m2c (0x0049D188) */
typedef struct UnkObj49D188_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj49D188_elem;

void func_0049D188(s32 arg0, s32 arg1)
{
    ((UnkObj49D188_elem *)(u8 *)(((arg0 * 4) + func_0049D0A0())))->mField08 = arg1;
}

/* Synthesized from m2c (0x0049E8B0) */
typedef struct UnkObj49E8B0_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj49E8B0_elem;

void func_0049E8B0(void)
{
    func_001589D8(((UnkObj49E8B0_elem *)(u8 *)(((data_00643670 * 0x1E8) + &data_00643678)))->mField0C);
}

void func_0049BCC0();
extern char data_006C49D0;
extern u8 data_006C4CE8;
void *func_0014F8D0(s32, s32, void *, s32);
void func_00479CB8(s32);

/* Synthesized from m2c (0x0049C790) */
typedef struct UnkObj49C790_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj49C790_elem;

void func_0049C790(s32 arg0)
{
    func_00479CB8(0x1575);
    func_0014F8D0(arg0, func_00104B28(((UnkObj49C790_elem *)(u8 *)(((data_006C4CE8 * 0x24) + &data_006C49D0)))->mField0C), func_0049BCC0, 0);
}

extern f32 data_00645104;
extern f32 data_00645108;
extern s32 data_006C5228;
void func_0014CE58(void *);
void func_00151C98(s32, s32, s32, s32, f32);
void func_00151FB8();
void func_00158030(s32);
void func_0045BC08(void *, s32, s32, s32, f32, f32);
void func_0049D740();

/* Synthesized from m2c (0x0049DC00) */
typedef struct UnkObj49DC00
{
    char pad00[0x60];
    f32 mField60; /* 0x60 */
    char pad64[0x1B0];
    s32 mField214; /* 0x214 */
} UnkObj49DC00;

void func_0049DC00(UnkObj49DC00 *arg0)
{
    func_0045BC08(&data_006C5228, 1, 2, 0, data_00645104 * 5.5f, data_00645108 * 15.0f);
    func_00151C98(0, 0, 0, func_0049EC58, 95.0f);
    func_0014CE58(arg0);
    func_00151FB8();
    func_0049D740(arg0);
    func_00158030(data_00643674);
    arg0->mField214 = (s32) (arg0->mField214 | 0x10);
    arg0->mField60 = (f32) (arg0->mField60 - 1.5f);
}

/* Synthesized from m2c (0x0049CFC8) */
s32 func_0049CFC8(s32 arg0)
{
    s32 var_v0;

    {
        s32 value = (arg0 < 2);

        var_v0 = value == 0;
    }
    if (arg0 >= 0xC)
    {
        var_v0 = (((arg0 - 0xC) ^ 5) != 0) ? 0 : var_v0;
    }
    return var_v0;
}

void func_0014F4B8(void *);
s32 func_0014F118(s32, s32);
s32 func_00159BB8(s32, f32);
s32 func_0042B2A8(s32);

/* Synthesized from m2c (0x0049D210) */
void func_0049D210(void)
{
    s32 var_s0;

    var_s0 = 0;
    func_00159BB8(0x30C00, 0.0f);
    do
    {
        if (func_0049D1D8(var_s0) != 0)
        {
            func_0014F118(func_0042B2A8(var_s0), var_s0);
        }
        var_s0 += 1;
    } while (var_s0 < 0x10);
    func_0014F4B8(&data_006C3E70);
}

void *func_0014E360();
s32 func_00306598(s32);
s32 func_0042B278(s32);

/* Synthesized from m2c (0x0049D000) */
typedef struct UnkObj49D000_elem
{
    char pad00[0xE0];
    f32 mFieldE0; /* 0xE0 */
} UnkObj49D000_elem;

void func_0049D000(void)
{
    s32 var_s0;

    var_s0 = 0;
    ((UnkObj49D000_elem *)(u8 *)(func_0014E360()))->mFieldE0 = (f32) 6.9f;
    func_00159BB8(0x30C00, 0);
    do
    {
        if ((func_00306598(var_s0) != 0) && (func_0049CFC8(var_s0) != 0))
        {
            func_0014F118(func_0042B278(var_s0), var_s0);
        }
        var_s0 += 1;
    } while (var_s0 < 0x12);
    func_0014F4B8(&data_006C3E6C);
}

extern char data_006C4D48;
void *func_0014FA80(s32, s32, s32);

/* Synthesized from m2c (0x0049E518) */
typedef struct UnkObj49E518_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj49E518_elem;

void func_0049E518(s32 arg0)
{
    s32 temp_s1;

    temp_s1 = func_001589D8(((UnkObj49E518_elem *)(u8 *)(((data_00643670 * 0x1E8) + &data_00643678)))->mField0C);
    if (func_0049E4F0() == 0)
    {
        func_0049E4C8(1);
        func_0014FA80(temp_s1, func_00104B28(*(s32 *)((arg0 * 4) + (u8 *)&data_006C4D48)), 0);
    }
}

extern s32 * mmtempbuffer;
extern s32 data_006C4CB0;
void func_0049D308(void);
s32 func_00151C38();
s32 func_00159008(s32, s32);
void func_004858F0();
void func_00499A90();

/* Synthesized from m2c (0x0049D458) */
typedef struct UnkObj49D458
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj49D458;

void func_0049D458(UnkObj49D458 *arg0)
{
    s32 temp_t2;

    if (func_00151C38() == 0)
    {
        data_006C4CB0 = 1;
        func_00159008(arg0->mField2C, 0);
        temp_t2 = data_006C3E60->mField238 & 0xFFFF7FFF;
        data_006C3E60->mField238 = temp_t2;
        if (*mmtempbuffer != 0xC77667)
        {
            data_006C3E60->mField25C = (s32) (data_006C3E60->mField25C | 0x40000);
            func_0049D308();
            return;
        }
        data_006C3E60->mField238 = (s32) (temp_t2 & ~0x400);
        func_00499A90();
        func_004858F0();
    }
    return;
}

extern s32 data_006C4CC8;
extern s32 data_0082F3E0;
void func_00158D08(s32, void *, s32);

/* Synthesized from m2c (0x0049D5B8) */
typedef struct UnkObj49D5B8
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj49D5B8;

void func_0049D5B8(UnkObj49D5B8 *arg0)
{
    if (func_00151C38() == 0)
    {
        data_0082F3E0 = 0;
        func_00158D08(arg0->mField2C, &data_006C4CC8, -1);
    }
    return;
}

extern char data_006B6F48;
u32 func_004A2010();

/* Synthesized from m2c (0x0049E6E0) */
typedef struct UnkObj49E6E0_elem
{
    char pad00[0xBC];
    u32 mFieldBC; /* 0xBC */
} UnkObj49E6E0_elem;

void func_0049E6E0(void)
{
    u32 temp_t2;
    u32 temp_v0;

    temp_v0 = func_004A2010();
    if (temp_v0 < 0x50U)
    {
        temp_t2 = ((UnkObj49E6E0_elem *)(u8 *)(((temp_v0 * 0xC4) + &data_006B6F48)))->mFieldBC;
        if (temp_t2 < 0x110U)
        {
            func_0049E518(temp_t2);
        }
    }
}

s32 miscTextureGetNum(s32);
s32 guiGetIconTexNum(s32);

/* Synthesized from m2c (0x0049F668) */
typedef struct UnkObj49F668_temp_a0
{
    char pad00[0xB4];
    s32 mFieldB4; /* 0xB4 */
    s32 mFieldB8; /* 0xB8 */
} UnkObj49F668_temp_a0;

s32 func_0049F668(s32 arg0)
{
    void *temp_a0;

    temp_a0 = (arg0 * 0xC4) + &data_006B6F48;
    if (((UnkObj49F668_temp_a0 *)temp_a0)->mFieldB8 & 0x400)
    {
        return miscTextureGetNum(((UnkObj49F668_temp_a0 *)temp_a0)->mFieldB4);
    }
    return guiGetIconTexNum(((UnkObj49F668_temp_a0 *)temp_a0)->mFieldB4);
}

struct UnkObj49E048;
void func_0049E048(struct UnkObj49E048 *arg0, s32 arg1); // 0x0049E048
void func_0049E518();         // 0x0049E518
s32 func_004A2068();          // 0x004A2068
void func_004C9E28(s32);      // 0x004C9E28
void func_004CA018();         // 0x004CA018

void func_0049E750()
{
    if (func_004A2068() != 0)
    {
        func_0049E048(0, 1);
        func_004C9E28(7);
        return;
    }
    func_004CA018(7, 1);
}

void func_00158560(s32);
void func_001593F8();

/* Synthesized from m2c (0x0049E0D0) */
void func_0049E0D0(s32 arg0)
{
    func_001593F8(arg0, 0);
    func_001593F8(arg0, 1);
    func_00158560(arg0);
}

/* Synthesized from m2c (0x0049EA58) */
s32 func_0049EA58(s32 arg0)
{
    func_0049E518(arg0);
    return 1;
}

void func_0049EB80(void);
void func_0049E1E0(void);

/* Synthesized from m2c (0x0049EC28) */
void func_0049EC28(void)
{
    func_0049E1E0();
    func_0049EB80();
}

void *func_0049E7B0();

/* Synthesized from m2c (0x0049E850) */
typedef struct UnkObj49E850_temp_t3
{
    char pad00[0x18];
    u32 mField18; /* 0x18 */
} UnkObj49E850_temp_t3;

void func_0049E850(void)
{
    u32 temp_t3_2;
    void *temp_t3;

    temp_t3 = (*(void **)((u8 *)(func_0049E7B0()) + 0x194));
    if (temp_t3 != ((void *)0))
    {
        temp_t3_2 = ((UnkObj49E850_temp_t3 *)temp_t3)->mField18;
        if (temp_t3_2 < 0x110U)
        {
            func_0049E518(temp_t3_2);
        }
    }
}

/* Synthesized from m2c (0x0049E048) */
typedef struct UnkObj49E048
{
    char pad00[0x194];
    void *mField194; /* 0x194 */
} UnkObj49E048;
typedef struct UnkObj49E048_temp_t2
{
    char pad00[0x18];
    u32 mField18; /* 0x18 */
} UnkObj49E048_temp_t2;

void func_0049E048(UnkObj49E048 *arg0, s32 arg1)
{
    void *temp_t2;

    if ((arg0 != ((void *)0)) && (temp_t2 = arg0->mField194, (temp_t2 != ((void *)0))))
    {
        if ((u32) ((UnkObj49E048_temp_t2 *)temp_t2)->mField18 < 0x110U)
        {
            func_00159488(arg0, 0, 0);
        }
    }
    else if (arg1 != 0)
    {
        func_0049DF78(arg0, 0, 0);
    }
}

void func_00154CB8();

/* Synthesized from m2c (0x0049E5D0) */
void func_0049E5D0(void)
{
    if ((func_0049E4F0() == 0) && !(data_006C3E60->mField238 & 2))
    {
        if (data_006C3E60->mField11854 == 1)
        {
            func_0049DE00();
        }
        else
        {
            func_0049DE40();
        }
        func_00154CB8();
    }
}

/* Synthesized from m2c (0x0049E1E0) */
typedef struct UnkObj49E1E0_temp_s0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj49E1E0_temp_s0;
typedef struct UnkObj49E1E0_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    char pad10[0x24C];
    s32 mField25C; /* 0x25C */
} UnkObj49E1E0_elem;

void func_0049E1E0(void)
{
    void *temp_s0;

    temp_s0 = func_001589D8(((UnkObj49E1E0_elem *)(u8 *)(((data_00643670 * 0x1E8) + &data_00643678)))->mField0C);
    if (!(data_006C3E60->mField25C & 0x04044088))
    {
        if (func_001589D8(((UnkObj49E1E0_elem *)(u8 *)(((data_00643670 * 0x1E8) + &data_00643678)))->mField0C) == data_006C3E58)
        {
            func_0049DF10();
            goto block_3;
        }
    }
    else
    {
block_3:
    }
    if (((((UnkObj49E1E0_elem *)(u8 *)(data_006C3E60))->mField25C & 0x04044088) || (func_001589D8(((UnkObj49E1E0_elem *)(u8 *)(((data_00643670 * 0x1E8) + &data_00643678)))->mField0C) != data_006C3E58)) && (((UnkObj49E1E0_temp_s0 *)temp_s0)->mField04 != 0))
    {
        func_0049DE78(temp_s0);
        func_0049E048(temp_s0, 0);
    }
}

extern s32 data_006C55B8;
extern s32 data_006C5688;
s32 func_0049F768(void *, s32, s32);

/* Synthesized from m2c (0x0049F7D8) */
s32 func_0049F7D8(s32 arg0)
{
    s32 var_a1;
    s32 temp_t2;
    s32 var_v0;

    temp_t2 = data_006C3E60->mField200;
    var_v0 = 0;
    switch (temp_t2)
    {
    case 0:
        var_a1 = 9;
        var_v0 = func_0049F768((&data_006C5688), var_a1, arg0);
        break;
    case 1:
        var_a1 = 0x11;
        var_v0 = func_0049F768((&data_006C55B8), var_a1, arg0);
        break;
    default:
        var_a1 = 0x11;
        break;
    }
    return var_v0;
}

struct UnkObj49D288;
void func_0049D288(struct UnkObj49D288 *arg0);
s32 func_0014C798(s32, s32, s32);
void func_0014C9F8(s32);
void func_0014CB10();
void func_0014F430(s32);
void func_0014F668(s32);
void func_00158378(s32, s32);
s32 func_001600F0(s32);
s32 func_0014E8F0(s32, s32, s32, s32, s32, f32);

/* Synthesized from m2c (0x0049D308) */
void func_0049D308(void)
{
    f32 temp_f20;
    s32 temp_s2;
    s32 temp_v0;

    temp_s2 = func_001600F0(5);
    temp_f20 = 1.0f;
    temp_v0 = func_0014C798(data_006C3E58, 0, 2);
    func_0014C9F8(temp_v0);
    func_00151C98(0x8000, 0, func_0049D288, 0, 4e+01f);
    func_0014E8F0(func_00104B28(0xAA7), -1, 0x20C04, 0, 0, 2.0f);
    func_0014F430(0);
    func_0014E8F0(func_00104B28(0xAA4), 0, 0x30400, 0, 0, temp_f20);
    func_0014E8F0(func_00104B28(0xAA5), 1, 0x30400, 0, 0, temp_f20);
    func_0014CB10();
    func_0014F668(temp_v0);
    func_00158378(data_006C3E58, temp_v0);
    func_001600F0(temp_s2);
    func_00154CB8();
}

void func_0049EC80();
extern f32 data_00645100;
extern f32 data_00645110;
void func_00151568(s32, s32, s32, f32);
void func_00151740(s32);
void func_001582D8(s32, f32);

/* Synthesized from m2c (0x0049ECF0) */
typedef struct UnkObj49ECF0
{
    char pad00[0x214];
    s32 mField214; /* 0x214 */
} UnkObj49ECF0;

void func_0049ECF0(UnkObj49ECF0 *arg0)
{
    f32 temp_f21;

    temp_f21 = 6.0f;
    func_00151C98(0x8800, 0, func_0049EC80, func_0049EC58, 4e+01f);
    func_00151568(2, 1, 1, temp_f21);
    func_00151740(0x20000);
    arg0->mField214 = 1;
    func_0014E8F0(func_00104B28(0xCE3), 0, 0, 0, 0, 0);
    func_0014E8F0(func_00104B28(0xCE4), 1, 0, 0, 0, 0);
    func_001582D8(data_00643674, ((data_00645100 + (data_00645108 * 5.0f) + (data_00645108 * 0.1f) + (data_00645108 * temp_f21)) - data_00645100) * data_00645110);
    return;
}

/* Synthesized from m2c (0x0049EE48) */
typedef struct UnkObj49EE48
{
    char pad00[0x214];
    s32 mField214; /* 0x214 */
} UnkObj49EE48;

void func_0049EE48(UnkObj49EE48 *arg0)
{
    f32 temp_f21;

    temp_f21 = 6.0f;
    func_00151C98(0x8800, 0, func_0049EE28, func_0049EC58, 4e+01f);
    func_00151568(2, 1, 1, temp_f21);
    func_00151740(0x20000);
    arg0->mField214 = 1;
    func_0014E8F0(func_00104B28(0xCE5), 0, 0, 0, 0, 0);
    func_0014E8F0(func_00104B28(0xCE6), 1, 0, 0, 0, 0);
    func_0014E8F0(func_00104B28(0xCE7), 2, 0, 0, 0, 0);
    func_0014E8F0(func_00104B28(0xCE8), 3, 0, 0, 0, 0);
    func_001582D8(data_00643674, ((data_00645100 + (data_00645108 * 5.0f) + (data_00645108 * 0.1f) + (data_00645108 * temp_f21)) - data_00645100) * data_00645110);
    return;
}

void func_0049EFC8();

/* Synthesized from m2c (0x0049F138) */
typedef struct UnkObj49F138
{
    char pad00[0x214];
    s32 mField214; /* 0x214 */
} UnkObj49F138;

void func_0049F138(UnkObj49F138 *arg0)
{
    f32 temp_f21;

    temp_f21 = 6.0f;
    func_00151C98(0x8800, 0, func_0049EFC8, func_0049EC58, 4e+01f);
    func_00151568(2, 1, 1, temp_f21);
    func_00151740(0x20000);
    arg0->mField214 = 1;
    func_0014E8F0(func_00104B28(0xCF8), 0, 0, 0, 0, 0);
    func_0014E8F0(func_00104B28(0xCF9), 1, 0, 0, 0, 0);
    func_0014E8F0(func_00104B28(0xCFA), 2, 0, 0, 0, 0);
    func_0014E8F0(func_00104B28(0xCFB), 3, 0, 0, 0, 0);
    func_0014E8F0(func_00104B28(0xCFC), 4, 0, 0, 0, 0);
    func_0014E8F0(func_00104B28(0xCFD), 5, 0, 0, 0, 0);
    func_0014E8F0(func_00104B28(0xCFE), 6, 0, 0, 0, 0);
    func_0014E8F0(func_00104B28(0xCFF), 7, 0, 0, 0, 0);
    func_0014E8F0(func_00104B28(0xD00), 8, 0, 0, 0, 0);
    func_0014E8F0(func_00104B28(0xD01), 9, 0, 0, 0, 0);
    func_001582D8(data_00643674, ((data_00645100 + (data_00645108 * 5.0f) + (data_00645108 * 0.1f) + (data_00645108 * temp_f21)) - data_00645100) * data_00645110);
    return;
}

extern s32 data_00750358;
extern s32 data_00750360;
extern s32 data_00750368;
void func_0014DF90(s32, f32);
void func_0014E008();
void *func_0014F0B8(const char *);
void func_00159B80(s32, f32);

/* Synthesized from m2c (0x0049D740) */
void func_0049D740()
{
    func_00151568(1, 1, 1, 0);
    func_0014DF90(0, 78.0f);
    func_00151740(0x100);
    func_0014E8F0(func_00104B28(0x18FA), -1, 0, 0, 0, 0);
    func_00159B80(0, 0.0f);
    func_0014F0B8(func_00104B28(0xA4B));
    func_0014E8F0(func_00104B28(0x18F8), -1, 0, 0, 0, 0);
    func_00159B80(0, 0.0f);
    func_0014F0B8(func_00104B28(0xCD6));
    func_0014E8F0(func_00104B28(0x18FB), -1, 0, 0, 0, 0);
    func_00159B80(0, 0.0f);
    func_0014F0B8(func_00104B28(0xCD8));
    func_0014E8F0(func_00104B28(0x18F9), -1, 0, 0, 0, 0);
    func_00159B80(0, 0.0f);
    func_0014F0B8(func_00104B28(0xCD5));
    func_0014E8F0(&data_00750358, -1, 0, 0, 0, 0);
    func_00159B80(0, 0.0f);
    func_0014F0B8(func_00104B28(0x19D3));
    func_0014E8F0(func_00104B28(0x1901), -1, 0, 0, 0, 0);
    func_00159B80(0, 0.0f);
    func_0014F0B8(func_00104B28(0xBC4));
    func_0014E8F0(func_00104B28(0x1766), -1, 0, 0, 0, 0);
    func_00159B80(0, 0.0f);
    func_0014F0B8(" ");
    func_0014E8F0(" ", -1, 0, 0, 0, 0);
    func_00159B80(0, 0.0f);
    func_0014F0B8(func_00104B28(0xCE1));
    func_0014E8F0(func_00104B28(0x1769), -1, 0, 0, 0, 0);
    func_00159B80(0, 0.0f);
    func_0014F0B8(" ");
    func_0014E8F0(" ", -1, 0, 0, 0, 0);
    func_00159B80(0, 0.0f);
    func_0014F0B8(func_00104B28(0xCE2));
    func_0014E8F0(&data_00750360, -1, 0, 0, 0, 0);
    func_00159B80(0, 0.0f);
    func_0014F0B8(func_00104B28(0xCE0));
    func_0014E8F0(func_00104B28(0x1900), -1, 0, 0, 0, 0);
    func_00159B80(0, 0.0f);
    func_0014F0B8(func_00104B28(0xBC4));
    func_0014E8F0(func_00104B28(0x18FC), -1, 0, 0, 0, 0);
    func_00159B80(0, 0.0f);
    func_0014F0B8(func_00104B28(0xCD9));
    func_0014E8F0(func_00104B28(0x18FD), -1, 0, 0, 0, 0);
    func_00159B80(0, 0.0f);
    func_0014F0B8(func_00104B28(0xCDA));
    func_0014E8F0(func_00104B28(0x18FE), -1, 0, 0, 0, 0);
    func_00159B80(0, 0.0f);
    func_0014F0B8(func_00104B28(0xCDC));
    func_0014E8F0(func_00104B28(0x18FF), -1, 0, 0, 0, 0);
    func_00159B80(0, 0.0f);
    func_0014F0B8(func_00104B28(0xCDB));
    func_0014E8F0(&data_00750368, -1, 0, 0, 0, 0);
    func_00159B80(0, 0.0f);
    func_0014F0B8(func_00104B28(0xCDD));
    func_0014E8F0(" ", -1, 0, 0, 0, 0);
    func_00159B80(0, 0.0f);
    func_0014F0B8(" ");
    func_0014E008();
    return;
}

extern s32 data_006C3EA4;
void func_0013E830(void *);
s32 func_005D7F08(void *, s32, s32);

/* Synthesized from m2c (0x0049D6E8) */
typedef struct UnkObj49D6E8_sp0
{
    char pad00[0x4C];
    s8 mField4C; /* 0x4C */
    char pad4D[0x53];
} UnkObj49D6E8_sp0;

void func_0049D6E8(void)
{
    UnkObj49D6E8_sp0 sp0;

    func_005D7F08(&sp0, 0, 0x98);
    sp0.mField4C = 0x65;
    func_0013E830(&sp0);
    data_006C3EA4 = 0;
    data_006C4CB0 = 0;
}

extern char data_006C4D38;
s32 func_0049E658(void);

/* Synthesized from m2c (0x0049E8F8) */
void func_0049E8F8(void)
{
    int tmp2 = ((((func_0049E658() * 8)) + &data_006C4D38));
    (*(void (**)())((u8 *)tmp2 + 4))();
    return;
}

/* Synthesized from m2c (0x0049EA88) */
typedef struct UnkObj49EA88_elem
{
    char pad00[0xC0];
    s32 mFieldC0; /* 0xC0 */
} UnkObj49EA88_elem;

void func_0049EA88(s32 arg0)
{
    func_0049E048(0, 1);
    int tmp1 = ((data_00643670 * 0x1E8) + &data_00643678);
    if (((UnkObj49EA88_elem *)(u8 *)(func_001589D8((*(s32 *)((u8 *)tmp1 + 0xC)))))->mFieldC0 & 0x10)
    {
        func_0049E518(arg0);
    }
}

void *MM_FileGetChunk(s32, s32);
s32 func_004CB2E8();

/* Synthesized from m2c (0x0049CCB0) */
typedef struct UnkObj49CCB0_temp_t1
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj49CCB0_temp_t1;
typedef struct UnkObj49CCB0_temp_v0
{
    char pad00[0x42];
    u8 mField42; /* 0x42 */
} UnkObj49CCB0_temp_v0;

s32 func_0049CCB0(void)
{
    s16 *var_v0;
    s16 temp_t2;
    s32 *var_t1;
    s32 var_s0;
    s32 var_t0;
    void *temp_t1;
    void *temp_v0;

    var_s0 = 0;
    temp_v0 = MM_FileGetChunk(func_004CB2E8(), 0xC77668);
    temp_t1 = (s32)data_006C3E60 + 0x11904;
    if (!(((UnkObj49CCB0_temp_v0 *)temp_v0)->mField42 == ((UnkObj49CCB0_temp_t1 *)temp_t1)->mField04))
    {
block_3:
        var_s0 = 1;
    }
    else
    {
        var_t0 = 0;
        while (var_t0 < 0xF)
        {
            temp_t2 = *((s16 *)((u8 *)(temp_v0 + 0x44) + var_t0 * 2));
            if (temp_t2 != *((s32 *)((u8 *)(temp_t1 + 8) + var_t0 * 4)))
            {
                goto block_3;
            }
            var_t0 += 1;
        }
    }
    return var_s0;
}

s32 func_0049CED8();

/* Synthesized from m2c (0x0049CDF0) */
void func_0049CDF0(s32 arg0)
{
    s32 *var_s0;
    s32 var_t2;
    u8 *var_v0;

    var_v0 = func_0049CED8() + 7;
    var_s0 = arg0 + 8;
    var_t2 = 9;
    do
    {
        var_t2 -= 1;
        *var_s0 = (s32) *var_v0;
        var_v0 += 8;
        var_s0 = (s32 *)((u8 *)var_s0 + 0x1C);
    } while (var_t2 >= 0);
}

void func_0049C860(s32 arg0);
extern s32 data_006C3E7C;
extern s32 lvinfo;
void func_0014DFD0(s32, f32, f32, f32);
void func_0014E4D0(s32);
void func_0014EEA8();
void func_0014EF40(s32, s32, s32, s32, s32);
void *func_0014F290(f32);
void func_00152078();
void func_0049C990(void *);

/* Synthesized from m2c (0x0049C9D8) */
typedef struct UnkObj49C9D8
{
    char pad00[0x214];
    s32 mField214; /* 0x214 */
} UnkObj49C9D8;

void func_0049C9D8(UnkObj49C9D8 *arg0)
{
    f32 temp_f21;
    f32 temp_f22;
    f32 temp_f23;
    f32 temp_f24;

    func_0049C990(&lvinfo);
    temp_f21 = 5.0f;
    temp_f24 = 0.1f;
    temp_f23 = 6.0f;
    temp_f22 = 2.0f;
    func_00151C98(0xA800, func_00104B28(0xA94), 0, 0, 4e+01f);
    arg0->mField214 = 5;
    func_00151568(1, 1, 1, 0);
    func_00151740(0x20000);
    func_0014DFD0(0, 88.5f - (((data_00645100 + (data_00645108 * temp_f21) + (data_00645108 * temp_f24) + (data_00645108 * temp_f23)) - data_00645100) * data_00645110), 0.0f, 0.0f);
    func_0014EF40(func_00104B28(0xA96), -1, 0x800, 0, 0);
    func_00159BB8(0, 0);
    func_0014E4D0(0x39);
    func_0014F118(func_00104B28(0xA98), 0);
    func_0014F118(func_00104B28(0xA99), 1);
    func_0014F4B8(&data_006C3E7C);
    func_0014EEA8();
    func_0014F290(temp_f22);
    func_0014E8F0(func_00104B28(0xA9E), -1, 0, func_0049C860, 0, temp_f22);
    func_0014E008();
    func_00152078();
    func_001582D8(data_00643674, ((data_00645100 + (data_00645108 * temp_f21) + (data_00645108 * temp_f24) + (data_00645108 * temp_f23)) - data_00645100) * data_00645110);
}

/* Synthesized from m2c (0x0049E658) */
typedef struct UnkObj49E658_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj49E658_elem;

s32 func_0049E658(void)
{
    s32 var_v0;

    var_v0 = 0;
    if ((data_006C3E60->mField25C & 0x04044088) || ((func_001589D8(((UnkObj49E658_elem *)(u8 *)(((data_00643670 * 0x1E8) + &data_00643678)))->mField0C) != data_006C3E58)))
    {
        var_v0 = 1;
    }
    return var_v0;
}

s32 func_00151108(void *);
s32 colourHSVtoRGBA(void *);
void colourRGBAtoHSV(s32, void *);
s32 func_00279C78(s32, f32);
void func_002D1BF0(s32, f32, f32, f32, f32);
s32 func_0048F4C0(s32);
void func_0049F848(f32, s32, void *, s32, s32, s32, s32);

/* Synthesized from m2c (0x0049FB70) */
typedef struct UnkObj49FB70
{
    char pad00[0xF0];
    f32 mFieldF0; /* 0xF0 */
} UnkObj49FB70;
typedef struct UnkObj49FB70_arg1
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
    char pad18[0x10];
    s32 mField28; /* 0x28 */
} UnkObj49FB70_arg1;
typedef struct UnkObj49FB70_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj49FB70_arg2;
typedef struct UnkObj49FB70_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj49FB70_elem;
typedef struct UnkObj49FB70_sp0
{
    char pad00[0x8];
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj49FB70_sp0;

void func_0049FB70(UnkObj49FB70 *arg0, UnkObj49FB70_arg1 *arg1, UnkObj49FB70_arg2 *arg2)
{
    UnkObj49FB70_sp0 sp0;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s3;
    s32 var_s2;

    temp_s3 = arg1->mField14;
    var_s2 = ((UnkObj49FB70_elem *)(u8 *)(((temp_s3 * 0xC4) + &data_006B6F48)))->mField04;
    if (func_00151108(arg1) == 0)
    {
        colourRGBAtoHSV(var_s2, &sp0);
        sp0.mField08 *= 0.5f;
        var_s2 = colourHSVtoRGBA(&sp0);
    }
    temp_s1 = func_00151108(arg1);
    temp_s0 = func_0049F668(temp_s3);
    func_0049F848(arg0->mFieldF0, temp_s1, arg2, temp_s0, var_s2, 0x0A0A0A20, func_0048F4C0(temp_s3));
    if (arg1->mField28 & 1)
    {
        func_002D1BF0(func_00279C78(0x32323248, arg0->mFieldF0), arg2->mField00, arg2->mField04, arg2->mField08, arg2->mField0C);
    }
    return;
}

void func_0049F470(void);
extern s32 * data_006C5220;

/* Synthesized from m2c (0x0049F4E8) */
typedef struct UnkObj49F4E8
{
    char pad00[0x214];
    s32 mField214; /* 0x214 */
} UnkObj49F4E8;
typedef struct UnkObj49F4E8_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj49F4E8_elem;

void func_0049F4E8(UnkObj49F4E8 *arg0)
{
    s32 temp_s0;

    temp_s0 = ((UnkObj49F4E8_elem *)(u8 *)(((*(s32 *)data_006C5220 << 6) + (s32)data_006C5220)))->mField10;
    func_00151C98(0x8800, 0, 0, func_0049EC58, 4e+01f);
    func_00151568(2, 1, 1, 6.0f);
    func_00151740(0x20000);
    arg0->mField214 = 1;
    func_0014E8F0(func_00104B28(temp_s0), -1, 0x904, ((void *)0), 0, 0);
    func_0014E8F0(func_00104B28(0xD0C), -1, 0x100, func_0049F470, 0, 0);
    func_001582D8(data_00643674, ((data_00645100 + (data_00645108 * 5.0f) + (data_00645108 * 0.1f) + (data_00645108 * 6.0f)) - data_00645100) * data_00645110);
    return;
}

/* Synthesized from m2c (0x0049E940) */
void func_0049E940(void)
{
    (*(void (**)())((func_0049E658() * 8) + &data_006C4D38))();
    return;
}

extern f32 data_00669384;
extern s32 data_0066EBA8;
void func_0049D610();

/* Synthesized from m2c (0x0049D520) */
void func_0049D520(void)
{
    *(f32 *)&data_0082F3E0 += data_00669384 * (1.0f / (f32) data_0066EBA8);
    if ((func_00151C38() == 0) && (2.0f < *(f32 *)&data_0082F3E0))
    {
        func_0049D610();
    }
    return;
}

/* Synthesized from m2c (0x0049E988) */

s32 func_0049E988(void)
{
    typedef struct { char pad00[0xC]; s32 mField0C; char pad10[0x1D8]; } Menu;
    typedef struct { char pad00[0xC0]; s32 flags; } Item;

    if (func_0049E470(func_001589D8(((Menu *)&data_00643678)[data_00643670].mField0C)) != 0)
    {
        return 2;
    }
    if (func_0049E4F0() != 0)
    {
        return -2;
    }
    if (((Item *)func_001589D8(((Menu *)&data_00643678)[data_00643670].mField0C))->flags & 0x10)
    {
        return 0;
    }
    return (((Item *)func_001589D8(((Menu *)&data_00643678)[data_00643670].mField0C))->flags & 0x20) ? 1 : -1;
}

s32 func_004BCDF8(s32, s32);

/* Synthesized from m2c (0x0049F6C8) */

s32 func_0049F6C8(s32 arg0)
{
    typedef struct { s32 pad00; s32 *items; s32 count; } List;
    s32 ret = 0;
    s32 i;

    for (i = 0; i < ((List *)&data_006C55B8)[arg0].count; i++)
    {
        ret = func_004BCDF8(mmtempbuffer, ((List *)&data_006C55B8)[arg0].items[i]);
        if (ret != 0)
        {
            break;
        }
    }
    return ret;
}

extern void * data_006C42C4;
s32 func_0047B6A8(s32, s32, s32, s32, u8, u8);

/* Synthesized from m2c (0x0049FF68) */
typedef struct UnkObj49FF68_temp_s3
{
    char pad00[0x44];
    s32 mField44; /* 0x44 */
} UnkObj49FF68_temp_s3;
typedef struct UnkObj49FF68_var_s0
{
    char pad00[0x48];
    u8 mField48; /* 0x48 */
    char pad49[0x2];
    u8 mField4B; /* 0x4B */
    u8 mField4C; /* 0x4C */
} UnkObj49FF68_var_s0;
typedef struct UnkObj49FF68_var_s1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    char pad10[0x30];
    void *mField40; /* 0x40 */
} UnkObj49FF68_var_s1;

void *func_0049FF68(s32 arg0, s32 arg1)
{
    s32 temp_a7;
    s32 temp_t2;
    s32 var_a7;
    s32 var_s2;
    s32 var_t3;
    void *temp_s3;
    void *var_s1;
    void *var_v0;

    var_a7 = 0;
    var_s1 = data_006C42C4;
    if (arg0 == var_s1)
    {
        var_s1 = ((UnkObj49FF68_var_s1 *)var_s1)->mField40;
    }
    var_v0 = ((void *)0);
    if (var_s1 != ((void *)0))
    {
        while (1)
        {
            temp_s3 = (*(void **)((u8 *)(((((UnkObj49FF68_var_s1 *)var_s1)->mField0C * 4) + var_s1)) + 0x2C));
            var_s2 = 0;
            if (((UnkObj49FF68_temp_s3 *)temp_s3)->mField44 > 0)
            {
                do
                {
                    if (((UnkObj49FF68_var_s0 *)((void *)((u8 *)(temp_s3) + var_s2 * 6)))->mField48 == arg1)
                    {
                        if (func_0049FDB8(arg0) != 0)
                        {
                            data_006C3E60->mField25C = (s32) (data_006C3E60->mField25C | 0x10);
                        }
                        var_a7 = func_0047B6A8(arg0, (s32) ((UnkObj49FF68_var_s1 *)var_s1)->mField00, (s32) ((UnkObj49FF68_var_s1 *)var_s1)->mField04, (s32) (((UnkObj49FF68_var_s1 *)var_s1)->mField08 + (f32) ((UnkObj49FF68_var_s0 *)((void *)((u8 *)(temp_s3) + var_s2 * 6)))->mField4B), ((UnkObj49FF68_var_s0 *)((void *)((u8 *)(temp_s3) + var_s2 * 6)))->mField48, ((UnkObj49FF68_var_s0 *)((void *)((u8 *)(temp_s3) + var_s2 * 6)))->mField4C);
                        temp_t2 = data_006C3E60->mField25C;
                        var_t3 = (s32) (((UnkObj49FF68_var_s1 *)var_s1)->mField08 - (f32) data_006C3E60->mField264);
                        if (var_t3 < 0)
                        {
                            var_t3 = -var_t3;
                        }
                        if (var_t3 >= 2)
                        {
                            var_a7 = -1;
                        }
                        if (temp_t2 & 0x10)
                        {
                            data_006C3E60->mField25C = (s32) (temp_t2 & ~0x10);
                        }
                    }
                    var_s2 += 1;
                } while (var_s2 < ((UnkObj49FF68_temp_s3 *)temp_s3)->mField44);
            }
            var_v0 = var_s1;
            if (var_a7 != -1)
            {
                break;
            }
            var_s1 = ((UnkObj49FF68_var_s1 *)var_s1)->mField40;
            if (var_s1 == ((void *)0))
            {
                var_v0 = ((void *)0);
                break;
            }
        }
    }
    return var_v0;
    return;
}

extern s32 data_006C53B8;
extern s32 data_006C5450;

/* Synthesized from m2c (0x0049FD58) */
typedef struct UnkObj49FD58
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj49FD58;

s32 func_0049FD58(UnkObj49FD58 *arg0)
{
    s32 i;

    for (i = 0; i < data_006C5450; i++)
    {
        if (arg0->mField10 == (&data_006C53B8)[i])
        {
            return 1;
        }
    }
    return 0;
}

s32 func_004899C8();

/* Synthesized from m2c (0x0049C860) */
void func_0049C860(s32 arg0)
{
    u8 *entry;
    s32 (*temp_t3)(void);

    if (func_004899C8() == 0)
    {
        func_00479CB8(0x1575);
        func_0014FA80(arg0, func_00104B28(0x1693), 0);
        return;
    }
    entry = ((data_006C4CE8 * 0x24) + &data_006C49D0);
    temp_t3 = (*(s32 (**)(void))(entry + 4));
    if ((temp_t3 != ((void *)0)) && (temp_t3()))
    {
        func_0049C790(arg0);
        return;
    }
    func_0049BCC0(arg0);
}

extern s32 data_0082F228;
extern char data_006283D0;
s32 func_00499A60(s32);
void func_005D9A18(void *, const char *, ...);
void func_005DA1B8(void *, s32);

/* Synthesized from m2c (0x0049C300) */
typedef struct UnkObj49C300
{
    char pad00[0x188];
    s32 mField188; /* 0x188 */
} UnkObj49C300;
typedef struct UnkObj49C300_temp_s1
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s32 mField08; /* 0x08 */
    char pad0C[0xC];
    s32 mField18; /* 0x18 */
} UnkObj49C300_temp_s1;
typedef struct UnkObj49C300_temp_s2
{
    char pad00[0x18];
    s16 mField18; /* 0x18 */
} UnkObj49C300_temp_s2;

void func_0049C300(UnkObj49C300 *arg0)
{
    void *temp_s1;
    void *temp_s2;

    s32 temp_s0;
    temp_s1 = (arg0->mField188 * 0x24) + &data_006C49D0;
    __typeof__(((UnkObj49C300_temp_s1 *)temp_s1)) tmp1 = ((UnkObj49C300_temp_s1 *)temp_s1);
    if (!(tmp1->mField08 == -1))
    {
        __typeof__(func_00499A60(arg0->mField188)) tmp5 = func_00499A60(arg0->mField188);
        temp_s2 = (((UnkObj49C300_temp_s1 *)temp_s1)->mField00 << 5) + &data_006283D0;
        __typeof__(func_00499A60(arg0->mField188)) tmp2 = tmp5;
        func_005D7F08(&data_0082F228, 0, 0x80);
        temp_s0 = tmp2;
        func_00479CB8(0x1575);
        if (temp_s0)
        {
            func_005D9A18(&data_0082F228, func_00104B28(0xA93), (func_00104B28(((UnkObj49C300_temp_s2 *)temp_s2)->mField18)), func_00104B28(0xA7A));
        }
        else if (((UnkObj49C300_temp_s1 *)temp_s1)->mField18 & 4)
        {
            __typeof__(((UnkObj49C300_temp_s1 *)temp_s1)) tmp4 = ((UnkObj49C300_temp_s1 *)temp_s1);
            func_005D9A18(&data_0082F228, (func_00104B28(tmp4->mField08)), func_00104B28(((UnkObj49C300_temp_s2 *)temp_s2)->mField18));
        }
        else
        {
            func_005DA1B8(&data_0082F228, func_00104B28(((UnkObj49C300_temp_s1 *)temp_s1)->mField08));
        }
        func_0014FA80(arg0, &data_0082F228, 0);
    }
}

typedef struct UnkObj49F768 {
    s32 mField00;
    s32 *mField04;
    s32 mField08;
} UnkObj49F768;

s32 func_0049F768(void *arg0, s32 arg1, s32 arg2)
{
    UnkObj49F768 *p = (UnkObj49F768 *)arg0;
    s32 *var_t2;
    s32 temp_t3;
    s32 temp_a7;
    s32 var_a5;
    s32 var_t0;
    s32 var_a6;
    s32 var_v0;

    var_a6 = 1;
    var_a5 = 0;
    if (arg1 > 0)
    {
        while (1)
        {
            var_t0 = 0;
            temp_a7 = p->mField08;
            if (temp_a7 > 0)
            {
                var_t2 = p->mField04;
                while (1)
                {
                    temp_t3 = *var_t2;
                    var_v0 = var_a6 + var_t0;
                    if (arg2 == temp_t3)
                    {
                        break;
                    }
                    var_t0 += 1;
                    var_t2++;
                    if (var_t0 >= temp_a7)
                    {
                        goto block_5;
                    }
                }
                break;
            }
block_5:
            var_a6 += temp_a7;
            var_a5 += 1;
            p++;
            if (var_a5 >= arg1)
            {
                goto block_6;
            }
        }
    }
    else
    {
block_6:
        var_v0 = var_a6;
    }
    return var_v0;
}

/* Synthesized from m2c (0x0049DCE8) */
typedef struct UnkObj49DCE8
{
    char pad00[0xC0];
    u16 mFieldC0; /* 0xC0 */
    char padC2[0xFA];
    s32 mField1BC; /* 0x1BC */
} UnkObj49DCE8;

void func_0049DCE8(UnkObj49DCE8 *arg0)
{
    if (arg0->mFieldC0)
    {
        ((void (*)(UnkObj49DCE8 *))arg0->mField1BC)(arg0);
    }
}

extern s32 data_006C5210;

/* Synthesized from m2c (0x0049F470) */
typedef struct UnkObj49F470_elem
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj49F470_elem;

void func_0049F470(void)
{
    UnkObj49F470_elem *t = (UnkObj49F470_elem *)data_006C5220;
    s32 at = ((UnkObj49F470_elem *)((*(s32 *)data_006C5220 << 6) + (s32)t))->mField18;

    if (at != -1)
    {
        ((struct { s32 at; } *)data_006C5220)->at = at;
        func_00158560(func_00159008(data_006C3E58, &data_006C5210));
        return;
    }
    func_00159190();
}

/* Synthesized from m2c (0x0049C920) */
typedef struct UnkObj49C920
{
    char pad00[0x188];
    u8 mField188; /* 0x188 */
} UnkObj49C920;
typedef struct UnkObj49C920_row
{
    /* 0x00 */ u8 pad00[0x20];
    /* 0x20 */ s32 mField20;
} UnkObj49C920_row;

void func_0049C920(UnkObj49C920 *arg0)
{
    s32 other;

    data_006C4CE8 = arg0->mField188;
    other = ((UnkObj49C920_row *)&data_006C49D0)[data_006C4CE8].mField20;
    if (other != 0)
    {
        func_00159008(data_006C3E58, other);
    }
    else
    {
        func_0049C860(arg0);
    }
}

extern s32 data_006C4950;

/* Synthesized from m2c (0x0049D288) */
typedef struct UnkObj49D288
{
    char pad00[0x188];
    s32 mField188; /* 0x188 */
    char pad18C[0x8];
    s32 mField194; /* 0x194 */
} UnkObj49D288;

void func_0049D288(UnkObj49D288 *arg0)
{
    if (arg0->mField194)
    {
        data_006C4950 = data_006C3E60->mField200 = arg0->mField188;
        data_006C3E60->mField25C &= 0xFFFBFFFF;
        data_006C3E60->mField238 &= ~0x400;
        func_00499A90();
        func_004858F0();
    }
}

void guiDrawRoundBox(s32, s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x0049C220) */
typedef struct UnkObj49C220
{
    char pad00[0xF0];
    f32 mFieldF0; /* 0xF0 */
} UnkObj49C220;
typedef struct UnkObj49C220_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj49C220_arg2;

void func_0049C220(UnkObj49C220 *arg0, s32 arg1, UnkObj49C220_arg2 *arg2)
{
    f32 at[2];
    f32 w;
    f32 h;
    f32 *r = (f32 *)arg2;

    w = (r[2] - r[0]) * 0.7f;
    h = (r[3] - r[1]) * 0.7f;
    at[0] = r[0] + ((r[2] - r[0]) - w) * 0.5f;
    at[1] = r[1] + ((r[3] - r[1]) - h) * 0.5f;
    guiDrawRoundBox(at[0], at[1], at[0] + w, at[1] + h, 0, func_00279C78(0x3C50643F, (*(f32 *)((u8 *)arg0 + 0xF0))));
    return;
}

/* Synthesized from m2c (0x0049FCB0) */
typedef struct UnkObj49FCB0
{
    char pad00[0x3C];
    void *mField3C; /* 0x3C */
} UnkObj49FCB0;
s32 func_0049FCB0(UnkObj49FCB0 *arg0, s32 arg1)
{
    s32 n = 0;
    s32 i;
    s32 j;
    u8 *p;
    u8 *g;

    for (p = (u8 *)arg0->mField3C; p != NULL; p = (u8 *)(*(s32 *)((u8 *)p + 0x14)))
    {
        n += arg1 == -1 ? 1 : (*(s32 *)((u8 *)p + 0)) == arg1;
    }
    for (i = 0; i < (*(s32 *)((u8 *)data_006C3E60 + 0x280)); i++)
    {
        for (j = 0; j < 8; j++)
        {
            if ((*(s32 *)((u8 *)((u8 *)data_006C3E60 + i * 0xE4 + j * 0x10) + 0x2EC)) == (s32)arg0 && arg1 == -1)
            {
                n++;
            }
        }
    }
    return n;
}

/* Synthesized from m2c (0x0049EB80) */
void func_0049EB80(void)
{
    switch (func_0049E988())
    {
    case -2: break;
    case 0: func_0049E940(); break;
    case -1: func_0049E8F8(); break;
    case 1: func_0049DE00(); break;
    case 2: func_0049E4C8(0); break;
    }
}
