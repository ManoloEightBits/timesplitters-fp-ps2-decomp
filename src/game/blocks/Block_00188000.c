#include "common/types.h"

// Functions of 0x00188000..0x0018BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_0064AEBC;
extern s32 data_007DDF00;

void func_00189E90()
{
}

void func_00189EB0()
{
}

s32 func_0018A058()
{
    return 0;
}

void func_0018A078()
{
}

void func_0018A098()
{
}

void func_0018A0B8()
{
}

void func_0018A0D8()
{
}

void func_0018A0F8()
{
}

void func_0018A118()
{
}

void func_0018A208()
{
}

s32 func_0018B558()
{
    return data_0064AEBC;
}

void func_0018B7B0(s32 arg0)
{
    data_007DDF00 = arg0;
}

extern s32 data_0064A344;
extern s32 data_0064A194;

/* Synthesized from m2c (0x001890C8) */
typedef struct UnkObj1890C8_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj1890C8_arg1;
typedef struct UnkObj1890C8_temp_t3
{
    char pad00[0xC];
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj1890C8_temp_t3;

void func_001890C8(s32 arg0, UnkObj1890C8_arg1 *arg1)
{
    void *temp_t3;

    temp_t3 = *(s32 *)((arg0 * 4) + data_0064A344);
    arg1->mField00 = (f32) ((UnkObj1890C8_temp_t3 *)temp_t3)->mField0C;
    arg1->mField04 = (f32) ((UnkObj1890C8_temp_t3 *)temp_t3)->mField10;
    arg1->mField08 = (f32) ((UnkObj1890C8_temp_t3 *)temp_t3)->mField14;
}

/* Synthesized from m2c (0x00189258) */
typedef struct UnkObj189258_temp_a0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj189258_temp_a0;

void func_00189258(s32 arg0)
{
    void *temp_a0;

    temp_a0 = ((arg0 - 0x209E) << 5) + data_0064A194;
    ((UnkObj189258_temp_a0 *)temp_a0)->mField04 = (s32) (((UnkObj189258_temp_a0 *)temp_a0)->mField04 & ~1);
}

/* Synthesized from m2c (0x0018BF80) */
typedef struct UnkObj18BF80
{
    char pad00[0x24];
    void *mField24; /* 0x24 */
} UnkObj18BF80;
typedef struct UnkObj18BF80_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj18BF80_elem;

s32 func_0018BF80(UnkObj18BF80 *arg0)
{
    return ((UnkObj18BF80_elem *)(u8 *)(arg0->mField24))->mField0C;
}

