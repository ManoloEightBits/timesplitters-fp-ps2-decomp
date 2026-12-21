#include "common/types.h"

/* Synthesized from m2c (0x0024B6D0) */
typedef struct UnkObj24B6D0
{
    s32 mField00; /* 0x00 */
    char pad04[0x140];
    f32 mField144; /* 0x144 */
    char pad148[0x10];
    s32 mField158; /* 0x158 */
} UnkObj24B6D0;

void func_0024B6D0(UnkObj24B6D0 *arg0, s32 arg1)
{
    s32 *temp_t3;

    if (arg0->mField144 >= 0.0f)
    {
        temp_t3 = (arg0->mField00 * 4) + arg1;
        *temp_t3 += arg0->mField158;
    }
}

