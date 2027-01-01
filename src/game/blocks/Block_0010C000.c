#include "common/types.h"
#include "game/player.h"

// Functions of 0x0010C000..0x0010FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_0010D710(void);                          // 0x0010D710
s32 func_00142F68();                           // 0x00142F68
void func_00142FD8(s32);                       // 0x00142FD8
void func_005D9A18(void *, const char *, ...); // 0x005D9A18
extern s32 data_00617688;
extern s32 data_0061768C;
extern s32 data_00617690;
extern s32 data_00617694;
extern s32 data_00628EA0;
extern s32 lvlevelnum;
extern s32 data_00781E28;
extern s32 data_00781E30;

void func_0010D6B8(s32 arg0, s32 arg1, s32 arg2)
{
    data_00617690 = arg0;
    data_00617694 = arg1;
    data_00617688 = func_00142F68();
    data_0061768C = arg2;
    func_0010D710();
}

void func_0010DE70()
{
    if (!(data_00628EA0 & 0x800000) && (data_00617690 == 3))
    {
        func_00142FD8(data_00781E28 - data_00617688);
        data_00617690 = 4;
    }
}

s32 func_0010DF40()
{
    s32 var_v0;

    var_v0 = 0;
    if (data_00617690 != 5)
    {
        var_v0 = data_00617690 != 2;
    }
    return var_v0;
}

s32 func_0010DF78()
{
    return (s32) ((data_00781E28 - data_00617688) * 0x64) / (s32) data_0061768C;
}

void func_0010FA58()
{
}

void *func_0010FCB8()
{
    func_005D9A18(&data_00781E30, "host0:pad/soundpaddata/level%d.s", lvlevelnum);
    return &data_00781E30;
}

/* Synthesized from m2c (0x0010FC78) */
typedef struct UnkObj10FC78
{
    f32 mField00; /* 0x00 */
    char pad04[0x4];
    f32 mField08; /* 0x08 */
} UnkObj10FC78;
typedef struct UnkObj10FC78_arg1
{
    f32 mField00; /* 0x00 */
    char pad04[0x4];
    f32 mField08; /* 0x08 */
} UnkObj10FC78_arg1;

f32 func_0010FC78(UnkObj10FC78 *arg0, UnkObj10FC78_arg1 *arg1)
{
    f32 temp_f0;
    f32 temp_f1;

    temp_f1 = arg0->mField00 - arg1->mField00;
    temp_f0 = arg0->mField08 - arg1->mField08;
    return (temp_f1 * temp_f1) + (temp_f0 * temp_f0);
}

void func_00305BE8(s32, s32);
s32 func_0010E0B0(s32);
void func_002BE7E8();

/* Synthesized from m2c (0x0010E238) */
typedef struct UnkObj10E238
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj10E238;

void func_0010E238(UnkObj10E238 *arg0, s32 arg1)
{
    func_002BE7E8();
    if (func_0010E0B0(arg1) != 0)
    {
        func_00305BE8(arg0->mField10, arg0->mField0C);
    }
}

/* Synthesized from m2c (0x0010F730) */
s32 func_0010F730(void)
{
    s32 var_v0;

    var_v0 = 0;
    if (!(data_00628EA0 & 0xE0000200) && ((lvlevelnum >= 0x65) || (players == ((void *)0)) || (players->movementtype != 0x100)))
    {
        var_v0 = 1;
    }
    return var_v0;
}

extern s32 data_00617670;
s32 joyBut();

/* Synthesized from m2c (0x0010ECC0) */
// name: TS2 OPM53 SCUS-97176 symtab joyGetButtonAxis (joy/joy.c)
f32 joyGetButtonAxis(s32 arg0, s32 arg1, s32 arg2)
{
    f32 var_f0;
    f32 var_f20;
    f32 var_f21;

    var_f20 = 0.0f;
    var_f21 = 0.0f;
    var_f0 = 0.0f;
    if (data_00617670 == 0)
    {
        if (joyBut() & arg1)
        {
            var_f20 = 1.0f;
        }
        if (joyBut(arg0) & arg2)
        {
            var_f21 = 1.0f;
        }
        var_f0 = var_f20 - var_f21;
    }
    return var_f0;
}

