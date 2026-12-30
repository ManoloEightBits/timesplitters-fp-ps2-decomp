#include "common/types.h"

/* Synthesized from m2c (0x00410928) */
typedef struct UnkObj410928
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
    char pad20[0x4];
    s32 mField24; /* 0x24 */
} UnkObj410928;

void func_00410928(UnkObj410928 *arg0, f32 fparg0, f32 fparg1)
{
    f32 temp_f2;
    f32 temp_f3;

    arg0->mField24 = 0;
    arg0->mField00 = fparg0;
    arg0->mField04 = fparg1;
    temp_f3 = fparg0 + 3.22f;
    temp_f2 = fparg1 + 3.2f;
    arg0->mField08 = temp_f3;
    arg0->mField18 = (f32) 1.61f;
    arg0->mField0C = temp_f2;
    arg0->mField1C = (f32) 1.6f;
    arg0->mField14 = (f32) ((fparg1 + temp_f2) * 0.5f);
    arg0->mField10 = (f32) ((fparg0 + temp_f3) * 0.5f);
}

void propDelete(s32);

/* Synthesized from m2c (0x004118A0) */
typedef struct UnkObj4118A0_var_s0
{
    char pad00[0x150];
    s32 mField150; /* 0x150 */
} UnkObj4118A0_var_s0;

void func_004118A0(s32 arg0)
{
    s32 *var_s2;
    s32 temp_t3;
    s32 var_s1;
    s32 var_s3;
    s32 var_s4;
    void *var_s0;

    var_s2 = (s32 *)((u8 *)arg0 + 0xF8);
    var_s4 = 0;
    var_s3 = 0;
    var_s4 = 0;
    do
    {
        var_s0 = var_s3 + arg0;
        var_s1 = 3;
        do
        {
            temp_t3 = ((UnkObj4118A0_var_s0 *)var_s0)->mField150;
            if (temp_t3 != 0)
            {
                propDelete(temp_t3);
                ((UnkObj4118A0_var_s0 *)var_s0)->mField150 = 0;
            }
            var_s1 -= 1;
            var_s0 += 4;
        } while (var_s1 >= 0);
        *var_s2 = 0;
        var_s4 += 1;
        var_s3 += 0x168;
        var_s2 = (s32 *)((u8 *)var_s2 + 0x168);
    } while (var_s4 < 8);
}

/* Synthesized from m2c (0x004112F8) */
typedef struct UnkObj4112F8
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj4112F8;
typedef struct UnkObj4112F8_arg1
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj4112F8_arg1;

s32 func_004112F8(UnkObj4112F8 *arg0, UnkObj4112F8_arg1 *arg1)
{
    s32 temp_t0;
    s32 temp_t1;
    s32 var_v0;

    temp_t0 = arg1->mField00;
    temp_t1 = arg0->mField00;
    if (!(temp_t0 != temp_t1))
    {
        var_v0 = (!(arg1->mField04 >= arg0->mField04)) ? 3 : 1;
    }
    else
    {
        if (!(arg1->mField04 != arg0->mField04))
        {
            char *tmp1 = (temp_t1 <= temp_t0);
            var_v0 = tmp1 ? 2 : 0;
        }
        else
        {
            var_v0 = -1;
        }
    }
    return var_v0;
}

