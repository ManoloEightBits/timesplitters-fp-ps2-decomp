#include "common/types.h"
#include "game/player.h"
#include "game/vertex.h"

void func_00180308(s32, s32);

/* Synthesized from m2c (0x003F2240) */
typedef struct UnkObj3F2240
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj3F2240;

void func_003F2240(UnkObj3F2240 *arg0)
{
    func_00180308(arg0->mField04, 8);
}

extern void * data_006B0A30;
void propDelete(s32);

/* Synthesized from m2c (0x003F3FB0) */
typedef struct UnkObj3F3FB0
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj3F3FB0;
typedef struct UnkObj3F3FB0_temp_t3
{
    char pad00[0x4270];
    s32 mField4270; /* 0x4270 */
    char pad4274[0x958];
    s32 mField4BCC; /* 0x4BCC */
    char pad4BD0[0x8];
    s32 mField4BD8; /* 0x4BD8 */
    s32 mField4BDC; /* 0x4BDC */
} UnkObj3F3FB0_temp_t3;

s32 func_003F3FB0(UnkObj3F3FB0 *arg0, s32 arg1)
{
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 var_v0;

    var_v0 = 0;
    switch (arg1)                                   /* irregular */
    {
    case 1:
block_3:
        var_v0 = -1;
        break;
    case 2:
block_5:
        goto block_3;
    case 6:
        arg0->mField28 = (s32) (arg0->mField28 & ~1);
        break;
    case 5:
        temp_a0 = ((UnkObj3F3FB0_temp_t3 *)data_006B0A30)->mField4BDC;
        if (temp_a0 != 0)
        {
            propDelete(temp_a0);
        }
        temp_a0_2 = ((UnkObj3F3FB0_temp_t3 *)data_006B0A30)->mField4BD8;
        if (temp_a0_2 != 0)
        {
            propDelete(temp_a0_2);
        }
        temp_a0_3 = ((UnkObj3F3FB0_temp_t3 *)data_006B0A30)->mField4BCC;
        if (temp_a0_3 != 0)
        {
            propDelete(temp_a0_3);
        }
        temp_a0_4 = ((UnkObj3F3FB0_temp_t3 *)data_006B0A30)->mField4270;
        if (temp_a0_4 != 0)
        {
            propDelete(temp_a0_4);
        }
        ((UnkObj3F3FB0_temp_t3 *)data_006B0A30)->mField4BDC = 0;
        ((UnkObj3F3FB0_temp_t3 *)data_006B0A30)->mField4BD8 = 0;
        ((UnkObj3F3FB0_temp_t3 *)data_006B0A30)->mField4BCC = 0;
        ((UnkObj3F3FB0_temp_t3 *)data_006B0A30)->mField4270 = 0;
        goto block_5;
    }
    return var_v0;
}

/* Synthesized from m2c (0x003F2198) */
typedef struct UnkObj3F2198_temp_t2
{
    char pad00[0x4270];
    s32 mField4270; /* 0x4270 */
    char pad4274[0x958];
    s32 mField4BCC; /* 0x4BCC */
    char pad4BD0[0x8];
    s32 mField4BD8; /* 0x4BD8 */
    s32 mField4BDC; /* 0x4BDC */
} UnkObj3F2198_temp_t2;

void func_003F2198(void)
{
    s32 temp_t3;
    s32 temp_t3_2;
    s32 temp_t3_3;
    s32 temp_t3_4;

    temp_t3 = ((UnkObj3F2198_temp_t2 *)data_006B0A30)->mField4BDC;
    if (temp_t3 != 0)
    {
        propDelete(temp_t3);
    }
    temp_t3_2 = ((UnkObj3F2198_temp_t2 *)data_006B0A30)->mField4BD8;
    if (temp_t3_2 != 0)
    {
        propDelete(temp_t3_2);
    }
    temp_t3_3 = ((UnkObj3F2198_temp_t2 *)data_006B0A30)->mField4BCC;
    if (temp_t3_3 != 0)
    {
        propDelete(temp_t3_3);
    }
    temp_t3_4 = ((UnkObj3F2198_temp_t2 *)data_006B0A30)->mField4270;
    if (temp_t3_4 != 0)
    {
        propDelete(temp_t3_4);
    }
    ((UnkObj3F2198_temp_t2 *)data_006B0A30)->mField4BDC = 0;
    ((UnkObj3F2198_temp_t2 *)data_006B0A30)->mField4BD8 = 0;
    ((UnkObj3F2198_temp_t2 *)data_006B0A30)->mField4BCC = 0;
    ((UnkObj3F2198_temp_t2 *)data_006B0A30)->mField4270 = 0;
}

