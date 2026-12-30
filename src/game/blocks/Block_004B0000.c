#include "common/types.h"
#include "game/unk_00643674.h"
#include "game/unk_006C3E60.h"

extern s32 data_0082F430;

/* Synthesized from m2c (0x004B1A18) */
typedef struct UnkObj4B1A18
{
    char pad00[0xB0];
    u8 mFieldB0; /* 0xB0 */
} UnkObj4B1A18;

s32 func_004B1A18(UnkObj4B1A18 *arg0)
{
    return ((s32) arg0->mFieldB0 >> data_0082F430) & 1;
}

extern s32 data_006C64E0;
void func_00159008(s32, void *);
void func_004AB438(s32, void *);
s32 func_004AB398(s32);
void func_004AB3F0(s32, void *);

/* Synthesized from m2c (0x004B1A48) */
typedef struct UnkObj4B1A48
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj4B1A48;

void func_004B1A48(UnkObj4B1A48 *arg0)
{
    if (func_004AB398(1) != 0)
    {
        data_006C3E60->mField11484 = 1;
        func_004AB3F0(1, arg0);
        func_00159008(arg0->mField2C, &data_006C64E0);
        return;
    }
    func_004AB438(1, arg0);
}

/* Synthesized from m2c (0x004B3A88) */
typedef struct UnkObj4B3A88
{
    char pad00[0xB0];
    u8 mFieldB0; /* 0xB0 */
} UnkObj4B3A88;

s32 func_004B3A88(UnkObj4B3A88 *arg0)
{
    return ((s32) arg0->mFieldB0 >> data_006C3E60->mField248) & 1;
}

extern s32 data_006C6490;
extern s32 data_0082F430;
void func_00159008(s32, void *);
typedef struct UnkObj4B3CC0
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
    char pad30[0x158];
    s32 mField188; /* 0x188 */
} UnkObj4B3CC0;
void func_004B3CC0(UnkObj4B3CC0 *arg0)
{
    data_0082F430 = arg0->mField188;
    func_00159008(arg0->mField2C, &data_006C6490);
}

s32 func_00104B28(s32);
void func_005D9A18(void *, const char *, ...);
void func_005DA1B8(s32, s32);
typedef struct UnkObj4B37F0
{
    s32 mField00; /* 0x00 */
    char pad04[0x1C];
    s32 mField20; /* 0x20 */
    char pad24[0x1C];
    s32 mField40; /* 0x40 */
    s32 mField44; /* 0x44 */
} UnkObj4B37F0;
s32 func_004B37F0(UnkObj4B37F0 *arg0)
{
    s32 temp_s0;
    s32 temp_s2;

    temp_s2 = (s32)data_006C3E60;
    if (arg0->mField20 & 0x80)
    {
        temp_s0 = func_00104B28(0xB4B);
        func_005D9A18(temp_s2, temp_s0, arg0->mField40, func_00104B28(arg0->mField00));
    }
    else
    {
        func_005DA1B8(temp_s2, func_00104B28(arg0->mField44));
    }
    return temp_s2;
}

extern char data_006C6178;
s32 func_004B3D00(s32 arg0);

/* Synthesized from m2c (0x004B13A8) */
typedef struct UnkObj4B13A8_arg1
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj4B13A8_arg1;
typedef struct UnkObj4B13A8_temp_a0
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
    s32 mField30; /* 0x30 */
} UnkObj4B13A8_temp_a0;

void func_004B13A8(s32 arg0, UnkObj4B13A8_arg1 *arg1)
{
    void *temp_a0;

    temp_a0 = (arg0 * 0x34) + &data_006C6178;
    arg1->mField00 = (s32) ((UnkObj4B13A8_temp_a0 *)temp_a0)->mField2C;
    arg1->mField04 = (s32) ((UnkObj4B13A8_temp_a0 *)temp_a0)->mField30;
}

/* Synthesized from m2c (0x004B3D60) */
typedef struct UnkObj4B3D60
{
    char pad00[0x2C];
    void *mField2C; /* 0x2C */
} UnkObj4B3D60;
typedef struct UnkObj4B3D60_temp_s0
{
    char pad00[0x188];
    s32 mField188; /* 0x188 */
} UnkObj4B3D60_temp_s0;

