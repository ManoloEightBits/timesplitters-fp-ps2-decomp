#include "common/types.h"

// Functions of 0x00528000..0x0052BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_001644B0(s32);      // 0x001644B0
s32 func_002C91C0(s32);      // 0x002C91C0
s32 func_002C9518(s32);      // 0x002C9518
s32 func_002C9588(s32);       // 0x002C9588
void func_00527A78(s32, s32); // 0x00527A78
extern s32 data_00643670;
extern s32 data_00839264;
extern s32 data_0083926C;
extern s8 data_00839260;
extern s8 data_00839261;

void func_00528470()
{
    data_00839260 = 0;
}

void func_00528498()
{
    func_002C91C0(2);
    data_00839260 = 1;
}

void func_00528568()
{
    func_002C9588(2);
    data_00839260 = 6;
}

void func_005285A0()
{
    data_00839260 = 0xD;
}

void func_00529378()
{
    data_00839261 = 0;
}

void func_005293A0()
{
    data_00839261 = 4;
}

void func_00529BD8(s32 arg0, s32 arg1, s32 arg2)
{
    func_001644B0(arg2);
    func_002C9518(1);
    data_00839264 = 0;
}

void func_0052A988()
{
    func_00527A78(data_00643670, 0);
    data_0083926C = -1;
}

extern s32 data_006EEC34;
extern s32 data_006EEC3C;
void func_00159190(s32);
void func_0014CE88(s32, f32, f32, f32, f32);

/* Synthesized from m2c (0x00528408) */
void func_00528408(s32 arg0)
{
    func_0014CE88(data_006EEC34, 0.0f, 0.6f, 0.25f, 0.25f);
    data_006EEC3C = 0;
    func_00159190(arg0);
}

extern char data_00838F00;
extern char data_00838F90;

/* Synthesized from m2c (0x0052A8A0) */
void func_0052A8A0(s32 arg0)
{
    s32 temp_s0;

    temp_s0 = data_00643670 * 4;
    *(s32 *)(temp_s0 + (u8 *)&data_00838F90) = -6;
    func_00527A78(data_00643670, 1);
    *(s32 *)(temp_s0 + (u8 *)&data_00838F00) = 1;
}

extern char data_00838FA0;
extern char data_00838FB0;
void func_00142420(s32, s32, s32);
void func_00142568(s32);
s32 func_00142790(s32);
s32 func_001427D0(s32, s32, void *);

/* Synthesized from m2c (0x0052A7C8) */
void func_0052A7C8(void)
{
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_v0;

    temp_s0 = data_00643670;
    temp_s1 = temp_s0 * 4;
    temp_v0 = func_001427D0(temp_s0, *(s32 *)(temp_s1 + (u8 *)&data_00838FA0), (temp_s0 * 0x1F) + &data_00838FB0);
    if (temp_v0 >= 0)
    {
        func_00142420(temp_s0, 0, func_00142790(temp_v0));
        func_00527A78(temp_s0, 0xB);
        return;
    }
    func_00142568(temp_s0);
    func_00527A78(temp_s0, 0);
    *(s32 *)(temp_s1 + (u8 *)&data_00838F90) = -6;
}

s32 func_002C9698();

/* Synthesized from m2c (0x00528530) */
void func_00528530(void)
{
    func_002C9698();
    data_00839260 = 7;
}

extern s32 data_006B3CD0;
extern s32 data_006EEBF0;
extern s32 data_006EEC38;
extern s32 data_0083902C;
extern s32 data_00839258;
extern char data_00839270;
s32 func_00142298(s32);
s32 func_00142378(s32);
s32 func_001423E8(s32);
void func_00142A88(s32, s32, s32);
void func_00151378(s32);
void func_00158D08(s32, void *, s32);
s32 func_00164500();

/* Synthesized from m2c (0x00529AC8) */
typedef struct UnkObj529AC8_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj529AC8_elem;

void func_00529AC8(void)
{
    s32 temp_s1;
    s32 var_s0;

    temp_s1 = func_00164500();
    if (data_00839264 != 0)
    {
        var_s0 = 0;
        if (data_006B3CD0 > 0)
        {
            do
            {
                if ((func_00142298(var_s0) != 0) && (func_001423E8(var_s0) != 0) && (func_00142378(var_s0) == temp_s1))
                {
                    func_00142A88(var_s0, data_00839258, temp_s1);
                }
                var_s0 += 1;
            } while (var_s0 < data_006B3CD0);
        }
        ((UnkObj529AC8_elem *)(u8 *)(((temp_s1 * 4) + &data_00839270)))->mField04 = 0;
    }
    else
    {
        func_00151378(data_006EEC34);
        data_0083902C = 0;
        data_006EEC38 = 0;
        func_00158D08(data_006EEC34, &data_006EEBF0, -1);
    }
    return;
}

