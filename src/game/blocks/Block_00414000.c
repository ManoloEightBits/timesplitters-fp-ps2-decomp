#include "common/types.h"

extern char data_006B0E50;

/* Synthesized from m2c (0x00416998) */
s32 func_00416998(s32 arg0, s32 arg1)
{
    return *(s32 *)((((arg1 * 4) + arg0) * 4) + (u8 *)&data_006B0E50);
}
