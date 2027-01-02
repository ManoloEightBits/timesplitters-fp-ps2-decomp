#include "common/types.h"

// Functions of 0x001B0000..0x001B3FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_0034E128();      // 0x0034E128
extern s32 lvlevelnum;

s32 func_001B3DA8()
{
    if (lvlevelnum == 6)
    {
        return func_0034E128();
    }
    return 0;
}

extern char data_0064F810;
f32 powf(f32, f32);
f32 sqrtf(f32);

/* Synthesized from m2c (0x001B14F0) */
typedef struct UnkObj1B14F0_elem
{
    char pad00[0x4];
    f32 mField04; /* 0x04 */
    char pad08[0x34];
} UnkObj1B14F0_elem;

f32 func_001B14F0(s32 arg0, s32 arg1, f32 fparg0)
{
    f32 scale = 1.0f;

    if (arg0 == -1 || arg1 == 0x17)
    {
        return scale;
    }
    if (((UnkObj1B14F0_elem *)((arg0 * 0x3C) + &data_0064F810))->mField04 != 1.0f)
    {
        scale = 1.0f;
        if (fparg0 > 0.0f)
        {
            scale = powf(((UnkObj1B14F0_elem *)((arg0 * 0x3C) + &data_0064F810))->mField04, sqrtf(fparg0));
        }
    }
    return scale;
}

/* Synthesized from m2c (0x001B2460) */
typedef struct UnkObj1B2460_elem
{
    char pad00[0x30];
    f32 mField30; /* 0x30 */
} UnkObj1B2460_elem;

f32 func_001B2460(s32 arg0, s32 arg1, f32 fparg0)
{
    f32 var_f0;

    var_f0 = 0.0f;
    if (arg0 != -1)
    {
        var_f0 = ((UnkObj1B2460_elem *)(u8 *)(((arg0 * 0x3C) + &data_0064F810)))->mField30 * func_001B14F0(arg0, arg1, fparg0);
    }
    return var_f0;
}

extern s32 lvinfo;
extern char data_0064F7F0;
extern f32 data_0064F80C;

/* Synthesized from m2c (0x001B2890) */
typedef struct UnkObj1B2890_elem
{
    char pad00[0x4D];
    u8 mField4D; /* 0x4D */
    char pad4E[0x1];
    u8 mField4F; /* 0x4F */
} UnkObj1B2890_elem;

f32 func_001B2890(void)
{
    f32 var_f0;

    if (((UnkObj1B2890_elem *)(u8 *)(&lvinfo))->mField4D == 0xA)
    {
        var_f0 = *(f32 *)((((UnkObj1B2890_elem *)(u8 *)(&lvinfo))->mField4F * 4) + (u8 *)&data_0064F7F0);
    }
    else
    {
        var_f0 = data_0064F80C;
    }
    return var_f0;
}

extern char data_0064F800;

/* Synthesized from m2c (0x001B28E8) */
typedef struct UnkObj1B28E8_elem
{
    char pad00[0x4D];
    u8 mField4D; /* 0x4D */
    char pad4E[0x1];
    u8 mField4F; /* 0x4F */
} UnkObj1B28E8_elem;

f32 func_001B28E8(void)
{
    f32 var_f0;

    if (((UnkObj1B28E8_elem *)(u8 *)(&lvinfo))->mField4D == 0xA)
    {
        var_f0 = *(f32 *)((((UnkObj1B28E8_elem *)(u8 *)(&lvinfo))->mField4F * 4) + (u8 *)&data_0064F800);
    }
    else
    {
        var_f0 = data_0064F80C;
    }
    return var_f0;
}

extern u8 data_00628E9D;
void func_001AF0C8();
void func_001AF1C8();

/* Synthesized from m2c (0x001B3698) */
typedef struct UnkObj1B3698
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
    char pad1C[0x4];
    s32 mField20; /* 0x20 */
} UnkObj1B3698;

void func_001B3698(UnkObj1B3698 *arg0)
{
    if (arg0->mField18 == 0x1A)
    {
        arg0->mField20 = 0;
    }
    if (data_00628E9D == 0xA)
    {
        func_001AF0C8();
        return;
    }
    func_001AF1C8();
    return;
}

/* Synthesized from m2c (0x001B38E0) */
typedef struct UnkObj1B38E0
{
    char pad00[0x20];
    f32 mField20; /* 0x20 */
    s32 mField24; /* 0x24 */
} UnkObj1B38E0;

void func_001B38E0(UnkObj1B38E0 *arg0)
{
    if (data_00628E9D == 0xA)
    {
        if (arg0->mField24 == 0x18)
        {
            arg0->mField20 = (f32) 3.0f;
            func_001AF0C8();
        }
    }
    else
    {
        func_001AF1C8();
    }
    return;
}

