#include "common/types.h"

// Functions of 0x00238000..0x0023BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00238140()
{
}

/* Synthesized from m2c (0x002385B0) */
typedef struct UnkObj2385B0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0xC4];
    s32 mFieldCC; /* 0xCC */
} UnkObj2385B0;

void func_002385B0(UnkObj2385B0 *arg0)
{
    s32 temp_t3;

    temp_t3 = arg0->mField04;
    if (temp_t3 & 0x2000)
    {
        arg0->mField04 = (s32) (temp_t3 | 0x4000);
        arg0->mFieldCC = 0;
    }
}

void func_002D0710(s32, s32);
void func_002D3698(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_002DDCF8(s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x0023A7E0) */
typedef struct UnkObj23A7E0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    char pad18[0x10];
    f32 mField28; /* 0x28 */
    f32 mField2C; /* 0x2C */
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
} UnkObj23A7E0;

void func_0023A7E0(UnkObj23A7E0 *arg0)
{
    func_002D0710(arg0->mField04, 5);
    func_002DDCF8(-2, 5, 3, 0, 0);
    func_002D3698((s32) arg0->mField28, (s32) arg0->mField2C, (s32) arg0->mField30, (s32) arg0->mField34, arg0->mField08 * 0x10, arg0->mField0C * 0x10, arg0->mField10 * 0x10, arg0->mField14 * 0x10, 0x80808000);
}

f32 func_00277F18();

/* Synthesized from m2c (0x0023A300) */
typedef struct UnkObj23A300_temp_s0
{
    char pad00[0xF4];
    s32 mFieldF4; /* 0xF4 */
    char padF8[0x14];
    f32 mField10C; /* 0x10C */
    char pad110[0x14];
    f32 mField124; /* 0x124 */
    char pad128[0x14];
    f32 mField13C; /* 0x13C */
    char pad140[0x14];
    f32 mField154; /* 0x154 */
} UnkObj23A300_temp_s0;

void func_0023A300(s32 arg0, s32 arg1)
{
    void *temp_s0;

    temp_s0 = (arg1 * 4) + arg0;
    ((UnkObj23A300_temp_s0 *)temp_s0)->mFieldF4 = 0;
    ((UnkObj23A300_temp_s0 *)temp_s0)->mField10C = (f32) (func_00277F18() + 1.5f);
    ((UnkObj23A300_temp_s0 *)temp_s0)->mField124 = func_00277F18();
    ((UnkObj23A300_temp_s0 *)temp_s0)->mField13C = func_00277F18();
    ((UnkObj23A300_temp_s0 *)temp_s0)->mField154 = func_00277F18();
}

/* Synthesized from m2c (0x00239CC8) */


void func_00239CC8(void)
{

}
