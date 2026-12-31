#include "common/types.h"
#include "game/rsqrt.h"

// Functions of 0x001F4000..0x001F7FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_002047C8(); // 0x002047C8

void func_001F49F8()
{
}

void func_001F4A18()
{
}

void func_001F4A38()
{
}

void func_001F59D0()
{
    func_002047C8();
}

/* Synthesized from m2c (0x001F69F8) */
typedef struct UnkObj1F69F8
{
    char pad00[0x20C];
    s32 mField20C; /* 0x20C */
} UnkObj1F69F8;

void func_001F69F8(UnkObj1F69F8 *arg0)
{
    if (arg0 != ((void *)0))
    {
        arg0->mField20C = 0;
    }
}

void func_001F59A0();
void func_00288A18();

/* Synthesized from m2c (0x001F5960) */
typedef struct UnkObj1F5960
{
    char pad00[0x158];
    void *mField158; /* 0x158 */
} UnkObj1F5960;

void func_001F5960(UnkObj1F5960 *arg0)
{
    func_00288A18();
    arg0->mField158 = func_001F59A0;
}

extern void * data_007FD314;

/* Synthesized from m2c (0x001F6A20) */
typedef struct UnkObj1F6A20_var_t2
{
    s32 mField00; /* 0x00 */
    char pad04[0x104];
    s32 mField108; /* 0x108 */
} UnkObj1F6A20_var_t2;

void func_001F6A20(s32 arg0)
{
    s32 var_t1;
    void *var_t2;

    var_t2 = data_007FD314;
    for (var_t1 = 0; var_t1 < 0x55; var_t1++)
    {
        if ((((UnkObj1F6A20_var_t2 *)var_t2)->mField00 != -1) && (((UnkObj1F6A20_var_t2 *)var_t2)->mField108 == arg0))
        {
            ((UnkObj1F6A20_var_t2 *)var_t2)->mField108 = 0;
        }
        var_t2 += 0x230;
    }
}

void func_001E5ED8();
void particleUpdateRate(s32, f32);
s32 func_00207B18(void *, s32, s32, s32, s32);

/* Synthesized from m2c (0x001F48F8) */
typedef struct UnkObj1F48F8
{
    char pad00[0xB0];
    s32 mFieldB0; /* 0xB0 */
    s32 mFieldB4; /* 0xB4 */
    s32 mFieldB8; /* 0xB8 */
    s32 mFieldBC; /* 0xBC */
} UnkObj1F48F8;

void func_001F48F8(UnkObj1F48F8 *arg0)
{
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;

    func_001E5ED8();
    temp_s1 = ((u8 *)arg0) + 0x20;
    temp_v0 = func_00207B18(((u8 *)arg0) + 0xB0, 0x53, 0, temp_s1, 0xFFFF);
    arg0->mFieldB0 = temp_v0;
    particleUpdateRate(temp_v0, 45.0f);
    temp_v0_2 = func_00207B18(((u8 *)arg0) + 0xB4, 0x53, 0, temp_s1, 0xFFFF);
    arg0->mFieldB4 = temp_v0_2;
    particleUpdateRate(temp_v0_2, 4e+01f);
    temp_v0_3 = func_00207B18(((u8 *)arg0) + 0xB8, 0x54, 0, temp_s1, 0xFFFF);
    arg0->mFieldB8 = temp_v0_3;
    particleUpdateRate(temp_v0_3, 37.0f);
    temp_v0_4 = func_00207B18(((u8 *)arg0) + 0xBC, 0x55, 0, temp_s1, 0xFFFF);
    arg0->mFieldBC = temp_v0_4;
    particleUpdateRate(temp_v0_4, 35.0f);
    return;
}

extern s32 data_00800D68;
void func_0021D570(s32, void *, s32, s32, s32);

/* Synthesized from m2c (0x001F7738) */
void func_001F7738(s32 arg0)
{
    func_0021D570(arg0 + 0xEC, &data_00800D68, 0, arg0 + 0x2C, arg0 + 0x74);
    return;
}

extern s32 data_00800DF0;