void func_004B3D60(UnkObj4B3D60 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    void *temp_s0;

    temp_s0 = arg0->mField2C;
    data_006C3E60->mField248 = arg2;
    ((UnkObj4B3D60_temp_s0 *)temp_s0)->mField188 = (s32) (func_004B3D00(arg3) + 2);
    func_004B3CC0(arg0->mField2C);
}

extern char data_006C5B90;

/* Synthesized from m2c (0x004B29D8) */
typedef struct UnkObj4B29D8
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4B29D8;
typedef struct UnkObj4B29D8_elem
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj4B29D8_elem;

s32 func_004B29D8(UnkObj4B29D8 *arg0)
{
    return (((s32) ((UnkObj4B29D8_elem *)(u8 *)(((arg0->mField04 * 0x4C) + &data_006C5B90)))->mField20 >> 4) ^ 1) & 1;
}

/* Synthesized from m2c (0x004B3968) */
typedef struct UnkObj4B3968_elem
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj4B3968_elem;

s32 func_004B3968(s32 arg0, s32 arg1, s32 arg2)
{
    s32 var_v0;

    var_v0 = 0;
    if ((((UnkObj4B3968_elem *)(u8 *)(((arg1 * 0x4C) + &data_006C5B90)))->mField20 & arg2) || (arg2 == 0))
    {
        var_v0 = 1;
    }
    return var_v0;
}

void func_004B7DA0();
void func_004B1878();

/* Synthesized from m2c (0x004B1980) */
void func_004B1980(s32 arg0)
{
    func_004B1878(arg0, 1, func_004B7DA0);
}

void func_001593B0();
void func_00159508(void *, s32, s32, u32, s32);

/* Synthesized from m2c (0x004B1108) */
typedef struct UnkObj4B1108
{
    char pad00[0x2C];
    void *mField2C; /* 0x2C */
} UnkObj4B1108;
typedef struct UnkObj4B1108_elem
{
    char pad00[0x188];
    u32 mField188; /* 0x188 */
} UnkObj4B1108_elem;

void func_004B1108(UnkObj4B1108 *arg0)
{
    func_001593B0();
    func_00159508(arg0, 1, func_00104B28(0x19C8), 0U, 0);
    func_00159508(arg0, 0, func_00104B28(0x19C7), (u32) ((UnkObj4B1108_elem *)(u8 *)(arg0->mField2C))->mField188 >> 0x1F, 0);
    return;
}

void func_00158560(s32);
s32 func_00150C60();

/* Synthesized from m2c (0x004B19B0) */
void func_004B19B0(s32 arg0)
{
    if (func_00150C60(arg0, 0) != 0)
    {
        func_004B1980(arg0);
        func_00158560(arg0);
    }
}

void func_00159190();

/* Synthesized from m2c (0x004B36B8) */
void func_004B36B8(void)
{
    func_00159190();
    return;
}

void func_00158990();

/* Synthesized from m2c (0x004B1370) */
typedef struct UnkObj4B1370
{
    char pad00[0x188];
    s32 mField188; /* 0x188 */
} UnkObj4B1370;

void func_004B1370(UnkObj4B1370 *arg0)
{
    data_006C3E60->mField244 = (s32) arg0->mField188;
    func_00158990(arg0);
    return;
}

s32 func_004B1FE8(void *);
void func_004CCDF8(s32);

/* Synthesized from m2c (0x004B2058) */
typedef struct UnkObj4B2058
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj4B2058;

void func_004B2058(UnkObj4B2058 *arg0)
{
    if ((func_00150C60(arg0, 1) != 0) && !(data_006C3E60->mField238 & 0x20))
    {
        func_004CCDF8(0x17);
        data_006C3E60->mField238 = (s32) (data_006C3E60->mField238 | 0x20);
    }
    if (func_004B1FE8(arg0) != 0)
    {
        func_00159008(arg0->mField2C, &data_006C64E0);
    }
}

extern char data_006C6330;
extern s32 data_006D11F8;
void func_004B1F90(void *);
s32 func_004B76D8(void *);

/* Synthesized from m2c (0x004B2100) */
typedef struct UnkObj4B2100
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj4B2100;
typedef struct UnkObj4B2100_temp_s1
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj4B2100_temp_s1;

