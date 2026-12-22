#include "common/types.h"

extern s32 data_006F011C;
void func_0055BE48(void *, s32);
void func_00534240();

/* Synthesized from m2c (0x005341F0) */
typedef struct UnkObj5341F0
{
    char pad00[0x194];
    void *mField194; /* 0x194 */
} UnkObj5341F0;
typedef struct UnkObj5341F0_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj5341F0_elem;

void func_005341F0(UnkObj5341F0 *arg0)
{
    data_006F011C = ((UnkObj5341F0_elem *)(u8 *)(arg0->mField194))->mField14;
    func_00534240();
    func_0055BE48(arg0, 0x87);
}