/* Synthesized from m2c (0x001F7780) */
void func_001F7780(s32 arg0)
{
    func_0021D570(arg0 + 0xEC, &data_00800DF0, 0, arg0 + 0x2C, arg0 + 0x74);
    return;
}

extern s32 data_00656EF0;
void func_005D7F08(void *, s32, s32);

/* Synthesized from m2c (0x001F7F20) */
// name: TS2 OPM53 SCUS-97176 symtab cartridgeRestart (gun/cartridge.c)
void cartridgeRestart(void)
{
    func_005D7F08(&data_00656EF0, 0, 0x7A0);
    return;
}

/* Synthesized from m2c (0x001F7F58) */
// name: TS2 OPM53 SCUS-97176 symtab cartridgeReset (gun/cartridge.c)
void cartridgeReset(void)
{
    cartridgeRestart();
    return;
}

void func_00288A60();

/* Synthesized from m2c (0x001F59A0) */
void func_001F59A0(void)
{
    func_00288A60();
    return;
}

extern s32 data_007189A8;
void propAddPreLoad(s32);

/* Synthesized from m2c (0x001F7EC8) */
void func_001F7EC8(void)
{
    s32 *var_s0;
    s32 var_s1;

    var_s0 = &data_007189A8;
    var_s1 = 3;
    do
    {
        var_s1 -= 1;
        propAddPreLoad(*var_s0);
        var_s0 = (s32 *)((u8 *)var_s0 + 4);
    } while (var_s1 >= 0);
}

void *func_001FA510(s32, s32, s32, void *, f32, f32, f32);
f32 func_00277F18();

/* Synthesized from m2c (0x001F5190) */
typedef struct UnkObj1F5190_sp0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj1F5190_sp0;

void func_001F5190(s32 arg0)
{
    UnkObj1F5190_sp0 sp0;
    f32 temp_f20;
    f32 temp_f21;

    temp_f20 = 0.5f;
    temp_f21 = 0.3f;
    sp0.mField00 = (func_00277F18() - temp_f20) * temp_f21;
    sp0.mField04 = ((func_00277F18() - temp_f20) * temp_f21) + 0.78f;
    sp0.mField08 = (func_00277F18() - temp_f20) * temp_f21;
    func_001FA510(7, 0xD5, arg0 + 0x20, &sp0, 2.2f, 0.0f, 1.2f);
}

extern s32 data_007FD35C;
extern s32 gameframe;
extern char data_00655200;
s32 newrnd();
void func_004E1020(s32, s32, s32, s32, s32);
s32 func_004E1160(s32, void *, s32, s32, f32);

/* Synthesized from m2c (0x001F7BC0) */
typedef struct UnkObj1F7BC0_arg3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj1F7BC0_arg3;
typedef struct UnkObj1F7BC0_elem
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj1F7BC0_elem;
typedef struct UnkObj1F7BC0_sp0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj1F7BC0_sp0;

void func_001F7BC0(s32 arg0, s32 arg1, s32 arg2, UnkObj1F7BC0_arg3 *arg3, s32 arg4, s32 arg5)
{
    UnkObj1F7BC0_sp0 sp0;
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f21;
    f32 var_f1;
    f32 var_f1_2;
    f32 var_f1_3;
    f32 var_f1_4;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;

    func_004E1020(0, arg0, 0, arg1, arg2);
    if (((UnkObj1F7BC0_elem *)(u8 *)(((arg4 << 6) + &data_00655200)))->mField2C & 0x08000000)
    {
        if (data_007FD35C < (gameframe - 8))
        {
            goto block_2;
        }
    }
    else
    {
block_2:
        data_007FD35C = gameframe;
        sp0.mField00 = arg3->mField00 * 2.5f;
        sp0.mField04 = arg3->mField04 * 2.5f;
        sp0.mField08 = arg3->mField08 * 2.5f;
        if (func_004E1160(arg1, &sp0, arg5, 0, 1.0f) == 0)
        {
            temp_f21 = 0.7f;
            temp_v0 = newrnd();
            var_f1 = (f32) (u32) temp_v0;
            temp_f20 = ((var_f1 * 2.3283064e-10f) - 0.5f) * 0.3f;
            temp_v0_2 = newrnd();
            var_f1_2 = (f32) (u32) temp_v0_2;
            sp0.mField04 = -1.0f;
            sp0.mField00 = 2.0f * (temp_f20 + (((var_f1_2 * 2.3283064e-10f) - 0.5f) * arg3->mField00 * temp_f21));
            temp_v0_3 = newrnd();
            var_f1_3 = (f32) (u32) temp_v0_3;
            temp_f20_2 = ((var_f1_3 * 2.3283064e-10f) - 0.5f) * 0.3f;
            temp_v0_4 = newrnd();
            var_f1_4 = (f32) (u32) temp_v0_4;
            sp0.mField00 *= 3.0f;
            sp0.mField04 *= 3.0f;
            sp0.mField08 = 2.0f * (temp_f20_2 + (((var_f1_4 * 2.3283064e-10f) - 0.5f) * arg3->mField08 * temp_f21)) * 3.0f;
            func_004E1160(arg1, &sp0, arg5, 2, 1.0f);
        }
    }
}