void func_004B2100(UnkObj4B2100 *arg0)
{
    s32 var_v0;
    void *temp_s1;

    temp_s1 = (data_006C3E60->mField248 * 0x44) + &data_006C6330;
    if ((func_00150C60(arg0, 1) != 0) && !(data_006C3E60->mField238 & 0x20))
    {
        func_004CCDF8(0x17);
        data_006C3E60->mField238 = (s32) (data_006C3E60->mField238 | 0x20);
    }
    func_004B1F90(arg0);
    if (data_006D11F8 != 0)
    {
        var_v0 = ((UnkObj4B2100_temp_s1 *)temp_s1)->mField20;
    }
    else
    {
        var_v0 = func_004B76D8(temp_s1);
    }
    func_00159008(arg0->mField2C, var_v0);
    return;
}

extern s32 data_006D11FC;
extern s32 data_006D1200;
extern s32 data_0082F428;
void func_004B2AF8(s32 arg0);
s32 func_004B3460(s32 arg0, s32 arg1);

/* Synthesized from m2c (0x004B2C10) */
typedef struct UnkObj4B2C10
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj4B2C10;

void func_004B2C10(UnkObj4B2C10 *arg0)
{
    if (func_004B3460(arg0, 2) == 0)
    {
        if ((func_00150C60(arg0, 1) != 0) && !(data_006C3E60->mField238 & 0x20))
        {
            func_004CCDF8(0x17);
            data_006C3E60->mField238 = (s32) (data_006C3E60->mField238 | 0x20);
        }
        func_004B2AF8(arg0);
        data_0082F428 = 2;
        data_006D11FC = 1;
        data_006D1200 = 1;
        func_00159008(arg0->mField2C, &data_006C64E0);
    }
    return;
}

/* Synthesized from m2c (0x004B2CD0) */
typedef struct UnkObj4B2CD0
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj4B2CD0;

void func_004B2CD0(UnkObj4B2CD0 *arg0)
{
    void *temp_s2;

    temp_s2 = (data_006C3E60->mField248 * 0x44) + &data_006C6330;
    if ((func_00150C60(arg0, 1) != 0) && !(data_006C3E60->mField238 & 0x20))
    {
        func_004CCDF8(0x17);
        data_006C3E60->mField238 = (s32) (data_006C3E60->mField238 | 0x20);
    }
    func_004B2AF8(arg0);
    func_00159008(arg0->mField2C, func_004B76D8(temp_s2));
    return;
}

void func_004B13E8();

/* Synthesized from m2c (0x004B1588) */
typedef struct UnkObj4B1588_arg1
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj4B1588_arg1;

void func_004B1588(s32 arg0, UnkObj4B1588_arg1 *arg1, s32 arg2)
{
    char sp[0x10];
    func_004B13A8(arg1->mField14, sp);
    func_004B13E8(arg0, arg1, arg2, sp, 1);
}

extern void * data_0082F434;

/* Synthesized from m2c (0x004B2E48) */
typedef struct UnkObj4B2E48_data_0082F434
{
    char pad00[0xA4];
    s32 mFieldA4; /* 0xA4 */
} UnkObj4B2E48_data_0082F434;
typedef struct UnkObj4B2E48_temp_s2
{
    char pad00[0x88];
    s32 mField88; /* 0x88 */
} UnkObj4B2E48_temp_s2;

s32 func_004B2E48(void)
{
    s32 temp_t1;
    s32 temp_t3;
    s32 var_s1;
    s32 var_s6;
    void *temp_s2;

    var_s1 = 0;
    temp_t1 = (s32)data_006C3E60 + (((UnkObj4B2E48_data_0082F434 *)data_0082F434)->mFieldA4 * 0x220);
    temp_s2 = temp_t1 + 0x41E4;
    var_s6 = 0;
    if (((UnkObj4B2E48_temp_s2 *)temp_s2)->mField88 > 0)
    {
        do
        {
            temp_t3 = *((s32 *)((u8 *)(temp_t1 + 0x4270) + var_s1 * 4)) * 0xB4;
            if (func_004B29D8((s32)data_006C3E60 + temp_t3 + 0x81A8) == 0)
            {
                var_s6 = 1;
                break;
            }
            var_s1 += 1;
        } while (var_s1 < ((UnkObj4B2E48_temp_s2 *)temp_s2)->mField88);
    }
    return var_s6;
}

