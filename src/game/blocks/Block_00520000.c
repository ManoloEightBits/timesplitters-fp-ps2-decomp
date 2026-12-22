#include "common/types.h"

// Functions of 0x00520000..0x00523FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_0027C138(void *, s32, s32, s32); // 0x0027C138
s32 func_0027C1D0(void *);                 // 0x0027C1D0
s32 func_0027C248(s32 *);                  // 0x0027C248
void func_00517C88(void *, s32);           // 0x00517C88
void func_00522E90();                      // 0x00522E90
void func_005D7F08(s32, s32, s32);         // 0x005D7F08
extern s32 data_006EE9E0;
extern s32 data_006EEB98;
extern s32 data_006EEB9C;
extern s32 data_006EEBA0;
extern s32 data_006EEBA8;

s32 func_00520080()
{
    return 1;
}

void func_00521400()
{
}

void func_00521D70(s32 arg0)
{
    func_00517C88(&data_006EE9E0, arg0);
}

void func_00522710()
{
    data_006EEBA0 = 1;
    data_006EEB98 = 0;
    data_006EEB9C = 0;
    func_00522E90();
}

void func_00522750()
{
    func_00522E90();
}

void func_00523FA0()
{
    func_0027C138(&data_006EEBA8, 0xA0, func_0027C248(&data_006EEBA8), 0xF);
}

s32 func_00523FF0()
{
    s32 temp_v0;

    temp_v0 = func_0027C1D0(&data_006EEBA8);
    func_005D7F08(temp_v0, 0, 0xA0);
    return temp_v0;
}

/* Synthesized from m2c (0x00521280) */
typedef struct UnkObj521280
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    char pad10[0x10];
    s32 mField20; /* 0x20 */
    char pad24[0x4];
    f32 mField28; /* 0x28 */
    f32 mField2C; /* 0x2C */
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
    char pad38[0x4C];
    s32 mField84; /* 0x84 */
} UnkObj521280;

void func_00521280(UnkObj521280 *arg0, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3)
{
    arg0->mField04 = (s32) fparg1;
    arg0->mField30 = fparg2;
    arg0->mField34 = fparg3;
    arg0->mField08 = (s32) fparg2;
    arg0->mField2C = fparg1;
    arg0->mField28 = fparg0;
    arg0->mField00 = (s32) (fparg2 - (f32) arg0->mField84);
    arg0->mField0C = (s32) (fparg3 - (f32) arg0->mField20);
}

extern s32 data_006A21F0;
extern s32 data_008383A0;

/* Synthesized from m2c (0x005200A0) */
typedef struct UnkObj5200A0
{
    char pad00[0x60];
    s32 mField60; /* 0x60 */
} UnkObj5200A0;

s32 func_005200A0(UnkObj5200A0 *arg0)
{
    s32 temp_a0;
    s32 var_v0;

    var_v0 = 1;
    if ((data_006A21F0 == 0) && ((temp_a0 = arg0->mField60, (temp_a0 == 0x544F5353)) || (temp_a0 == 0x544F5332)))
    {
        var_v0 = 0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x00522930) */
typedef struct UnkObj522930
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj522930;

s32 func_00522930(UnkObj522930 *arg0)
{
    return arg0->mField0C == (s32) &data_008383A0;
}

void func_00111CB0(s32);

/* Synthesized from m2c (0x00521BC0) */
typedef struct UnkObj521BC0
{
    char pad00[0x8C];
    s32 mField8C; /* 0x8C */
} UnkObj521BC0;

s32 func_00521BC0(UnkObj521BC0 *arg0)
{
    func_00111CB0(arg0->mField8C);
    return 0;
}

void func_00522840(u8, void *, s32, s32);

/* Synthesized from m2c (0x005228F0) */
typedef struct UnkObj5228F0
{
    char pad00[0x13];
    u8 mField13; /* 0x13 */
} UnkObj5228F0;

void func_005228F0(UnkObj5228F0 *arg0, s32 arg1, s32 arg2)
{
    func_00522840(arg0->mField13, arg0, arg1, arg2);
}
