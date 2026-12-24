#include "common/types.h"

extern char data_00673758;

/* Synthesized from m2c (0x002519C0) */
typedef struct UnkObj2519C0_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj2519C0_elem;

s32 func_002519C0(s32 arg0)
{
    return ((UnkObj2519C0_elem *)(u8 *)(((arg0 * 0xE0) + &data_00673758)))->mField04;
}

extern f32 data_00661CFC;
f32 func_002471B8();

/* Synthesized from m2c (0x00252AF8) */
f32 func_00252AF8(void)
{
    return data_00661CFC * func_002471B8() * 45.0f;
}

extern s32 * thistexbuf;
s32 miscTextureGetNum(s32);
u32 func_002515D0(s32, void *, s32);
u32 func_00251828(s32, void *);
void dlSelectTextureKick(s32);
void dlTextureRectangle(s32, s32, s32, s32, s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x00251BF0) */
typedef struct UnkObj251BF0_arg1
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj251BF0_arg1;
typedef struct UnkObj251BF0_temp_t2
{
    char pad00[0x4C];
    u16 mField4C; /* 0x4C */
    char pad4E[0x4];
    u16 mField52; /* 0x52 */
} UnkObj251BF0_temp_t2;

void func_00251BF0(s32 arg0, UnkObj251BF0_arg1 *arg1, s32 arg2, s32 arg3, s32 arg4, f32 fparg0)
{
    s32 temp_s3;
    s32 temp_s4;
    s32 var_s1;
    s32 var_s2;
    u32 temp_v0;
    u32 temp_v0_2;
    void *temp_t2;

    if (arg4 != 0)
    {
        var_s1 = arg1->mField08;
        var_s2 = arg1->mField10;
    }
    else
    {
        var_s2 = arg1->mField0C;
        var_s1 = arg1->mField04;
    }
    if (var_s1 != -1)
    {
        var_s1 = miscTextureGetNum(var_s1);
        temp_v0 = func_002515D0(arg0, arg1, 0);
        temp_s4 = (s32) (temp_v0 + (temp_v0 >> 0x1F)) >> 1;
        temp_v0_2 = func_00251828(arg0, arg1);
        temp_s3 = (s32) (temp_v0_2 + (temp_v0_2 >> 0x1F)) >> 1;
        if (var_s2 != 0)
        {
            var_s2 = (var_s2 & ~0xFF) | (u32) (fparg0 * 127.0f);
        }
        else
        {
            var_s2 = ((u32) (fparg0 * 127.0f) & 0xFF) | 0x7F7F7F00;
        }
        dlSelectTextureKick(var_s1);
        temp_t2 = (var_s1 * 0x68) + *(s32 *)thistexbuf;
        dlTextureRectangle(arg2 - temp_s4, arg3 - temp_s3, arg2 + temp_s4, arg3 + temp_s3, 0, 0, ((UnkObj251BF0_temp_t2 *)temp_t2)->mField4C * 0x10, ((UnkObj251BF0_temp_t2 *)temp_t2)->mField52 * 0x10, var_s2);
    }
    return;
}
