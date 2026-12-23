#include "common/types.h"

// Functions of 0x00210000..0x00213FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_002100D8()
{
}

extern s32 data_0066EBA8;
extern f32 data_00803608;

/* Synthesized from m2c (0x00211498) */
typedef struct UnkObj211498
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x14];
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
    char pad2C[0x10];
    f32 mField3C; /* 0x3C */
    f32 mField40; /* 0x40 */
    f32 mField44; /* 0x44 */
} UnkObj211498;

typedef struct UnkObj211498_vec
{
    f32 x;
    f32 y;
    f32 z;
} UnkObj211498_vec;

void func_00211498(UnkObj211498 *arg0)
{
    UnkObj211498_vec vec0;
    f32 temp_f0;

    if (arg0->mField08 & 0x800000)
    {
        temp_f0 = data_00803608 * (1.0f / (f32) data_0066EBA8);
        vec0.x = arg0->mField3C * temp_f0;
        vec0.y = arg0->mField40 * temp_f0;
        vec0.z = arg0->mField44 * temp_f0;
        arg0->mField20 = (f32) (arg0->mField20 + vec0.x);
        arg0->mField24 = (f32) (arg0->mField24 + vec0.y);
        arg0->mField28 = (f32) (arg0->mField28 + vec0.z);
    }
}