struct UnkObj1F5708;
void func_001F5708(struct UnkObj1F5708 *arg0);
extern s32 data_0066EBA8;
void func_0018C060(void *, s32, void *);
void *func_0018E768(s32, s32, s32, void *, s32, s32);
void propDelete(void *);
s32 func_0028EE00(void *, s32);
void func_0028F7C8(s32, void *, s32, s32, s32);
void func_00290960(s32, f32 *, f32 *);

/* Synthesized from m2c (0x001F5368) */
typedef struct UnkObj1F5368_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj1F5368_arg1;
typedef struct UnkObj1F5368_temp_v0
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    char pad2C[0x54];
    s32 mField80; /* 0x80 */
    char pad84[0x11C];
    s32 mField1A0; /* 0x1A0 */
    s32 mField1A4; /* 0x1A4 */
    char pad1A8[0x24];
    f32 mField1CC; /* 0x1CC */
} UnkObj1F5368_temp_v0;
typedef struct UnkObj1F5368_sp0
{
    char pad00[0x10];
} UnkObj1F5368_sp0;
typedef struct UnkObj1F5368_sp10
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj1F5368_sp10;
typedef struct UnkObj1F5368_sp20
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj1F5368_sp20;

void func_001F5368(s32 arg0, UnkObj1F5368_arg1 *arg1, s32 arg2, s32 arg3)
{
    UnkObj1F5368_sp0 sp0;
    UnkObj1F5368_sp10 sp10;
    UnkObj1F5368_sp20 sp20;
    f32 var_f0;
    f32 var_f1;
    f32 var_f1_2;
    f32 var_f1_3;
    f32 var_f1_4;
    f32 var_f1_5;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v0_7;
    s32 temp_v0_8;
    void *temp_v0;

    func_005D7F08(&sp0, 0, 0xC);
    temp_v0 = func_0018E768(1, arg2, arg0, &sp0, 0, 0);
    ((UnkObj1F5368_temp_v0 *)temp_v0)->mField28 = (s32) (((UnkObj1F5368_temp_v0 *)temp_v0)->mField28 | 0x62);
    temp_v0_2 = func_0028EE00(temp_v0, 2);
    ((UnkObj1F5368_temp_v0 *)temp_v0)->mField80 = temp_v0_2;
    if (temp_v0_2 == 0)
    {
        propDelete(temp_v0);
    }
    else
    {
        func_0028F7C8(temp_v0_2, temp_v0, 9, arg3, 0);
        temp_v0_3 = newrnd();
        var_f1 = (f32) (u32) temp_v0_3;
        sp10.mField00 = ((var_f1 * 2.3283064e-10f) - 0.5f) * 2.0f;
        temp_v0_4 = newrnd();
        var_f1_2 = (f32) (u32) temp_v0_4;
        sp10.mField04 = ((var_f1_2 * 2.3283064e-10f) - 0.5f) * 2.0f;
        temp_v0_5 = newrnd();
        var_f1_3 = (f32) (u32) temp_v0_5;
        sp10.mField00 *= 0.03f;
        sp10.mField04 *= 0.03f;
        sp10.mField08 = ((var_f1_3 * 2.3283064e-10f) - 0.5f) * 2.0f * 0.09f;
        temp_v0_6 = newrnd();
        var_f1_4 = (f32) (u32) temp_v0_6;
        sp20.mField00 = ((var_f1_4 * 2.3283064e-10f) - 0.5f) * 2.0f;
        temp_v0_7 = newrnd();
        var_f1_5 = (f32) (u32) temp_v0_7;
        sp20.mField04 = ((var_f1_5 * 2.3283064e-10f) - 0.5f) * 2.0f;
        temp_v0_8 = newrnd();
        var_f0 = (f32) (u32) temp_v0_8;
        sp20.mField00 = (sp20.mField00 * 3e+03f) + arg1->mField00;
        sp20.mField04 = (sp20.mField04 * 3e+03f) + arg1->mField04;
        sp20.mField08 = (((var_f0 * 2.3283064e-10f) - 0.5f) * 2.0f * 3e+03f) + arg1->mField08;
        func_00290960(((UnkObj1F5368_temp_v0 *)temp_v0)->mField80, &sp10, &sp20);
        ((UnkObj1F5368_temp_v0 *)temp_v0)->mField1CC = (f32) 1e+02f;
        func_0018C060(temp_v0, 3, func_001F5708);
        ((UnkObj1F5368_temp_v0 *)temp_v0)->mField1A0 = 1;
        ((UnkObj1F5368_temp_v0 *)temp_v0)->mField1A4 = (s32) ((f32) data_0066EBA8 * 6.0f);
    }
}

