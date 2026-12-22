#include "common/types.h"

// Functions of 0x00288000..0x0028BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_005D7F08(void *, s32, s32); // 0x005D7F08
extern s32 data_0066B940;
extern s32 data_0066C110;
extern s32 data_0066C8B0;

s32 func_00288CE0()
{
    return data_0066B940;
}

void func_00289F38()
{
    func_005D7F08(&data_0066C110, 0, 0x780);
}

void func_00289FB8()
{
    data_0066C8B0 = 0;
}

extern s32 data_0064A188;
extern char data_006DC1D0;

/* Synthesized from m2c (0x00288F20) */
typedef struct UnkObj288F20
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0xC];
    void *mField7C; /* 0x7C */
} UnkObj288F20;
typedef struct UnkObj288F20_temp_t1
{
    char pad00[0x1C];
    f32 mField1C; /* 0x1C */
    char pad20[0x4];
    f32 mField24; /* 0x24 */
} UnkObj288F20_temp_t1;
typedef struct UnkObj288F20_temp_t2
{
    char pad00[0x48];
    s16 mField48; /* 0x48 */
    char pad4A[0x63A];
    s32 mField684; /* 0x684 */
} UnkObj288F20_temp_t2;
typedef struct UnkObj288F20_temp_t2_2
{
    char pad00[0xC];
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj288F20_temp_t2_2;

s32 func_00288F20(UnkObj288F20 *arg0)
{
    f32 temp_f0;
    f32 temp_f1;
    s32 temp_t3;
    s32 var_v0;
    void *temp_t1;
    void *temp_t2;
    void *temp_t2_2;

    temp_t2 = arg0->mField7C;
    var_v0 = 0;
    temp_t3 = ((UnkObj288F20_temp_t2 *)temp_t2)->mField684;
    if (temp_t3 >= 0)
    {
        temp_t2_2 = (temp_t3 << 5) + data_0064A188;
        temp_t1 = (((UnkObj288F20_temp_t2 *)temp_t2)->mField48 * 0x30) + &data_006DC1D0;
        if (!((((UnkObj288F20_temp_t2_2 *)temp_t2_2)->mField10 - arg0->mField68) < ((UnkObj288F20_temp_t1 *)temp_t1)->mField1C))
        {
            temp_f1 = ((UnkObj288F20_temp_t2_2 *)temp_t2_2)->mField0C - arg0->mField64;
            temp_f0 = ((UnkObj288F20_temp_t2_2 *)temp_t2_2)->mField14 - arg0->mField6C;
            if (!(((UnkObj288F20_temp_t1 *)temp_t1)->mField24 < ((temp_f1 * temp_f1) + (temp_f0 * temp_f0))))
            {
                var_v0 = 1;
            }
        }
    }
    return var_v0;
}