extern s32 data_006B4D84;
void func_001643B8(s32);

/* Synthesized from m2c (0x005284D0) */
void func_005284D0(void)
{
    if (data_006B4D84 & 1)
    {
        data_00839260 = 0xC;
        func_001643B8(-1);
        return;
    }
    func_00528470();
    return;
}

void func_00529870();

/* Synthesized from m2c (0x00529840) */
void func_00529840(void)
{
    func_00529870();
    return;
}

s32 memAlloc(s32, s32);
void func_005D7F08(s32, s32, s32);

/* Synthesized from m2c (0x00529A68) */
void func_00529A68(void)
{
    s32 temp_v0;

    if (data_00839258 == 0)
    {
        temp_v0 = memAlloc(0x211D0, 0);
        data_00839258 = temp_v0;
        func_005D7F08(temp_v0, 0, 0x211D0);
    }
    return;
}

extern char data_00838F10;

/* Synthesized from m2c (0x0052A6F8) */
void func_0052A6F8(void)
{
    func_00142420(data_00643670, (data_00643670 * 0x1F) + &data_00838F10, 0);
    func_00527A78(data_00643670, 5);
    return;
}

/* Synthesized from m2c (0x0052A758) */
void func_0052A758(void)
{
    func_00527A78(data_00643670, 0);
    return;
}

/* Synthesized from m2c (0x0052A790) */
void func_0052A790(void)
{
    func_00527A78(data_00643670, 0);
    return;
}

/* Synthesized from m2c (0x0052A950) */
void func_0052A950(void)
{
    func_00527A78(data_00643670, 3);
    return;
}

void func_0015F058(s32);

/* Synthesized from m2c (0x0052A908) */
void func_0052A908(s32 arg0)
{
    func_0015F058(data_00643670);
    func_0052A8A0(arg0);
    return;
}

/* Synthesized from m2c (0x0052AC20) */
void func_0052AC20(s32 arg0)
{
    s32 temp_s0;

    temp_s0 = data_00643670;
    func_00142568(temp_s0);
    *(s32 *)((temp_s0 * 4) + (u8 *)&data_00838F90) = -6;
    func_0052A8A0(arg0);
    return;
}

extern s32 * data_00644FC4;
extern s32 data_00644FC8;
extern s32 data_0083925C;
extern s32 data_00839030;
s32 func_00111A00(void *);
void func_00111B00(void *);
void func_002C9878(void *, s32);

/* Synthesized from m2c (0x00529ED8) */
typedef struct UnkObj529ED8_temp_v0
{
    s32 mField00; /* 0x00 */
    char pad04[0x20];
    s32 mField24; /* 0x24 */
    char pad28[0x4];
    s32 mField2C; /* 0x2C */
} UnkObj529ED8_temp_v0;
typedef struct UnkObj529ED8_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
} UnkObj529ED8_sp0;

void func_00529ED8(void)
{
    UnkObj529ED8_sp0 sp0;
    s32 temp_s0;
    s32 temp_t3;
    s32 var_s0;
    void *temp_v0;

    data_00839030 = 0;
    data_0083926C = data_00643670;
    if (data_00644FC8 != 0)
    {
        temp_s0 = *data_00644FC4;
        func_00111B00(&sp0);
        sp0.mField00 = temp_s0;
        func_00111A00(&sp0);
    }
    var_s0 = 0;
    func_00527A78(data_00643670, 0xA);
    do
    {
        temp_v0 = func_00142790(var_s0);
        var_s0 += 1;
        if ((((UnkObj529ED8_temp_v0 *)temp_v0)->mField00 != 0) && ((((UnkObj529ED8_temp_v0 *)temp_v0)->mField2C = 0, temp_t3 = ((UnkObj529ED8_temp_v0 *)temp_v0)->mField24, (temp_t3 == 8)) || (temp_t3 == -1)))
        {
            ((UnkObj529ED8_temp_v0 *)temp_v0)->mField2C = 1;
        }
    } while (var_s0 < 0x88);
    data_0083925C = 0;
    func_001644B0(-1);
    func_002C9878(&data_00839270, -1);
}

/* Synthesized from m2c (0x0052A4B0) */
typedef struct UnkObj52A4B0_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj52A4B0_elem;

typedef struct UnkObj52A4B0_ints
{
    s32 mField00;
    s32 mField04[9];
} UnkObj52A4B0_ints;