/* Synthesized from m2c (0x001F7F88) */
typedef struct UnkObj1F7F88_var_s0
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj1F7F88_var_s0;

// name: TS2 OPM53 SCUS-97176 symtab cartridgeEnd (gun/cartridge.c)
void cartridgeEnd(void)
{
    s32 temp_t3;
    s32 var_s1;
    s32 var_s2;
    s32 var_s3;
    void *var_s0;

    var_s3 = 0;
    var_s2 = 0;
    var_s3 = 0;
    do
    {
        var_s0 = var_s2 + (u8 *)&data_00656EF0;
        var_s1 = 9;
loop_2:
        temp_t3 = ((UnkObj1F7F88_var_s0 *)var_s0)->mField40;
        if (temp_t3 != 0)
        {
            propDelete(temp_t3);
            ((UnkObj1F7F88_var_s0 *)var_s0)->mField40 = 0;
        }
        var_s1 -= 1;
        var_s0 += 0x60;
        if (var_s1 >= 0)
        {
            goto loop_2;
        }
        var_s3 += 1;
        var_s2 += 0x3D0;
    } while (var_s3 < 2);
}

/* Synthesized from m2c (0x001F5B30) */
typedef struct UnkObj1F5B30_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj1F5B30_arg1;
typedef struct UnkObj1F5B30_temp_s1
{
    char pad00[0x16C];
    s32 mField16C; /* 0x16C */
    s32 mField170; /* 0x170 */
    s32 mField174; /* 0x174 */
} UnkObj1F5B30_temp_s1;
typedef struct UnkObj1F5B30_temp_t2
{
    char pad00[0x20];
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
    char pad2C[0x1E0];
    void *mField20C; /* 0x20C */
} UnkObj1F5B30_temp_t2;
typedef struct UnkObj1F5B30_temp_t3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj1F5B30_temp_t3;

