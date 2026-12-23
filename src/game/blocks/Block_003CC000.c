#include "common/types.h"
#include "game/player.h"

void func_003BD7A8(s32, void *, s32);

/* Synthesized from m2c (0x003CDAE8) */
typedef struct UnkObj3CDAE8
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj3CDAE8;
typedef struct UnkObj3CDAE8_arg1
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj3CDAE8_arg1;
typedef struct UnkObj3CDAE8_temp_t0
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    char pad24[0x66C];
    s32 mField690; /* 0x690 */
    char pad694[0x320];
    s32 mField9B4; /* 0x9B4 */
    s32 mField9B8; /* 0x9B8 */
    char pad9BC[0x20];
    s32 mField9DC; /* 0x9DC */
    char pad9E0[0xF0];
    s32 mFieldAD0; /* 0xAD0 */
    char padAD4[0x64];
    s32 mFieldB38; /* 0xB38 */
} UnkObj3CDAE8_temp_t0;
typedef struct UnkObj3CDAE8_elem
{
    char pad00[0x684];
    s32 mField684; /* 0x684 */
} UnkObj3CDAE8_elem;

void func_003CDAE8(UnkObj3CDAE8 *arg0, UnkObj3CDAE8_arg1 *arg1)
{
    s32 temp_a1;
    s32 temp_a7;
    void *temp_t0;

    temp_t0 = arg0->mField7C;
    temp_a7 = ((UnkObj3CDAE8_temp_t0 *)temp_t0)->mField20;
    if (temp_a7 == 1)
    {
        temp_a1 = ((UnkObj3CDAE8_elem *)(u8 *)(arg1->mField7C))->mField684;
        ((UnkObj3CDAE8_temp_t0 *)temp_t0)->mFieldAD0 = temp_a1;
        if (temp_a1 < 0)
        {
            ((UnkObj3CDAE8_temp_t0 *)temp_t0)->mField690 = (s32) ((UnkObj3CDAE8_elem *)(u8 *)((*(void **)((u8 *)(players->prop) + 0x7C))))->mField684;
        }
        else
        {
            ((UnkObj3CDAE8_temp_t0 *)temp_t0)->mField690 = temp_a1;
        }
        ((UnkObj3CDAE8_temp_t0 *)temp_t0)->mField9B4 = ((UnkObj3CDAE8_temp_t0 *)temp_t0)->mField9B8 = 0;
        *(f32 *)&((UnkObj3CDAE8_temp_t0 *)temp_t0)->mFieldB38 = 0.0f;
        if (temp_a7 != 6)
        {
            ((UnkObj3CDAE8_temp_t0 *)temp_t0)->mField9DC = 6;
        }
        func_003BD7A8(0, arg0, ((UnkObj3CDAE8_temp_t0 *)temp_t0)->mFieldAD0);
    }
    return;
}