void func_001278D8();

/* Synthesized from m2c (0x003F1EB0) */
typedef struct UnkObj3F1EB0
{
    char pad00[0x68];
    f32 mField68; /* 0x68 */
    char pad6C[0x214];
    f32 mField280; /* 0x280 */
    f32 mField284; /* 0x284 */
    f32 mField288; /* 0x288 */
    char pad28C[0x4];
    f32 mField290; /* 0x290 */
    f32 mField294; /* 0x294 */
    f32 mField298; /* 0x298 */
    char pad29C[0x4];
    f32 mField2A0; /* 0x2A0 */
    f32 mField2A4; /* 0x2A4 */
    f32 mField2A8; /* 0x2A8 */
} UnkObj3F1EB0;
typedef struct UnkObj3F1EB0_data_006B0A30
{
    char pad00[0x4278];
    f32 mField4278; /* 0x4278 */
    f32 mField427C; /* 0x427C */
    f32 mField4280; /* 0x4280 */
    f32 mField4284; /* 0x4284 */
    f32 mField4288; /* 0x4288 */
    f32 mField428C; /* 0x428C */
    f32 mField4290; /* 0x4290 */
    f32 mField4294; /* 0x4294 */
    f32 mField4298; /* 0x4298 */
    char pad429C[0x948];
    s32 mField4BE4; /* 0x4BE4 */
    char pad4BE8[0x4];
    f32 mField4BEC; /* 0x4BEC */
} UnkObj3F1EB0_data_006B0A30;
typedef struct UnkObj3F1EB0_temp_t1
{
    char pad00[0x68];
    f32 mField68; /* 0x68 */
    char pad6C[0x4];
    s32 mField70; /* 0x70 */
    char pad74[0x50];
    s32 mFieldC4; /* 0xC4 */
} UnkObj3F1EB0_temp_t1;
typedef struct UnkObj3F1EB0_temp_t3
{
    char pad00[0x4BD4];
    void *mField4BD4; /* 0x4BD4 */
    char pad4BD8[0x8];
    s32 mField4BE0; /* 0x4BE0 */
} UnkObj3F1EB0_temp_t3;

void func_003F1EB0(UnkObj3F1EB0 *arg0)
{
    s32 temp_t2;
    void *temp_t1;
    void *temp_t3;

    func_001278D8();
    temp_t2 = ((UnkObj3F1EB0_data_006B0A30 *)data_006B0A30)->mField4BE4;
    if (temp_t2 == 5)
    {
        arg0->mField68 = (f32) (arg0->mField68 + ((UnkObj3F1EB0_data_006B0A30 *)data_006B0A30)->mField4BEC);
    }
    else
    {
        if (temp_t2 == 7)
        {
            arg0->mField280 = (f32) ((UnkObj3F1EB0_data_006B0A30 *)data_006B0A30)->mField4290;
            arg0->mField284 = (f32) ((UnkObj3F1EB0_data_006B0A30 *)data_006B0A30)->mField4294;
            arg0->mField288 = (f32) ((UnkObj3F1EB0_data_006B0A30 *)data_006B0A30)->mField4298;
            arg0->mField290 = (f32) ((UnkObj3F1EB0_data_006B0A30 *)data_006B0A30)->mField4284;
            arg0->mField294 = (f32) ((UnkObj3F1EB0_data_006B0A30 *)data_006B0A30)->mField4288;
            arg0->mField298 = (f32) ((UnkObj3F1EB0_data_006B0A30 *)data_006B0A30)->mField428C;
            arg0->mField2A0 = (f32) ((UnkObj3F1EB0_data_006B0A30 *)data_006B0A30)->mField4278;
            arg0->mField2A4 = (f32) ((UnkObj3F1EB0_data_006B0A30 *)data_006B0A30)->mField427C;
            arg0->mField2A8 = (f32) ((UnkObj3F1EB0_data_006B0A30 *)data_006B0A30)->mField4280;
        }
    }
    temp_t3 = data_006B0A30;
    temp_t1 = ((UnkObj3F1EB0_temp_t3 *)temp_t3)->mField4BD4;
    if ((temp_t1 != ((void *)0)) && (((UnkObj3F1EB0_temp_t3 *)temp_t3)->mField4BE0 == 2))
    {
        ((UnkObj3F1EB0_temp_t1 *)temp_t1)->mField70 = 0;
        ((UnkObj3F1EB0_temp_t1 *)temp_t1)->mFieldC4 = 0;
        ((UnkObj3F1EB0_temp_t1 *)temp_t1)->mField68 = (f32) (arg0->mField68 + 2.75f);
    }
}

