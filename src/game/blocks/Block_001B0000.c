#include "common/types.h"

// Functions of 0x001B0000..0x001B3FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_0034E128();      // 0x0034E128
extern s32 data_00687670;

s32 func_001B3DA8()
{
    if (data_00687670 == 6)
    {
        return func_0034E128();
    }
    return 0;
}

extern char data_0064F810;
f32 func_001B14F0();

/* Synthesized from m2c (0x001B2460) */
typedef struct UnkObj1B2460_elem
{
    char pad00[0x30];
    f32 mField30; /* 0x30 */
} UnkObj1B2460_elem;

f32 func_001B2460(s32 arg0)
{
    f32 var_f0;

    var_f0 = 0.0f;
    if (arg0 != -1)
    {
        var_f0 = ((UnkObj1B2460_elem *)(u8 *)(((arg0 * 0x3C) + &data_0064F810)))->mField30 * func_001B14F0();
    }
    return var_f0;
}

extern s32 data_00628E50;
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

    if (((UnkObj1B2890_elem *)(u8 *)(&data_00628E50))->mField4D == 0xA)
    {
        var_f0 = *(f32 *)((((UnkObj1B2890_elem *)(u8 *)(&data_00628E50))->mField4F * 4) + (u8 *)&data_0064F7F0);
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

    if (((UnkObj1B28E8_elem *)(u8 *)(&data_00628E50))->mField4D == 0xA)
    {
        var_f0 = *(f32 *)((((UnkObj1B28E8_elem *)(u8 *)(&data_00628E50))->mField4F * 4) + (u8 *)&data_0064F800);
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