void func_003C88E8(s32);

/* Synthesized from m2c (0x001B3958) */
typedef struct UnkObj1B3958
{
    s32 mField00; /* 0x00 */
    char pad04[0x1C];
    f32 mField20; /* 0x20 */
    s32 mField24; /* 0x24 */
} UnkObj1B3958;

void func_001B3958(UnkObj1B3958 *arg0)
{
    if (arg0->mField24 == 0x19)
    {
        func_003C88E8(arg0->mField00);
    }
    else
    {
        arg0->mField20 = (f32) (arg0->mField20 * 0.5f);
    }
    if (data_00628E9D == 0xA)
    {
        func_001AF0C8(arg0);
        return;
    }
    func_001AF1C8(arg0);
    return;
}

/* Synthesized from m2c (0x001B3C58) */
typedef struct UnkObj1B3C58
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj1B3C58;

void func_001B3C58(UnkObj1B3C58 *arg0)
{
    arg0->mField20 = 0;
    if (data_00628E9D == 0xA)
    {
        func_001AF0C8(arg0);
        return;
    }
    func_001AF1C8();
    return;
}

void func_001AF010(void *);
void func_001B00A0(void *);

/* Synthesized from m2c (0x001B0048) */
typedef struct UnkObj1B0048
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj1B0048;
typedef struct UnkObj1B0048_elem
{
    char pad00[0x90];
    s32 mField90; /* 0x90 */
} UnkObj1B0048_elem;
typedef struct UnkObj1B0048_sp0
{
    void *mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x40];
    s32 mField48; /* 0x48 */
    char pad4C[0x14];
} UnkObj1B0048_sp0;

void func_001B0048(UnkObj1B0048 *arg0)
{
    UnkObj1B0048_sp0 sp0;

    ((UnkObj1B0048_elem *)(u8 *)(arg0->mField7C))->mField90 = 0;
    func_001AF010(&sp0);
    sp0.mField00 = arg0;
    sp0.mField04 = 0;
    sp0.mField48 = 0;
    func_001B00A0(&sp0);
}

extern s32 updateframesi;
void func_001B1160(void *);
s32 func_0013B3A0();
s32 func_0036EE00();
void func_00391150(s32, s32, f32);
s32 func_004F9728(void *);

/* Synthesized from m2c (0x001B18D0) */
typedef struct UnkObj1B18D0
{
    void *mField00; /* 0x00 */
    void *mField04; /* 0x04 */
    void *mField08; /* 0x08 */
    char pad0C[0xC];
    s32 mField18; /* 0x18 */
    char pad1C[0x4];
    f32 mField20; /* 0x20 */
    s32 mField24; /* 0x24 */
    s32 mField28; /* 0x28 */
    char pad2C[0x14];
    s32 mField40; /* 0x40 */
} UnkObj1B18D0;
typedef struct UnkObj1B18D0_temp_a0
{
    char pad00[0x1CC];
    f32 mField1CC; /* 0x1CC */
    char pad1D0[0x44];
    s32 mField214; /* 0x214 */
} UnkObj1B18D0_temp_a0;
typedef struct UnkObj1B18D0_temp_t2
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    char pad2C[0x68];
    u16 mField94; /* 0x94 */
} UnkObj1B18D0_temp_t2;
typedef struct UnkObj1B18D0_temp_t3
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj1B18D0_temp_t3;
typedef struct UnkObj1B18D0_temp_t3_2
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    char pad24[0x12C];
    void *mField150; /* 0x150 */
} UnkObj1B18D0_temp_t3_2;
typedef struct UnkObj1B18D0_temp_t3_3
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj1B18D0_temp_t3_3;
typedef struct UnkObj1B18D0_elem
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
    char pad1C[0x4];
    s32 mField20; /* 0x20 */
    char pad24[0x4];
    s32 mField28; /* 0x28 */
    char pad2C[0x54];
    s32 mField80; /* 0x80 */
    char pad84[0x148];
    f32 mField1CC; /* 0x1CC */
} UnkObj1B18D0_elem;

