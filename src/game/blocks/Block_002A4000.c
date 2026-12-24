#include "common/types.h"
#include "game/rsqrt.h"
#include "game/prop.h"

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
s32 func_002A6790(s32 arg0, s32 arg1, s32 arg2, f32 fparg0);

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

void *func_0028ED90(s32);
void *func_00294AF0(s32);
void *func_00294C28(s32);
void func_0029FD00(s32, void *, s32, s32, s32);
void *func_00294B28(s32);

/* Synthesized from m2c (0x002A53C8) */
typedef struct UnkObj2A53C8_temp_s1
{
    char pad00[0x14];
    f32 mField14; /* 0x14 */
} UnkObj2A53C8_temp_s1;
typedef struct UnkObj2A53C8_temp_s1_2
{
    char pad00[0x54];
    s32 mField54; /* 0x54 */
    char pad58[0x4];
    s32 mField5C; /* 0x5C */
    char pad60[0x4];
    s32 mField64; /* 0x64 */
    char pad68[0xE0];
    s32 mField148; /* 0x148 */
} UnkObj2A53C8_temp_s1_2;
typedef struct UnkObj2A53C8_temp_s2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj2A53C8_temp_s2;
typedef struct UnkObj2A53C8_temp_s3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj2A53C8_temp_s3;
typedef struct UnkObj2A53C8_temp_t3
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj2A53C8_temp_t3;
typedef struct UnkObj2A53C8_var_s0
{
    char pad00[0x78];
    u32 mField78; /* 0x78 */
} UnkObj2A53C8_var_s0;

s32 func_002A53C8(s32 arg0)
{
    f32 *speed = (f32 *)func_00294B28(arg0);
    f32 *spin = (f32 *)func_00294AF0(arg0);
    UnkObj2A53C8_temp_s1 *pos = (UnkObj2A53C8_temp_s1 *)func_00294C28(arg0);
    UnkObj2A53C8_temp_s1_2 *data = *(UnkObj2A53C8_temp_s1_2 **)((u8 *)func_0028ED90(arg0) + 0x7C);
    s32 i;

    if (pos->mField14 > 0.34f)
    {
        return 0;
    }
    if (speed[0] * speed[0] + speed[1] * speed[1] + speed[2] * speed[2] > 3.0f)
    {
        return 0;
    }
    if (spin[0] * spin[0] + spin[1] * spin[1] + spin[2] * spin[2] > 11.0f)
    {
        return 0;
    }
    for (i = 0; i < data->mField148; i++)
    {
        void *prop = propFromHandle64A4D4((u32 *)&((struct { char pad00[0x78]; s32 handle; char pad7C[0xB8]; } *)((u8 *)data + i * 0x34))->handle);

        if (prop != ((void *)0))
        {
            func_0029FD00(data->mField54, prop, 1, 0, 1);
        }
    }
    if (data->mField5C >= 1 && data->mField5C <= 4)
    {
        return 1;
    }
    data->mField64 = 0;
    data->mField5C = 1;
    return 1;
}

void matrixVecRotAligned(s32, void *);

