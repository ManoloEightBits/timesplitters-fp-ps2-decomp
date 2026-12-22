#include "common/types.h"

// Functions of 0x00294000..0x00297FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_005806E8(s32, s32); // 0x005806E8
extern s32 data_00814580;

void func_00294A98()
{
}

s32 func_00294AB8(s32 arg0)
{
    return data_00814580 + ((arg0 & 0xFFFF) << 9) + 0x140;
}

s32 func_00294AF0(s32 arg0)
{
    return data_00814580 + ((arg0 & 0xFFFF) << 9) + 0x14C;
}

s32 func_00294B28(s32 arg0)
{
    return data_00814580 + ((arg0 & 0xFFFF) << 9) + 0x134;
}

s32 func_00294BB8(s32 arg0)
{
    return data_00814580 + ((arg0 & 0xFFFF) << 9) + 0x17C;
}

s32 func_00294BF0(s32 arg0)
{
    return data_00814580 + ((arg0 & 0xFFFF) << 9) + 0x188;
}

s32 func_00294C28(s32 arg0)
{
    return data_00814580 + ((arg0 & 0xFFFF) << 9);
}

void func_00294C58(s32 arg0, s32 arg1)
{
    func_005806E8(arg1, data_00814580 + ((arg0 & 0xFFFF) << 9) + 0x80);
}

void func_00295AD8(s32, s32);
void func_00295AB0(s32 arg0)
{
    func_00295AD8(arg0, 1);
}

/* Synthesized from m2c (0x00294EC8) */
typedef struct UnkObj294EC8_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj294EC8_arg1;
typedef struct UnkObj294EC8_temp_t2
{
    char pad00[0x140];
    f32 mField140; /* 0x140 */
    f32 mField144; /* 0x144 */
    f32 mField148; /* 0x148 */
} UnkObj294EC8_temp_t2;

void func_00294EC8(s32 arg0, UnkObj294EC8_arg1 *arg1)
{
    void *temp_t2;

    temp_t2 = data_00814580 + ((arg0 & 0xFFFF) << 9);
    ((UnkObj294EC8_temp_t2 *)temp_t2)->mField140 = (f32) arg1->mField00;
    ((UnkObj294EC8_temp_t2 *)temp_t2)->mField144 = (f32) arg1->mField04;
    ((UnkObj294EC8_temp_t2 *)temp_t2)->mField148 = (f32) arg1->mField08;
}

/* Synthesized from m2c (0x00295610) */
typedef struct UnkObj295610_temp_t2
{
    char pad00[0x1C0];
    s32 mField1C0; /* 0x1C0 */
} UnkObj295610_temp_t2;

s32 func_00295610(s32 arg0, s32 arg1)
{
    s32 temp_v0;
    void *temp_t2;

    temp_t2 = data_00814580 + ((arg0 & 0xFFFF) << 9);
    temp_v0 = ((UnkObj295610_temp_t2 *)temp_t2)->mField1C0;
    ((UnkObj295610_temp_t2 *)temp_t2)->mField1C0 = arg1;
    return temp_v0;
}

