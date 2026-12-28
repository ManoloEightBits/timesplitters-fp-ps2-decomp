#include "common/types.h"

// Functions of 0x00598000..0x0059BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00597C08(s32, s32);      // 0x00597C08
void func_00598370(void *);        // 0x00598370
struct UnkObj598430;
void func_00598430(struct UnkObj598430 *arg0);        // 0x00598430
void func_005984C8(s32, s32);      // 0x005984C8
void func_00599940(s32, void *);   // 0x00599940
struct UnkObj59A940_arg1;
void func_0059A940(s32 arg0, struct UnkObj59A940_arg1 *arg1, s32 arg2); // 0x0059A940
s32 func_0059AAD8();               // 0x0059AAD8
void func_0059B288(s32, s32);      // 0x0059B288
void func_0059B348(s32, s32);      // 0x0059B348
void func_0059B408(s32, s32);      // 0x0059B408
struct UnkObj59BA68;
void func_0059BA68(struct UnkObj59BA68 *arg0);              // 0x0059BA68
void func_0059BC88();              // 0x0059BC88
void func_0059BE20(s32 *);         // 0x0059BE20
void func_005C8640();              // 0x005C8640
s32 func_005DA340();               // 0x005DA340
extern s32 data_00702DD8;
extern s32 data_0070BF28;
extern s32 data_00771A80;

void func_005982C8()
{
    func_00597C08(1, 0xFFFF);
}

void *func_005982E8()
{
    return &data_00702DD8;
}

void func_005984C8(s32 arg0, s32 arg1)
{
    if ((arg1 == 0xFFFF) && (arg0 == 1))
    {
        func_00598370(&data_00702DD8);
    }
    if (arg1 == 0xFFFF)
    {
        if (arg0 == 0)
        {
            func_00598430(&data_00702DD8);
        }
    }
}

void func_00598540()
{
    func_005984C8(1, 0xFFFF);
}

void func_00598560()
{
    func_005984C8(0, 0xFFFF);
}

void func_00599CF0(s32 arg0, s32 arg1)
{
    func_00599940(arg1, &data_00771A80);
}

void func_0059A910(s32 arg0)
{
    func_0059A940(arg0, func_0059AAD8(), -0x68);
}

void func_0059AC90(s32 arg0, s8 *arg1)
{
    *arg1 = 0;
}

void func_0059AEC8(s32 **arg0)
{
    *arg0 = &data_0070BF28;
}

void func_0059AED8(s32 **arg0)
{
    *arg0 = &data_0070BF28;
}

void func_0059AEE8(s32 **arg0)
{
    *arg0 = &data_0070BF28;
    func_005C8640();
}

s32 func_0059B010(s32 *arg0, s32 arg1)
{
    if ((u32) (arg1 - 1) < 0xCU)
    {
        *arg0 = arg1;
        return 0;
    }
    return -1;
}

void func_0059B2F8()
{
    func_0059B288(1, 0xFFFF);
}

void func_0059B318()
{
    func_0059B288(0, 0xFFFF);
}

void func_0059B3B8()
{
    func_0059B348(1, 0xFFFF);
}

void func_0059B3D8()
{
    func_0059B348(0, 0xFFFF);
}

void func_0059B478()
{
    func_0059B408(1, 0xFFFF);
}

void func_0059B498()
{
    func_0059B408(0, 0xFFFF);
}

s32 func_0059B4B8(s32 arg0)
{
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != 0)
    {
        var_v0 = func_005DA340() + 1;
    }
    return var_v0;
}

void func_0059B980(s32 arg0)
{
    func_0059BA68(arg0);
}

void func_0059B998(s32 arg0)
{
    func_0059BA68(arg0);
}

void func_0059BC58()
{
    func_0059BC88();
}

void func_0059BC70()
{
    func_0059BC88();
}

void func_0059BE18(s32 *arg0)
{
    *arg0 = 0;
}

void func_0059BE20(s32 *arg0)
{
    *arg0 = 0;
}

void func_0059BE48()
{
}

void func_0059BE50()
{
}

s32 func_0059BE58(s32 *arg0)
{
    return *arg0;
}