void func_001F5B30(s32 arg0, UnkObj1F5B30_arg1 *arg1, s32 arg2, s32 arg3)
{
    f32 temp_f1;
    f32 var_f0;
    s32 temp_a3;
    s32 var_s0;
    void *temp_s1;
    void *temp_t2;
    void *temp_t3;

    temp_a3 = arg3 * 0x230;
    temp_t2 = data_007FD314 + temp_a3;
    temp_s1 = ((UnkObj1F5B30_temp_t2 *)temp_t2)->mField20C;
    if (temp_s1 != ((void *)0))
    {
        if (((UnkObj1F5B30_temp_s1 *)temp_s1)->mField174 != 0)
        {
            var_s0 = ((UnkObj1F5B30_temp_s1 *)temp_s1)->mField170;
        }
        else
        {
            var_s0 = ((UnkObj1F5B30_temp_s1 *)temp_s1)->mField16C;
        }
        if (!(var_s0 <= 0))
        {
            temp_t3 = (void *)(((newrnd() % (u32) var_s0) * 0xC) + (s32)temp_s1);
            arg1->mField00 = (f32) ((UnkObj1F5B30_temp_t3 *)temp_t3)->mField00;
            arg1->mField04 = (f32) ((UnkObj1F5B30_temp_t3 *)temp_t3)->mField04;
            var_f0 = ((UnkObj1F5B30_temp_t3 *)temp_t3)->mField08;
            goto block_9;
        }
        else
        {
            arg1->mField00 = (f32) ((UnkObj1F5B30_temp_t2 *)temp_t2)->mField20;
            temp_f1 = ((UnkObj1F5B30_temp_t2 *)temp_t2)->mField24;
            arg1->mField04 = temp_f1;
            arg1->mField08 = (f32) ((UnkObj1F5B30_temp_t2 *)temp_t2)->mField28;
            arg1->mField04 = (f32) (temp_f1 - 1.0f);
        }
    }
    else
    {
        arg1->mField00 = (f32) ((UnkObj1F5B30_temp_t2 *)temp_t2)->mField20;
        arg1->mField04 = (f32) ((UnkObj1F5B30_temp_t2 *)temp_t2)->mField24;
        var_f0 = ((UnkObj1F5B30_temp_t2 *)temp_t2)->mField28;
block_9:
        arg1->mField08 = var_f0;
    }
    return;
}

extern s32 updateframesi;
void func_001FA640(s32, void *, void *, void *, f32, f32, f32);

/* Synthesized from m2c (0x001F5708) */
typedef struct UnkObj1F5708
{
    char pad00[0x1A4];
    s32 mField1A4; /* 0x1A4 */
} UnkObj1F5708;

void func_001F5708(UnkObj1F5708 *arg0)
{
    f32 dir[3];

    arg0->mField1A4 -= updateframesi;
    if ((f32)arg0->mField1A4 < 0.0f)
    {
        propDelete(arg0);
        return;
    }
    dir[0] = 2.0f * ((f32)(u32)newrnd() * 2.3283064e-10f - 0.5f);
    dir[1] = 2.0f * ((f32)(u32)newrnd() * 2.3283064e-10f - 0.5f);
    dir[2] = 2.0f * ((f32)(u32)newrnd() * 2.3283064e-10f - 0.5f);
    dir[0] *= 0.3f;
    dir[1] *= 0.3f;
    dir[2] *= 0.3f;
    dir[1] += 1.0f;
    if (dir[0] * dir[0] + dir[1] * dir[1] + dir[2] * dir[2] > 1e-07f)
    {
        f32 scale = rsqrtf(1.0f, dir[0] * dir[0] + dir[1] * dir[1] + dir[2] * dir[2]);

        dir[0] *= scale;
        dir[1] *= scale;
        dir[2] *= scale;
    }
    {
        f32 age = (f32)data_0066EBA8 * 6.0f - (f32)arg0->mField1A4;
        f32 limit = (f32)data_0066EBA8 * 0.75f;

        if (age < limit)
        {
            func_001FA640(1, arg0, (u8 *)arg0 + 0x64, dir, 1.0f - age / limit + 0.3f, 0.0f, 0.2f);
        }
    }
    return;
}

extern f32 data_00669388;
void *func_00108E20(s32, s32, void *, void *);
f32 moveFindFloor(void *, void *, s32, s32, f32, f32);

