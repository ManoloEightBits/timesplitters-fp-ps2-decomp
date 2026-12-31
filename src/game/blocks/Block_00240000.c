#include "common/types.h"
#include "game/vertex.h"

// Functions of 0x00240000..0x00243FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00240C78()
{
}

void func_0020B648(s32, void *);
void func_00242CB8(s32);

/* Synthesized from m2c (0x00240D18) */
typedef struct UnkObj240D18
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj240D18;

void func_00240D18(UnkObj240D18 *arg0)
{
    func_00242CB8(arg0->mField04);
    func_0020B648(0, arg0);
    arg0->mField00 = 0;
}

extern char data_006613F0;
extern s32 data_0080A358;
extern s32 data_0080A35C;
extern f32 data_00669388;
extern s32 data_0066EBA8;
s32 func_002315F0();
void func_00240E38();

/* Synthesized from m2c (0x00240F68) */
typedef struct UnkObj240F68_var_t2
{
    char pad00[0x8];
    f32 mField08; /* 0x08 */
} UnkObj240F68_var_t2;

void func_00240F68(void)
{
    s32 *var_t2;
    f32 temp_f20;

    temp_f20 = data_00669388 * (1.0f / (f32) data_0066EBA8);
    func_00240E38();
    var_t2 = &data_006613F0;
    do
    {
        ((UnkObj240F68_var_t2 *)var_t2)->mField08 = (f32) (((UnkObj240F68_var_t2 *)var_t2)->mField08 + temp_f20);
        var_t2 = (s32 *)((u8 *)var_t2 + 0x4C);
    } while ((s32) var_t2 < (s32) (&data_006613F0 + 0x5F0));
    data_0080A358 = func_002315F0();
    data_0080A35C = 0;
}

typedef struct UnkObj243D20_vertex
{
    f32 mField00;
    f32 mField04;
    f32 mField08;
    u8 pad0C[0xC];
    u32 mField18; /* its colour */
} UnkObj243D20_vertex;

typedef struct UnkObj243D20
{
    u8 pad00[0x2A];
    u16 mField2A; /* 0x2A: how many vertices */
    u8 pad2C[0x14];
    UnkObj243D20_vertex mField40[4]; /* 0x40 */
} UnkObj243D20;

typedef struct UnkObj243D20_arg1
{
    u8 pad00[0x18];
    s32 *mField18; /* 0x18: its first word is the number of a texture */
    u8 pad1C[0x10];
    f32 mField2C[4][2]; /* 0x2C: texture coordinates of the four corners */
} UnkObj243D20_arg1;

s32 miscTextureGetNum(s32);
void func_002E0B58(s32, s32, s32, s32, s32);
void func_002E0F48(void);

/* 0x00243D20: draws a square of four vertices with its texture; the last two corners go in the order of a strip. */
void func_00243D20(UnkObj243D20 *arg0, UnkObj243D20_arg1 *arg1)
{
    func_002E0B58(2, 0x92, 0, arg0->mField2A, miscTextureGetNum(*arg1->mField18));
    vertexPutBatch(arg0->mField40[0].mField00, arg0->mField40[0].mField04, arg0->mField40[0].mField08);
    vertexTexture(arg1->mField2C[0][0], arg1->mField2C[0][1]);
    vertexColour(arg0->mField40[0].mField18);
    vertexPutBatch(arg0->mField40[1].mField00, arg0->mField40[1].mField04, arg0->mField40[1].mField08);
    vertexTexture(arg1->mField2C[1][0], arg1->mField2C[1][1]);
    vertexColour(arg0->mField40[1].mField18);
    vertexPutBatch(arg0->mField40[3].mField00, arg0->mField40[3].mField04, arg0->mField40[3].mField08);
    vertexTexture(arg1->mField2C[3][0], arg1->mField2C[3][1]);
    vertexColour(arg0->mField40[3].mField18);
    vertexPutBatch(arg0->mField40[2].mField00, arg0->mField40[2].mField04, arg0->mField40[2].mField08);
    vertexTexture(arg1->mField2C[2][0], arg1->mField2C[2][1]);
    vertexColour(arg0->mField40[2].mField18);
    func_002E0F48();
    return;
}

extern s32 data_006619E0;
extern s32 data_0080A3B0;
extern s32 data_0080A560;
extern s32 data_0080A564;
extern s32 data_00669370;
void func_005D7F08(void *, s32, s32);

/* Synthesized from m2c (0x00240C98) */
void func_00240C98(void)
{
    func_005D7F08(&data_0080A3B0, 0, 0x1B0);
    func_005D7F08(&data_006613F0, 0, 0x5F0);
    data_006619E0 = 1;
    data_0080A560 = 0;
    data_0080A564 = data_00669370;
    data_0080A358 = 0;
    data_0080A35C = 0;
}