void func_0052A4B0(void)
{
    s32 var_s0;
    s32 var_t2;

    for (var_t2 = 0; var_t2 < 9; var_t2++)
    {
        ((UnkObj52A4B0_ints *)&data_00839270)->mField04[var_t2] = 0;
    }
    var_s0 = 0;
    if (data_006B3CD0 > 0)
    {
        do
        {
            if ((func_00142378(var_s0) != 8) && (func_001423E8(var_s0) != 0))
            {
                ((UnkObj52A4B0_elem *)(u8 *)(((func_00142378(var_s0) * 4) + &data_00839270)))->mField04 = 1;
            }
            var_s0 += 1;
        } while (var_s0 < data_006B3CD0);
    }
    return;
}

extern f32 data_00755234;
extern s32 data_0060CD0C;
extern s32 data_006EEC44;
s32 func_00104B28(s32);
void *func_0014E8F0(s32, s32, s32, s32, s32, f32);
void func_0014F1C8(f32);
void func_0014F430(s32);

/* Synthesized from m2c (0x0052BA58) */
typedef struct UnkObj52BA58_elem
{
    char pad00[0x1C];
    s32 mField1C; /* 0x1C */
} UnkObj52BA58_elem;

void func_0052BA58(void)
{
    f32 var_f20;
    s32 var_s0;

    var_s0 = ((data_0060CD0C == 0) && ((data_006EEC3C != 0) || (data_006EEC44 >= 0) || (data_006B3CD0 < 3))) ? 0x15 : (data_0060CD0C == 1) ? 0x13 : 0x12;
    if ((data_006EEC3C != 0) || (data_006EEC44 >= 0) || (data_006B3CD0 < 3))
    {
        var_f20 = 5.5f;
    }
    else
    {
        var_f20 = 4.95f;
    }
    func_0014F1C8(1.0f);
    func_0014F430(0);
    ((UnkObj52BA58_elem *)(u8 *)(func_0014E8F0(func_00104B28(0x390), -4, 0x30004, 0, 0, var_f20)))->mField1C = var_s0;
    return;
}

extern f32 data_00755240;

/* Synthesized from m2c (0x0052BB68) */
typedef struct UnkObj52BB68_elem
{
    char pad00[0x1C];
    s32 mField1C; /* 0x1C */
} UnkObj52BB68_elem;

void func_0052BB68(void)
{
    f32 var_f20;
    s32 var_s0;

    var_s0 = ((data_0060CD0C == 0) && ((data_006EEC3C != 0) || (data_006EEC44 >= 0) || (data_006B3CD0 < 3))) ? 0x15 : (data_0060CD0C == 1) ? 0x13 : 0x12;
    if ((data_006EEC3C != 0) || (data_006EEC44 >= 0) || (data_006B3CD0 < 3))
    {
        var_f20 = 5.5f;
    }
    else
    {
        var_f20 = 4.95f;
    }
    func_0014F1C8(1.0f);
    func_0014F430(0);
    ((UnkObj52BB68_elem *)(u8 *)(func_0014E8F0(func_00104B28(0x38F), -4, 0x30004, 0, 0, var_f20)))->mField1C = var_s0;
    return;
}

extern f32 data_00755250;

/* Synthesized from m2c (0x0052BC78) */
typedef struct UnkObj52BC78_elem
{
    char pad00[0x1C];
    s32 mField1C; /* 0x1C */
} UnkObj52BC78_elem;

void func_0052BC78(void)
{
    f32 var_f20;
    s32 var_s1;

    var_s1 = ((data_0060CD0C == 0) && ((data_006EEC3C != 0) || (data_006EEC44 >= 0) || (data_006B3CD0 < 3))) ? 0x15 : (data_0060CD0C == 1) ? 0x13 : 0x12;
    if ((data_006EEC3C != 0) || (data_006EEC44 >= 0) || (data_006B3CD0 < 3))
    {
        var_f20 = 5.5f;
    }
    else
    {
        var_f20 = 4.95f;
    }
    func_0014F1C8(1.0f);
    func_0014F430(0);
    ((UnkObj52BC78_elem *)(u8 *)(func_0014E8F0(" ", -4, 0x30004, 0, 0, var_f20)))->mField1C = var_s1;
    ((UnkObj52BC78_elem *)(u8 *)(func_0014E8F0(" ", -5, 0x30004, 0, 0, var_f20)))->mField1C = var_s1;
    return;
}

extern s32 data_00643270;
void func_00104BA0();
void func_00157B20(void *, s32);
void func_00158488(void *);
void func_00163A48(void *, s32, void *, void *, void *, void *, f32, f32, f32, f32, f32);
s32 func_00164568(s32);
f32 func_00527C20(s32);
f32 func_00527C98(s32);
f32 func_00527D10();
f32 func_00527D78(s32);
f32 func_00527DE0(s32);
void func_005DA1B8(void *, void *);