/* Synthesized from m2c (0x00598700) */
typedef struct UnkObj598700
{
    char pad00[0x24];
    s32 mField24; /* 0x24 */
} UnkObj598700;

s32 func_00598700(UnkObj598700 *arg0)
{
    return arg0->mField24 != 0;
}

/* Synthesized from m2c (0x00599078) */
typedef struct UnkObj599078
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj599078;

void func_00599078(UnkObj599078 *arg0, s32 arg1, s32 arg2)
{
    arg0->mField00 = arg1;
    arg0->mField04 = arg2;
    arg0->mField08 = 0;
}

/* Synthesized from m2c (0x00599088) */
typedef struct UnkObj599088
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj599088;

void func_00599088(UnkObj599088 *arg0, s32 arg1, s32 arg2)
{
    arg0->mField00 = arg1;
    arg0->mField04 = arg2;
    arg0->mField08 = 0;
}

/* Synthesized from m2c (0x0059B0D8) */
typedef struct UnkObj59B0D8
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj59B0D8;

s32 func_0059B0D8(UnkObj59B0D8 *arg0, s32 arg1)
{
    if (arg1 >= 0x76C)
    {
        arg0->mField08 = arg1;
        return 0;
    }
    return -3;
}

/* Synthesized from m2c (0x0059B9B0) */
typedef struct UnkObj59B9B0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj59B9B0;

void func_0059B9B0(UnkObj59B9B0 *arg0, s32 arg1)
{
    s32 temp_t2;

    temp_t2 = arg0->mField04;
    arg0->mField04 = (s32) (temp_t2 + ((-(temp_t2 & 3) & 3) + arg1));
}

/* Synthesized from m2c (0x0059BE28) */
typedef struct UnkObj59BE28
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj59BE28;

void func_0059BE28(UnkObj59BE28 *arg0, s32 arg1, s32 arg2)
{
    arg0->mField00 = arg1;
    arg0->mField08 = arg2;
    arg0->mField04 = 0;
}

/* Synthesized from m2c (0x0059BE38) */
typedef struct UnkObj59BE38
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj59BE38;

void func_0059BE38(UnkObj59BE38 *arg0, s32 arg1, s32 arg2)
{
    arg0->mField00 = arg1;
    arg0->mField08 = arg2;
    arg0->mField04 = 0;
}

s32 func_0059B4B8(s32);

/* Synthesized from m2c (0x0059B9D0) */
typedef struct UnkObj59B9D0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj59B9D0;

void func_0059B9D0(UnkObj59B9D0 *arg0, s32 arg1)
{
    arg0->mField04 = (s32) (arg0->mField04 + func_0059B4B8(arg1));
}

/* Synthesized from m2c (0x0059B7F0) */
typedef struct UnkObj59B7F0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj59B7F0;

void func_0059B7F0(UnkObj59B7F0 *arg0)
{
    arg0->mField00 = 0;
    arg0->mField04 = 0;
}

s32 func_0059DCE0(s32, s32, s32, s32);
s32 func_0059DEC8(s32, s32, s32, s32, s32);
s32 func_00598DA8(s32, s32, s32, s32, s32);
s32 func_006078F0(s32);

/* Synthesized from m2c (0x005988A0) */
typedef struct UnkObj5988A0
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    char pad18[0xC];
    s32 mField24; /* 0x24 */
} UnkObj5988A0;

void func_005988A0(UnkObj5988A0 *arg0, s32 arg1, s32 arg2)
{
    if (func_0059DCE0(arg0->mField10, arg0->mField14, arg1, arg2) < 0)
    {
        arg0->mField24 = -0x64;
    }
}

/* Synthesized from m2c (0x005988E8) */
typedef struct UnkObj5988E8
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    char pad18[0xC];
    s32 mField24; /* 0x24 */
} UnkObj5988E8;

void func_005988E8(UnkObj5988E8 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    if (func_0059DEC8(arg0->mField10, arg0->mField14, arg1, arg2, arg3) < 0)
    {
        arg0->mField24 = -0x64;
    }
}

/* Synthesized from m2c (0x00598938) */
typedef struct UnkObj598938
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    char pad18[0xC];
    s32 mField24; /* 0x24 */
} UnkObj598938;

