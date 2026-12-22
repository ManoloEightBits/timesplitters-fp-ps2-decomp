#include "common/types.h"
#include "game/player.h"

extern char data_00662908;

/* Synthesized from m2c (0x0026C850) */
typedef struct UnkObj26C850_temp_t2
{
    char pad00[0x173C];
    f32 mField173C; /* 0x173C */
    s32 mField1740; /* 0x1740 */
    s32 mField1744; /* 0x1744 */
    s32 mField1748; /* 0x1748 */
} UnkObj26C850_temp_t2;

void func_0026C850(s32 arg0, s32 arg1, f32 fparg0)
{
    void *temp_t2;

    temp_t2 = (currentplayer->localnum * 0x177C) + &data_00662908;
    ((UnkObj26C850_temp_t2 *)temp_t2)->mField1748 = arg1;
    ((UnkObj26C850_temp_t2 *)temp_t2)->mField1744 = arg0;
    ((UnkObj26C850_temp_t2 *)temp_t2)->mField173C = fparg0;
    ((UnkObj26C850_temp_t2 *)temp_t2)->mField1740 = (s32) fparg0;
}