extern f32 data_0061769C;

/* Synthesized from m2c (0x0010DEE0) */
void func_0010DEE0(void)
{
    if (!(data_00628EA0 & 0x800000) && (data_00617690 == 3))
    {
        data_0061769C = 3.0f;
        data_00617690 = 5;
    }
}

extern s32 UseNetPads;
extern char controllers;
extern char NetControllers;
extern char playercontrollers;

/* Synthesized from m2c (0x0010E868) */
typedef struct UnkObj10E868_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj10E868_elem;

// name: TS2 OPM53 SCUS-97176 symtab joyReleaseBut (joy/joy.c)
s32 joyReleaseBut(s32 arg0)
{
    s32 var_v0;

    var_v0 = 0;
    if (data_00617670 == 0)
    {
        if (UseNetPads != 0)
        {
            var_v0 = ((UnkObj10E868_elem *)(u8 *)(((arg0 * 0x54) + &NetControllers)))->mField14;
        }
        else
        {
            var_v0 = ((UnkObj10E868_elem *)(u8 *)(((*(s32 *)((arg0 * 4) + (u8 *)&playercontrollers) * 0x54) + &controllers)))->mField14;
        }
    }
    return var_v0;
}

/* Synthesized from m2c (0x0010EAA0) */
typedef struct UnkObj10EAA0_elem
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj10EAA0_elem;

void func_0010EAA0(s32 arg0, s32 arg1)
{
    void *var_a0;

    if (UseNetPads != 0)
    {
        var_a0 = (arg0 * 0x54) + &NetControllers;
    }
    else
    {
        var_a0 = (*(s32 *)((arg0 * 4) + (u8 *)&playercontrollers) * 0x54) + &controllers;
    }
    ((UnkObj10EAA0_elem *)(u8 *)(((arg1 * 4) + var_a0)))->mField18 = 0x80;
}

/* Synthesized from m2c (0x0010EB18) */
// name: TS2 OPM53 SCUS-97176 symtab joySetCentreZone (joy/joy.c)
void joySetCentreZone(s32 arg0, f32 fparg0)
{
    f32 *var_a0;

    if (data_00617670 == 0)
    {
        if (UseNetPads != 0)
        {
            var_a0 = (arg0 * 0x54) + &NetControllers;
        }
        else
        {
            var_a0 = (*(s32 *)((arg0 * 4) + (u8 *)&playercontrollers) * 0x54) + &controllers;
        }
        *var_a0 = fparg0;
    }
}

/* Synthesized from m2c (0x0010EC38) */
typedef struct UnkObj10EC38_elem
{
    char pad00[0x18];
    u8 mField18; /* 0x18 */
} UnkObj10EC38_elem;

u8 func_0010EC38(s32 arg0, s32 arg1)
{
    u8 var_v0;
    void *var_a0;

    if (UseNetPads != 0)
    {
        var_a0 = (arg0 * 0x54) + &NetControllers;
    }
    else
    {
        var_a0 = (*(s32 *)((arg0 * 4) + (u8 *)&playercontrollers) * 0x54) + &controllers;
    }
    var_v0 = 0x80;
    if (data_00617670 == 0)
    {
        var_v0 = ((UnkObj10EC38_elem *)(u8 *)(((arg1 * 4) + var_a0)))->mField18;
    }
    return var_v0;
}

/* Synthesized from m2c (0x0010EEF8) */
typedef struct UnkObj10EEF8_var_v0_2
{
    char pad00[0x4C];
    s32 mField4C; /* 0x4C */
} UnkObj10EEF8_var_v0_2;

s32 func_0010EEF8(s32 arg0)
{
    s32 var_v0;
    void *var_v0_2;

    var_v0 = 0;
    if (data_00617670 == 0)
    {
        if (UseNetPads != 0)
        {
            var_v0_2 = (arg0 * 0x54) + &NetControllers;
        }
        else
        {
            var_v0_2 = (*(s32 *)((arg0 * 4) + (u8 *)&playercontrollers) * 0x54) + &controllers;
        }
        var_v0 = ((UnkObj10EEF8_var_v0_2 *)var_v0_2)->mField4C;
    }
    return var_v0;
}