/* Synthesized from m2c (0x004B3D00) */
s32 func_004B3D00(s32 arg0)
{
    s32 var_a7;
    s32 var_v0;

    var_a7 = 0;
    while (1)
    {
        if (((void *)((u8 *)((data_006C3E60->mField248 * 0x60) + (u8 *)data_006C3E60 + 0x113C4) + var_a7 * 0x18)) == arg0)
        {
            var_v0 = var_a7;
            break;
        }
        var_a7 += 1;
        if (var_a7 >= 4)
        {
            var_v0 = -1;
            break;
        }
    }
    return var_v0;
}

s32 func_004AF040(s32);

/* Synthesized from m2c (0x004B0240) */
s32 func_004B0240(s32 arg0, s32 arg1, s32 arg2)
{
    s32 var_v0;

    var_v0 = 0;
    switch (arg2)
    {
    case 0:
        var_v0 = (s32)data_006C3E60 + (arg0 * 0x220) + 0x41E4;
        break;
    case 1:
        var_v0 = func_004AF040(arg1 + 1);
        break;
    }
    return var_v0;
}

void func_004B15F8(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_006C6460;
extern f32 data_00645100;
extern f32 data_00645108;
extern f32 data_00645110;
void func_00480338();
void func_004AB980();
s32 func_0014C798(void *, void *, s32);
void func_0014E4D0(s32);
void func_0014F1C8(f32);
void func_00151568(s32, s32, s32, f32);
void func_00151740(s32);
void func_00151C98(s32, s32, s32, s32, f32);
void func_00152078();
void func_001582D8(s32, f32);
void func_00158320(s32, f32, f32);
void func_00158378(void *, s32);
s32 func_0014E8F0(s32, s32, s32, s32, s32, f32);

/* Synthesized from m2c (0x004B1640) */
typedef struct UnkObj4B1640
{
    char pad00[0x214];
    s32 mField214; /* 0x214 */
} UnkObj4B1640;

void func_004B1640(UnkObj4B1640 *arg0)
{
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f22;
    s32 *var_s1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s0;

    var_s0 = 0;
    func_00151C98(0x408410, 0, 0, func_00480338, 3e+01f);
    func_00151568(0, 1, 1, 0.0f);
    func_00151740(0x30000);
    var_s1 = &data_006C6178;
    do
    {
        temp_v0 = func_00104B28(*var_s1);
        var_s1 += 13;
        func_0014E8F0(temp_v0, var_s0, 0x04000600, func_004B1370, func_004B1588, 0.0f);
        func_0014E4D0(var_s0 + 0xC3);
        var_s0 += 1;
        func_0014F1C8(1.5f);
    } while (var_s0 < 3);
    temp_f20 = 5.0f;
    func_0014E8F0(func_00104B28(0xAE4), -1, 0x04000600, func_004AB980, func_004B15F8, 0);
    temp_f22 = 0.1f;
    func_0014E4D0(0xC6);
    temp_f21 = 6.0f;
    func_0014F1C8(1.5f);
    func_00152078();
    func_001582D8(data_00643674, ((data_00645100 + (data_00645108 * temp_f20) + (data_00645108 * temp_f22) + (data_00645108 * temp_f21)) - data_00645100) * data_00645110);
    arg0->mField214 = 2;
    temp_v0_2 = func_0014C798(arg0, &data_006C6460, 2);
    func_00158320(temp_v0_2, 32.0f, (((data_00645100 + (data_00645108 * temp_f20) + (data_00645108 * temp_f22) + (data_00645108 * temp_f21)) - data_00645100) * data_00645110) + 3.0f);
    func_00158378(arg0, temp_v0_2);
    return;
}

void *func_00151020(s32, s32);
struct UnkObj4B2A20;
void func_004B2A20(struct UnkObj4B2A20 *arg0);
void func_004B7DF8(void *, void *);

/* Synthesized from m2c (0x004B2AF8) */
typedef struct UnkObj4B2AF8_data_0082F434
{
    char pad00[0xA4];
    s32 mFieldA4; /* 0xA4 */
} UnkObj4B2AF8_data_0082F434;
typedef struct UnkObj4B2AF8_temp_t2
{
    char pad00[0x81A4];
    s32 mField81A4; /* 0x81A4 */
} UnkObj4B2AF8_temp_t2;
typedef struct UnkObj4B2AF8_temp_v0
{
    char pad00[0xC8];
    s32 mFieldC8; /* 0xC8 */
} UnkObj4B2AF8_temp_v0;

void func_004B2AF8(s32 arg0)
{
    s32 temp_s0;
    s32 var_s1;
    void *temp_t2;
    void *temp_v0;

    var_s1 = 0;
    func_004B2A20((u8 *)data_006C3E60 + (((UnkObj4B2AF8_data_0082F434 *)data_0082F434)->mFieldA4 * 0x220) + 0x41E4);
    if (data_006C3E60->mField81A4 > 0)
    {
        do
        {
            temp_s0 = var_s1 + 1;
            temp_v0 = func_00151020(arg0, temp_s0);
            if ((temp_v0 != ((void *)0)) && (((UnkObj4B2AF8_temp_v0 *)temp_v0)->mFieldC8 != 0))
            {
                func_004B7DF8(data_0082F434, (u8 *)data_006C3E60 + (var_s1 * 0xB4) + 0x81A8);
            }
            temp_t2 = data_006C3E60;
            var_s1 = temp_s0;
        } while (temp_s0 < ((UnkObj4B2AF8_temp_t2 *)temp_t2)->mField81A4);
    }
}

/* Synthesized from m2c (0x004B3400) */
typedef struct UnkObj4B3400
{
    char pad00[0x4];
    u8 mField04; /* 0x04 */
    char pad05[0x4B];
    s32 mField50; /* 0x50 */
    char pad54[0x34];
    s32 mField88; /* 0x88 */
} UnkObj4B3400;
typedef struct UnkObj4B3400_temp_t2
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
    char pad30[0x4];
    s32 mField34; /* 0x34 */
} UnkObj4B3400_temp_t2;

