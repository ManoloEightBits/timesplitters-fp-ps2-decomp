#include "common/types.h"

void *func_003960C0(s32);

/* Synthesized from m2c (0x003A6A00) */
typedef struct UnkObj3A6A00
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj3A6A00;
typedef struct UnkObj3A6A00_temp_v0
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
} UnkObj3A6A00_temp_v0;

s32 func_003A6A00(UnkObj3A6A00 *arg0)
{
    s32 var_t3;
    void *temp_v0;

    temp_v0 = func_003960C0(0x54524350);
    var_t3 = 1;
    if (temp_v0 != ((void *)0))
    {
        arg0->mField00 = (f32) ((UnkObj3A6A00_temp_v0 *)temp_v0)->mField64;
        arg0->mField04 = (f32) ((UnkObj3A6A00_temp_v0 *)temp_v0)->mField68;
        arg0->mField08 = (f32) ((UnkObj3A6A00_temp_v0 *)temp_v0)->mField6C;
    }
    else
    {
        var_t3 = 0;
    }
    return var_t3;
}

