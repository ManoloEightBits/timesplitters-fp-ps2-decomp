#include "common/types.h"

/* Synthesized from m2c (0x002A74D8) */
typedef struct UnkObj2A74D8
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj2A74D8;

s32 func_002A74D8(UnkObj2A74D8 *arg0)
{
    return arg0->mField7C + 0x5B8;
}

/* Synthesized from m2c (0x002A7500) */
typedef struct UnkObj2A7500
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj2A7500;

s32 func_002A7500(UnkObj2A7500 *arg0)
{
    return arg0->mField7C + 0x570;
}

s32 *func_0029E7C8();

/* Synthesized from m2c (0x002A59B0) */
typedef struct UnkObj2A59B0
{
    char pad00[0x24];
    s32 mField24; /* 0x24 */
    char pad28[0xBE8];
    s32 mFieldC10; /* 0xC10 */
    s8 mFieldC14; /* 0xC14 */
} UnkObj2A59B0;

void func_002A59B0(UnkObj2A59B0 *arg0)
{
    s32 *temp_v0;

    temp_v0 = func_0029E7C8();
    if (temp_v0 != ((void *)0))
    {
        *temp_v0 = 0;
    }
    arg0->mFieldC14 = -1;
    arg0->mFieldC10 = 0;
    arg0->mField24 = (s32) (arg0->mField24 & ~0x100);
}

s32 func_00275350(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
void *func_00294BF0(s32);

/* Synthesized from m2c (0x002A5810) */
typedef struct UnkObj2A5810
{
    char pad00[0x80];
    s32 mField80; /* 0x80 */
} UnkObj2A5810;
typedef struct UnkObj2A5810_arg1
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    char pad68[0x4];
    f32 mField6C; /* 0x6C */
} UnkObj2A5810_arg1;
typedef struct UnkObj2A5810_temp_v0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
} UnkObj2A5810_temp_v0;

s32 func_002A5810(UnkObj2A5810 *arg0, UnkObj2A5810_arg1 *arg1)
{
    void *temp_v0;

    temp_v0 = func_00294BF0(arg0->mField80);
    return func_00275350(arg1->mField64, arg1->mField6C, ((UnkObj2A5810_temp_v0 *)temp_v0)->mField00, ((UnkObj2A5810_temp_v0 *)temp_v0)->mField04, ((UnkObj2A5810_temp_v0 *)temp_v0)->mField08, ((UnkObj2A5810_temp_v0 *)temp_v0)->mField0C, ((UnkObj2A5810_temp_v0 *)temp_v0)->mField10, ((UnkObj2A5810_temp_v0 *)temp_v0)->mField14, ((UnkObj2A5810_temp_v0 *)temp_v0)->mField18, ((UnkObj2A5810_temp_v0 *)temp_v0)->mField1C) == 0;
}

extern s32 levelprops;

/* Synthesized from m2c (0x002A5D08) */
typedef struct UnkObj2A5D08
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj2A5D08;
typedef struct UnkObj2A5D08_arg1
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
    char pad30[0x2];
    s8 mField32; /* 0x32 */
} UnkObj2A5D08_arg1;
typedef struct UnkObj2A5D08_temp_a6
{
    char pad00[0x78];
    u32 mField78; /* 0x78 */
} UnkObj2A5D08_temp_a6;
typedef struct UnkObj2A5D08_var_t1
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj2A5D08_var_t1;
typedef struct UnkObj2A5D08_elem
{
    char pad00[0x78];
    s32 mField78; /* 0x78 */
} UnkObj2A5D08_elem;

void func_002A5D08(UnkObj2A5D08 *arg0, UnkObj2A5D08_arg1 *arg1, s32 arg2)
{
    s32 temp_a2;
    u32 temp_t0;
    void *temp_a6;
    void *var_t1;

    var_t1 = ((void *)0);
    temp_a2 = arg0->mField7C;
    temp_a6 = temp_a2 + (arg2 * 0x34);
    temp_t0 = ((UnkObj2A5D08_temp_a6 *)temp_a6)->mField78;
    if (temp_t0 != 0)
    {
        var_t1 = levelprops + ((temp_t0 >> 0x16) * 0x300);
        if (((UnkObj2A5D08_var_t1 *)var_t1)->mField2C != temp_t0)
        {
            ((UnkObj2A5D08_temp_a6 *)temp_a6)->mField78 = 0U;
            var_t1 = ((void *)0);
        }
    }
    if (var_t1 == ((void *)0))
    {
        ((UnkObj2A5D08_elem *)(u8 *)((arg2 * 0x34) + temp_a2))->mField78 = (s32) arg1->mField2C;
        arg1->mField32 = 2;
    }
}