void func_00598938(UnkObj598938 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    if (func_00598DA8(arg0->mField10, arg0->mField14, arg1, arg2, arg3) < 0)
    {
        arg0->mField24 = -0x64;
    }
}

/* Synthesized from m2c (0x0059BD70) */
typedef struct UnkObj59BD70
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj59BD70;

s32 func_0059BD70(UnkObj59BD70 *arg0)
{
    if (arg0->mField00 != 0)
    {
        return func_006078F0(arg0->mField04);
    }
    return 0;
}

void func_0059AF98(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0059AF58(s32 arg0)
{
    func_0059AF98(arg0, 1, 1, 0x76C);
}


void func_0059AF78(s32 arg0)
{
    func_0059AF98(arg0, 1, 1, 0x76C);
}

extern s32 data_0070BEA8;
void func_005C8640(void *);
void DeleteSema(s32);
void func_005ABEF8(void *);
extern s32 data_007715C8;
s32 func_0059D1D8(s32);
void func_005D9A90(s32, void *, s64 *);
extern s32 data_007715D0;
void func_0059F0C0(s32, s8 *, s32, void *);
extern s32 data_007717E8;

/* Synthesized from m2c (0x00598478) */
typedef struct UnkObj598478
{
    void *mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj598478;

void func_00598478(UnkObj598478 *arg0)
{
    s32 temp_t2;

    arg0->mField00 = &data_0070BEA8;
    temp_t2 = arg0->mField04;
    if (temp_t2 >= 0)
    {
        DeleteSema(temp_t2);
    }
    func_005ABEF8(arg0);
    func_005C8640(arg0);
}

/* Synthesized from m2c (0x00598808) */
typedef struct UnkObj598808
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj598808;

s64 func_00598808(UnkObj598808 *arg0, s32 arg1, s64 arg2)
{
    s64 sp0;
    s32 temp_v0;
    s64 var_s0;

    var_s0 = arg2;
    temp_v0 = func_0059D1D8(arg0->mField10);
    if (temp_v0 != 0)
    {
        func_005D9A90(temp_v0, &data_007715C8, &sp0);
        var_s0 = sp0;
    }
    return var_s0;
}

/* Synthesized from m2c (0x00598988) */
typedef struct UnkObj598988
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj598988;

s32 func_00598988(UnkObj598988 *arg0, s32 arg1, s8 *arg2, s32 arg3)
{
    s32 temp_v0;
    s32 var_t3;

    temp_v0 = func_0059D1D8(arg0->mField10);
    var_t3 = 0;
    if (temp_v0 == 0)
    {
        *arg2 = 0;
    }
    else
    {
        func_0059F0C0(temp_v0, arg2, arg3, &data_007715D0);
        var_t3 = 1;
    }
    return var_t3;
}

/* Synthesized from m2c (0x00599020) */
typedef struct UnkObj599020
{
    void *mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj599020;

void func_00599020(UnkObj599020 *arg0)
{
    arg0->mField08 = 0;
    arg0->mField04 = 0;
    arg0->mField00 = &data_007717E8;
}

/* Synthesized from m2c (0x00599098) */
typedef struct UnkObj599098
{
    s32 mField00; /* 0x00 */
    void *mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj599098;

void func_00599098(UnkObj599098 *arg0, s32 arg1, s32 arg2)
{
    arg0->mField00 = arg1;
    arg0->mField08 = arg2;
    arg0->mField04 = &data_007717E8;
}

/* Synthesized from m2c (0x005990B0) */
typedef struct UnkObj5990B0
{
    s32 mField00; /* 0x00 */
    void *mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj5990B0;

void func_005990B0(UnkObj5990B0 *arg0, s32 arg1, s32 arg2)
{
    arg0->mField00 = arg1;
    arg0->mField08 = arg2;
    arg0->mField04 = &data_007717E8;
}

/* Synthesized from m2c (0x00598718) */
typedef struct UnkObj598718
{
    char pad00[0x24];
    s32 mField24; /* 0x24 */
} UnkObj598718;

void func_00598718(UnkObj598718 *arg0, s32 arg1)
{
    arg0->mField24 = arg1;
}

/* Synthesized from m2c (0x0059AC98) */
typedef struct UnkObj59AC98
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj59AC98;

void func_0059AC98(UnkObj59AC98 *arg0, s32 arg1)
{
    arg0->mField20 = arg1;
}

/* Synthesized from m2c (0x0059BE60) */
typedef struct UnkObj59BE60
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj59BE60;

s32 func_0059BE60(UnkObj59BE60 *arg0)
{
    return arg0->mField08;
}

/* Synthesized from m2c (0x0059BE68) */
typedef struct UnkObj59BE68
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj59BE68;

s32 func_0059BE68(UnkObj59BE68 *arg0)
{
    return arg0->mField04;
}

/* Synthesized from m2c (0x0059B960) */
typedef struct UnkObj59B960
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj59B960;

void func_0059B960(UnkObj59B960 *arg0)
{
    arg0->mField00 = 0;
    arg0->mField04 = 0;
    arg0->mField08 = 0;
}

/* Synthesized from m2c (0x0059B970) */
typedef struct UnkObj59B970
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj59B970;

void func_0059B970(UnkObj59B970 *arg0)
{
    arg0->mField00 = 0;
    arg0->mField04 = 0;
    arg0->mField08 = 0;
}

/* Synthesized from m2c (0x0059BC38) */
typedef struct UnkObj59BC38
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj59BC38;

void func_0059BC38(UnkObj59BC38 *arg0)
{
    arg0->mField00 = 0;
    arg0->mField04 = 0;
    arg0->mField08 = 0;
}

/* Synthesized from m2c (0x0059BC48) */
typedef struct UnkObj59BC48
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj59BC48;

void func_0059BC48(UnkObj59BC48 *arg0)
{
    arg0->mField00 = 0;
    arg0->mField04 = 0;
    arg0->mField08 = 0;
}

void *func_0059AB60(s32);
void *func_0059ABF0();

/* Synthesized from m2c (0x0059A898) */
typedef struct UnkObj59A898_arg1
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj59A898_arg1;
typedef struct UnkObj59A898_var_v0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
} UnkObj59A898_var_v0;

void func_0059A898(s32 arg0, UnkObj59A898_arg1 *arg1, s32 arg2, s32 arg3)
{
    void *var_v0;

    var_v0 = func_0059ABF0();
    if (var_v0 == ((void *)0))
    {
        var_v0 = func_0059AB60(arg0);
    }
    ((UnkObj59A898_var_v0 *)var_v0)->mField04 = (s32) arg1->mField00;
    ((UnkObj59A898_var_v0 *)var_v0)->mField08 = (s32) arg1->mField04;
    ((UnkObj59A898_var_v0 *)var_v0)->mField0C = (s32) arg1->mField08;
    ((UnkObj59A898_var_v0 *)var_v0)->mField10 = arg2;
    ((UnkObj59A898_var_v0 *)var_v0)->mField14 = arg3;
}

/* Synthesized from m2c (0x0059BE70) */
void func_0059BE70(s32 *arg0)
{
    s32 var_s0;
    s32 var_s1;

    var_s0 = (u8 *)arg0 + 4;
    var_s1 = 9;
    do
    {
        var_s1 -= 1;
        func_0059BE20(var_s0);
        var_s0 += 0xC;
    } while (var_s1 != -1);
    *arg0 = -1;
}

s32 func_0059AF08(s32);

/* Synthesized from m2c (0x0059B038) */
typedef struct UnkObj59B038
{
    u32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj59B038;

s32 func_0059B038(UnkObj59B038 *arg0, s32 arg1)
{
    s32 var_t2;
    s32 var_v0;
    u32 temp_t2;

    temp_t2 = arg0->mField00;
    switch (temp_t2)
    {
    case 2:
        var_t2 = (!(func_0059AF08(arg0->mField08) == 0)) ? 0x1D : 0x1C;
block_3:
        if (arg1 > 0)
        {
            var_v0 = -2;
            if (var_t2 >= arg1)
            {
                arg0->mField04 = arg1;
                var_v0 = 0;
            }
        }
        else
        {
            var_v0 = -2;
        }
        break;
    default:
        var_v0 = -1;
        break;
    case 4:
    case 6:
    case 9:
    case 11:
        var_t2 = 0x1E;
        goto block_3;
    case 1:
    case 3:
    case 5:
    case 7:
    case 8:
    case 10:
    case 12:
        var_t2 = 0x1F;
        goto block_3;
    }
    return var_v0;
}

/* Synthesized from m2c (0x0059BED0) */
void func_0059BED0(s32 *arg0)
{
    s32 var_s0;
    s32 var_s1;

    var_s0 = (u8 *)arg0 + 4;
    var_s1 = 9;
    do
    {
        var_s1 -= 1;
        func_0059BE20(var_s0);
        var_s0 += 0xC;
    } while (var_s1 != -1);
    *arg0 = -1;
}

void func_00572570(s32);

/* Synthesized from m2c (0x005983E8) */
typedef struct UnkObj5983E8
{
    void *mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj5983E8;

void func_005983E8(UnkObj5983E8 *arg0)
{
    s32 temp_t2;

    arg0->mField00 = &data_0070BEA8;
    temp_t2 = arg0->mField04;
    if (temp_t2 >= 0)
    {
        func_00572570(temp_t2);
    }
    func_005ABEF8(arg0);
    return;
}

/* Synthesized from m2c (0x00598710) */
typedef struct UnkObj598710
{
    char pad00[0x24];
    s32 mField24; /* 0x24 */
} UnkObj598710;

s32 func_00598710(UnkObj598710 *arg0)
{
    return arg0->mField24;
}

s32 func_0059D998(s32, s32, s32, s32);

/* Synthesized from m2c (0x00598720) */
typedef struct UnkObj598720
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    char pad18[0xC];
    s32 mField24; /* 0x24 */
} UnkObj598720;

void func_00598720(UnkObj598720 *arg0, s32 arg1, s32 arg2)
{
    if (func_0059D998(arg0->mField10, arg0->mField14, arg1, arg2) < 0)
    {
        arg0->mField24 = -0x64;
    }
}

s32 func_0059EC70(s32, s32);

/* Synthesized from m2c (0x00598768) */
typedef struct UnkObj598768
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj598768;

s32 func_00598768(UnkObj598768 *arg0, s32 arg1, s32 arg2)
{
    s32 temp_v0;

    temp_v0 = func_0059D1D8(arg0->mField10);
    if (temp_v0 != 0)
    {
        return func_0059EC70(temp_v0, arg2);
    }
    return arg2;
}

/* Synthesized from m2c (0x0059AF98) */
void func_0059AF98(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    if ((func_0059B010(arg0, arg1) == 0) && (func_0059B0D8(arg0, arg3) == 0))
    {
        func_0059B038(arg0, arg2);
    }
}

void **func_0058FD98();

/* Synthesized from m2c (0x0059BBF0) */
void func_0059BBF0(s32 arg0)
{
    void **temp_v0;

    temp_v0 = func_0058FD98();
    *(*(s32 *(**)(void **, s32, s32))((u8 *)(*temp_v0) + 8))(temp_v0, arg0 + 4, 0) = 0;
    return;
}

void func_005D9A18(void *, const char *, ...);

/* Synthesized from m2c (0x005987B8) */
typedef struct UnkObj5987B8_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x1C];
} UnkObj5987B8_sp0;

void func_005987B8(s32 arg0, s32 arg1)
{
    UnkObj5987B8_sp0 sp0;

    func_005D9A18(&sp0, &data_007715C8);
    func_005988A0(arg0, arg1, &sp0);
    return;
}

/* Synthesized from m2c (0x0059B800) */
typedef struct UnkObj59B800
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj59B800;

void func_0059B800(UnkObj59B800 *arg0)
{
    void **temp_v0;

    temp_v0 = func_0058FD98();
    (*(void (**)(void **, s32, s32))((u8 *)(*temp_v0) + 0xC))(temp_v0, arg0->mField00, 0);
    *(f32 *)&arg0->mField00 = 0.0f;
    arg0->mField04 = 0;
    return;
}

/* Synthesized from m2c (0x0059B848) */
typedef struct UnkObj59B848
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj59B848;

void func_0059B848(UnkObj59B848 *arg0)
{
    void **temp_v0;

    temp_v0 = func_0058FD98();
    (*(void (**)(void **, s32, s32))((u8 *)(*temp_v0) + 0xC))(temp_v0, arg0->mField00, 0);
    *(f32 *)&arg0->mField00 = 0.0f;
    arg0->mField04 = 0;
    return;
}

/* Synthesized from m2c (0x0059BA08) */
typedef struct UnkObj59BA08
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj59BA08;

void func_0059BA08(UnkObj59BA08 *arg0)
{
    void **temp_v0;
    void **temp_v0_2;

    temp_v0 = func_0058FD98();
    (*(void (**)(void **, s32, s32))((u8 *)(*temp_v0) + 0xC))(temp_v0, arg0->mField00, 0);
    arg0->mField08 = 0;
    temp_v0_2 = func_0058FD98();
    arg0->mField00 = (*(s32 (**)(void **, s32, s32))((u8 *)(*temp_v0_2) + 8))(temp_v0_2, arg0->mField04, 0);
    return;
}

/* Synthesized from m2c (0x0059BA68) */
typedef struct UnkObj59BA68
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj59BA68;

void func_0059BA68(UnkObj59BA68 *arg0)
{
    void **temp_v0;

    temp_v0 = func_0058FD98();
    (*(void (**)(void **, s32, s32))((u8 *)(*temp_v0) + 0xC))(temp_v0, arg0->mField00, 0);
    *(f32 *)&arg0->mField00 = 0.0f;
    arg0->mField04 = 0;
    *(f32 *)&arg0->mField08 = 0.0f;
    return;
}

/* Synthesized from m2c (0x0059BFD0) */
typedef struct UnkObj59BFD0_arg1
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj59BFD0_arg1;
typedef struct UnkObj59BFD0_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj59BFD0_elem;

s32 func_0059BFD0(u32 *arg0, UnkObj59BFD0_arg1 *arg1)
{
    u32 temp_t2;

    temp_t2 = *arg0 - 1;
    *arg0 = temp_t2;
    if (temp_t2 < 0xAU)
    {
        arg1->mField08 = (s32) ((UnkObj59BFD0_elem *)(u8 *)(((temp_t2 * 0xC) + (u8 *)arg0)))->mField0C;
        arg1->mField00 = (s32) ((UnkObj59BFD0_elem *)(u8 *)(((*arg0 * 0xC) + (u8 *)arg0)))->mField04;
        arg1->mField04 = (s32) ((UnkObj59BFD0_elem *)(u8 *)(((*arg0 * 0xC) + (u8 *)arg0)))->mField08;
        return 1;
    }
    *arg0 = -1U;
    return 0;
}

/* Synthesized from m2c (0x00598430) */
typedef struct UnkObj598430
{
    void *mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj598430;

void func_00598430(UnkObj598430 *arg0)
{
    s32 temp_t2;

    arg0->mField00 = &data_0070BEA8;
    temp_t2 = arg0->mField04;
    if (temp_t2 >= 0)
    {
        func_00572570(temp_t2);
    }
    func_005ABEF8(arg0);
    return;
}

void **func_00592198();

/* Synthesized from m2c (0x00599500) */
typedef struct UnkObj599500
{
    char pad00[0x830];
    void *mField830; /* 0x830 */
} UnkObj599500;

void func_00599500(UnkObj599500 *arg0)
{
    void **temp_a0;
    void **temp_v0;

    temp_v0 = func_00592198();
    (*(void (**)(void **, s32 *))((u8 *)(*temp_v0) + 4))(temp_v0, "conn made\n");
    temp_a0 = arg0->mField830;
    (*(void (**)(void **, s32, s32))((u8 *)(*temp_a0) + 0xC))(temp_a0, 3, 0);
    return;
}

/* Synthesized from m2c (0x00599558) */
typedef struct UnkObj599558
{
    char pad00[0x830];
    void *mField830; /* 0x830 */
} UnkObj599558;

void func_00599558(UnkObj599558 *arg0)
{
    void **temp_a0;
    void **temp_v0;

    temp_v0 = func_00592198();
    (*(void (**)(void **, s32 *))((u8 *)(*temp_v0) + 4))(temp_v0, "conn broken\n");
    temp_a0 = arg0->mField830;
    (*(void (**)(void **, s32, s32))((u8 *)(*temp_a0) + 0xC))(temp_a0, 0, 0);
    return;
}

extern s32 data_0070B758;
void func_0058FA28(s32 **);
void func_005985D0(s32 **);
struct UnkObj59AB10_arg1;
void func_0059AB10(s32 arg0, struct UnkObj59AB10_arg1 *arg1);

/* Synthesized from m2c (0x0059A940) */
typedef struct UnkObj59A940_arg1
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    void *mField08; /* 0x08 */
    char pad0C[0x4];
    s32 mField10; /* 0x10 */
} UnkObj59A940_arg1;
typedef struct UnkObj59A940_sp0
{
    s32 *mField00; /* 0x00 */
    char pad04[0x3C];
} UnkObj59A940_sp0;

void func_0059A940(s32 arg0, UnkObj59A940_arg1 *arg1, s32 arg2)
{
    UnkObj59A940_sp0 sp0;
    void **temp_v0;
    void **temp_v0_2;
    void **temp_v0_3;

    if (arg1 != ((void *)0))
    {
        if (arg1->mField08 != ((void *)0))
        {
            temp_v0_3 = func_00592198();
            (*(void (**)(void **, s32, s32 *, s32))((u8 *)(*temp_v0_3) + 8))(temp_v0_3, 0, "TID %i --- timeout of Block request\n", arg1->mField00);
            func_00598718(arg1->mField08, arg2);
            arg1->mField04 = 2;
        }
        else
        {
            if ((*(s32 (**)(s32 **, s32))((u8 *)arg1 + 0xC)) != ((void *)0))
            {
                temp_v0 = func_00592198();
                (*(void (**)(void **, s32, s32 *, s32))((u8 *)(*temp_v0) + 8))(temp_v0, 0, "TID %i --- timeout of Nonblock request\n", arg1->mField00);
                func_005985D0(&sp0);
                func_00598718(&sp0, arg2);
                (*(void (**)(s32 **, s32))((u8 *)arg1 + 0xC))(&sp0, arg1->mField10);
                func_0059AB10(arg0, arg1);
                sp0.mField00 = &data_0070B758;
                func_0058FA28(&sp0);
            }
            else
            {
                temp_v0_2 = func_00592198();
                (*(void (**)(void **, s32, s32 *))((u8 *)(*temp_v0_2) + 8))(temp_v0_2, 0, "--- ignored timeout\n");
            }
        }
    }
    return;
}

void func_005FAE88();

/* Synthesized from m2c (0x00598620) */
typedef struct UnkObj598620
{
    char pad00[0x10];
    void *mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
    s32 mField20; /* 0x20 */
    s32 mField24; /* 0x24 */
    s32 mField28; /* 0x28 */
    s32 mField2C; /* 0x2C */
    s8 mField30; /* 0x30 */
} UnkObj598620;

void func_00598620(UnkObj598620 *arg0, s8 *arg1, s32 arg2)
{
    func_005FAE88();
    arg0->mField14 = arg2;
    arg0->mField10 = arg1;
    arg0->mField18 = 0;
    arg0->mField28 = 0;
    arg0->mField24 = 0;
    arg0->mField20 = 0;
    arg0->mField1C = 0;
    if (arg1 != ((void *)0))
    {
        *arg1 = 0;
    }
    arg0->mField30 = 0;
    arg0->mField2C = 4;
    return;
}

/* Synthesized from m2c (0x00598690) */
typedef struct UnkObj598690
{
    char pad00[0x10];
    void *mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
    s32 mField20; /* 0x20 */
    s32 mField24; /* 0x24 */
    s32 mField28; /* 0x28 */
    s32 mField2C; /* 0x2C */
    s8 mField30; /* 0x30 */
} UnkObj598690;

void func_00598690(UnkObj598690 *arg0, s8 *arg1, s32 arg2)
{
    func_005FAE88();
    arg0->mField14 = arg2;
    arg0->mField10 = arg1;
    arg0->mField18 = 0;
    arg0->mField28 = 0;
    arg0->mField24 = 0;
    arg0->mField20 = 0;
    arg0->mField1C = 0;
    if (arg1 != ((void *)0))
    {
        *arg1 = 0;
    }
    arg0->mField30 = 0;
    arg0->mField2C = 4;
    return;
}

void func_005FED60(void *);
void func_005FEC40(s32);
void func_00592EC0(s32, s32);

/* Synthesized from m2c (0x0059AB10) */
typedef struct UnkObj59AB10_arg1
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj59AB10_arg1;

void func_0059AB10(s32 arg0, UnkObj59AB10_arg1 *arg1)
{
    s32 temp_s0;

    temp_s0 = arg1->mField20;
    if (temp_s0 != 0)
    {
        func_005FEC40(temp_s0);
        func_00592EC0(temp_s0, 0xC);
    }
    func_005FED60(arg1);
}

s32 func_006078E0(s32);

/* Synthesized from m2c (0x0059BDA0) */
typedef struct UnkObj59BDA0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj59BDA0;

void func_0059BDA0(UnkObj59BDA0 *arg0)
{
    s32 temp_s0;
    s32 temp_t3;
    void **temp_v0;

    temp_t3 = arg0->mField04;
    if (temp_t3 != 0)
    {
        temp_s0 = func_006078E0(temp_t3);
        temp_v0 = func_0058FD98();
        (*(void (**)(void **, s32, s32))((u8 *)(*temp_v0) + 0xC))(temp_v0, arg0->mField04, 0);
        arg0->mField04 = temp_s0;
        if (temp_s0 == 0)
        {
            arg0->mField08 = 0;
        }
        arg0->mField00 = (s32) (arg0->mField00 - 1);
    }
    return;
}

void func_005FAF90(void *);

/* Synthesized from m2c (0x005995B0) */
typedef struct UnkObj5995B0
{
    char pad00[0x830];
    void *mField830; /* 0x830 */
} UnkObj5995B0;

void func_005995B0(UnkObj5995B0 *arg0, s32 arg1)
{
    s32 sp0;
    void **temp_a0;
    void **temp_v0;

    func_005FAF90(&sp0);
    temp_v0 = func_00592198();
    (*(void (**)(void **, s32, s32 *, s32))((u8 *)(*temp_v0) + 8))(temp_v0, 0, "conn err %d\n", arg1);
    temp_a0 = arg0->mField830;
    (*(void (**)(void **, s32, s32 *))((u8 *)(*temp_a0) + 0xC))(temp_a0, 0, &sp0);
    return;
}

void func_0059A448(void *, s32);
void func_0059A6B0(void *, s32);
void func_0059A798(s32, s32, s32);
s32 func_005FEB10(void *);

/* Synthesized from m2c (0x0059A3A0) */
typedef struct UnkObj59A3A0
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    char pad24[0x4];
    void *mField28; /* 0x28 */
} UnkObj59A3A0;

void func_0059A3A0(UnkObj59A3A0 *arg0, s32 arg1, s32 arg2)
{
    void **temp_a0;

    temp_a0 = arg0->mField28;
    if ((*(s32 (**)(void **))((u8 *)(*temp_a0) + 0x24))(temp_a0) != 0)
    {
        func_0059A448(arg0, arg1);
        return;
    }
    if (func_005FEB10(((u8 *)arg0) + 0x834) != 0)
    {
        func_0059A6B0(arg0, arg1);
        return;
    }
    func_0059A798(arg1, arg2, arg0->mField20);
}

s32 func_0059AA70(s32);

/* Synthesized from m2c (0x0059AA80) */
typedef struct UnkObj59AA80_temp_v0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj59AA80_temp_v0;

void *func_0059AA80(s32 arg0)
{
    void *temp_v0;

    temp_v0 = func_0059AAD8(arg0, 0);
    if (temp_v0 != ((void *)0))
    {
        func_005FED60(temp_v0);
        ((UnkObj59AA80_temp_v0 *)temp_v0)->mField00 = func_0059AA70(arg0);
        *(f32 *)&((UnkObj59AA80_temp_v0 *)temp_v0)->mField04 = 0.0f;
    }
    return temp_v0;
    return;
}
