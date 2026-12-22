#include "common/types.h"

// Functions of 0x0014C000..0x0014FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_0014CCC0(s32, s32, s32, s32); // 0x0014CCC0
s32 func_0014E468(s32);                 // 0x0014E468
void func_0014E4B0(s32, s32);           // 0x0014E4B0
extern s32 data_00643674;
extern s32 data_00643E20;
extern s32 data_00643E2C;

void func_0014C030()
{
}

void func_0014CC88(s32 arg0, s32 arg1, s32 arg2)
{
    func_0014CCC0(0, arg0, arg1, arg2);
}

s32 func_0014E360()
{
    return data_00643E20;
}

s32 func_0014E388()
{
    return data_00643E2C;
}

void func_0014E4D0(s32 arg0)
{
    if (data_00643674 != 0)
    {
        func_0014E4B0(func_0014E468(data_00643674), arg0);
    }
}

/* Synthesized from m2c (0x0014C0B0) */
typedef struct UnkObj14C0B0
{
    char pad00[0x90];
    s32 mField90; /* 0x90 */
} UnkObj14C0B0;

s32 func_0014C0B0(UnkObj14C0B0 *arg0, s32 arg1)
{
    return *(s32 *)((arg1 * 8) + arg0->mField90);
}

/* Synthesized from m2c (0x0014CDD8) */
typedef struct UnkObj14CDD8
{
    char pad00[0x1D8];
    s32 mField1D8; /* 0x1D8 */
} UnkObj14CDD8;

void func_0014CDD8(UnkObj14CDD8 *arg0, s32 arg1)
{
    arg0->mField1D8 = arg1;
}

/* Synthesized from m2c (0x0014CDF8) */
typedef struct UnkObj14CDF8
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj14CDF8;

void func_0014CDF8(UnkObj14CDF8 *arg0)
{
    arg0->mField40 = (s32) (arg0->mField40 & ~2);
}

/* Synthesized from m2c (0x0014CE28) */
typedef struct UnkObj14CE28
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj14CE28;

void func_0014CE28(UnkObj14CE28 *arg0)
{
    arg0->mField40 = (s32) (arg0->mField40 | 0x80000000);
}

/* Synthesized from m2c (0x0014CE58) */
typedef struct UnkObj14CE58
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj14CE58;

void func_0014CE58(UnkObj14CE58 *arg0)
{
    arg0->mField40 = (s32) (arg0->mField40 & 0xFDFFFFFF);
}

/* Synthesized from m2c (0x0014EC98) */
typedef struct UnkObj14EC98
{
    char pad00[0x24];
    s32 mField24; /* 0x24 */
} UnkObj14EC98;

void func_0014EC98(UnkObj14EC98 *arg0, s32 arg1)
{
    arg0->mField24 = arg1;
}

/* Synthesized from m2c (0x0014ECB8) */
typedef struct UnkObj14ECB8
{
    char pad00[0x24];
    s32 mField24; /* 0x24 */
    char pad28[0x4];
    s32 mField2C; /* 0x2C */
} UnkObj14ECB8;

void func_0014ECB8(UnkObj14ECB8 *arg0, s32 arg1)
{
    arg0->mField24 = arg1;
    arg0->mField2C = (s32) (arg0->mField2C | 1);
}

s32 func_0014D3F8(s32);

/* Synthesized from m2c (0x0014D480) */
typedef struct UnkObj14D480
{
    char pad00[0x190];
    s32 mField190; /* 0x190 */
} UnkObj14D480;

s32 func_0014D480(UnkObj14D480 *arg0, s32 arg1, s32 arg2)
{
    s32 temp_t2;

    temp_t2 = arg0->mField190;
    if ((temp_t2 == -1) || (temp_t2 == arg1))
    {
        return func_0014D3F8(arg2);
    }
    return 0;
}

extern void * data_00643E1C;

/* Synthesized from m2c (0x0014C9D0) */
typedef struct UnkObj14C9D0_data_00643E1C
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj14C9D0_data_00643E1C;

s32 func_0014C9D0(void)
{
    return ((UnkObj14C9D0_data_00643E1C *)data_00643E1C)->mField04;
}

/* Synthesized from m2c (0x0014E218) */
typedef struct UnkObj14E218_data_00643E1C
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj14E218_data_00643E1C;

void func_0014E218(void)
{
    ((UnkObj14E218_data_00643E1C *)data_00643E1C)->mField10 = 1;
}

typedef struct UnkObj14E2A0
{
    char pad00[0x1F0];
    s32 mField1F0; /* 0x1F0 */
} UnkObj14E2A0;
s32 func_0014E2A0(UnkObj14E2A0 *arg0)
{
    return arg0->mField1F0;
}

extern s32 data_00643E28;
void func_001508A8();

/* Synthesized from m2c (0x0014EA20) */
typedef struct UnkObj14EA20_data_00643674
{
    char pad00[0x17C];
    s32 mField17C; /* 0x17C */
} UnkObj14EA20_data_00643674;
typedef struct UnkObj14EA20_data_00643E1C
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj14EA20_data_00643E1C;
typedef struct UnkObj14EA20_data_00643E20
{
    char pad00[0xB0];
    s32 mFieldB0; /* 0xB0 */
} UnkObj14EA20_data_00643E20;

#ifdef NON_MATCHING
// 0x0014EA20: still differs from the game.
void func_0014EA20(void)
{
    ((UnkObj14EA20_data_00643E1C *)data_00643E1C)->mField14 = 0;
    ((UnkObj14EA20_data_00643E20 *)data_00643E20)->mFieldB0 = 1;
    func_001508A8();
    data_00643E28 = 0;
    ((UnkObj14EA20_data_00643674 *)data_00643674)->mField17C = (s32) (((UnkObj14EA20_data_00643674 *)data_00643674)->mField17C + 1);
}
#endif