s32 func_00111A00(void *);
void func_00111B00(void *);
void func_001D9EA8(s32, s32, f32);
s32 newrnd();

/* Synthesized from m2c (0x002427E8) */
typedef struct UnkObj2427E8
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj2427E8;
typedef struct UnkObj2427E8_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x18];
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    s8 mField28; /* 0x28 */
    char pad29[0x3];
    f32 mField2C; /* 0x2C */
} UnkObj2427E8_sp0;

void func_002427E8(UnkObj2427E8 *arg0)
{
    s32 temp_s0;

    func_001D9EA8(arg0, 0, 36.0f);
    UnkObj2427E8_sp0 sp0;
    temp_s0 = newrnd() & 3;
    func_00111B00(&sp0);
    sp0.mField28 = 1;
    sp0.mField2C = 5e+01f;
    sp0.mField00 = temp_s0 + 0xD4B;
    sp0.mField1C = arg0->mField00;
    sp0.mField20 = arg0->mField04;
    sp0.mField24 = arg0->mField08;
    func_00111A00(&sp0);
}

extern s32 data_006612CC;
extern s32 data_0080A1A8;
void func_002400A8(void *);

/* Synthesized from m2c (0x00240008) */
typedef struct UnkObj240008_temp_a0
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    char pad24[0x4];
    s32 mField28; /* 0x28 */
} UnkObj240008_temp_a0;

void func_00240008(void)
{
    s32 var_s0;
    s32 var_s1;
    void *temp_a0;

    for (var_s1 = 0; var_s1 < data_0080A1A8; var_s1++)
    {
        temp_a0 = data_006612CC + ((var_s1 * 0x98));
        if (((UnkObj240008_temp_a0 *)temp_a0)->mField20)
        {
            if (((UnkObj240008_temp_a0 *)temp_a0)->mField28 == 0)
            {
                func_002400A8(temp_a0);
            }
        }
    }
    return;
}

/* Synthesized from m2c (0x00242C58) */
typedef struct UnkObj242C58_var_t0
{
    char pad00[0xE];
    s8 mField0E; /* 0x0E */
} UnkObj242C58_var_t0;
typedef struct UnkObj242C58_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj242C58_elem;

void func_00242C58(s32 *arg0)
{
    s32 *var_t0;
    s32 var_t1;
    s8 temp_t3;

    *arg0 = 0;
    var_t1 = 0;
    var_t0 = arg0;
    for (var_t1 = 0; var_t1 < 2; var_t1++)
    {
        var_t0 = (u8 *)arg0 + var_t1;
        temp_t3 = ((UnkObj242C58_var_t0 *)var_t0)->mField0E;
        if (temp_t3 >= 0)
        {
            ((UnkObj242C58_elem *)(u8 *)(((temp_t3 * 0x4C) + &data_006613F0)))->mField04 = 0;
            ((UnkObj242C58_var_t0 *)var_t0)->mField0E = -1;
        }
    }
}

/* Synthesized from m2c (0x00242D38) */
typedef struct UnkObj242D38
{
    char pad00[0x40];
    f32 mField40; /* 0x40 */
    f32 mField44; /* 0x44 */
    f32 mField48; /* 0x48 */
    char pad4C[0x10];
    f32 mField5C; /* 0x5C */
    f32 mField60; /* 0x60 */
    f32 mField64; /* 0x64 */
    char pad68[0x2C];
    f32 mField94; /* 0x94 */
    f32 mField98; /* 0x98 */
    f32 mField9C; /* 0x9C */
} UnkObj242D38;
typedef struct UnkObj242D38_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj242D38_arg1;
typedef struct UnkObj242D38_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
} UnkObj242D38_arg2;

typedef struct UnkObj242D38_vec
{
    f32 x;
    f32 y;
    f32 z;
} UnkObj242D38_vec;

void func_00242D38(UnkObj242D38 *arg0, UnkObj242D38_arg1 *arg1, UnkObj242D38_arg2 *arg2)
{
    UnkObj242D38_vec a;
    UnkObj242D38_vec b;
    UnkObj242D38_vec c;
    a.x = arg0->mField5C - arg0->mField40;
    a.y = arg0->mField60 - arg0->mField44;
    a.z = arg0->mField64 - arg0->mField48;
    b.x = arg0->mField94 - arg0->mField40;
    b.y = arg0->mField98 - arg0->mField44;
    b.z = arg0->mField9C - arg0->mField48;
    c.x = arg1->mField00 - arg0->mField40;
    c.y = arg1->mField04 - arg0->mField44;
    c.z = arg1->mField08 - arg0->mField48;
    arg2->mField00 = ((a.x * c.x) + (a.y * c.y) + (a.z * c.z)) / ((a.x * a.x) + (a.y * a.y) + (a.z * a.z));
    arg2->mField04 = ((b.x * c.x) + (b.y * c.y) + (b.z * c.z)) / ((b.x * b.x) + (b.y * b.y) + (b.z * b.z));
}