s32 func_004B3400(UnkObj4B3400 *arg0, s32 arg1)
{
    s32 temp_a1;
    s32 var_a0;
    s32 var_v0;
    void *temp_t2;

    temp_a1 = arg1 == 1;
    temp_t2 = (arg0->mField04 * 0x44) + &data_006C6330;
    if (temp_a1 != 0)
    {
        var_a0 = arg0->mField50;
    }
    else
    {
        var_a0 = arg0->mField88;
    }
    if (!(temp_a1 == 0))
    {
        var_v0 = ((UnkObj4B3400_temp_t2 *)temp_t2)->mField2C;
    }
    else
    {
        var_v0 = ((UnkObj4B3400_temp_t2 *)temp_t2)->mField34;
    }
    return var_a0 < var_v0;
}

s32 func_004AAF40();

/* Synthesized from m2c (0x004B39B8) */
typedef struct UnkObj4B39B8_data_0082F434
{
    char pad00[0xA4];
    s32 mFieldA4; /* 0xA4 */
} UnkObj4B39B8_data_0082F434;
typedef struct UnkObj4B39B8_elem
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    char pad24[0x41C4];
    u8 mField41E8; /* 0x41E8 */
} UnkObj4B39B8_elem;

s32 func_004B39B8(s32 arg0, s32 arg1)
{
    s32 var_a2;

    if (((void *)0) == data_0082F434)
    {
        var_a2 = func_004AAF40(arg0, data_006C3E60->mField248);
        /* Duplicate return node #2. Try simplifying control flow for better match */
        return func_004B3968(arg0, arg1, var_a2);
    }
    s32 tmp5;
    UnkObj4B39B8_data_0082F434 * tmp1 = ((UnkObj4B39B8_data_0082F434 *)data_0082F434);
    s32 tmp4 = arg1;
    u8 * tmp3 = ((u8 *)data_006C3E60 + (tmp1->mFieldA4 * 0x220));
    tmp5 = func_004AAF40(arg0, (s32) ((UnkObj4B39B8_elem *)(u8 *)(tmp3))->mField41E8);
    if (((UnkObj4B39B8_elem *)(u8 *)(((tmp4 * 0x4C) + &data_006C5B90)))->mField20 & 0x10)
    {
        return 0;
    }
    s32 tmp2 = func_004B3968(arg0, tmp4, tmp5);
    return tmp2;
}

extern s32 data_006C6480;

/* Synthesized from m2c (0x004B2D88) */
typedef struct UnkObj4B2D88
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj4B2D88;

