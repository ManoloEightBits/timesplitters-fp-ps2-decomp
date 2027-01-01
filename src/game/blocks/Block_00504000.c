#include "common/types.h"
#include "game/unk_00643674.h"

// Functions of 0x00504000..0x00507FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00473FC8(s32, s32);      // 0x00473FC8
s32 func_004F0A28(s32);            // 0x004F0A28
s32 func_00501DB0(s32);            // 0x00501DB0
s32 func_00501E40(s32);            // 0x00501E40
void func_00507140(s32, s32, s32); // 0x00507140
void func_00509818();              // 0x00509818
void func_0053FE68();              // 0x0053FE68
s16 func_00541778();               // 0x00541778
void func_0055BE48(s32, s32);      // 0x0055BE48
extern s32 lvlevelnum;
extern s32 data_006EA4E0;
extern s32 data_00836AD0;

void *func_00504A20()
{
    return &data_00836AD0;
}

s32 func_005071B0()
{
    return data_006EA4E0;
}

void func_005071D8(s32 arg0)
{
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s1;
    s32 var_v0;

    temp_v0 = func_00541778();
    if (temp_v0 >= 8)
    {
        temp_v0_2 = func_00501DB0(temp_v0 - 8);
        var_s1 = temp_v0_2;
        var_v0 = temp_v0_2 + 8;
    }
    else
    {
        var_s1 = func_00501E40(temp_v0);
        var_v0 = func_004F0A28(temp_v0);
    }
    func_00507140(var_v0, var_s1, 0x73);
    if (lvlevelnum == 0x65)
    {
        func_0055BE48(arg0, 0x75);
        return;
    }
    func_00473FC8(arg0, 0x75);
}

void func_005072A8()
{
    func_0053FE68();
}

void func_00507EF8()
{
    func_00509818();
}

void func_004FF148(s32, s32);
void func_00506DE0(s32 arg0)
{
    func_004FF148(arg0, 2);
}

void func_00506AC0();
extern s32 data_00836BD8;
extern s32 * data_00836CD8;
extern s32 * data_00836CDC;
void func_00159588(s32, s32, s32, s32);
s32 func_00104B28(s32);
s32 func_0014E8F0(s32, s32, s32, s32, s32, f32);
void func_0014F210();
void func_0014F3F8();
void func_00151568(s32, s32, s32, f32);
void func_00151C98(s32, s32, s32, s32, f32);
void func_00157B60(s32, s32);
void func_00158030(s32);

/* Synthesized from m2c (0x00506B00) */
void func_00506B00(s32 arg0)
{
    func_00151C98(0x01000000, func_00104B28(0x19F9), func_00506AC0, 0, 6e+01f);
    func_00151568(1, 1, 1, 2.5f);
    func_0014E8F0(&data_00836BD8, -1, 0x20C04, 0, 0, 2.0f);
    func_0014F3F8();
    func_0014E8F0(data_00836CD8, 0, 0x20400, 0, 0, 0.0f);
    func_0014E8F0(data_00836CDC, 1, 0x20400, 0, 0, 0.0f);
    func_00157B60(arg0, 1);
    func_0014F210();
    func_00158030(data_00643674);
    func_00159588(0, func_00104B28(0x1B4B), 0, 0);
}

extern char data_006EA418;

/* Synthesized from m2c (0x00504060) */
s32 func_00504060(s32 arg0)
{
    return *(s32 *)((arg0 * 4) + (u8 *)&data_006EA418);
}

extern char data_008369F0;

/* Synthesized from m2c (0x00504090) */
void *func_00504090(s32 arg0)
{
    void *var_v0;

    var_v0 = NULL;
    if (*(s32 *)((arg0 * 4) + (u8 *)&data_006EA418) != -1)
    {
        var_v0 = (arg0 * 0x37) + &data_008369F0;
    }
    return var_v0;
}

extern s32 data_006EA428;
struct UnkObj5040E0;
s32 func_005040E0(struct UnkObj5040E0 *arg0);
void func_00567690(s32);

/* Synthesized from m2c (0x00504118) */
void func_00504118(s32 arg0)
{
    if (data_006EA428 != -1)
    {
        func_00567690(func_005040E0(arg0));
        *(s32 *)((func_005040E0(arg0) * 4) + (u8 *)&data_006EA418) = -1;
    }
}

void func_00567840(s32, s32, s32);

