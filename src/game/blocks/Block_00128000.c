#include "common/types.h"

void func_00129918(s32);

/* Synthesized from m2c (0x00129D40) */
typedef struct UnkObj129D40
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x10];
    s32 mField18; /* 0x18 */
    char pad1C[0xC];
    s32 mField28; /* 0x28 */
} UnkObj129D40;

void func_00129D40(UnkObj129D40 *arg0)
{
    func_00129918(arg0->mField04);
    arg0->mField18 = (s32) (arg0->mField18 | 2);
    arg0->mField28 = (s32) (arg0->mField28 | 0x200000);
}