/* Synthesized from m2c (0x001F6A70) */
typedef struct UnkObj1F6A70
{
    char pad00[0x20];
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
    char pad2C[0x70];
    f32 mField9C; /* 0x9C */
    char padA0[0xE4];
    f32 mField184; /* 0x184 */
    f32 mField188; /* 0x188 */
    f32 mField18C; /* 0x18C */
    char pad190[0x38];
    f32 mField1C8; /* 0x1C8 */
    f32 mField1CC; /* 0x1CC */
    f32 mField1D0; /* 0x1D0 */
    f32 mField1D4; /* 0x1D4 */
    f32 mField1D8; /* 0x1D8 */
    f32 mField1DC; /* 0x1DC */
    char pad1E0[0x2C];
    void *mField20C; /* 0x20C */
} UnkObj1F6A70;
typedef struct UnkObj1F6A70_sp0
{
    char pad00[0x24];
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
    f32 mField2C; /* 0x2C */
    char pad30[0xC];
    f32 mField3C; /* 0x3C */
    f32 mField40; /* 0x40 */
    f32 mField44; /* 0x44 */
    char pad48[0xC];
    f32 mField54; /* 0x54 */
    f32 mField58; /* 0x58 */
    f32 mField5C; /* 0x5C */
} UnkObj1F6A70_sp0;
typedef struct UnkObj1F6A70_var_s0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj1F6A70_var_s0;

void func_001F6A70(UnkObj1F6A70 *arg0)
{
    UnkObj1F6A70_sp0 *hit;
    UnkObj1F6A70_var_s0 *bits;
    f32 height;
    s32 i;

    arg0->mField9C += 1.0f / (f32)data_0066EBA8 * data_00669388;
    arg0->mField20C = func_00108E20(0x210, 1, arg0, func_001F69F8);
    bits = (UnkObj1F6A70_var_s0 *)arg0->mField20C;
    for (i = 0; i < 0x21; i++)
    {
        bits->mField0C = (f32)(u32)newrnd() * 2.3283064e-10f * 6.2831855f;
        bits->mField00 = arg0->mField20;
        bits->mField04 = arg0->mField24;
        bits->mField08 = arg0->mField28;
        bits = (UnkObj1F6A70_var_s0 *)((u8 *)bits + 0x10);
    }
    height = moveFindFloor((u8 *)arg0 + 0x20, (s32 *)&hit, 0, 1, 0.1f, 0.1f);
    if (height != -3.4028235e+38f)
    {
        arg0->mField24 = height;
        arg0->mField1C8 = hit->mField3C - hit->mField54;
        arg0->mField1CC = hit->mField40 - hit->mField58;
        arg0->mField1D0 = hit->mField44 - hit->mField5C;
        arg0->mField1D4 = hit->mField3C - hit->mField24;
        arg0->mField1D8 = hit->mField40 - hit->mField28;
        arg0->mField1DC = hit->mField44 - hit->mField2C;
        {
            f32 length = arg0->mField1C8 * arg0->mField1C8 + arg0->mField1CC * arg0->mField1CC + arg0->mField1D0 * arg0->mField1D0;
            if (length > 1e-07f)
            {
                f32 scale = rsqrtf(1.0f, length);

                arg0->mField1C8 *= scale;
                arg0->mField1CC *= scale;
                arg0->mField1D0 *= scale;
            }
        }
        {
            f32 length = arg0->mField1D4 * arg0->mField1D4 + arg0->mField1D8 * arg0->mField1D8 + arg0->mField1DC * arg0->mField1DC;
            if (length > 1e-07f)
            {
                f32 scale = rsqrtf(1.0f, length);

                arg0->mField1D4 *= scale;
                arg0->mField1D8 *= scale;
                arg0->mField1DC *= scale;
            }
        }
        arg0->mField184 = arg0->mField1CC * arg0->mField1DC - arg0->mField1D0 * arg0->mField1D8;
        arg0->mField188 = arg0->mField1D0 * arg0->mField1D4 - arg0->mField1C8 * arg0->mField1DC;
        arg0->mField18C = arg0->mField1C8 * arg0->mField1D8 - arg0->mField1CC * arg0->mField1D4;
        if (fabsf(arg0->mField184 * arg0->mField184 + arg0->mField188 * arg0->mField188 + arg0->mField18C * arg0->mField18C - 1.0f) > 0.1f)
        {
            {
                f32 length = arg0->mField184 * arg0->mField184 + arg0->mField188 * arg0->mField188 + arg0->mField18C * arg0->mField18C;
                if (length > 1e-07f)
                {
                    f32 scale = rsqrtf(1.0f, length);

                    arg0->mField184 *= scale;
                    arg0->mField188 *= scale;
                    arg0->mField18C *= scale;
                }
            }
            arg0->mField1D4 = arg0->mField188 * arg0->mField1D0 - arg0->mField18C * arg0->mField1CC;
            arg0->mField1D8 = arg0->mField18C * arg0->mField1C8 - arg0->mField184 * arg0->mField1D0;
            arg0->mField1DC = arg0->mField184 * arg0->mField1CC - arg0->mField188 * arg0->mField1C8;
        }
    }
    return;
}