/* Synthesized from m2c (0x00504340) */
void func_00504340(s32 arg0)
{
    s32 temp_s0;

    temp_s0 = func_005040E0(arg0);
    func_00567840(temp_s0, func_00504090(func_005040E0(arg0)), 1);
    *(s32 *)((func_005040E0(arg0) * 4) + (u8 *)&data_006EA418) = -1;
}

void func_00567910(s32, void *);

/* Synthesized from m2c (0x00504510) */
void func_00504510(s32 arg0)
{
    s32 temp_s0;

    temp_s0 = func_005040E0(arg0);
    func_00567910(temp_s0, (func_005040E0(arg0) * 0x37) + &data_008369F0);
    *(s32 *)((func_005040E0(arg0) * 4) + (u8 *)&data_006EA418) = -1;
}

void func_00567A08(s32, void *, s32);

/* Synthesized from m2c (0x00505140) */
void func_00505140(s32 arg0)
{
    s32 temp_s0;

    temp_s0 = func_005040E0(arg0);
    func_00567A08(temp_s0, (func_005040E0(arg0) * 0x37) + &data_008369F0, 0);
    *(s32 *)((func_005040E0(arg0) * 4) + (u8 *)&data_006EA418) = -1;
}

void func_005043C0(s32 arg0, s32 arg1);
void func_00104BA0(void *, s32, const char *, void *);
void func_00506A00(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

/* Synthesized from m2c (0x00504468) */
typedef struct UnkObj504468
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
} UnkObj504468;

void func_00504468(UnkObj504468 *arg0)
{
    char sp[0x100];
    s32 temp_s0;
    s32 temp_s0_2;

    temp_s0 = func_00104B28(0x54);
    func_00104BA0(sp, temp_s0, "s", (func_005040E0(arg0) * 0x37) + &data_008369F0);
    temp_s0_2 = func_00104B28(0x1A43);
    func_00506A00(arg0->mField38, sp, temp_s0_2, func_00104B28(0x1A24), func_005043C0);
}

void func_00504598(s32 arg0, s32 arg1);

/* Synthesized from m2c (0x00504648) */
typedef struct UnkObj504648
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
} UnkObj504648;

void func_00504648(UnkObj504648 *arg0)
{
    char sp[0x100];
    s32 temp_s0;
    s32 temp_s0_2;

    temp_s0 = func_00104B28(0x19EB);
    func_00104BA0(sp, temp_s0, "s", (func_005040E0(arg0) * 0x37) + &data_008369F0);
    temp_s0_2 = func_00104B28(0x1A43);
    func_00506A00(arg0->mField38, sp, temp_s0_2, func_00104B28(0x1A24), func_00504598);
}

void func_005046F0(s32 arg0, s32 arg1);

/* Synthesized from m2c (0x00504850) */
typedef struct UnkObj504850
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
} UnkObj504850;

void func_00504850(UnkObj504850 *arg0)
{
    char sp[0x100];
    s32 temp_s0;
    s32 temp_s0_2;

    temp_s0 = func_00104B28(0x19EC);
    func_00104BA0(sp, temp_s0, "s", (func_005040E0(arg0) * 0x37) + &data_008369F0);
    temp_s0_2 = func_00104B28(0x1A43);
    func_00506A00(arg0->mField38, sp, temp_s0_2, func_00104B28(0x1A24), func_005046F0);
}

void func_005047A0(s32 arg0, s32 arg1);

/* Synthesized from m2c (0x005048F8) */
typedef struct UnkObj5048F8
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
} UnkObj5048F8;

void func_005048F8(UnkObj5048F8 *arg0)
{
    char sp[0x100];
    s32 temp_s0;
    s32 temp_s0_2;

    temp_s0 = func_00104B28(0x1C34);
    func_00104BA0(sp, temp_s0, "s", (func_005040E0(arg0) * 0x37) + &data_008369F0);
    temp_s0_2 = func_00104B28(0x1A43);
    func_00506A00(arg0->mField38, sp, temp_s0_2, func_00104B28(0x1A24), func_005047A0);
}

void func_00509E30();
void func_00509970();

/* Synthesized from m2c (0x00507EC8) */
void func_00507EC8(void)
{
    func_00509970();
    func_00509E30();
}

void func_005315B8(void *, s32);
void func_00567D60(s32, s32, void *);

