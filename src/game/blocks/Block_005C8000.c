#include "common/types.h"

// Functions of 0x005C8000..0x005CBFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_005C8640();     // 0x005C8640
void func_005C9658();     // 0x005C9658
void func_005CB5D8();     // 0x005CB5D8
void func_005CB9B0();     // 0x005CB9B0
void func_005CBD48();     // 0x005CBD48
void func_005CBF10();     // 0x005CBF10
void func_005CC180();     // 0x005CC180
void func_005CC308();     // 0x005CC308
void func_005CC5C0();     // 0x005CC5C0
void func_005CC698();     // 0x005CC698
void func_005CD230();     // 0x005CD230
extern s32 data_00704D24;
extern s32 data_0070C870;
extern s32 data_0070C8C8;
extern s32 data_0070C8F8;
extern s32 data_0070C988;

void func_005C8688(s32 **arg0)
{
    *arg0 = &data_0070C870;
}

void func_005C8698(s32 **arg0)
{
    *arg0 = &data_0070C870;
}

s32 func_005C9208(s32 arg0)
{
    s32 temp_v0;

    temp_v0 = data_00704D24;
    data_00704D24 = arg0;
    return temp_v0;
}

void func_005C94D8(s32 **arg0)
{
    *arg0 = &data_0070C988;
}

void func_005C94E8(s32 **arg0)
{
    *arg0 = &data_0070C988;
}

void func_005C94F8(s32 **arg0)
{
    *arg0 = &data_0070C988;
    func_005C8640();
}

s32 func_005C9628()
{
    return 0;
}

s32 func_005C9630()
{
    return 0;
}

s32 func_005C9650()
{
    return 0;
}

void func_005C9730(s32 **arg0)
{
    *arg0 = &data_0070C8F8;
    func_005C9658();
    func_005C8640(arg0);
}

void func_005C97B8(s32 **arg0)
{
    *arg0 = &data_0070C8C8;
    func_005C9658();
    func_005C8640(arg0);
}

void func_005CB500()
{
    func_005CB5D8();
}

void func_005CB518()
{
    func_005CB9B0();
}

void func_005CB530()
{
    func_005CBD48();
}

void func_005CB548()
{
    func_005CBF10();
}

void func_005CB560()
{
    func_005CC180();
}

void func_005CB578()
{
    func_005CC308();
}

void func_005CB590()
{
    func_005CC5C0();
}

void func_005CB5A8()
{
    func_005CC698();
}

void func_005CB5C0()
{
    func_005CD230();
}

/* Synthesized from m2c (0x005C9638) */
typedef struct UnkObj5C9638
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5C9638;
typedef struct UnkObj5C9638_arg1
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5C9638_arg1;

s32 func_005C9638(UnkObj5C9638 *arg0, UnkObj5C9638_arg1 *arg1)
{
    return arg0->mField04 == arg1->mField04;
}

void func_005CA6D0();
extern s32 data_00704D30;
extern s32 data_00873950;
s32 func_005CAA60(void *, void *);

/* Synthesized from m2c (0x005CA790) */
void func_005CA790(void)
{
    data_00704D30 = func_005CAA60(&data_00873950, func_005CA6D0) == 0;
}

/* Synthesized from m2c (0x005C9FC0) */
typedef struct UnkObj5C9FC0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5C9FC0;
typedef struct UnkObj5C9FC0_arg1
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5C9FC0_arg1;
typedef struct UnkObj5C9FC0_arg3
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x4];
    s32 mField0C; /* 0x0C */
} UnkObj5C9FC0_arg3;

s32 func_005C9FC0(UnkObj5C9FC0 *arg0, UnkObj5C9FC0_arg1 *arg1, s32 arg2, UnkObj5C9FC0_arg3 *arg3)
{
    if (arg0->mField04 == arg1->mField04)
    {
        arg3->mField00 = arg2;
        arg3->mField0C = 8;
        arg3->mField04 = 6;
        return 1;
    }
    return 0;
}

/* Synthesized from m2c (0x005C98A0) */
s32 func_005C98A0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    return (!(arg4 != arg2)) ? 6 : 1;
}