void func_004B2D88(UnkObj4B2D88 *arg0)
{

    if ((func_00150C60(arg0, 1) != 0) && !(data_006C3E60->mField238 & 0x20))
    {
        func_004CCDF8(0x17);
        data_006C3E60->mField238 = (s32) (data_006C3E60->mField238 | 0x20);
    }
    func_004B2AF8(arg0);
    if (data_006D11F8 != 0)
    {
        func_00159008(arg0->mField2C, &data_006C6480);
    }
    else
    {
        func_00159008(arg0->mField2C, func_004B76D8((data_006C3E60->mField248 * 0x44) + &data_006C6330));
    }
}

/* Synthesized from m2c (0x004B15F8) */
typedef struct UnkObj4B15F8_elem
{
    char pad00[0xC8];
    s32 mFieldC8; /* 0xC8 */
    s32 mFieldCC; /* 0xCC */
} UnkObj4B15F8_elem;
typedef struct UnkObj4B15F8_sp0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x8];
} UnkObj4B15F8_sp0;

void func_004B15F8(s32 arg0, s32 arg1, s32 arg2)
{
    UnkObj4B15F8_sp0 sp0;

    sp0.mField00 = ((UnkObj4B15F8_elem *)(u8 *)(&data_006C6178))->mFieldC8;
    sp0.mField04 = ((UnkObj4B15F8_elem *)(u8 *)(&data_006C6178))->mFieldCC;
    func_004B13E8(arg0, arg1, arg2, &sp0, 0);
}

/* Synthesized from m2c (0x004B2600) */
typedef struct UnkObj4B2600
{
    char pad00[0x1C];
    s32 mField1C; /* 0x1C */
} UnkObj4B2600;
typedef struct UnkObj4B2600_data_0082F434
{
    char pad00[0xA4];
    s32 mFieldA4; /* 0xA4 */
} UnkObj4B2600_data_0082F434;
typedef struct UnkObj4B2600_temp_a6
{
    char pad00[0x50];
    s32 mField50; /* 0x50 */
} UnkObj4B2600_temp_a6;

s32 func_004B2600(UnkObj4B2600 *arg0, s32 arg1)
{
    s32 *var_t2;
    s32 temp_t0;
    s32 var_a7;
    s32 var_t1;
    s32 var_v0;
    u8 *var_t0;
    u8 temp_t3;
    void *temp_a6;

    var_a7 = 0;
    temp_t0 = (s32)data_006C3E60 + (((UnkObj4B2600_data_0082F434 *)data_0082F434)->mFieldA4 * 0x220);
    temp_a6 = temp_t0 + 0x41E4;
    var_v0 = 0;
    if (((UnkObj4B2600_temp_a6 *)temp_a6)->mField50 > 0)
    {
        var_t2 = temp_t0 + 0x4238;
        var_t0 = temp_t0 + 0x4260;
        s32 *tmp2 = var_t2;
        do
        {
            if (arg1 == *tmp2)
            {
                temp_t3 = *var_t0;
                var_v0 = 1;
                var_t1 = 0;
                if ((temp_t3 == 1) || (temp_t3 == 3))
                {
                    var_t1 = 1;
                }
                arg0->mField1C = var_t1;
            }
            tmp2 += 1;
            var_a7 += 1;
            var_t0 += 1;
        } while (var_a7 < ((UnkObj4B2600_temp_a6 *)temp_a6)->mField50);
    }
    return var_v0;
}

void func_0014F468(s32);
void func_00159C48(s32, f32);

/* Synthesized from m2c (0x004B1AD0) */
void func_004B1AD0(s32 arg0, s32 arg1, s32 arg2)
{
    func_0014E8F0(arg0, -1, 0x800, 0, 0, 0);
    func_00159C48(0, 0.0f);
    func_0014E4D0(arg2);
    func_0014F468(arg1);
}

void *func_0014FA80(s32, s32, s32);

/* Synthesized from m2c (0x004B3460) */
typedef struct UnkObj4B3460_data_0082F434
{
    char pad00[0xA4];
    s32 mFieldA4; /* 0xA4 */
} UnkObj4B3460_data_0082F434;
typedef struct UnkObj4B3460_temp_a0
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
    s32 mField30; /* 0x30 */
    s32 mField34; /* 0x34 */
    s32 mField38; /* 0x38 */
} UnkObj4B3460_temp_a0;
typedef struct UnkObj4B3460_temp_s0
{
    char pad00[0x4];
    u8 mField04; /* 0x04 */
} UnkObj4B3460_temp_s0;

