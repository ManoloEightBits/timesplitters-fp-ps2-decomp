#include "common/types.h"

extern s32 data_006FFFB4;
void func_005B21A0(void *, s32, s32, s32);

/* Synthesized from m2c (0x005F8A68) */
typedef struct UnkObj5F8A68
{
    char pad00[0x105C];
    s32 mField105C; /* 0x105C */
    s32 mField1060; /* 0x1060 */
} UnkObj5F8A68;

void func_005F8A68(UnkObj5F8A68 *arg0)
{
    if (arg0->mField1060 != 0)
    {
        func_005B21A0(((u8 *)arg0) + 0x1020, data_006FFFB4, arg0->mField105C, -1);
    }
    arg0->mField1060 = 0;
}

