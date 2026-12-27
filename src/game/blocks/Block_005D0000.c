#include "common/types.h"

// Functions of 0x005D0000..0x005D3FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_005D3910();         // 0x005D3910
extern s32 data_00704D38;
extern s32 data_00706D38;

void *func_005D0BE0()
{
    return &data_00704D38;
}

void *func_005D0BF0()
{
    return &data_00706D38;
}

s32 func_005D3A20()
{
    return func_005D3910();
}

/* Synthesized from m2c (0x005D0EF0) */
typedef struct UnkObj5D0EF0
{
    char pad00[0x2CC];
    s32 mField2CC; /* 0x2CC */
} UnkObj5D0EF0;

s32 func_005D0EF0(UnkObj5D0EF0 *arg0)
{
    return arg0->mField2CC;
}

/* Synthesized from m2c (0x005D0EF8) */
typedef struct UnkObj5D0EF8
{
    char pad00[0x2D8];
    s32 mField2D8; /* 0x2D8 */
} UnkObj5D0EF8;

s32 func_005D0EF8(UnkObj5D0EF8 *arg0)
{
    return arg0->mField2D8;
}

/* Synthesized from m2c (0x005D0F00) */
typedef struct UnkObj5D0F00
{
    char pad00[0x2D4];
    s32 mField2D4; /* 0x2D4 */
} UnkObj5D0F00;

s32 func_005D0F00(UnkObj5D0F00 *arg0)
{
    return arg0->mField2D4;
}

/* Synthesized from m2c (0x005D0F08) */
typedef struct UnkObj5D0F08
{
    char pad00[0x2D0];
    s32 mField2D0; /* 0x2D0 */
} UnkObj5D0F08;

s32 func_005D0F08(UnkObj5D0F08 *arg0)
{
    return arg0->mField2D0;
}

/* Synthesized from m2c (0x005D2F88) */
typedef struct UnkObj5D2F88
{
    char pad00[0x2C8];
    s32 mField2C8; /* 0x2C8 */
} UnkObj5D2F88;

s32 func_005D2F88(UnkObj5D2F88 *arg0)
{
    return arg0->mField2C8;
}

/* Synthesized from m2c (0x005D2F90) */
typedef struct UnkObj5D2F90
{
    char pad00[0x2C8];
    s32 mField2C8; /* 0x2C8 */
} UnkObj5D2F90;

void func_005D2F90(UnkObj5D2F90 *arg0, s32 arg1)
{
    arg0->mField2C8 = arg1;
}

void func_005D37E0(s32 arg0, s32 arg1);
s32 func_005D7260(s32);

/* Synthesized from m2c (0x005D3800) */
void func_005D3800(s32 *arg0)
{
    if (*arg0 != 0)
    {
        func_005D37E0(arg0, func_005D7260(0x20));
    }
}

void func_005D38C0(s32 arg0, s32 arg1);

/* Synthesized from m2c (0x005D38E0) */
void func_005D38E0(s32 arg0)
{
    func_005D38C0(arg0, func_005D7260(0x20));
}

/* Synthesized from m2c (0x005D3BC0) */
typedef struct UnkObj5D3BC0_arg1
{
    char pad00[0x8];
    u32 mField08; /* 0x08 */
} UnkObj5D3BC0_arg1;
typedef struct UnkObj5D3BC0_arg2
{
    char pad00[0x8];
    u32 mField08; /* 0x08 */
} UnkObj5D3BC0_arg2;

s32 func_005D3BC0(s32 arg0, UnkObj5D3BC0_arg1 *arg1, UnkObj5D3BC0_arg2 *arg2)
{
    s32 var_v0;
    u32 temp_t1;
    u32 temp_t3;

    temp_t1 = arg1->mField08;
    var_v0 = 1;
    temp_t3 = arg2->mField08;
    if (temp_t3 >= temp_t1)
    {
        var_v0 = (temp_t1 >= temp_t3) ? 0 : -1;
    }
    return var_v0;
}

/* Synthesized from m2c (0x005D2F30) */
void func_005D2F30(void *arg0)
{
    (*(void (**)(s32, void *))((u8 *)arg0 + 8))(1, arg0);
}

void func_005D3768();

/* Synthesized from m2c (0x005D37E0) */
void func_005D37E0(s32 arg0, s32 arg1)
{
    func_005D3768(arg0, arg1, 0, 0);
}

void func_005D3850();

/* Synthesized from m2c (0x005D38C0) */
void func_005D38C0(s32 arg0, s32 arg1)
{
    func_005D3850(arg0, arg1, 0, 0);
}

void func_005D7280(s32);

/* Synthesized from m2c (0x005D3A38) */
void func_005D3A38(s32 *arg0)
{
    if (*arg0 != 0)
    {
        func_005D7280(func_005D3A20(arg0));
    }
}