/* Synthesized from m2c (0x00504DF0) */
void func_00504DF0(s32 arg0)
{
    char sp[0x10];
    s32 temp_v0;

    temp_v0 = func_005040E0(arg0);
    func_00567D60(temp_v0, func_00504060(temp_v0), sp);
    func_005315B8(sp, func_00504090(temp_v0));
    func_0055BE48(arg0, 0x4E);
}

void func_00159190(s32);

/* Synthesized from m2c (0x005043C0) */
void func_005043C0(s32 arg0, s32 arg1)
{
    switch (arg1)
    {
    case 0:
        func_00567840(func_005040E0(arg0), func_00504090(func_005040E0(arg0)), 0);
        *(s32 *)((func_005040E0(arg0) * 4) + (u8 *)&data_006EA418) = -1;
        break;
    case 1:
        *(s32 *)((func_005040E0(arg0) * 4) + (u8 *)&data_006EA418) = -1;
        break;
    }
    func_00159190(arg0);
}

void func_00567B48(s32, void *);

/* Synthesized from m2c (0x00504598) */
void func_00504598(s32 arg0, s32 arg1)
{
    switch (arg1)
    {
    case 0:
        func_00567B48(func_005040E0(arg0), (func_005040E0(arg0) * 0x37) + &data_008369F0);
        *(s32 *)((func_005040E0(arg0) * 4) + (u8 *)&data_006EA418) = -1;
        break;
    case 1:
        *(s32 *)((func_005040E0(arg0) * 4) + (u8 *)&data_006EA418) = -1;
        break;
    }
    func_00159190(arg0);
}

void func_005677A0(s32, void *);

/* Synthesized from m2c (0x005046F0) */
void func_005046F0(s32 arg0, s32 arg1)
{
    switch (arg1)
    {
    case 0:
        func_005677A0(func_005040E0(arg0), (func_005040E0(arg0) * 0x37) + &data_008369F0);
        *(s32 *)((func_005040E0(arg0) * 4) + (u8 *)&data_006EA418) = -1;
        break;
    case 1:
        *(s32 *)((func_005040E0(arg0) * 4) + (u8 *)&data_006EA418) = -1;
        break;
    }
    func_00159190(arg0);
}

/* Synthesized from m2c (0x005047A0) */
void func_005047A0(s32 arg0, s32 arg1)
{
    switch (arg1)
    {
    case 0:
        func_00567840(func_005040E0(arg0), (func_005040E0(arg0) * 0x37) + &data_008369F0, 2);
        *(s32 *)((func_005040E0(arg0) * 4) + (u8 *)&data_006EA418) = -1;
        break;
    case 1:
        *(s32 *)((func_005040E0(arg0) * 4) + (u8 *)&data_006EA418) = -1;
        break;
    }
    func_00159190(arg0);
}

void func_00542C90(void *, s32);

/* Synthesized from m2c (0x005049A0) */
void func_005049A0(s32 arg0)
{

    if (lvlevelnum >= 0x65)
    {
        func_00542C90((func_005040E0(arg0) * 0x37) + &data_008369F0, 0x71);
    }
    else
    {
        func_00542C90((func_005040E0(arg0) * 0x37) + &data_008369F0, 0xAB);
    }
    func_0055BE48(arg0, 0xAA);
}

s32 fptoui(f32);
void func_0010A328(f32, f32, f32);
void func_0010A8A8(void *, s32, s32, f32);
s32 func_0010AAA8(s32);
f32 func_0010B208(void *);
f32 func_0010B288(void *);
void func_0010CE38(s32 *, s32 *, void *, s32);
void dlSetBlend(s32);
s32 func_00563330(s32);

/* Synthesized from m2c (0x005060D0) */
typedef struct UnkObj5060D0
{
    char pad00[0xF0];
    f32 mFieldF0; /* 0xF0 */
} UnkObj5060D0;
typedef struct UnkObj5060D0_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj5060D0_arg2;
typedef struct UnkObj5060D0_sp0
{
    char pad00[0xA0];
} UnkObj5060D0_sp0;

