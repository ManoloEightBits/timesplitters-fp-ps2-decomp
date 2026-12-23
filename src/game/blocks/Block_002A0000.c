#include "common/types.h"

// Functions of 0x002A0000..0x002A3FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00133DA8(s32, s32); // 0x00133DA8

void func_002A0C60(s32 arg0, s32 arg1)
{
    func_00133DA8(arg1, 1);
}

void func_00276408(s32, void *);
void func_002A38A8(s32, void *, s32 *);

/* Synthesized from m2c (0x002A37E8) */
typedef struct UnkObj2A37E8_arg1
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x5C];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
} UnkObj2A37E8_arg1;
typedef struct UnkObj2A37E8_temp_t3
{
    char pad00[0xE0];
    f32 mFieldE0; /* 0xE0 */
    f32 mFieldE4; /* 0xE4 */
    f32 mFieldE8; /* 0xE8 */
} UnkObj2A37E8_temp_t3;
typedef struct UnkObj2A37E8_sp0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj2A37E8_sp0;
typedef struct UnkObj2A37E8_sp10
{
    s32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj2A37E8_sp10;

void func_002A37E8(s32 arg0, UnkObj2A37E8_arg1 *arg1)
{
    UnkObj2A37E8_sp0 sp0;
    UnkObj2A37E8_sp10 sp10;
    void *temp_t3;

    *(f32 *)&sp10.mField00 = 0.0f;
    temp_t3 = arg1->mField04;
    sp10.mField04 = -1e+02f;
    *(f32 *)&sp10.mField08 = 0.0f;
    sp0.mField00 = ((UnkObj2A37E8_temp_t3 *)temp_t3)->mFieldE0;
    sp0.mField04 = ((UnkObj2A37E8_temp_t3 *)temp_t3)->mFieldE4;
    sp0.mField08 = ((UnkObj2A37E8_temp_t3 *)temp_t3)->mFieldE8;
    func_00276408(((u8 *)arg1) + 0x280, &sp0);
    sp0.mField00 += arg1->mField64;
    sp0.mField04 += arg1->mField68;
    sp0.mField08 += arg1->mField6C;
    func_002A38A8(arg0, &sp0, &sp10);
    return;
}