#ifdef NON_MATCHING
/* 0x003F1838, 376 bytes: a closed strip of five pairs of vertices around a point, a square tube of radius 0.1 and height
   arg1. 7 of 94 words differ: the constant 325.95 is loaded after the address of the sine table and not before, and the
   operands of the two products by the radius are swapped. Tried: the radius and the step as literals, locals of the
   function or of the loop, and parameters of an inline function; the index in a local or in the subscript; both orders of
   the products and sums. */
extern f32 data_00669400[];
void func_002E0B58(s32, s32, s32, s32, s32);
void func_002E0F48(void);

static inline f32 sine3F1838(f32 angle)
{
    return data_00669400[(s32)(angle * 325.9493103027344f + 0.5f) & 0x7FF];
}

static inline f32 cosine3F1838(f32 angle)
{
    return data_00669400[((s32)(angle * 325.9493103027344f + 0.5f) + 0x200) & 0x7FF];
}

void func_003F1838(Vertex *arg0, f32 arg1)
{
    s32 i;
    f32 angle;
    f32 x;
    f32 z;

    angle = 0.0f;
    func_002E0B58(2, 0x81, 0, 0xA, 0);
    for (i = 0; i < 5; i++)
    {
        f32 step = 1.5707961320877075f;
        f32 radius = 0.1f;

        x = arg0->x + radius * cosine3F1838(angle);
        z = arg0->z + radius * sine3F1838(angle);
        vertexPut(x, arg0->y, z);
        *data_00672E28++ = 0x7F080808;
        vertexPut(x, arg0->y + arg1, z);
        *data_00672E28++ = 0x7F080808;
        angle += step;
    }
    func_002E0F48();
}
#endif

/* Synthesized from m2c (0x003F0210) */
typedef struct UnkObj3F0210_var_t2
{
    char pad00[0x4A54];
    s32 mField4A54; /* 0x4A54 */
    char pad4A58[0x8];
    f32 mField4A60; /* 0x4A60 */
    s32 mField4A64; /* 0x4A64 */
} UnkObj3F0210_var_t2;

f32 func_003F0210(s32 arg0, f32 fparg0)
{
    f32 var_f12;
    f32 var_f1;
    s32 var_t1;
    void *var_t2;

    var_f12 = fparg0;
    var_t1 = 5;
    var_t2 = data_006B0A30;
    for (var_t1 = 0; var_t1 < 0x6; var_t1++)
    {
        if ((((UnkObj3F0210_var_t2 *)var_t2)->mField4A54 == 5) && (((UnkObj3F0210_var_t2 *)var_t2)->mField4A64 == arg0))
        {
            var_f1 = ((UnkObj3F0210_var_t2 *)var_t2)->mField4A60 - var_f12;
            while (var_f1 <= -1.8e+02f)
            {
                var_f1 += 3.6e+02f;
            }
            while (1.8e+02f < var_f1)
            {
                var_f1 -= 3.6e+02f;
            }
            if (fabsf(var_f1) < 45.0f)
            {
                if (var_f1 > 0.0f)
                {
                    var_f12 -= 45.0f - var_f1;
                }
                else
                {
                    var_f12 += var_f1 + 45.0f;
                }
            }
        }
        var_t2 += 0x44;
    }
    return var_f12;
}

