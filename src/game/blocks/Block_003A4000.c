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

extern s32 data_0082B778;
void func_0018F328(s32);
s32 func_0021D038(s32);
void func_0021D180(s32);

/* Synthesized from m2c (0x003A6990) */
void func_003A6990(void)
{
    s32 temp_v0;

    temp_v0 = func_003960C0(0x54524350);
    if (temp_v0 != 0)
    {
        if (func_0021D038(data_0082B778) != 0)
        {
            func_0021D180(data_0082B778);
        }
        func_0018F328(temp_v0);
    }
    return;
}

/* Synthesized from m2c (0x003A6B90) */
s32 func_003A6B90(s32 arg0)
{
    switch (arg0)
    {
    case 0:
    case 1:
        return 3;
    case 2:
        return 1;
    case 3:
        return 4;
    }
    return 0;
}
