#include "common/types.h"

/* Synthesized from m2c (0x0060C298) */
typedef struct UnkObj60C298
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj60C298;

void func_0060C298(UnkObj60C298 *arg0)
{
    arg0->mField00 = 0;
    arg0->mField04 = 0;
}

/* Synthesized from m2c (0x0060C2A8) */
typedef struct UnkObj60C2A8
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj60C2A8;

void func_0060C2A8(UnkObj60C2A8 *arg0)
{
    arg0->mField00 = 0;
    arg0->mField04 = 0;
}

extern char data_0070C780;
void func_00592EC0(void *, s32);
void func_005ABC08();

/* Synthesized from m2c (0x0060C258) */
typedef struct UnkObj60C258
{
    void *mField00; /* 0x00 */
    void *mField04; /* 0x04 */
} UnkObj60C258;

void func_0060C258(UnkObj60C258 *arg0)
{
    arg0->mField00 = &data_0070C780;
    arg0->mField04 = (void *) (&data_0070C780 + 0x24);
    func_005ABC08();
    func_00592EC0(arg0, 0xC);
}