/* Synthesized from m2c (0x002A7560) */
typedef struct UnkObj2A7560
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj2A7560;
typedef struct UnkObj2A7560_elem
{
    char pad00[0x60];
    s32 mField60; /* 0x60 */
} UnkObj2A7560_elem;

s32 func_002A7560(UnkObj2A7560 *arg0)
{
    return ((UnkObj2A7560_elem *)(u8 *)(arg0->mField7C))->mField60;
}

/* Synthesized from m2c (0x002A4EE0) */
void func_002A4EE0(void)
{

}

/* Synthesized from m2c (0x002A5118) */
typedef struct UnkObj2A5118
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x74];
    void *mField7C; /* 0x7C */
} UnkObj2A5118;
typedef struct UnkObj2A5118_temp_t2
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj2A5118_temp_t2;
typedef struct UnkObj2A5118_elem
{
    char pad00[0x174];
    s32 mField174; /* 0x174 */
} UnkObj2A5118_elem;

void func_002A5118(UnkObj2A5118 *arg0)
{
    s32 temp_t1;
    void *temp_t2;

    temp_t1 = ((UnkObj2A5118_elem *)(u8 *)(arg0->mField7C))->mField174;
    if (temp_t1 != 0)
    {
        temp_t2 = arg0->mField04;
        ((UnkObj2A5118_temp_t2 *)temp_t2)->mField40 = (s32) (((UnkObj2A5118_temp_t2 *)temp_t2)->mField40 | temp_t1);
    }
}

/* Synthesized from m2c (0x002A5158) */
typedef struct UnkObj2A5158
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x74];
    void *mField7C; /* 0x7C */
} UnkObj2A5158;
typedef struct UnkObj2A5158_temp_t2
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj2A5158_temp_t2;
typedef struct UnkObj2A5158_elem
{
    char pad00[0x178];
    s32 mField178; /* 0x178 */
} UnkObj2A5158_elem;

void func_002A5158(UnkObj2A5158 *arg0)
{
    s32 temp_t1;
    void *temp_t2;

    temp_t1 = ((UnkObj2A5158_elem *)(u8 *)(arg0->mField7C))->mField178;
    if (temp_t1 != 0)
    {
        temp_t2 = arg0->mField04;
        ((UnkObj2A5158_temp_t2 *)temp_t2)->mField40 = (s32) (((UnkObj2A5158_temp_t2 *)temp_t2)->mField40 | temp_t1);
    }
}

/* Synthesized from m2c (0x002A7528) */
typedef struct UnkObj2A7528_elem
{
    char pad00[0x394];
    f32 mField394; /* 0x394 */
} UnkObj2A7528_elem;

void func_002A7528(f32 fparg0, s32 arg0)
{
    ((UnkObj2A7528_elem *)(u8 *)(func_002A7500(arg0)))->mField394 = fparg0;
}

/* Synthesized from m2c (0x002A7A30) */
typedef struct UnkObj2A7A30
{
    char pad00[0x148];
    s32 mField148; /* 0x148 */
} UnkObj2A7A30;
typedef struct UnkObj2A7A30_temp_t3
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj2A7A30_temp_t3;
typedef struct UnkObj2A7A30_var_t0
{
    char pad00[0x78];
    u32 mField78; /* 0x78 */
    char pad7C[0x2C];
    s32 mFieldA8; /* 0xA8 */
} UnkObj2A7A30_var_t0;
typedef struct UnkObj2A7A30_var_t3
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
    char pad30[0x120];
    void *mField150; /* 0x150 */
} UnkObj2A7A30_var_t3;

