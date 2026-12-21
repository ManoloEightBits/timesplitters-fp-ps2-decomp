#include "common/types.h"

/* Synthesized from m2c (0x0021AB08) */
typedef struct UnkObj21AB08
{
    char pad00[0x44];
    s32 mField44; /* 0x44 */
    s32 mField48; /* 0x48 */
    s32 mField4C; /* 0x4C */
} UnkObj21AB08;

void func_0021AB08(UnkObj21AB08 *arg0)
{
    s32 temp_t2;
    s32 temp_t3;

    temp_t2 = arg0->mField44;
    temp_t3 = arg0->mField48 + 1;
    arg0->mField48 = temp_t3;
    if (temp_t3 >= temp_t2)
    {
        arg0->mField48 = (s32) (temp_t3 - temp_t2);
    }
    arg0->mField4C = (s32) (arg0->mField4C - 1);
}

