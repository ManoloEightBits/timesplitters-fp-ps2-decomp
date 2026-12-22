#include "common/types.h"
#include "game/player.h"

void func_0010AAA8(s32);

/* Synthesized from m2c (0x00255F28) */
typedef struct UnkObj255F28_temp_t3
{
    char pad00[0xC1C];
    void *mFieldC1C; /* 0xC1C */
} UnkObj255F28_temp_t3;
typedef struct UnkObj255F28_temp_t3_2
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj255F28_temp_t3_2;

void func_00255F28(void)
{
    char unused[0x90];
    void *temp_t3;
    void *temp_t3_2;

    temp_t3 = (*(void **)((u8 *)(currentplayer->prop) + 0x7C));
    if (temp_t3 != ((void *)0))
    {
        temp_t3_2 = ((UnkObj255F28_temp_t3 *)temp_t3)->mFieldC1C;
        if ((temp_t3_2 != ((void *)0)) && (((UnkObj255F28_temp_t3_2 *)temp_t3_2)->mField7C != 0))
        {
            func_0010AAA8(0x12);
        }
    }
}