s32 func_002A7A30(UnkObj2A7A30 *arg0)
{
    s32 var_a7;
    s32 var_v0;
    u32 temp_t1;
    void *temp_t3;
    void *var_t3;

    var_a7 = 0;
    if (arg0->mField148 > 0)
    {
        while (1)
        {
            temp_t1 = ((UnkObj2A7A30_var_t0 *)((void *)((u8 *)(arg0) + var_a7 * 0x34)))->mField78;
            if (!(!((temp_t1 != 0) && (((UnkObj2A7A30_var_t0 *)((void *)((u8 *)(arg0) + var_a7 * 0x34)))->mFieldA8 == 0))))
            {
                var_t3 = levelprops + ((temp_t1 >> 0x16) * 0x300);
                if (((UnkObj2A7A30_var_t3 *)var_t3)->mField2C != temp_t1)
                {
                    ((UnkObj2A7A30_var_t0 *)((void *)((u8 *)(arg0) + var_a7 * 0x34)))->mField78 = 0U;
                    var_t3 = ((void *)0);
                }
                if ((var_t3 == ((void *)0)) || (temp_t3 = ((UnkObj2A7A30_var_t3 *)var_t3)->mField150, (temp_t3 == ((void *)0))) || (var_v0 = 1, (((UnkObj2A7A30_temp_t3 *)temp_t3)->mField04 < 0)))
                {
                    goto block_10;
                }
                break;
            }
block_10:
            var_a7 += 1;
            if (var_a7 >= arg0->mField148)
            {
                goto block_11;
            }
        }
    }
    else
    {
block_11:
        var_v0 = 0;
    }
    return var_v0;
}

extern s32 numpads;
extern char data_006DC1D0;
void func_001D31E8(void *, s32, s32);
void func_002A5D90(s32, void *);
s32 func_00188C10(void *, f32);
s32 func_0029C980(s32);
s32 func_0029EC28();
s32 func_002A6790(s32, s32, s32, f32);

/* Synthesized from m2c (0x002A5880) */
typedef struct UnkObj2A5880_arg1
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
    char pad80[0xD0];
    void *mField150; /* 0x150 */
} UnkObj2A5880_arg1;
typedef struct UnkObj2A5880_temp_s1
{
    char pad00[0x48];
    s16 mField48; /* 0x48 */
} UnkObj2A5880_temp_s1;
typedef struct UnkObj2A5880_temp_t3
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj2A5880_temp_t3;
typedef struct UnkObj2A5880_temp_v0
{
    char pad00[0x48];
    s32 mField48; /* 0x48 */
} UnkObj2A5880_temp_v0;
typedef struct UnkObj2A5880_elem
{
    char pad00[0x24];
    f32 mField24; /* 0x24 */
    char pad28[0xF0];
    s32 mField118; /* 0x118 */
} UnkObj2A5880_elem;

void func_002A5880(s32 arg0, UnkObj2A5880_arg1 *arg1, s32 arg2)
{
    UnkObj2A5880_temp_s1 *own;
    UnkObj2A5880_temp_v0 *spot;
    s32 id, near;

    if (((UnkObj2A5880_temp_t3 *)arg1->mField150) != ((void *)0))
    {
        if (((UnkObj2A5880_temp_t3 *)arg1->mField150)->mField04 < 0)
        {
            return;
        }
        if (arg2 != 0 && func_0029EC28() != 0 && func_0029C980(((UnkObj2A5880_elem *)arg1->mField150)->mField118) != 0)
        {
            func_002A5D90(arg0, arg1);
            return;
        }
    }
    spot = func_002A7500(arg0);
    own = arg1->mField7C;
    if (spot != ((void *)0) && spot->mField48 >= 0 && spot->mField48 < numpads)
    {
        near = spot->mField48;
    }
    else
    {
        near = func_00188C10(((u8 *)arg1) + 0x64, 0.0f);
    }
    id = func_002A6790(near, 0, 3, ((UnkObj2A5880_elem *)((own->mField48 * 0x30) + &data_006DC1D0))->mField24);
    if (id >= 0)
    {
        func_001D31E8(own, id, 0);
    }
}
