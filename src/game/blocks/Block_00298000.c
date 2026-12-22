#include "common/types.h"

extern s32 data_00814558;

/* Synthesized from m2c (0x0029B4A8) */
typedef struct UnkObj29B4A8_temp_t2
{
    char pad00[0x78];
    s32 mField78; /* 0x78 */
    s32 mField7C; /* 0x7C */
} UnkObj29B4A8_temp_t2;

void func_0029B4A8(s32 arg0, s32 *arg1, s32 *arg2)
{
    void *temp_t2;

    temp_t2 = data_00814558 + (arg0 * 0x90);
    if (arg1 != ((void *)0))
    {
        *arg1 = ((UnkObj29B4A8_temp_t2 *)temp_t2)->mField78;
    }
    if (arg2 != ((void *)0))
    {
        *arg2 = ((UnkObj29B4A8_temp_t2 *)temp_t2)->mField7C;
    }
}