void func_005060D0(UnkObj5060D0 *arg0, s32 arg1, UnkObj5060D0_arg2 *arg2)
{
    UnkObj5060D0_sp0 sp0;
    s32 spA0;
    s32 spA4;
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f22;
    s32 temp_s0;
    s32 temp_s2;

    temp_f22 = 0.5f;
    temp_f20 = (arg2->mField00 + arg2->mField08) * temp_f22;
    temp_f21 = (arg2->mField04 + arg2->mField0C) * temp_f22;
    temp_f20 = (arg2->mField00 + arg2->mField08) * temp_f22;
    temp_s2 = (fptoui(arg0->mFieldF0 * 127.0f) & 0xFF) | 0x7F7F7F00;
    temp_s0 = func_00104B28(0x1BD5);
    func_00104BA0(&sp0, temp_s0, "s", func_00563330(0));
    dlSetBlend(1);
    func_0010AAA8(0x15);
    func_0010A8A8(&sp0, 0, 0, (arg2->mField08 - arg2->mField00) - 4e+01f);
    spA0 = (s32) (temp_f20 - (func_0010B208(&sp0) * temp_f22));
    spA4 = (s32) (temp_f21 - (func_0010B288(&sp0) * temp_f22));
    func_0010CE38(&spA0, &spA4, &sp0, temp_s2);
    func_0010A328(1.0f, 1.0f, 1.0f);
}

void func_00506ED0();
s32 func_00565590(s32, s32);

/* Synthesized from m2c (0x00506F90) */
void func_00506F90(void)
{
    s32 var_a0;
    s32 var_s0;

    var_s0 = 0;
    var_a0 = 0;
    do
    {
        var_a0 = var_s0;
        func_0014E8F0(func_00565590(var_a0, 0), var_s0, 0x10000, func_00506ED0, 0, 0);
        var_s0 += 1;
        var_a0 = var_s0;
    } while (var_s0 < 0xA);
}

/* Synthesized from m2c (0x005040E0) */
typedef struct UnkObj5040E0
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
} UnkObj5040E0;

s32 func_005040E0(UnkObj5040E0 *arg0)
{
    if (!(lvlevelnum != 0x65))
    {
        return data_006EA428;
    }
    return arg0->mField38;
}

extern s32 data_006EA430;
extern s32 data_00836CE0;
extern s32 data_006B3CD4;
void func_00158560(s32);
s32 func_00159008(s32, void *);
s32 func_00473F90(s32, void *);
void func_005DA918(void *, s32, s32);

/* Synthesized from m2c (0x00506A00) */
void func_00506A00(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    s32 var_v0;

    func_005DA918(&data_00836BD8, arg1, 0xFF);
    data_00836CD8 = arg2;
    data_00836CDC = arg3;
    data_00836CE0 = arg4;
    if (0x65 == lvlevelnum)
    {
        var_v0 = func_00159008(data_006B3CD4, &data_006EA430);
    }
    else
    {
        var_v0 = func_00473F90(arg0, &data_006EA430);
    }
    func_00158560(var_v0);
}

extern s32 data_006EBEC4;
extern s32 data_006EBEC8;
s32 joyNewBut(s32);
f32 joyGetAxis();

/* Synthesized from m2c (0x00507B30) */
s32 func_00507B30(s32 arg0)
{
    s32 var_s1;

    var_s1 = 0;
    if ((0.7f < fabsf(joyGetAxis(arg0, 2))) && (data_006EBEC4 != 0))
    {
        if (!(!(joyGetAxis(arg0, 2) > 0.0f)))
        {
            var_s1 = 0x1000;
        }
        else
        {
            var_s1 = 0x4000;
        }
        data_006EBEC4 = 0;
    }
    if (fabsf(joyGetAxis(arg0, 2)) < 0.3f)
    {
        if (data_006EBEC4 == 0)
        {
            data_006EBEC4 = 1;
        }
    }
    if ((0.7f < fabsf(joyGetAxis(arg0, 1))) && (data_006EBEC8 != 0))
    {
        if (!(!(joyGetAxis(arg0, 1) > 0.0f)))
        {
            var_s1 |= 0x2000;
        }
        else
        {
            var_s1 |= 0x8000;
        }
        data_006EBEC8 = 0;
    }
    if ((fabsf(joyGetAxis(arg0, 1)) < 0.3f) && (data_006EBEC8 == 0))
    {
        data_006EBEC8 = 1;
    }
    return joyNewBut(arg0) | var_s1;
}

extern u32 data_00836ACC;
s32 func_00111A00(void *);
void func_00111B00(void *);
void *func_00150F88(void *);
void func_00504A48(void *);
void func_00504E68(void *);
void func_005690C8(s32, s32, void *);

