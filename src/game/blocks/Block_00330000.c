#include "common/types.h"

extern s32 data_00669380;
extern s32 data_0066EBA8;

/* Synthesized from m2c (0x00330EF0) */
typedef struct UnkObj330EF0
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    char pad68[0x40];
    f32 mFieldA8; /* 0xA8 */
    char padAC[0x24];
    f32 mFieldD0; /* 0xD0 */
    char padD4[0xCC];
    s32 mField1A0; /* 0x1A0 */
} UnkObj330EF0;

void func_00330EF0(UnkObj330EF0 *arg0)
{
    f32 temp_f2;
    f32 temp_f2_2;
    s32 temp_t2;

    temp_t2 = arg0->mField1A0;
    if (temp_t2 == 1)
    {
        temp_f2 = arg0->mFieldD0 + ((f32) data_00669380 * (1.0f / (f32) data_0066EBA8) * 0.5f);
        arg0->mFieldD0 = temp_f2;
        if (0.2f < temp_f2)
        {
            arg0->mFieldD0 = (f32) 0.2f;
            arg0->mField1A0 = 0;
        }
    }
    else if (temp_t2 == 2)
    {
        temp_f2_2 = arg0->mFieldD0 - ((f32) data_00669380 * (1.0f / (f32) data_0066EBA8) * 0.5f);
        arg0->mFieldD0 = temp_f2_2;
        if (temp_f2_2 < 0.0f)
        {
            arg0->mFieldD0 = 0.0f;
            arg0->mField1A0 = 3;
        }
    }
    arg0->mField64 = (f32) (arg0->mFieldA8 + arg0->mFieldD0);
}