/* Synthesized from m2c (0x003F19B0) */
typedef struct UnkObj3F19B0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj3F19B0;
void func_003F19B0(UnkObj3F19B0 *arg0, s32 arg1, f32 fparg0)
{
    f32 feet[4][2];
    s32 i;
    f32 y = arg0->mField04 + 1.0f;
    f32 z = arg0->mField08 + 1.0f;
    f32 top = y + fparg0;
    u32 c = 0x64060606;

    func_002E0B58(2, 0x81, 0, 0xA, 0);
    vertexPut(arg0->mField00 + 0.05f, y, z);
    vertexColour(c);
    vertexPut(arg0->mField00 + 0.05f, top, z);
    vertexColour(c);
    vertexPut(arg0->mField00, y, z + 0.05f);
    vertexColour(c);
    vertexPut(arg0->mField00, top, z + 0.05f);
    vertexColour(c);
    vertexPut(arg0->mField00 - 0.05f, y, z);
    vertexColour(c);
    vertexPut(arg0->mField00 - 0.05f, top, z);
    vertexColour(c);
    vertexPut(arg0->mField00, y, z - 0.05f);
    vertexColour(c);
    vertexPut(arg0->mField00, top, z - 0.05f);
    vertexColour(c);
    vertexPut(arg0->mField00 + 0.05f, y, z);
    vertexColour(c);
    vertexPut(arg0->mField00 + 0.05f, top, z);
    vertexColour(c);
    func_002E0F48();
    if (arg1 > 0)
    {
        top = arg0->mField04 + 0.25f;
        feet[0][0] = arg0->mField00 + 0.75f;
        feet[0][1] = z + 1.5f;
        feet[1][0] = arg0->mField00 + 0.75f;
        feet[1][1] = z - 1.5f;
        feet[2][0] = arg0->mField00 - 0.75f;
        feet[2][1] = z - 1.5f;
        feet[3][0] = arg0->mField00 - 0.75f;
        feet[3][1] = z + 1.5f;
        for (i = 0; i < 4; i++)
        {
            func_002E0B58(2, 0x81, 0, 0xA, 0);
            vertexPut(feet[i][0] + 0.05f, top, feet[i][1]);
            vertexColour(c);
            vertexPut(arg0->mField00 + 0.05f, y, z);
            vertexColour(c);
            vertexPut(feet[i][0], top, feet[i][1] + 0.05f);
            vertexColour(c);
            vertexPut(arg0->mField00, y, z + 0.05f);
            vertexColour(c);
            vertexPut(feet[i][0] - 0.05f, top, feet[i][1]);
            vertexColour(c);
            vertexPut(arg0->mField00 - 0.05f, y, z);
            vertexColour(c);
            vertexPut(feet[i][0], top, feet[i][1] - 0.05f);
            vertexColour(c);
            vertexPut(arg0->mField00, y, z - 0.05f);
            vertexColour(c);
            vertexPut(feet[i][0] + 0.05f, top, feet[i][1]);
            vertexColour(c);
            vertexPut(arg0->mField00 + 0.05f, y, z);
            vertexColour(c);
            func_002E0F48();
        }
    }
    return;
}


/* Synthesized from m2c (0x003F12E8) */
typedef struct UnkObj3F12E8_var_t3
{
    char pad00[0x68];
    f32 mField68; /* 0x68 */
} UnkObj3F12E8_var_t3;

s32 func_003F12E8(void)
{
    s32 var_t1;
    void *var_t3;

    for (var_t1 = 0; var_t1 < lvnumplayers; var_t1 += 1)
    {
        var_t3 = *((void **)((u8 *)players + 0x14) + var_t1 * 1292);
        if (-75.0f < ((UnkObj3F12E8_var_t3 *)var_t3)->mField68)
        {
            return 1;
        }
    }
    return 0;
}