/* Synthesized from m2c (0x002A6600) */
typedef struct UnkObj2A6600
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x5C];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0x10];
    s32 mField80; /* 0x80 */
} UnkObj2A6600;
typedef struct UnkObj2A6600_arg1
{
    u32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj2A6600_arg1;
typedef struct UnkObj2A6600_temp_s2
{
    char pad00[0x48];
    s32 mField48; /* 0x48 */
} UnkObj2A6600_temp_s2;
typedef struct UnkObj2A6600_temp_t3
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj2A6600_temp_t3;
typedef struct UnkObj2A6600_temp_t3_2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj2A6600_temp_t3_2;
typedef struct UnkObj2A6600_var_s3
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj2A6600_var_s3;
typedef struct UnkObj2A6600_elem
{
    char pad00[0x24];
    f32 mField24; /* 0x24 */
    char pad28[0x44];
    s32 mField6C; /* 0x6C */
} UnkObj2A6600_elem;
typedef struct UnkObj2A6600_sp0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj2A6600_sp0;
typedef struct UnkObj2A6600_sp10
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj2A6600_sp10;

s32 func_002A6600(UnkObj2A6600 *arg0, UnkObj2A6600_arg1 *arg1)
{
    typedef struct { f32 x; f32 y; f32 z; } Vec;
    Vec point;
    Vec world;
    UnkObj2A6600_temp_s2 *who = (UnkObj2A6600_temp_s2 *)func_002A7500(arg0);
    s32 matrix = func_00294C28(arg0->mField80);
    UnkObj2A6600_var_s3 *prop = (UnkObj2A6600_var_s3 *)propFromHandle64A4D4((u32 *)&arg1->mField00);
    s32 *mesh;
    Vec *vertex;
    s32 pad;
    s32 other;

    if (prop == ((void *)0))
    {
        return -1;
    }
    mesh = *(s32 **)((u8 *)arg0->mField04 + 4);
    vertex = (Vec *)(((UnkObj2A6600_elem *)((arg1->mField04 >> 0x10) * 0xB0 + ((s32)mesh - *mesh * 0xB0)))->mField6C + (arg1->mField04 & 0xFFFF) * 0x18);
    {
        f32 *v = (f32 *)vertex;

        point.x = v[0];
        point.y = v[1];
        point.z = v[2];
    }
    matrixVecRotAligned(matrix, &point);
    world.x = point.x + arg0->mField64;
    world.y = point.y + arg0->mField68;
    world.z = point.z + arg0->mField6C;
    if (who != ((void *)0) && who->mField48 >= 0 && who->mField48 < numpads)
    {
        pad = who->mField48;
    }
    else
    {
        pad = func_00188C10(&world, 0);
    }
    other = func_002A6790(pad, 0, 4, ((UnkObj2A6600_elem *)(*(s16 *)((u8 *)prop->mField7C + 0x48) * 0x30 + (u8 *)&data_006DC1D0))->mField24);
    return other < 0 ? pad : other;
}

void func_00111A00(s32 *);
void func_00111B00(s32 *);
void func_00206910(s32, s32, s32, void *, void *, f32);
s32 netGetNumLocalPlayers();
void func_00391150(s32, s32, f32);

/* Synthesized from m2c (0x002A4CB8) */
typedef struct UnkObj2A4CB8
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj2A4CB8;
typedef struct UnkObj2A4CB8_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    char pad18[0x14];
    u16 mField2C; /* 0x2C */
} UnkObj2A4CB8_arg1;
typedef struct UnkObj2A4CB8_temp_s3
{
    char pad00[0x58];
    void *mField58; /* 0x58 */
    char pad5C[0x1C];
    u32 mField78; /* 0x78 */
    char pad7C[0x8D0];
    f32 mField94C; /* 0x94C */
    f32 mField950; /* 0x950 */
    f32 mField954; /* 0x954 */
    f32 mField958; /* 0x958 */
} UnkObj2A4CB8_temp_s3;
typedef struct UnkObj2A4CB8_temp_t3
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj2A4CB8_temp_t3;
typedef struct UnkObj2A4CB8_var_t1
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    char pad24[0x58];
    void *mField7C; /* 0x7C */
} UnkObj2A4CB8_var_t1;
typedef struct UnkObj2A4CB8_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0xB8];
    s32 mFieldC4; /* 0xC4 */
} UnkObj2A4CB8_elem;
typedef struct UnkObj2A4CB8_sp0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    char pad1C[0x4];
} UnkObj2A4CB8_sp0;
typedef struct UnkObj2A4CB8_sp20
{
    s32 mField00; /* 0x00 */
    char pad04[0x10];
    f32 mField14; /* 0x14 */
    char pad18[0x4];
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    s8 mField28; /* 0x28 */
    char pad29[0x7];
} UnkObj2A4CB8_sp20;