void func_001B18D0(UnkObj1B18D0 *arg0)
{
    s32 (*temp_t2_4)(void *);
    s32 *temp_a1;
    s32 temp_t2_2;
    s32 temp_t2_3;
    void *temp_a0;
    void *temp_t2;
    void *temp_t3;
    void *temp_t3_2;
    void *temp_t3_3;

    if ((updateframesi != 0) && ((temp_t2 = arg0->mField00, ((((UnkObj1B18D0_temp_t2 *)temp_t2)->mField28 & 0x10) != 0)) || (arg0->mField40 & 2)) && ((((UnkObj1B18D0_temp_t2 *)temp_t2)->mField94 != 0xC4) || (func_0036EE00() != 0)) && (((arg0->mField18 == 0x15) && (temp_t3 = (*(void **)((u8 *)(arg0->mField00) + 0x150)), (temp_t3 != ((void *)0))) && (((UnkObj1B18D0_temp_t3 *)temp_t3)->mField04 >= 0)) || (func_004F9728(arg0) != 0)))
    {
        temp_t3_2 = arg0->mField04;
        if ((temp_t3_2 != ((void *)0)) && (temp_a1 = ((UnkObj1B18D0_temp_t3_2 *)temp_t3_2)->mField150, (temp_a1 != ((void *)0))) && (((UnkObj1B18D0_temp_t3_2 *)temp_t3_2)->mField20 == 8))
        {
            func_00391150(0x4F, *temp_a1, arg0->mField20);
            if (((UnkObj1B18D0_elem *)(u8 *)(arg0->mField00))->mField80 != 0)
            {
                func_00391150(0x5A, *(*(s32 **)((u8 *)(arg0->mField04) + 0x150)), 1.0f);
            }
        }
        ((UnkObj1B18D0_elem *)(u8 *)(arg0->mField00))->mField18 = (s32) (((UnkObj1B18D0_elem *)(u8 *)(arg0->mField00))->mField18 | 0x40);
        if (((UnkObj1B18D0_elem *)(u8 *)(arg0->mField00))->mField20 == 8)
        {
            func_001B1160(arg0);
            return;
        }
        if (((((UnkObj1B18D0_elem *)(u8 *)((*(void **)((u8 *)(arg0->mField00) + 0x24))))->mField28 & 0x08000000) || ((func_0013B3A0() == 0) && ((temp_t2_2 = ((UnkObj1B18D0_elem *)(u8 *)(arg0->mField00))->mField20, (temp_t2_2 == 8)) || (temp_t2_2 == 0x1000)))) && (((UnkObj1B18D0_elem *)(u8 *)(arg0->mField00))->mField28 & 1) && ((temp_t2_3 = ((UnkObj1B18D0_elem *)(u8 *)(arg0->mField00))->mField20, (temp_t2_3 == 8)) || (temp_t2_3 == 0x1000) || (((UnkObj1B18D0_elem *)(u8 *)(arg0->mField00))->mField1CC > 0.0f)) && (arg0->mField24 == 0x1A))
        {
            arg0->mField20 = (f32) (arg0->mField20 * 1e+01f);
        }
        temp_t2_4 = (*(s32 (**)(void *))((u8 *)(arg0->mField00) + 0x19C));
        if (temp_t2_4 == ((void *)0))
        {
            goto block_39;
        }
        if (!(arg0->mField28 == 0))
        {
            temp_t2_4(arg0);
        }
        else
        {
block_39:
            ((UnkObj1B18D0_elem *)(u8 *)(arg0->mField00))->mField1CC = (f32) (((UnkObj1B18D0_elem *)(u8 *)(arg0->mField00))->mField1CC - arg0->mField20);
        }
        temp_t3_3 = arg0->mField08;
        if (temp_t3_3 != ((void *)0))
        {
            temp_a0 = arg0->mField00;
            if (((UnkObj1B18D0_temp_a0 *)temp_a0)->mField1CC <= 0.0f)
            {
                ((UnkObj1B18D0_temp_a0 *)temp_a0)->mField214 = (s32) ((UnkObj1B18D0_temp_t3_3 *)temp_t3_3)->mField2C;
            }
        }
    }
}

extern f32 data_00669388;
extern s32 data_0066EBA8;

/* Synthesized from m2c (0x001B24B8) */
typedef struct UnkObj1B24B8_elem
{
    char pad00[0x4];
    f32 mField04; /* 0x04 */
} UnkObj1B24B8_elem;

f32 func_001B24B8(s32 arg0, s32 arg1, f32 fparg0)
{
    f32 var_f3;
    s32 *temp_s0;

    var_f3 = 0.0f;
    if (arg0 != -1)
    {
        temp_s0 = (arg0 * 0x3C) + &data_0064F810;
        char *tmp2 = ((u8 *)temp_s0 + 0x30);
        var_f3 = ((UnkObj1B24B8_elem *)(u8 *)tmp2)->mField04 * func_001B14F0(arg0, arg1, fparg0);
        if (*temp_s0 == 1)
        {
            var_f3 *= data_00669388 * (1.0f / (f32) data_0066EBA8);
        }
    }
    return var_f3;
}

extern char data_0064F798;
void *func_00380AB0();
extern f32 data_0064F7E4;

