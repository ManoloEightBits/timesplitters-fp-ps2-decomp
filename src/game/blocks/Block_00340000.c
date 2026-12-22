#include "common/types.h"

void func_001AD410(s32, s32);
s32 func_001ACB50(s32);

/* Synthesized from m2c (0x003403B8) */
typedef struct UnkObj3403B8
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
    s32 mField44; /* 0x44 */
} UnkObj3403B8;

void func_003403B8(UnkObj3403B8 *arg0)
{
    func_001AD410(func_001ACB50(arg0->mField40), arg0->mField44);
}

extern s32 data_00691988;

/* Synthesized from m2c (0x003403F8) */
typedef struct UnkObj3403F8_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s32 mField08; /* 0x08 */
} UnkObj3403F8_elem;

void func_003403F8(void)
{
    ((UnkObj3403F8_elem *)(u8 *)(&data_00691988))->mField00 = 0;
    ((UnkObj3403F8_elem *)(u8 *)(&data_00691988))->mField08 = 0;
}