extern s32 data_00656220;

/* Synthesized from m2c (0x001F5260) */
typedef struct UnkObj1F5260_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj1F5260_arg1;

void func_001F5260(s32 arg0, UnkObj1F5260_arg1 *arg1)
{
    f32 dir[4];
    f32 x = arg1->mField00;
    f32 y = arg1->mField04;
    f32 z = arg1->mField08;

    dir[0] = x;
    dir[1] = y;
    dir[2] = z;
    {
        f32 length = dir[0] * dir[0] + dir[1] * dir[1] + dir[2] * dir[2];
        if (length > 1e-07f)
        {
            f32 scale = rsqrtf(1.0f, length);

            dir[0] *= scale;
            dir[1] *= scale;
            dir[2] *= scale;
        }
    }
    dir[0] *= 12.5f;
    dir[1] *= 12.5f;
    dir[2] *= 12.5f;
    {
        s32 i;

        for (i = 0; i <= 1; i++)
        {
            func_001F5368(arg0, arg1, (&data_00656220)[i * 2], (&data_00656220)[i * 2 + 1]);
        }
    }
}

void func_0021CFB0(void *);
void func_003131D8(void *, void *, s32, f32);
s32 func_00522778(void *, s32);
f32 atan2f(f32, f32);

/* Synthesized from m2c (0x001F59F8) */
typedef struct UnkObj1F59F8_sub
{
    /* 0x000 */ u8 pad000[0x168];
    /* 0x168 */ s32 mField168;
    /* 0x16C */ s32 mField16C;
    /* 0x170 */ s32 mField170;
    /* 0x174 */ s32 mField174;
    /* 0x178 */ s32 mField178;
    /* 0x17C */ s32 mField17C;
    /* 0x180 */ s32 mField180;
    /* 0x184 */ s32 mField184;
} UnkObj1F59F8_sub;

typedef struct UnkObj1F59F8_chr
{
    /* 0x000 */ u8 pad000[0x20];
    /* 0x020 */ f32 mField20[4];
    /* 0x030 */ u8 pad030[0x38];
    /* 0x068 */ f32 mField68;
    /* 0x06C */ f32 mField6C;
    /* 0x070 */ f32 mField70;
    /* 0x074 */ u8 pad074[0x16C];
    /* 0x1E0 */ f32 mField1E0;
    /* 0x1E4 */ u8 pad1E4[0x28];
    /* 0x20C */ s32 mField20C;
    /* 0x210 */ u8 pad210[0x20];
} UnkObj1F59F8_chr;

void func_001F59F8(UnkObj1F59F8_chr *arg0)
{
    UnkObj1F59F8_sub *sub = func_00108E20(0x188, 1, arg0, func_001F69F8);

    arg0->mField20C = (s32)sub;
    sub->mField168 = gameframe;
    sub->mField17C = 0;
    sub->mField178 = 0;
    sub->mField16C = 0;
    sub->mField174 = 0;
    sub->mField170 = data_0066EBA8 * 30.0f / 60.0f;
    func_0021CFB0(&sub->mField180);
    func_0021CFB0(&sub->mField184);
    func_003131D8(&sub->mField180, arg0->mField20, (arg0 + func_00522778(func_001F5B30, 0x55)) - (UnkObj1F59F8_chr *)data_007FD314, 0.7f);
    arg0->mField1E0 = atan2f(arg0->mField68, arg0->mField70);
}
