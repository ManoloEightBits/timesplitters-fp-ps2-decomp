#include "common/types.h"

void func_002139D8();
void func_00213E50();

/* Synthesized from m2c (0x00214878) */
typedef struct UnkObj214878
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj214878;

void func_00214878(UnkObj214878 *arg0)
{
    if (arg0->mField08 & 0x20000000)
    {
        func_00213E50(arg0);
        return;
    }
    func_002139D8();
}
