#include "common/types.h"

void func_00275530(f32);

/* Synthesized from m2c (0x003E75A0) */
typedef struct UnkObj3E75A0_arg1
{
    char pad00[0x70];
    f32 mField70; /* 0x70 */
    char pad74[0x8];
    void *mField7C; /* 0x7C */
} UnkObj3E75A0_arg1;
typedef struct UnkObj3E75A0_elem
{
    char pad00[0x9EC];
    f32 mField9EC; /* 0x9EC */
} UnkObj3E75A0_elem;

void func_003E75A0(s32 arg0, UnkObj3E75A0_arg1 *arg1)
{
    func_00275530(((((UnkObj3E75A0_elem *)(u8 *)(arg1->mField7C))->mField9EC - arg1->mField70) * 3.1415927f) / 1.8e+02f);
}

extern char data_006B0980;
void func_0012D3F0();

/* Synthesized from m2c (0x003E6860) */
void func_003E6860(s32 arg0, s32 arg1, s32 arg2)
{
    s32 *temp_a2;

    temp_a2 = (((arg2 * 8) + arg1) * 4) + &data_006B0980;
    func_0012D3F0(arg0, *temp_a2, temp_a2);
}