/* Synthesized from m2c (0x0052A9C8) */
typedef struct UnkObj52A9C8
{
    char pad00[0x188];
    s32 mField188; /* 0x188 */
    char pad18C[0x8];
    void *mField194; /* 0x194 */
} UnkObj52A9C8;
typedef struct UnkObj52A9C8_data_00644FC4
{
    s32 mField00; /* 0x00 */
    char pad04[0x8];
    s32 mField0C; /* 0x0C */
} UnkObj52A9C8_data_00644FC4;
typedef struct UnkObj52A9C8_temp_v0
{
    char pad00[0x24];
    s32 mField24; /* 0x24 */
    s32 mField28; /* 0x28 */
} UnkObj52A9C8_temp_v0;
typedef struct UnkObj52A9C8_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0x24];
    s32 mField28; /* 0x28 */
    char pad2C[0x3644];
    s32 mField3670; /* 0x3670 */
} UnkObj52A9C8_elem;
typedef struct UnkObj52A9C8_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
} UnkObj52A9C8_sp0;

void func_0052A9C8(UnkObj52A9C8 *arg0)
{
    UnkObj52A9C8_sp0 sp0;
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f22;
    f32 temp_f23;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s1;
    s32 temp_t1;
    void *temp_s4;
    void *temp_v0;

    temp_s1 = ((UnkObj52A9C8_elem *)(u8 *)(&data_00643670))->mField00;
    if (((UnkObj52A9C8_elem *)(u8 *)(arg0->mField194))->mField28 & 1)
    {
        if (data_00644FC8 != 0)
        {
            temp_s0 = ((UnkObj52A9C8_data_00644FC4 *)data_00644FC4)->mField0C;
            func_00111B00(&sp0);
            sp0.mField00 = temp_s0;
            func_00111A00(&sp0);
        }
    }
    else
    {
        if (arg0->mField188 >= 0)
        {
            temp_v0 = func_00142790(arg0->mField188);
            temp_t1 = temp_s1 * 4;
            *(s32 *)(temp_t1 + &data_00838F90) = -8;
            temp_s4 = temp_v0 + 4;
            *(s32 *)(temp_t1 + &data_00838FA0) = ((UnkObj52A9C8_temp_v0 *)temp_v0)->mField28;
            func_005DA1B8((temp_s1 * 0x1F) + &data_00838FB0, temp_s4);
            func_00527A78(((UnkObj52A9C8_elem *)(u8 *)(&data_00643670))->mField00, 2);
            if (((UnkObj52A9C8_temp_v0 *)temp_v0)->mField24 == 8)
            {
                func_00104BA0(&data_00643270, func_00104B28(0x418), "s", temp_s4);
            }
            else
            {
                temp_s0_2 = func_00104B28(0x417);
                func_00104BA0(&data_00643270, temp_s0_2, "ss", temp_s4, func_00164568(((UnkObj52A9C8_temp_v0 *)temp_v0)->mField24));
            }
            temp_f23 = func_00527D10();
            temp_f22 = func_00527C20(temp_s1);
            temp_f21 = func_00527C98(temp_s1);
            temp_f20 = func_00527D78(temp_s1);
            func_00163A48(arg0, -1, &data_00643270, func_0052A950, func_0052A988, func_0052BA58, temp_f23, temp_f22, temp_f21, temp_f20, func_00527DE0(temp_s1));
            if (data_00644FC8 != 0)
            {
                temp_s0_3 = ((UnkObj52A9C8_data_00644FC4 *)data_00644FC4)->mField00;
                func_00111B00(&sp0);
                sp0.mField00 = temp_s0_3;
                func_00111A00(&sp0);
            }
            func_00157B20(arg0, -1);
            func_00158488(arg0);
        }
    }
    return;
}

s32 func_00162B00();
s32 func_00164408();
s32 func_00164680();

/* Synthesized from m2c (0x0052B950) */
void func_0052B950(s32 arg0, s32 arg1)
{
    s32 flags;
    s32 mode = data_006EEC3C;

    if (mode == 2 && func_00164408() == mode)
    {
        func_0014E8F0(func_00104B28(0xE48), -1, arg1 | 0xC04, 0, 0, 0);
    }
    else
    {
        func_0014E8F0(func_00162B00(), -1, arg1 | 0xC04, 0, 0, 0);
    }
    flags = arg1 | 0xD04;
    func_0014E8F0(func_00164680(), -1, flags, 0, 0, 0);
    func_0014E8F0(func_00104B28(0xE0D), -1, flags, 0, 0, 0);
    func_0014E8F0(func_00104B28(0xE4A), -1, flags, 0, 0, 0);
    return;
}