void func_002A4CB8(UnkObj2A4CB8 *arg0, UnkObj2A4CB8_arg1 *arg1)
{
    UnkObj2A4CB8_sp0 sp0;
    UnkObj2A4CB8_sp20 sp20;
    f32 temp_f0;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;
    f32 var_f1;
    s32 temp_s1;
    void *temp_s3;
    void *var_t1;

    temp_s3 = arg0->mField7C;
    if (!(arg1->mField2C & 0x800))
    {
        temp_f2 = arg1->mField0C * (((UnkObj2A4CB8_temp_s3 *)temp_s3)->mField94C * 0.9f);
        sp0.mField10 = temp_f2;
        temp_f3 = arg1->mField10 * (((UnkObj2A4CB8_temp_s3 *)temp_s3)->mField94C * 0.9f);
        sp0.mField14 = temp_f3;
        temp_f4 = arg1->mField14 * (((UnkObj2A4CB8_temp_s3 *)temp_s3)->mField94C * 0.9f);
        sp0.mField18 = temp_f4;
        sp0.mField00 = ((UnkObj2A4CB8_temp_s3 *)temp_s3)->mField950 - temp_f2;
        sp0.mField04 = ((UnkObj2A4CB8_temp_s3 *)temp_s3)->mField954 - temp_f3;
        sp0.mField08 = ((UnkObj2A4CB8_temp_s3 *)temp_s3)->mField958 - temp_f4;
        temp_f3_2 = (sp0.mField00 * sp0.mField00) + (sp0.mField04 * sp0.mField04) + (sp0.mField08 * sp0.mField08);
        if (1e-07f < temp_f3_2)
        {
            temp_f0 = rsqrtf(1.0f, temp_f3_2);
            sp0.mField00 *= temp_f0;
            sp0.mField04 *= temp_f0;
            sp0.mField08 *= temp_f0;
        }
        func_00206910(0, 0x36, ((netGetNumLocalPlayers() ^ 1) == 0) ? 0 : 0x80000, arg1, &sp0, 0.0f);
        var_f1 = -1.5f;
    }
    else
    {
        var_f1 = -(fabsf(arg1->mField10) + 2.0f);
    }
    if (((UnkObj2A4CB8_temp_s3 *)temp_s3)->mField94C < var_f1)
    {
        temp_s1 = ((UnkObj2A4CB8_elem *)(u8 *)(((UnkObj2A4CB8_temp_s3 *)temp_s3)->mField58))->mFieldC4;
        func_00111B00(&sp20);
        sp20.mField14 = 0.5f;
        sp20.mField28 = 1;
        sp20.mField1C = arg1->mField00;
        sp20.mField20 = arg1->mField04;
        sp20.mField24 = arg1->mField08;
        sp20.mField00 = temp_s1;
        func_00111A00(&sp20);
        var_t1 = propFromHandle64A4D4((u32 *)&((UnkObj2A4CB8_temp_s3 *)temp_s3)->mField78);
        if ((var_t1 != ((void *)0)) && (((UnkObj2A4CB8_var_t1 *)var_t1)->mField20 == 8))
        {
            func_00391150(0x56, ((UnkObj2A4CB8_elem *)(u8 *)(((UnkObj2A4CB8_var_t1 *)var_t1)->mField7C))->mField08, 1.0f);
        }
    }
    return;
}

extern void * data_0066DD30;
extern s32 levelpads;
s32 func_00185890(s32, void *, s32, s32, s32);

/* Synthesized from m2c (0x002A6790) */
typedef struct UnkObj2A6790_temp_s3
{
    char pad00[0xC];
    f32 mField0C; /* 0x0C */
    char pad10[0x4];
    f32 mField14; /* 0x14 */
} UnkObj2A6790_temp_s3;
typedef struct UnkObj2A6790_temp_t3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
} UnkObj2A6790_temp_t3;
typedef struct UnkObj2A6790_var_s1
{
    void *mField00; /* 0x00 */
    char pad04[0x50];
    void *mField54; /* 0x54 */
} UnkObj2A6790_var_s1;
typedef struct UnkObj2A6790_var_t2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
} UnkObj2A6790_var_t2;
typedef struct UnkObj2A6790_elem
{
    char pad00[0x80];
    s32 mField80; /* 0x80 */
} UnkObj2A6790_elem;
typedef struct UnkObj2A6790_sp0
{
    char pad00[0x50];
} UnkObj2A6790_sp0;

s32 func_002A6790(s32 arg0, s32 arg1, s32 arg2, f32 fparg0)
{
    UnkObj2A6790_temp_s3 *node;
    void *area;
    s32 found;
    s32 i;

    if (arg0 < 0 || arg0 >= numpads)
    {
        return -1;
    }
    found = arg0;
    node = (UnkObj2A6790_temp_s3 *)(levelpads + (arg0 << 5));
    for (area = data_0066DD30; area != ((void *)0); area = (void *)((UnkObj2A6790_var_s1 *)area)->mField00)
    {
        typedef struct { f32 x; f32 y; } Point;
        Point *points = (Point *)func_00294BF0(((UnkObj2A6790_elem *)((UnkObj2A6790_var_s1 *)area)->mField54)->mField80);
        s32 outside = 0;
        s32 last = 0;
        for (i = 3; i != -1; last = i--)
        {
            Point *from = (Point *)((s32)points + last * 8);
            f32 dx = node->mField0C - (*from).x;
            f32 dz = node->mField14 - (*from).y;
            f32 z = (*from).x - points[i].x;
            f32 x = -((*from).y - points[i].y);

            if (dx * x + dz * z > 0.0f)
            {
                f32 scale = rsqrtf(1.0f, x * x + z * z);

                x *= scale;
                z *= scale;
                if (dx * x + dz * z > fparg0)
                {
                    outside = 1;
                    break;
                }
            }
        }
        if (outside == 0)
        {
            found = -1;
            break;
        }
    }
    if (found >= 0)
    {
        return found;
    }
    if (arg1 < arg2)
    {
        s32 links[20];

        for (i = func_00185890(arg0, links, 0x14, 0x1C0020, 0); i-- != 0;)
        {
            if (links[i] >= 0)
            {
                s32 next = func_002A6790(links[i], arg1 + 1, arg2, fparg0);

                if (next >= 0)
                {
                    return next;
                }
            }
        }
    }
    return -1;
}
