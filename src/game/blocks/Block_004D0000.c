#include "common/types.h"

// Functions of 0x004D0000..0x004D3FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_004D29C8()
{
}

void func_004D29E8()
{
}

void func_004D2B58()
{
}

void func_004D3908()
{
}

void func_004D3928()
{
}

/* Synthesized from m2c (0x004D0E58) */
typedef struct UnkObj4D0E58
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj4D0E58;
typedef struct UnkObj4D0E58_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj4D0E58_arg1;
typedef struct UnkObj4D0E58_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj4D0E58_arg2;

s32 func_004D0E58(UnkObj4D0E58 *arg0, UnkObj4D0E58_arg1 *arg1, UnkObj4D0E58_arg2 *arg2)
{
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    s32 var_v0;

    temp_f1 = arg0->mField00;
    var_v0 = 0;
    if ((arg1->mField00 < temp_f1) && (temp_f1 < arg2->mField00))
    {
        temp_f1_2 = arg0->mField04;
        if ((arg1->mField04 < temp_f1_2) && (temp_f1_2 < arg2->mField04))
        {
            temp_f1_3 = arg0->mField08;
            if (arg1->mField08 < temp_f1_3)
            {
                var_v0 = 1;
                if (!(temp_f1_3 < arg2->mField08))
                {
                    var_v0 = 0;
                }
            }
        }
    }
    return var_v0;
}

void func_0039A870(s32);
void func_004CFA58(void *);
void func_004DB0C0(s32);
void func_004DB128(s32);

/* Synthesized from m2c (0x004D02B8) */
typedef struct UnkObj4D02B8
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj4D02B8;

s32 func_004D02B8(UnkObj4D02B8 *arg0)
{
    func_0039A870(arg0->mField7C);
    return 0;
}

/* Synthesized from m2c (0x004D2578) */
typedef struct UnkObj4D2578
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0xC];
    s32 mField18; /* 0x18 */
} UnkObj4D2578;

s32 func_004D2578(UnkObj4D2578 *arg0)
{
    func_004DB0C0(arg0->mField08);
    arg0->mField18 = 3;
    func_004CFA58(arg0);
    return 0;
}

/* Synthesized from m2c (0x004D25C8) */
typedef struct UnkObj4D25C8
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0xC];
    s32 mField18; /* 0x18 */
} UnkObj4D25C8;

s32 func_004D25C8(UnkObj4D25C8 *arg0)
{
    func_004DB128(arg0->mField08);
    arg0->mField18 = 8;
    func_004CFA58(arg0);
    return 0;
}

extern void * data_0083138C;

/* Synthesized from m2c (0x004D0D80) */
typedef struct UnkObj4D0D80_data_0083138C
{
    char pad00[0xB0];
    s32 mFieldB0; /* 0xB0 */
} UnkObj4D0D80_data_0083138C;

s32 func_004D0D80(s32 arg0)
{
    return ((UnkObj4D0D80_data_0083138C *)data_0083138C)->mFieldB0 + (arg0 * 0x58);
}

s32 func_0039A798();
void func_0039A7C8(s32);
void func_0039A870(s32);
typedef struct UnkObj4D02E8
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj4D02E8;
s32 func_004D02E8(UnkObj4D02E8 *arg0)
{
    s32 temp_s0;

    temp_s0 = arg0->mField7C;
    if (func_0039A798() != 0)
    {
        func_0039A870(temp_s0);
    }
    else
    {
        func_0039A7C8(temp_s0);
    }
    return 0;
}

void func_001AE160(void *, s32);

/* Synthesized from m2c (0x004D0160) */
typedef struct UnkObj4D0160_arg1
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj4D0160_arg1;
typedef struct UnkObj4D0160_temp_t1
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj4D0160_temp_t1;

void func_004D0160(s32 arg0, UnkObj4D0160_arg1 *arg1)
{
    s32 var_t2;
    void *temp_t1;

    var_t2 = 0;
    temp_t1 = arg1->mField7C;
    switch (arg0)                                   /* irregular */
    {
    case 11:
        var_t2 = ((UnkObj4D0160_temp_t1 *)temp_t1)->mField18 == 0;
        break;
    case 21:
        var_t2 = 1;
        break;
    case 20:
        var_t2 = ((UnkObj4D0160_temp_t1 *)temp_t1)->mField18 != 0;
        break;
    }
    if (var_t2 != 0)
    {
        func_001AE160(arg1, 0);
    }
}

