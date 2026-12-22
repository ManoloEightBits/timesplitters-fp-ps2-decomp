#include "common/types.h"

/* Synthesized from m2c (0x003EA440) */
typedef struct UnkObj3EA440
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
    f32 mField10; /* 0x10 */
    char pad14[0xC];
    f32 mField20; /* 0x20 */
} UnkObj3EA440;

void func_003EA440(UnkObj3EA440 *arg0)
{
    arg0->mField00 = (f32) 0.01f;
    arg0->mField04 = (f32) 0.01f;
    arg0->mField08 = (f32) 0.01f;
    arg0->mField10 = (f32) 0.01f;
    arg0->mField20 = (f32) 0.01f;
}