/* Synthesized from m2c (0x0010F3D8) */
void func_0010F3D8(s32 arg0, s32 arg1)
{
    *(s32 *)((arg0 * 4) + (u8 *)&playercontrollers) = arg1;
}

void joyClearButs();

/* Synthesized from m2c (0x0010E970) */
// name: TS2 OPM53 SCUS-97176 symtab joyClearAll (joy/joy.c)
void joyClearAll(s32 arg0)
{
    s32 *var_t0;
    s32 var_t3;
    void *var_s0;

    if (UseNetPads != 0)
    {
        var_s0 = (arg0 * 0x54) + &NetControllers;
    }
    else
    {
        var_s0 = (*(s32 *)((arg0 * 4) + (u8 *)&playercontrollers) * 0x54) + &controllers;
    }
    joyClearButs(arg0, 0xFFFF);
    var_t0 = var_s0 + 0x18;
    for (var_t3 = 0; var_t3 < 0xd; var_t3++)
    {
        *var_t0 = 0x80;
        var_t0 = (s32 *)((u8 *)var_t0 + 4);
    }
}

void func_002BE7C0();

/* Synthesized from m2c (0x0010EFF8) */
// name: TS2 OPM53 SCUS-97176 symtab joyMake (joy/joy.c)
void joyMake(void)
{
    f32 *var_t2;
    f32 *var_t2_2;

    func_002BE7C0();
    var_t2 = &controllers;
    do
    {
        *var_t2 = 0.25f;
        var_t2 = (f32 *)((u8 *)var_t2 + 0x54);
    } while ((s32) var_t2 < (s32) (&controllers + 0x2A0));
    var_t2_2 = &NetControllers;
    do
    {
        *var_t2_2 = 0.25f;
        var_t2_2 = (f32 *)((u8 *)var_t2_2 + 0x54);
    } while ((s32) var_t2_2 < (s32) (&NetControllers + 0x2A0));
}

/* Synthesized from m2c (0x0010E0B0) */
typedef struct UnkObj10E0B0_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj10E0B0_elem;

s32 func_0010E0B0(s32 arg0)
{
    return ((UnkObj10E0B0_elem *)(u8 *)(((arg0 * 0x54) + &controllers)))->mField04;
}

/* Synthesized from m2c (0x0010DFC8) */
s32 func_0010DFC8(s32 arg0)
{
    return *(s32 *)((arg0 * 4) + (u8 *)&playercontrollers);
}

/* Synthesized from m2c (0x0010E7E8) */
typedef struct UnkObj10E7E8_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj10E7E8_elem;

// name: TS2 OPM53 SCUS-97176 symtab joyNewBut (joy/joy.c)
s32 joyNewBut(s32 arg0)
{
    s32 var_v0;

    var_v0 = 0;
    if (data_00617670 == 0)
    {
        if (UseNetPads != 0)
        {
            var_v0 = ((UnkObj10E7E8_elem *)(u8 *)(((arg0 * 0x54) + &NetControllers)))->mField10;
        }
        else
        {
            var_v0 = ((UnkObj10E7E8_elem *)(u8 *)(((*(s32 *)((arg0 * 4) + (u8 *)&playercontrollers) * 0x54) + &controllers)))->mField10;
        }
    }
    return var_v0;
}

/* Synthesized from m2c (0x0010E8E8) */
typedef struct UnkObj10E8E8_var_a0
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    char pad14[0x3C];
    s32 mField50; /* 0x50 */
} UnkObj10E8E8_var_a0;

// name: TS2 OPM53 SCUS-97176 symtab joyClearButs (joy/joy.c)
void joyClearButs(s32 arg0, s32 arg1)
{
    void *var_a0;

    if (UseNetPads != 0)
    {
        var_a0 = (arg0 * 0x54) + &NetControllers;
    }
    else
    {
        var_a0 = (*(s32 *)((arg0 * 4) + (u8 *)&playercontrollers) * 0x54) + &controllers;
    }
    ((UnkObj10E8E8_var_a0 *)var_a0)->mField50 = (s32) (((UnkObj10E8E8_var_a0 *)var_a0)->mField50 | arg1);
    ((UnkObj10E8E8_var_a0 *)var_a0)->mField10 = (s32) (((UnkObj10E8E8_var_a0 *)var_a0)->mField10 & ~arg1);
}

