#include "common/types.h"

// Functions of 0x0020C000..0x0020FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_0066014C;

void func_0020DEA0()
{
}

void func_0020E8E8(s32 arg0)
{
    data_0066014C = arg0;
}

extern f32 data_00803608;

/* Synthesized from m2c (0x0020CB48) */
typedef struct UnkObj20CB48
{
    char pad00[0x18];
    void *mField18; /* 0x18 */
    char pad1C[0x4];
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
} UnkObj20CB48;
typedef struct UnkObj20CB48_temp_t2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj20CB48_temp_t2;

void func_0020CB48(UnkObj20CB48 *arg0)
{
    void *temp_t2;

    temp_t2 = arg0->mField18;
    arg0->mField20 = (f32) (arg0->mField20 + (((UnkObj20CB48_temp_t2 *)temp_t2)->mField00 * data_00803608));
    arg0->mField24 = (f32) (arg0->mField24 + (((UnkObj20CB48_temp_t2 *)temp_t2)->mField04 * data_00803608));
    arg0->mField28 = (f32) (arg0->mField28 + (((UnkObj20CB48_temp_t2 *)temp_t2)->mField08 * data_00803608));
}