/* Synthesized from m2c (0x00504190) */
typedef struct UnkObj504190
{
    char pad00[0x194];
    void *mField194; /* 0x194 */
} UnkObj504190;
typedef struct UnkObj504190_temp_s1
{
    char pad00[0x8];
    u32 mField08; /* 0x08 */
} UnkObj504190_temp_s1;
typedef struct UnkObj504190_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj504190_elem;
typedef struct UnkObj504190_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
} UnkObj504190_sp0;

void func_00504190(UnkObj504190 *arg0)
{
    void *tmp1 = &data_006EA418;
    UnkObj504190_sp0 sp0;
    u32 temp_t0;
    void *temp_s1;

    temp_s1 = func_00150F88(arg0->mField194);
    *(s32 *)((func_005040E0(arg0) * 4) + tmp1) = ((UnkObj504190_elem *)(u8 *)(arg0->mField194))->mField14;
    if (temp_s1 == ((void *)0))
    {
        data_00836ACC = 0;
    }
    else
    {
        if (lvlevelnum >= 0x65)
        {
            func_00111B00(&sp0);
            sp0.mField00 = 0xD1E;
            func_00111A00(&sp0);
        }
        temp_t0 = ((UnkObj504190_temp_s1 *)temp_s1)->mField08;
        switch (temp_t0)
        {
        case 1:
            func_00504340(arg0);
            break;
        case 2:
            func_00504468(arg0);
            break;
        case 3:
            func_005048F8(arg0);
            break;
        case 4:
            func_00504850(arg0);
            break;
        case 5:
            func_00504510(arg0);
            break;
        case 6:
            func_00504E68(arg0);
            break;
        case 7:
            func_00505140(arg0);
            break;
        case 8:
            func_00504648(arg0);
            break;
        case 9:
            func_00504A48(arg0);
            break;
        case 10:
            func_005049A0(arg0);
            break;
        case 11:
            func_005690C8(0, 0, (func_005040E0(arg0) * 0x37) + &data_008369F0);
            break;
        case 12:
            func_00504DF0(arg0);
            break;
        }
        data_00836ACC = ((UnkObj504190_temp_s1 *)temp_s1)->mField08;
    }
}

extern char data_006EA4A8;
void func_00474240(void *, s32);
void func_005654A8(s32, s64, s32, void *);

/* Synthesized from m2c (0x00506E08) */
typedef struct UnkObj506E08
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
} UnkObj506E08;
typedef struct UnkObj506E08_temp_t2
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s64 mField08; /* 0x08 */
} UnkObj506E08_temp_t2;

void func_00506E08(UnkObj506E08 *arg0, s32 arg1)
{
    s32 *e;

    switch (arg1)
    {
    case 0:
        e = (s32 *)((arg0->mField38 << 6) + &data_006EA4A8);
        func_005654A8(arg0->mField38, *(s64 *)&e[2], e[0], e + 4);
        if (lvlevelnum == 0x65)
        {
            func_0055BE48(arg0, 0x74);
        }
        else
        {
            func_00474240(arg0, 0x74);
        }
        break;
    case 1:
        func_00159190(arg0);
        break;
    }
}

extern char data_006EA738;
extern s32 data_006EBEC0;
extern s32 data_006EC190;
extern s32 data_006EC588;
extern s32 data_006EC590;
extern s32 data_006EC198;

/* Synthesized from m2c (0x00507C98) */
typedef struct UnkObj507C98_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj507C98_elem;
typedef struct { s32 v[251]; } UnkObj507C98_s1004;

void func_00507C98(void)
{
    char *table = &data_006EA738;

    *(UnkObj507C98_s1004 *)&data_006EC198 = *(UnkObj507C98_s1004 *)(table + 0x3EC);
    ((UnkObj507C98_elem *)&data_006EC588)->mField00 = 0;
    data_006EBEC0 = 1;
    ((UnkObj507C98_elem *)&data_006EC588)->mField04 = 0;
    data_006EC590 = 0;
    data_006EC190 = 0;
}

/* Synthesized from m2c (0x00507E48) */
typedef struct { s32 v[251]; } UnkObj507E48_s1004;

void func_00507E48(s32 arg0)
{
    *(UnkObj507E48_s1004 *)&data_006EC198 = *(UnkObj507E48_s1004 *)(&data_006EA738 + arg0 * 0x3EC);
}