/* Synthesized from m2c (0x0010EA20) */
typedef struct UnkObj10EA20_var_a7
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    char pad14[0x3C];
    s32 mField50; /* 0x50 */
} UnkObj10EA20_var_a7;

void func_0010EA20(void)
{
    s32 *var_a7;
    s32 *var_t1;
    s32 var_t0;

    var_a7 = &controllers;
    do
    {
        var_t1 = (u8 *)var_a7 + 0x18;
        var_t0 = 0xC;
        ((UnkObj10EA20_var_a7 *)var_a7)->mField50 = (s32) (((UnkObj10EA20_var_a7 *)var_a7)->mField50 | 0xFFFF);
        ((UnkObj10EA20_var_a7 *)var_a7)->mField10 = (s32) (((UnkObj10EA20_var_a7 *)var_a7)->mField10 & 0xFFFF0000);
loop_2:
        *var_t1 = 0x80;
        var_t0 -= 1;
        var_t1 = (s32 *)((u8 *)var_t1 + 4);
        if (var_t0 >= 0)
        {
            goto loop_2;
        }
        var_a7 = (s32 *)((u8 *)var_a7 + 0x54);
    } while ((s32) var_a7 < (s32) (&controllers + 0x2A0));
}

/* Synthesized from m2c (0x0010F390) */
typedef struct UnkObj10F390_var_t2
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    char pad18[0x38];
    s32 mField50; /* 0x50 */
} UnkObj10F390_var_t2;

void func_0010F390(void)
{
    s32 *var_t2;

    var_t2 = &NetControllers;
    do
    {
        ((UnkObj10F390_var_t2 *)var_t2)->mField10 = 0;
        ((UnkObj10F390_var_t2 *)var_t2)->mField14 = 0;
        ((UnkObj10F390_var_t2 *)var_t2)->mField50 = 0;
        var_t2 = (s32 *)((u8 *)var_t2 + 0x54);
    } while ((s32) var_t2 < (s32) (&NetControllers + 0x2A0));
}

f32 joyGetAxis(s32 arg0, s32 arg1);

/* Synthesized from m2c (0x0010ED70) */
f32 func_0010ED70(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    f32 temp_f20;
    f32 temp_f20_2;
    f32 var_f0;

    temp_f20 = joyGetButtonAxis(arg0, arg2, arg3);
    temp_f20_2 = temp_f20 + joyGetAxis(arg0, arg1);
    var_f0 = 0.0f;
    if (data_00617670 == 0)
    {
        var_f0 = 1.0f;
        if (!(var_f0 < temp_f20_2))
        {
            var_f0 = -1.0f;
            if (!(temp_f20_2 < var_f0))
            {
                var_f0 = temp_f20_2;
            }
        }
    }
    return var_f0;
}

void func_0010CEB8();

/* Synthesized from m2c (0x0010D118) */
void func_0010D118(s32 arg0, s32 arg1, f32 fparg0, f32 fparg1)
{
    func_0010CEB8(&fparg0, &fparg1, arg0, arg1);
}

extern s32 data_007818C0;

/* Synthesized from m2c (0x0010D158) */
void func_0010D158(s32 arg0, s32 arg1, s32 arg2, f32 fparg0, f32 fparg1)
{
    f32 x;
    f32 y;

    data_007818C0 = 1;
    x = fparg0 - 2.0f;
    y = fparg1;
    func_0010CEB8(&x, &y, arg0, arg2);
    x = fparg0;
    y = fparg1 - 1.0f;
    func_0010CEB8(&x, &y, arg0, arg2);
    x = fparg0 + 2.0f;
    y = fparg1;
    func_0010CEB8(&x, &y, arg0, arg2);
    x = fparg0;
    y = fparg1 + 1.0f;
    func_0010CEB8(&x, &y, arg0, arg2);
    data_007818C0 = 0;
    x = fparg0;
    y = fparg1;
    func_0010CEB8(&x, &y, arg0, arg1);
}

extern s32 data_00617710;
extern s32 data_00781E74;

