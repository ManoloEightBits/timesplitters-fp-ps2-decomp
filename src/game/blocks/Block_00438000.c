#include "common/types.h"

extern f32 data_006450FC;
extern f32 data_00645100;
extern f32 data_00645104;
extern f32 data_00645108;
extern s32 data_0066EBAC;
extern s32 data_0066EBB0;
extern s32 data_006B4D8C;
s32 func_00151C38();
void func_002D0BF8(s32, s32, s32, s32);
void func_00432F00(s32, s32, f32);

/* Synthesized from m2c (0x0043BA60) */
typedef struct UnkObj43BA60
{
    char pad00[0xF0];
    f32 mFieldF0; /* 0xF0 */
} UnkObj43BA60;

void func_0043BA60(UnkObj43BA60 *arg0)
{
    if (func_00151C38() == 0)
    {
        func_002D0BF8(0, 0, data_0066EBAC, data_0066EBB0);
        if ((u32) (data_006B4D8C - 0xB) >= 3U)
        {
            func_00432F00((s32) (data_006450FC + (data_00645104 * 93.0f)), (s32) (data_00645100 + (data_00645108 * 82.5f)), arg0->mFieldF0);
        }
    }
    return;
}
