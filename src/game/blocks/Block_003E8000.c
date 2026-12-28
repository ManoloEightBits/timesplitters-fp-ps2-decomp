#include "common/types.h"
#include "game/view.h"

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

void func_0012DEC8(s32, s32, f32);
void func_0012E250(s32, s32, s32);

/* Synthesized from m2c (0x003EA480) */
typedef struct UnkObj3EA480
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x74];
    void *mField7C; /* 0x7C */
} UnkObj3EA480;
typedef struct UnkObj3EA480_temp_t1
{
    char pad00[0x9EC];
    s32 mField9EC; /* 0x9EC */
} UnkObj3EA480_temp_t1;

void func_003EA480(UnkObj3EA480 *arg0, s32 arg1)
{
    void *temp_t1;

    temp_t1 = arg0->mField7C;
    switch (arg1)
    {
    case 0:
        ((UnkObj3EA480_temp_t1 *)temp_t1)->mField9EC = 0;
        func_0012DEC8(arg0->mField04, 1, 0.4f);
        break;
    case 1:
        ((UnkObj3EA480_temp_t1 *)temp_t1)->mField9EC = arg1;
        func_0012DEC8(arg0->mField04, 2, 0.4f);
        func_0012E250(arg0->mField04, 0x3C000000, 0x1A9);
        break;
    }
}

extern s32 data_006B0A00;

/* Synthesized from m2c (0x003EB128) */
s32 func_003EB128(s32 arg0)
{
    s32 temp_t3;
    s32 var_t1;
    s32 var_v0;

    var_t1 = 0;
    while (1)
    {
        temp_t3 = *((s32 *)((u8 *)(&data_006B0A00) + var_t1 * 4));
        if (temp_t3 == arg0)
        {
            var_v0 = var_t1;
            break;
        }
        var_t1 += 1;
        if (var_t1 >= 8)
        {
            var_v0 = 0;
            break;
        }
    }
    return var_v0;
}

/* Synthesized from m2c (0x003EA3C8) */
typedef struct UnkObj3EA3C8_var_a1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj3EA3C8_var_a1;
typedef struct UnkObj3EA3C8_var_t2
{
    f32 mField00; /* 0x00 */
    char pad04[0xC];
    f32 mField10; /* 0x10 */
    char pad14[0xC];
    f32 mField20; /* 0x20 */
} UnkObj3EA3C8_var_t2;

void func_003EA3C8(s32 arg0, void *arg1, void *arg2)
{
    f32 *var_t3;
    f32 temp_acc;
    f32 temp_f2;
    s32 var_t0;
    s32 var_t1;
    void *var_a1;
    void *var_t2;

    var_a1 = arg1;
    var_t0 = 0;
    do
    {
        var_t2 = arg2;
        var_t3 = (var_t0 * 0x10) + arg0;
        var_t1 = 2;
loop_2:
        var_t1 -= 1;
        temp_f2 = ((UnkObj3EA3C8_var_t2 *)var_t2)->mField20;
        temp_acc = (((UnkObj3EA3C8_var_a1 *)var_a1)->mField00 * ((UnkObj3EA3C8_var_t2 *)var_t2)->mField00) + (((UnkObj3EA3C8_var_a1 *)var_a1)->mField04 * ((UnkObj3EA3C8_var_t2 *)var_t2)->mField10);
        var_t2 += 4;
        *var_t3 = temp_acc + (((UnkObj3EA3C8_var_a1 *)var_a1)->mField08 * temp_f2);
        var_t3 += 1;
        if (var_t1 >= 0)
        {
            goto loop_2;
        }
        var_t0 += 1;
        var_a1 += 0x10;
    } while (var_t0 < 3);
}

extern s32 lvlevelnum;
s32 func_0012F8C0(void *, s32);

/* Synthesized from m2c (0x003EBA48) */
s32 func_003EBA48(s32 arg0)
{
    s32 var_a1;

    if (lvlevelnum != 1)
    {
        var_a1 = 0x23B;
        if (lvlevelnum != 0x11)
        {
            return 0;
        }
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return func_0012F8C0(arg0, var_a1);
    }
    var_a1 = 0x19C;
    return func_0012F8C0(arg0, var_a1);
}

extern s32 data_0074C200;
extern s32 data_006B0A30;
void dlSetBlend(s32);
void func_003F19B0(void *, s32, f32);
void func_0040E550(s32, f32);

/* Synthesized from m2c (0x003EBAB0) */
typedef struct UnkObj3EBAB0_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x3E7C];
    s32 mField3E88; /* 0x3E88 */
    char pad3E8C[0xD44];
    s32 mField4BD0; /* 0x4BD0 */
    char pad4BD4[0x4];
    s32 mField4BD8; /* 0x4BD8 */
    char pad4BDC[0x8];
    s32 mField4BE4; /* 0x4BE4 */
} UnkObj3EBAB0_elem;
typedef struct UnkObj3EBAB0_sp0
{
    void *mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    void *mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj3EBAB0_sp0;

void func_003EBAB0(void)
{
    UnkObj3EBAB0_sp0 sp0;
    s32 var_a1;
    f32 var_f12;
    s32 temp_a0;
    s32 temp_t0;
    void *var_a0;

    if ((*(void **)((u8 *)&data_006B0A30)) != ((void *)0))
    {
        temp_t0 = ((UnkObj3EBAB0_elem *)(u8 *)((*(void **)((u8 *)&data_006B0A30))))->mField3E88;
        if (temp_t0 == 1)
        {
            if (lvlevelnum == temp_t0)
            {
                dlSetBlend(1);
                func_0040E550(currentview->modelviewmtx, 2.5f);
            }
            else
            {
                if (((UnkObj3EBAB0_elem *)(u8 *)((*(void **)((u8 *)&data_006B0A30))))->mField4BD0 != 0)
                {
                    dlSetBlend(1);
                    func_0040E550(currentview->modelviewmtx, 1.75f);
                    temp_a0 = ((UnkObj3EBAB0_elem *)(u8 *)((*(void **)((u8 *)&data_006B0A30))))->mField4BD8;
                    if (temp_a0 != 0)
                    {
                        if (((UnkObj3EBAB0_elem *)(u8 *)((*(void **)((u8 *)&data_006B0A30))))->mField4BE4 == 7)
                        {
                            var_a0 = &sp0;
                            sp0.mField00 = ((UnkObj3EBAB0_elem *)(u8 *)(&data_0074C200))->mField00;
                            var_f12 = 2e+01f;
                            var_a1 = 0;
                            sp0.mField04 = ((UnkObj3EBAB0_elem *)(u8 *)(&data_0074C200))->mField04;
                            sp0.mField08 = ((UnkObj3EBAB0_elem *)(u8 *)(&data_0074C200))->mField08;
                            func_003F19B0(var_a0, var_a1, (u32) var_f12);
                        }
                        else
                        {
                            var_a0 = temp_a0 + 0x64;
                            f32 tmp2 = var_f12;
                            var_a1 = 1;
                            tmp2 = 2e+01f;
                            func_003F19B0(var_a0, var_a1, tmp2);
                        }
                    }
                }
            }
        }
    }
}