/* Synthesized from m2c (0x0010FB68) */
s32 func_0010FB68(s32 arg0)
{
    s32 temp_t2;
    s32 temp_t3;
    s32 var_a6;
    s32 var_t0;
    s32 var_t1;
    s32 var_v0;

    var_t0 = 0;
    var_t1 = -1;
    var_a6 = data_00617710;
    while (1)
    {
        temp_t2 = var_t1;
        var_v0 = -1;
        var_t1 = var_t0 + ((s32) (var_a6 - var_t0) >> 1);
        if (var_t1 != temp_t2)
        {
            temp_t3 = *(s32 *)((var_t1 * 0x2C) + data_00781E74);
            if (arg0 < temp_t3)
            {
                var_a6 = var_t1;
                continue;
            }
            var_t0 = var_t1;
            if (temp_t3 >= arg0)
            {
                var_v0 = var_t1;
            }
            else
            {
                continue;
            }
        }
        break;
    }
    return var_v0;
}

extern s32 data_00617708;
extern s32 data_00781E70;

/* Synthesized from m2c (0x0010FBF0) */
s32 func_0010FBF0(s32 arg0)
{
    s32 temp_t2;
    s32 temp_t3;
    s32 var_a6;
    s32 var_t0;
    s32 var_t1;
    s32 var_v0;

    var_t0 = 0;
    var_t1 = -1;
    var_a6 = data_00617708;
    while (1)
    {
        temp_t2 = var_t1;
        var_v0 = -1;
        var_t1 = var_t0 + ((s32) (var_a6 - var_t0) >> 1);
        if (var_t1 != temp_t2)
        {
            temp_t3 = *(s32 *)((var_t1 * 0x64) + data_00781E70);
            if (arg0 < temp_t3)
            {
                var_a6 = var_t1;
                continue;
            }
            var_t0 = var_t1;
            if (temp_t3 >= arg0)
            {
                var_v0 = var_t1;
            }
            else
            {
                continue;
            }
        }
        break;
    }
    return var_v0;
}

f32 joyFixVal(s32 arg0, f32 fparg0);

/* Synthesized from m2c (0x0010EB90) */
typedef struct UnkObj10EB90_elem
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj10EB90_elem;

// name: TS2 OPM53 SCUS-97176 symtab joyGetAxis (joy/joy.c)
f32 joyGetAxis(s32 arg0, s32 arg1)
{
    f32 *var_a0;

    if (data_00617670 == 0)
    {
        if (UseNetPads != 0)
        {
            var_a0 = (arg0 * 0x54) + &NetControllers;
        }
        else
        {
            var_a0 = (*(s32 *)((arg0 * 4) + (u8 *)&playercontrollers) * 0x54) + &controllers;
        }
        return joyFixVal(((UnkObj10EB90_elem *)(u8 *)(((arg1 * 4) + (u8 *)var_a0)))->mField18, *var_a0);
    }
    return 0.0f;
}

void func_0010CD90();
void func_0010BF20(s32, s32, s32, void *, void *, f32);
s32 dlSetZB(s32);

/* Synthesized from m2c (0x0010CEB8) */
typedef struct UnkObj10CEB8_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x10];
    s32 mField14; /* 0x14 */
    char pad18[0x38];
} UnkObj10CEB8_sp0;

void func_0010CEB8(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    UnkObj10CEB8_sp0 sp0;
    s32 temp_v0;

    temp_v0 = dlSetZB(0xC);
    sp0.mField00 = arg3;
    sp0.mField14 = 0;
    func_0010BF20(arg0, arg1, arg2, func_0010CD90, &sp0, 0.0f);
    dlSetZB(temp_v0);
}

void func_0010CF50();

/* Synthesized from m2c (0x0010D028) */
typedef struct UnkObj10D028_sp0
{
    s32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    char pad18[0x38];
} UnkObj10D028_sp0;