/* Synthesized from m2c (0x00242F50) */
typedef struct UnkObj242F50
{
    char pad00[0x1C];
    s32 mField1C; /* 0x1C */
    char pad20[0x1D8];
    void *mField1F8; /* 0x1F8 */
} UnkObj242F50;
typedef struct UnkObj242F50_temp_a1
{
    f32 mField00; /* 0x00 */
    char pad04[0x24];
    u16 mField28; /* 0x28 */
} UnkObj242F50_temp_a1;

s32 func_00242F50(UnkObj242F50 *arg0, s32 (*arg1)(void *, void *))
{
    s32 n = 0;
    s32 i;
    UnkObj242F50_temp_a1 **list = (void *)arg0->mField1F8;
    if (list != 0)
    {
        for (i = 0; i < arg0->mField1C; i++)
        {
            UnkObj242F50_temp_a1 *e = list[i];
            if (e->mField00 >= 0.0f && !(e->mField28 & 0x40C) && (arg1 == 0 || arg1(arg0, e) != 0))
                n++;
        }
    }
    return n;
}

void func_00242888(s32, void *, void *, f32 *, s32, f32);

/* Synthesized from m2c (0x00242DF8) */
typedef struct UnkObj242DF8_arg1
{
    char pad00[0x28];
    u16 mField28; /* 0x28 */
} UnkObj242DF8_arg1;
typedef struct UnkObj242DF8_arg3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj242DF8_arg3;
typedef struct UnkObj242DF8_arg4
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj242DF8_arg4;
typedef struct UnkObj242DF8_sp0
{
    char pad00[0x10];
} UnkObj242DF8_sp0;
typedef struct UnkObj242DF8_sp10
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj242DF8_sp10;

void func_00242DF8(s32 arg0, UnkObj242DF8_arg1 *arg1, s32 arg2, UnkObj242DF8_arg3 *arg3, UnkObj242DF8_arg4 *arg4, f32 fparg0)
{
    UnkObj242DF8_sp0 sp0;
    UnkObj242DF8_sp10 sp10;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f5;
    f32 temp_f6;
    f32 var_f20;

    var_f20 = fparg0;
    func_00242D38(arg1, arg2, &sp0);
    temp_f4 = arg4->mField00;
    temp_f3 = arg4->mField04;
    temp_f2 = arg4->mField08;
    temp_f0 = 1.0f / sqrtf((temp_f4 * temp_f4) + (temp_f3 * temp_f3) + (temp_f2 * temp_f2));
    temp_f4_2 = temp_f4 * temp_f0;
    temp_f5 = temp_f3 * temp_f0;
    temp_f6 = temp_f2 * temp_f0;
    sp10.mField08 = temp_f6;
    sp10.mField00 = temp_f4_2;
    sp10.mField04 = temp_f5;
    if (arg1->mField28 & 0x100)
    {
        temp_f2_2 = arg3->mField00;
        temp_f3_2 = arg3->mField04;
        temp_f1 = arg3->mField08;
        var_f20 *= 0.5f;
        temp_f0_2 = 2.0f * ((temp_f4_2 * temp_f2_2) + (temp_f5 * temp_f3_2) + (temp_f6 * temp_f1));
        sp10.mField00 = temp_f4_2 - (temp_f0_2 * temp_f2_2);
        sp10.mField04 = temp_f5 - (temp_f0_2 * temp_f3_2);
        sp10.mField08 = temp_f6 - (temp_f0_2 * temp_f1);
    }
    func_002427E8(arg2);
    func_00242888(arg0, arg1, &sp0, &sp10, arg2, var_f20);
    return;
}

/* Synthesized from m2c (0x00240EE8) */
typedef struct UnkObj240EE8
{
    char pad00[0x1C];
    s32 mField1C; /* 0x1C */
    char pad20[0x1D8];
    void *mField1F8; /* 0x1F8 */
} UnkObj240EE8;
typedef struct { s32 m00; char pad04[0xA]; s8 m0E; s8 m0F; s32 m10[4]; } UnkObj240EE8_t;

void func_00240EE8(UnkObj240EE8 *arg0)
{
    s32 i;
    s32 j;
    UnkObj240EE8_t **p = (UnkObj240EE8_t **)arg0->mField1F8;

    for (i = 0; i < arg0->mField1C; i++)
    {
        UnkObj240EE8_t *obj = p[i];
        obj->m00 = 0;
        for (j = 0; j < 4; j++)
        {
            obj->m10[j] = 0;
        }
        obj->m0E = -1;
        obj->m0F = -1;
    }
}