/* Synthesized from m2c (0x00410F48) */
typedef struct UnkObj410F48_arg1
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj410F48_arg1;
typedef struct UnkObj410F48_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
} UnkObj410F48_arg2;
typedef struct UnkObj410F48_arg3
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj410F48_arg3;
typedef struct UnkObj410F48_temp_t2
{
    char pad00[0x10];
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj410F48_temp_t2;

s32 func_00410F48(s32 arg0, UnkObj410F48_arg1 *arg1, UnkObj410F48_arg2 *arg2, UnkObj410F48_arg3 *arg3)
{
    s32 temp_t1;
    s32 temp_t3;
    s32 var_v0;

    temp_t1 = (arg1->mField00 < 2) ? 0 : 4;
    void *temp_t2 = arg0 + (arg1->mField04 * 0x28) + (temp_t1 * 0x118);
    int tmp1 = arg3->mField00 = temp_t1;
    arg3->mField04 = (s32) arg1->mField04;
    arg2->mField00 = (f32) ((UnkObj410F48_temp_t2 *)temp_t2)->mField10;
    var_v0 = 0;
    temp_t3 = arg1->mField00;
    arg2->mField04 = (f32) ((UnkObj410F48_temp_t2 *)temp_t2)->mField14;
    if (temp_t3 >= temp_t1)
    {
        var_v0 = (temp_t1 < temp_t3) ? 2 : -1;
    }
    return var_v0;
}

#include "game/vertex.h"

typedef struct UnkObj410408
{
    f32 mField00; /* 0x00: the first two columns of a matrix */
    f32 mField04;
    char pad08[0x8];
    f32 mField10; /* 0x10 */
    f32 mField14;
    char pad18[0x8];
    f32 mField20; /* 0x20 */
    f32 mField24;
} UnkObj410408;

typedef struct UnkObj410408_puff
{
    f32 at[3];          /* 0x00 */
    char pad0C[0xC];
    f32 mField18;       /* 0x18 */
    char pad1C[0x4];
    u32 mField20;       /* 0x20 */
    char pad24[0x4];
    f32 mField28;       /* 0x28 */
} UnkObj410408_puff;

extern char data_00669400;
extern s32 data_006B0E38;
extern s32 data_006B0E40;
extern s32 data_006B0E44;
void func_002CFD50(s32);
void func_002E0B18(s32, s32, s32, s32);
void func_002E0F48(void);

/* 0x00410408: draws the items of data_006B0E38 as turning squares in the plane of a matrix; each grows and fades as
   its life ends. */
void func_00410408(UnkObj410408 *arg0)
{
    s32 i;
    s32 zero;

    if (data_006B0E44 > 0)
    {
        func_002CFD50(2);
        func_002E0B18(0x92, 0, data_006B0E44 * 4, data_006B0E40);
        zero = 0;
        for (i = 0; i < data_006B0E44; i++)
        {
            f32 size = (1.0f - ((UnkObj410408_puff *)data_006B0E38)[i].mField18) * 0.5f;
            s32 turn = (s32)(((UnkObj410408_puff *)data_006B0E38)[i].mField28 * 325.9493f + 0.5f);
            f32 s = ((f32 *)&data_00669400)[turn & 0x7FF] * size;
            f32 k = ((f32 *)&data_00669400)[(turn + 0x200) & 0x7FF] * size;
            f32 c[4][3];
            f32 t[5];
            f32 x0;
            f32 y0;
            f32 z0;
            f32 x1;
            f32 y1;
            f32 z1;
            f32 x2;
            f32 y2;
            f32 z2;
            f32 x3;
            f32 y3;
            f32 z3;
            f32 *p;
            f32 *tp;
            u32 *cp;
            u32 colour;

            t[0] = k - s;
            t[1] = s + k;
            t[2] = s - k;
            t[3] = s - k;
            t[4] = -s - k;
            c[0][0] = t[0] * arg0->mField00 + t[1] * arg0->mField04;
            c[0][1] = t[0] * arg0->mField10 + t[1] * arg0->mField14;
            c[0][2] = t[0] * arg0->mField20 + t[1] * arg0->mField24;
            c[1][0] = t[1] * arg0->mField00 + t[2] * arg0->mField04;
            c[1][1] = t[1] * arg0->mField10 + t[2] * arg0->mField14;
            c[1][2] = t[1] * arg0->mField20 + t[2] * arg0->mField24;
            c[2][0] = t[3] * arg0->mField00 + t[4] * arg0->mField04;
            c[2][1] = t[3] * arg0->mField10 + t[4] * arg0->mField14;
            c[2][2] = t[3] * arg0->mField20 + t[4] * arg0->mField24;
            c[3][0] = t[4] * arg0->mField00 + t[0] * arg0->mField04;
            c[3][1] = t[4] * arg0->mField10 + t[0] * arg0->mField14;
            c[3][2] = t[4] * arg0->mField20 + t[0] * arg0->mField24;
            colour = ((UnkObj410408_puff *)data_006B0E38)[i].mField20 | ((u32)(((UnkObj410408_puff *)data_006B0E38)[i].mField18 * 127.0f) << 24);
            x0 = ((UnkObj410408_puff *)data_006B0E38)[i].at[0] + c[0][0];
            y0 = ((UnkObj410408_puff *)data_006B0E38)[i].at[1] + c[0][1];
            z0 = ((UnkObj410408_puff *)data_006B0E38)[i].at[2] + c[0][2];
            x1 = ((UnkObj410408_puff *)data_006B0E38)[i].at[0] + c[1][0];
            y1 = ((UnkObj410408_puff *)data_006B0E38)[i].at[1] + c[1][1];
            z1 = ((UnkObj410408_puff *)data_006B0E38)[i].at[2] + c[1][2];
            x2 = ((UnkObj410408_puff *)data_006B0E38)[i].at[0] + c[2][0];
            y2 = ((UnkObj410408_puff *)data_006B0E38)[i].at[1] + c[2][1];
            z2 = ((UnkObj410408_puff *)data_006B0E38)[i].at[2] + c[2][2];
            x3 = ((UnkObj410408_puff *)data_006B0E38)[i].at[0] + c[3][0];
            y3 = ((UnkObj410408_puff *)data_006B0E38)[i].at[1] + c[3][1];
            z3 = ((UnkObj410408_puff *)data_006B0E38)[i].at[2] + c[3][2];
            if (data_00672E20 == 0x48)
            {
                func_002E10E0();
            }
            data_00672E20 += 4;
            p = (f32 *)data_00672E24;
            tp = data_00672E2C;
            cp = data_00672E28;
            *p++ = x0;
            *p++ = y0;
            *p++ = z0;
            *(s32 *)p++ = 0x8000;
            *p++ = x1;
            *p++ = y1;
            *p++ = z1;
            *(s32 *)p++ = 0x8000;
            *p++ = x3;
            *p++ = y3;
            *p++ = z3;
            *(s32 *)p++ = 0;
            *p++ = x2;
            *p++ = y2;
            *p++ = z2;
            *(s32 *)p++ = 0;
            data_00672E24 = (Vertex *)p;
            *cp++ = colour;
            *cp++ = colour;
            *cp++ = colour;
            *cp++ = colour;
            data_00672E28 = cp;
            *tp++ = 1.0f;
            *tp++ = 1.0f;
            *tp++ = 1.0f;
            *tp++ = 1.0f;
            *tp++ = zero;
            *tp++ = 1.0f;
            *tp++ = zero;
            *tp++ = 1.0f;
            *tp++ = 1.0f;
            *tp++ = zero;
            *tp++ = zero;
            *tp++ = 1.0f;
            data_00672E2C = tp;
        }
        func_002E0F48();
    }
}