void func_0010D028(s32 arg0, s32 arg1, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4, f32 fparg5, f32 fparg6)
{
    UnkObj10D028_sp0 sp0;
    f32 sp50;
    f32 sp54;
    s32 temp_v0;

    temp_v0 = dlSetZB(0xC);
    sp0.mField14 = 1;
    sp50 = fparg0;
    sp54 = fparg1;
    sp0.mField00 = arg1;
    sp0.mField04 = fparg3;
    sp0.mField14 = 1;
    sp0.mField08 = fparg4;
    sp0.mField0C = fparg5;
    sp0.mField10 = fparg6;
    func_0010BF20(&sp50, &sp54, arg0, func_0010CF50, &sp0, fparg2);
    dlSetZB(temp_v0);
}

/* Synthesized from m2c (0x0010CE38) */
void func_0010CE38(s32 *arg0, s32 *arg1, s32 arg2, s32 arg3)
{
    f32 sp0;
    f32 sp4;

    sp0 = (f32) *arg0;
    sp4 = (f32) *arg1;
    func_0010CEB8(&sp0, &sp4, arg2, arg3);
    *arg0 = (s32) sp0;
    *arg1 = (s32) sp4;
}

/* Synthesized from m2c (0x0010DFF8) */
typedef struct UnkObj10DFF8
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
} UnkObj10DFF8;

void func_0010DFF8(UnkObj10DFF8 *arg0)
{
    s32 var_t2;

    arg0->mField08 = 0;
    arg0->mField0C = 0;
    arg0->mField10 = 0;
    arg0->mField14 = 0;
    for (var_t2 = 0; var_t2 < 0xD; var_t2++)
    {
        *((s32 *)((var_t2 * 4) + (u8 *)(((u8 *)arg0) + 0x18))) = 0x80;
    }
}

extern f32 data_0070D7D0;
extern f32 data_0070D7D4;

/* Synthesized from m2c (0x0010F168) */

void func_0010F168(s32 arg0, s32 arg1, f32 fparg0)
{
    typedef struct { char pad00[0x18]; s32 values[15]; } Slot;
    Slot *slot;

    if (UseNetPads != 0)
    {
        slot = &((Slot *)&NetControllers)[arg0];
    }
    else
    {
        slot = &((Slot *)&controllers)[((s32 *)&playercontrollers)[arg0]];
    }
    if (data_00617670 == 0)
    {
        if (fparg0 < 0.0f)
        {
            slot->values[arg1] = (s32)(fparg0 * 128.0f) + 0x80;
        }
        else
        {
            slot->values[arg1] = (s32)(fparg0 * 127.0f) + 0x80;
        }
    }
}

extern u16 data_006176A0;
extern char playercontrollers;

s32 func_0010FA78(s32 arg0)
{
    return ((u32)(u16)data_006176A0 >> *(s32 *)((arg0 * 4) + &playercontrollers)) & 1;
}

/* Synthesized from m2c (0x0010E050) */
s32 func_0010E050(void)
{
    s32 var_a7;
    s32 var_t0;
    s32 var_v0;

    var_a7 = 0;
    var_v0 = 0;
    if (data_00617670 == 0)
    {
        for (var_t0 = 0; var_t0 < 8; var_t0++)
        {
            if (((struct { char a[0x4]; s32 v; char b[0x4C]; } *)&controllers)[var_t0].v != 0)
            {
                var_a7 = (var_a7 + 1);
            }
        }
        var_v0 = var_a7;
    }
    return var_v0;
}

extern s32 data_00617680;

/* Synthesized from m2c (0x0010E0E8) */
// name: TS2 OPM53 SCUS-97176 symtab joyUpdatePorts (joy/joy.c)
s32 joyUpdatePorts(void)
{
    void *tmp1 = &controllers;
    s32 *var_t2;
    s32 var_a7;
    s32 var_t1;
    s32 var_v0;

    var_a7 = 0;
    var_v0 = 0;
    if (data_00617670 == 0)
    {
        var_t2 = &playercontrollers;
        s32 *var_t0 = tmp1 + 4;
        var_t1 = 0;
        do
        {
            if (*var_t0)
            {
                if (var_a7 <= 3)
                {
                    *var_t2 = var_t1;
                }
                var_a7 += 1;
                var_t2 += 1;
            }
            var_t1 = var_t1 + 1;
            var_t0 += 21;
        } while (var_t1 < 8);
        var_v0 = var_a7;
        data_00617680 = var_a7;
    }
    return var_v0;
}

