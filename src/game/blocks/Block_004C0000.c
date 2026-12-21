#include "common/types.h"

/* Synthesized from m2c (0x004C0678) */
typedef struct UnkObj4C0678
{
    char pad00[0x4];
    u8 mField04; /* 0x04 */
} UnkObj4C0678;

s32 func_004C0678(UnkObj4C0678 *arg0)
{
    s32 var_v0;
    u8 temp_t2;

    temp_t2 = arg0->mField04;
    var_v0 = -1;
    switch (temp_t2)                                /* irregular */
    {
    case 1:
        var_v0 = 0x88C;
        break;
    case 3:
        var_v0 = 0x88E;
        break;
    case 2:
        var_v0 = 0x88D;
        break;
    }
    return var_v0;
}

