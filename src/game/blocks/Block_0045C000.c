#include "common/types.h"

extern f32 data_0060CDB0;
s32 func_0014C110(s32, s32);
void guiDrawArrowRight(s32, f32, f32, f32, f32);
void guiDrawArrowLeft(s32, f32, f32, f32, f32);
s32 func_00279C78(s32, f32);

/* Synthesized from m2c (0x0045C290) */
typedef struct UnkObj45C290
{
    char pad00[0xC4];
    s32 mFieldC4; /* 0xC4 */
    char padC8[0xAC];
    s32 mField174; /* 0x174 */
} UnkObj45C290;

s32 func_0045C290(UnkObj45C290 *arg0, s32 arg1, s32 arg2, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3)
{
    s32 up = 0;
    s32 down = 0;
    s32 left;
    s32 right;
    f32 size;
    f32 x;

    if (arg1 != 0)
    {
        up = (arg0->mFieldC4 & 4) ? 2 : 1;
        down = (arg0->mFieldC4 & 8) ? 2 : 1;
    }
    left = func_00279C78(func_0014C110(arg0->mField174, up), fparg3);
    right = func_00279C78(func_0014C110(arg0->mField174, down), fparg3);
    x = fparg2 - data_0060CDB0 * 5.0f;
    size = data_0060CDB0 * 16.0f;
    guiDrawArrowRight(right, fparg0 + (x - size), fparg1, fparg0 + x, fparg1 + size);
    {
        f32 size;
        f32 x;

    x = fparg2 - data_0060CDB0 * 5.0f;
    size = data_0060CDB0 * 16.0f;
    guiDrawArrowLeft(left, fparg0 + (x - 2.0f * size) - (f32)arg2, fparg1, fparg0 + (x - size) - (f32)arg2, fparg1 + size);
    }
    return up == 2 ? left : right;
}