/* Synthesized from m2c (0x001B2558) */
typedef struct UnkObj1B2558_elem
{
    char pad00[0x4];
    f32 mField04; /* 0x04 */
    char pad08[0x45];
    u8 mField4D; /* 0x4D */
    char pad4E[0x1];
    u8 mField4F; /* 0x4F */
    s32 mField50; /* 0x50 */
} UnkObj1B2558_elem;

f32 func_001B2558(void)
{
    f32 var_f0;
    f32 var_f1;

    var_f1 = 1.0f;
    if (((UnkObj1B2558_elem *)(u8 *)(&lvinfo))->mField50 & 0x08000040)
    {
        var_f1 = ((UnkObj1B2558_elem *)(u8 *)((*(void **)((u8 *)(func_00380AB0()) + 0x6C))))->mField04;
    }
    if (((UnkObj1B2558_elem *)(u8 *)(&lvinfo))->mField4D == 0xA)
    {
        return ((f32 *)&data_0064F798)[((UnkObj1B2558_elem *)(u8 *)(&lvinfo))->mField4F] * var_f1;
    }
    else
    {
        return data_0064F7E4 * var_f1;
    }

}

s32 func_001D8628(s32);

/* Synthesized from m2c (0x001B3618) */
typedef struct UnkObj1B3618
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
    char pad1C[0x4];
    s32 mField20; /* 0x20 */
} UnkObj1B3618;

void func_001B3618(UnkObj1B3618 *arg0)
{
    u8 *tmp3 = &data_00628E9D;
    if (func_001D8628(arg0->mField18) & 0x800)
    {
        arg0->mField20 = 0;
    }
    if ((*tmp3) == 0xA)
    {
        func_001AF0C8(arg0);
        return;
    }
    func_001AF1C8(arg0);
    return;
}

/* Synthesized from m2c (0x001B3700) */
typedef struct UnkObj1B3700
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
    char pad1C[0x4];
    f32 mField20; /* 0x20 */
    char pad24[0x24];
    s32 mField48; /* 0x48 */
} UnkObj1B3700;

void func_001B3700(UnkObj1B3700 *arg0)
{
    u8 *tmp1 = &data_00628E9D;
    if ((func_001D8628(arg0->mField18) & 0x800) || ((arg0->mField18 == 0x1A)))
    {
        arg0->mField20 = 0.0f;
    }
    if ((*tmp1) == 0xA)
    {
        arg0->mField48 = 1;
        arg0->mField20 = (f32) (arg0->mField20 * 0.5f);
        func_001AF0C8(arg0);
        return;
    }
    func_001AF1C8(arg0);
    return;
}

/* Synthesized from m2c (0x001B3CB0) */
typedef struct UnkObj1B3CB0
{
    char pad00[0x20];
    f32 mField20; /* 0x20 */
} UnkObj1B3CB0;

void func_001B3CB0(UnkObj1B3CB0 *arg0)
{
    u8 *tmp1 = &data_00628E9D;
    arg0->mField20 = (f32) 1e+01f;
    if ((*tmp1) == 0xA)
    {
        func_001AF0C8();
        return;
    }
    func_001AF1C8();
    return;
}

extern char data_0064F7A8;
extern s32 lvnumplayers;

/* Synthesized from m2c (0x001B25F8) */
typedef struct UnkObj1B25F8
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj1B25F8;
typedef struct UnkObj1B25F8_temp_t0
{
    char pad00[0x48];
    s16 mField48; /* 0x48 */
    char pad4A[0xAC2];
    s32 mFieldB0C; /* 0xB0C */
    char padB10[0xE8];
    void *mFieldBF8; /* 0xBF8 */
} UnkObj1B25F8_temp_t0;

f32 func_001B25F8(UnkObj1B25F8 *arg0)
{
    f32 speed;
    void *chr;

    chr = arg0->mField7C;
    if (lvlevelnum == 100)
    {
        speed = *(f32 *)(((*(u16 *)((u8 *)(((UnkObj1B25F8_temp_t0 *)chr)->mFieldBF8) + 0x4E)) * 4) + &data_0064F7A8);
    }
    else if ((data_00628E9D == 0xA) && (lvnumplayers >= 2) && (((UnkObj1B25F8_temp_t0 *)chr)->mField48 != 0xD71))
    {
        char *entry = ((((UnkObj1B25F8_temp_t0 *)chr)->mFieldB0C * 4) + &data_0064F7A8);
        speed = (*(f32 *)((u8 *)entry - 4)) * 1.5f;
    }
    else
    {
        char *entry = ((((UnkObj1B25F8_temp_t0 *)chr)->mFieldB0C * 4) + &data_0064F7A8);
        speed = (*(f32 *)((u8 *)entry - 4));
    }
    return speed;
}