/* Synthesized from m2c (0x0010F220) */
typedef struct UnkObj10F220_elem
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj10F220_elem;

void func_0010F220(s32 arg0, s32 arg1, s32 arg2)
{
    void *var_a0;

    void *tmp4 = (u8) arg2;
    arg0 = UseNetPads ? (arg0 * 0x54) + (&NetControllers) : (*(s32 *)((arg0 * 4) + &playercontrollers) * 0x54) + &controllers;
    if (!data_00617670)
    {
        ((UnkObj10F220_elem *)(u8 *)(((arg1 * 4) + arg0)))->mField18 = ((u16) tmp4) & 0xFF;
    }
}

typedef struct UnkObj10CD90 {
    s32 mField00;
    u8 pad04[0x14];
    f32 mField18;
    f32 mField1C;
    f32 mField20;
    f32 mField24;
    s32 mField28;
    s32 mField2C;
    s32 mField30;
    s32 mField34;
} UnkObj10CD90;

extern s32 data_0066EBAC;
extern s32 data_0066EBB0;
void func_002DB640(s32, s32, s32, s32, s32, f32, f32, f32, f32);

extern s32 data_00628F8C;
s32 func_00461DF8(s32);
s32 netIsNetGame();

/* Synthesized from m2c (0x0010EE10) */
typedef struct UnkObj10EE10_var_a0
{
    char pad00[0x4C];
    s32 mField4C; /* 0x4C */
} UnkObj10EE10_var_a0;
typedef struct UnkObj10EE10_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj10EE10_elem;

// name: TS2 OPM53 SCUS-97176 symtab joySetShock (joy/joy.c)
void joySetShock(s32 arg0, s32 arg1)
{
    UnkObj10EE10_var_a0 *pad;

    if (data_00617670)
    {
        return;
    }
    if (data_00628F8C != 7)
    {
        arg1 = 0;
    }
    if (netIsNetGame())
    {
        s32 num = ((UnkObj10EE10_elem *)((arg0 * 0x1430) + (s32)players))->mField04;

        if (num < 0)
        {
            return;
        }
        if (func_00461DF8(num))
        {
            arg1 = 0;
        }
    }
    pad = (UnkObj10EE10_var_a0 *)(UseNetPads ? (arg0 * 0x54) + &NetControllers : (*(s32 *)((arg0 * 4) + &playercontrollers) * 0x54) + &controllers);
    pad->mField4C = (arg1 < 0x80) ? arg1 : 0x7F;
}

/* Synthesized from m2c (0x0010E170) */
// name: TS2 OPM53 SCUS-97176 symtab joyFixVal (joy/joy.c)
f32 joyFixVal(s32 arg0, f32 fparg0)
{
    f32 x;
    f32 r = 0.0f;

    if (data_00617670 == 0)
    {
        if (arg0 < 0x80)
        {
            x = (arg0 - 0x80) / 128.0f;
        }
        else
        {
            x = (arg0 - 0x80) / 127.0f;
        }
        if (fparg0 > 0.0f)
        {
            if (x < -fparg0)
            {
                r = (x + fparg0) / (1.0f - fparg0);
            }
            else if (x > fparg0)
            {
                r = (x - fparg0) / (1.0f - fparg0);
            }
            else
            {
                r = 0.0f;
            }
        }
        else
        {
            r = x;
        }
    }
    return r;
}

extern s32 data_00617698;
extern s32 data_006B4D94;
void func_00277E78(s32);
s32 demoGetHeader();
s32 func_00141CD8(s32);

/* Synthesized from m2c (0x0010D710) */
void func_0010D710(void)
{
    typedef struct
    {
        s32 v[32];
    }
    Keys;
    if (data_00617690 == 3)
    {
        *(Keys *)(demoGetHeader() + 0xA8) = *(Keys *)func_00141CD8(data_006B4D94);
    }
    switch (data_00617690)
    {
    case 4:
    case 5:
        data_00617690 = 3;
    case 1:
    case 2:
    case 3:
        data_00617698 = 0;
        data_00781E28 = data_00617688;
        func_00277E78(1);
        break;
    case 0:
        break;
    }
}
