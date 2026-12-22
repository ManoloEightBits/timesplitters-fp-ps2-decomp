#include "common/types.h"

// Functions of 0x004BC000..0x004BFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00159190();     // 0x00159190
u8 *func_004BCCE8();      // 0x004BCCE8
s32 func_004BD098();      // 0x004BD098
void func_004BE040();     // 0x004BE040
extern s32 data_006C3EAC;

s32 func_004BCDA8()
{
    s32 var_v0;

    var_v0 = 0;
    if (data_006C3EAC != 0)
    {
        var_v0 = *func_004BCCE8(data_006C3EAC, 0xC77668) != 0;
    }
    return var_v0;
}

s32 func_004BD098()
{
    return 0x6F0;
}

s32 func_004BD1A8(s32 arg0)
{
    return func_004BD098() + (arg0 << 0xF);
}

void func_004BDBE0()
{
}

void func_004BE0B8()
{
    func_00159190();
}

void func_004BE0E0()
{
    func_004BE040();
}

void func_004BFA18()
{
}

extern void * data_006C3E60;
void func_004BC218();

/* Synthesized from m2c (0x004BC448) */
typedef struct UnkObj4BC448_data_006C3E60
{
    char pad00[0x238];
    s32 mField238; /* 0x238 */
} UnkObj4BC448_data_006C3E60;

void func_004BC448(void)
{
    ((UnkObj4BC448_data_006C3E60 *)data_006C3E60)->mField238 = (s32) (((UnkObj4BC448_data_006C3E60 *)data_006C3E60)->mField238 & ~0x800);
    func_004BC218();
}

void func_00138A58(s32, s32);
void *func_004CD140(s32);

/* Synthesized from m2c (0x004BCAC8) */
typedef struct UnkObj4BCAC8_temp_v0
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj4BCAC8_temp_v0;

void func_004BCAC8(void)
{
    s32 var_s0;
    void *temp_v0;

    var_s0 = 0;
    do
    {
        temp_v0 = func_004CD140(var_s0);
        var_s0 += 1;
        func_00138A58(((UnkObj4BCAC8_temp_v0 *)temp_v0)->mField0C, 0);
    } while (var_s0 < 8);
}

extern s32 data_006D1244;
extern s32 data_006D1278;
extern s32 data_0082F54C;
extern s32 data_0082F560;
void func_00151B60(void *);
void func_00159008(s32, void *);

/* Synthesized from m2c (0x004BD710) */
typedef struct UnkObj4BD710
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj4BD710;

void func_004BD710(UnkObj4BD710 *arg0)
{
    func_00159008(data_0082F560, &data_006D1278);
    arg0->mField40 = (s32) (arg0->mField40 | 0x20002);
    func_00151B60(arg0);
    data_006D1244 = 0;
    data_0082F54C = 1;
}

extern s32 data_0082F55C;
extern s32 data_00643670;
extern char data_00643678;
void func_004BD418(void *);
void func_004BE708(void *);
void func_00158990(void *);
s32 func_001589D8(s32);
s32 func_002C9738();

/* Synthesized from m2c (0x004BE8F8) */
typedef struct UnkObj4BE8F8
{
    char pad00[0x194];
    void *mField194; /* 0x194 */
} UnkObj4BE8F8;
typedef struct UnkObj4BE8F8_temp_s0
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
    char pad18[0x10];
    s32 mField28; /* 0x28 */
} UnkObj4BE8F8_temp_s0;
typedef struct UnkObj4BE8F8_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj4BE8F8_elem;

void func_004BE8F8(UnkObj4BE8F8 *arg0)
{
    s32 temp_v0;
    void *temp_s0;

    temp_s0 = arg0->mField194;
    temp_v0 = (s32) arg0 == func_001589D8(((UnkObj4BE8F8_elem *)(u8 *)(((data_00643670 * 0x1E8) + &data_00643678)))->mField0C);
    if ((temp_s0 != ((void *)0)) && (((UnkObj4BE8F8_temp_s0 *)temp_s0)->mField14 >= 0) && (temp_v0 != 0) && !(((UnkObj4BE8F8_temp_s0 *)temp_s0)->mField28 & 1))
    {
        func_004BE708(arg0);
        return;
    }
    func_00158990(arg0);
    if ((data_0082F55C == 0) && (func_002C9738() != 1))
    {
        func_004BD418(arg0);
    }
}

extern char data_006BB528;

/* Synthesized from m2c (0x004BFE10) */
typedef struct UnkObj4BFE10_elem
{
    char pad00[0x10];
    u8 mField10; /* 0x10 */
} UnkObj4BFE10_elem;

s32 func_004BFE10(s32 arg0)
{
    return ((UnkObj4BFE10_elem *)(u8 *)(((arg0 * 0x140) + &data_006BB528)))->mField10 - 1;
}

/* Synthesized from m2c (0x004BCD78) */
void func_004BCD78(s32 arg0)
{
    func_004BCCE8(arg0, 0xC7766A);
}

extern void * data_006D1288;
void func_005D7F08(void *, s32, s32);

/* Synthesized from m2c (0x004BD0F0) */
typedef struct UnkObj4BD0F0_data_006D1288
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj4BD0F0_data_006D1288;

void func_004BD0F0(void)
{
    func_005D7F08(data_006D1288, 0, func_004BD098());
    ((UnkObj4BD0F0_data_006D1288 *)data_006D1288)->mField04 = 0;
    ((UnkObj4BD0F0_data_006D1288 *)data_006D1288)->mField08 = 0;
}
