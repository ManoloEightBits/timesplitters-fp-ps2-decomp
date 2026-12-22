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
extern s32 data_00687670;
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
    if (data_00687670 == 0x65)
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
void func_0014E8F0(s32, s32, s32, s32, s32, f32);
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
s32 func_005040E0();
void func_00567690(s32);

/* Synthesized from m2c (0x00504118) */
void func_00504118(s32 arg0)
{
    if (data_006EA428 != -1)
    {
        func_00567690(func_005040E0());
        *(s32 *)((func_005040E0(arg0) * 4) + (u8 *)&data_006EA418) = -1;
    }
}

void func_00567840(s32, s32, s32);

/* Synthesized from m2c (0x00504340) */
void func_00504340(s32 arg0)
{
    s32 temp_s0;

    temp_s0 = func_005040E0();
    func_00567840(temp_s0, func_00504090(func_005040E0(arg0)), 1);
    *(s32 *)((func_005040E0(arg0) * 4) + (u8 *)&data_006EA418) = -1;
}

void func_00567910(s32, void *);

/* Synthesized from m2c (0x00504510) */
void func_00504510(s32 arg0)
{
    s32 temp_s0;

    temp_s0 = func_005040E0();
    func_00567910(temp_s0, (func_005040E0(arg0) * 0x37) + &data_008369F0);
    *(s32 *)((func_005040E0(arg0) * 4) + (u8 *)&data_006EA418) = -1;
}

void func_00567A08(s32, void *, s32);

/* Synthesized from m2c (0x00505140) */
void func_00505140(s32 arg0)
{
    s32 temp_s0;

    temp_s0 = func_005040E0();
    func_00567A08(temp_s0, (func_005040E0(arg0) * 0x37) + &data_008369F0, 0);
    *(s32 *)((func_005040E0(arg0) * 4) + (u8 *)&data_006EA418) = -1;
}

void func_005043C0(s32 arg0, s32 arg1);
void func_00104BA0(void *, s32, const char *, void *);
void func_00506A00(s32, void *, s32, s32, void *);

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
        func_00567840(func_005040E0(), func_00504090(func_005040E0(arg0)), 0);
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
        func_00567B48(func_005040E0(), (func_005040E0(arg0) * 0x37) + &data_008369F0);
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
        func_005677A0(func_005040E0(), (func_005040E0(arg0) * 0x37) + &data_008369F0);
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
        func_00567840(func_005040E0(), (func_005040E0(arg0) * 0x37) + &data_008369F0, 2);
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

    if (data_00687670 >= 0x65)
    {
        func_00542C90((func_005040E0() * 0x37) + &data_008369F0, 0x71);
    }
    else
    {
        func_00542C90((func_005040E0() * 0x37) + &data_008369F0, 0xAB);
    }
    func_0055BE48(arg0, 0xAA);
}