s32 func_004B3460(s32 arg0, s32 arg1)
{
    s32 temp_a1;
    s32 var_a0;
    s32 var_s1;
    s32 var_t3;
    void *temp_a0;
    void *temp_s0;

    if (data_0082F434 != ((void *)0))
    {
        temp_s0 = (s32)data_006C3E60 + (((UnkObj4B3460_data_0082F434 *)data_0082F434)->mFieldA4 * 0x220) + 0x41E4;
        if (func_004B3400(temp_s0, arg1) == 0)
        {
            if (arg0 != 0)
            {
                temp_a1 = arg1 == 1;
                temp_a0 = (((UnkObj4B3460_temp_s0 *)temp_s0)->mField04 * 0x44) + &data_006C6330;
                if (temp_a1 != 0)
                {
                    var_s1 = ((UnkObj4B3460_temp_a0 *)temp_a0)->mField2C;
                }
                else
                {
                    var_s1 = ((UnkObj4B3460_temp_a0 *)temp_a0)->mField34;
                }
                if (temp_a1 != 0)
                {
                    var_a0 = ((UnkObj4B3460_temp_a0 *)temp_a0)->mField30;
                }
                else
                {
                    var_a0 = ((UnkObj4B3460_temp_a0 *)temp_a0)->mField38;
                }
                func_005D9A18(data_006C3E60, func_00104B28(var_a0), var_s1);
                func_0014FA80(arg0, data_006C3E60, 0);
            }
            var_t3 = 1;
        }
        else
        {
            var_t3 = 0;
        }
    }
    else
    {
        var_t3 = 0;
    }
    return var_t3;
}

/* Synthesized from m2c (0x004B3E90) */
typedef struct UnkObj4B3E90_var_t2
{
    char pad00[0x14];
    u8 mField14; /* 0x14 */
} UnkObj4B3E90_var_t2;

void *func_004B3E90(s32 arg0, s32 *arg1, s32 *arg2)
{
    s32 var_a7;
    s32 var_t1;
    void *var_t2;
    void *var_v0;
    var_v0 = (void *)0;
    s32 var_t0 = data_006C3E60;
    var_a7 = 0;
    do
    {
        var_t1 = 0;
        var_t2 = var_t0 + 0x113C4;
        do
        {
            if (!(!((u16) arg0 & 0xFF & ((UnkObj4B3E90_var_t2 *)var_t2)->mField14)))
            {
                *arg2 = var_t1;
                var_v0 = var_t2;
                *arg1 = var_a7;
                break;
            }
            var_t1 += 1;
            var_t2 += 0x18;
        } while (var_t1 < 4);
        var_a7 += 1;
        var_t0 += 0x60;
    } while (var_a7 < 2);
    return var_v0;
}

/* Synthesized from m2c (0x004B2A20) */
typedef struct UnkObj4B2A20
{
    char pad00[0x88];
    s32 mField88; /* 0x88 */
} UnkObj4B2A20;
typedef struct UnkObj4B2A20_var_s0
{
    char pad00[0x8C];
    s32 mField8C; /* 0x8C */
} UnkObj4B2A20_var_s0;

void func_004B2A20(UnkObj4B2A20 *arg0)
{
    s32 n = 0;
    s32 i;

    for (i = 0; i < arg0->mField88; i++)
    {
        if (func_004B29D8((s32)data_006C3E60 + ((s32 *)arg0)[0x23 + i] * 0xB4 + 0x81A8) == 0)
        {
            ((s32 *)arg0)[0x23 + n] = ((s32 *)arg0)[0x23 + i];
            n++;
        }
    }
    arg0->mField88 = n;
}

/* Synthesized from m2c (0x004B0FC8) */
typedef struct UnkObj4B0FC8_temp_a0
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj4B0FC8_temp_a0;

s32 func_004B0FC8(s32 arg0)
{
    s32 res = 0;
    s32 i;

    for (i = 0; i < 2; i++)
    {
        if (((struct { s32 pad[5]; s32 n[2]; s32 end[6]; } *)&data_006C6178)[arg0].n[i] <= 0)
        {
            return 0;
        }
        res = 1;
    }
    return res;
}
