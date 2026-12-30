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

void func_0033FEB8();
extern s32 data_00690E58;
void func_001278D8();
void func_0012CF98(s32, f32);
void func_0018C060(void *, s32, void *);
void *func_003960C0(s32);

/* Synthesized from m2c (0x00340280) */
typedef struct UnkObj340280_temp_v0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x5C];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    f32 mField70; /* 0x70 */
    char pad74[0x58];
    f32 mFieldCC; /* 0xCC */
    f32 mFieldD0; /* 0xD0 */
    char padD4[0xCC];
    s32 mField1A0; /* 0x1A0 */
    f32 mField1A4; /* 0x1A4 */
} UnkObj340280_temp_v0;
typedef struct UnkObj340280_var_s2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj340280_var_s2;
typedef struct UnkObj340280_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj340280_elem;

void func_00340280(void **arg0)
{
    s32 *var_s2;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f22;
    s32 var_s1;
    void *temp_v0;

    var_s1 = 0;
    temp_f21 = 1e+02f;
    temp_f22 = 1.8e+02f;
    var_s2 = &data_00690E58;
    do
    {
        temp_v0 = func_003960C0(((UnkObj340280_elem *)(u8 *)(*arg0))->mField14 + var_s1);
        if (temp_v0 != ((void *)0))
        {
            temp_f20 = 1.0f;
            func_0012CF98(((UnkObj340280_temp_v0 *)temp_v0)->mField04, temp_f20);
            func_0018C060(temp_v0, 3, func_0033FEB8);
            func_0018C060(temp_v0, 2, func_001278D8);
            ((UnkObj340280_temp_v0 *)temp_v0)->mField1A0 = var_s1;
            __builtin_memcpy(&temp_f0, &((UnkObj340280_var_s2 *)var_s2)->mField00, 4);
            ((UnkObj340280_temp_v0 *)temp_v0)->mField64 = temp_f0;
            ((UnkObj340280_temp_v0 *)temp_v0)->mField68 = (f32) ((UnkObj340280_var_s2 *)var_s2)->mField04;
            ((UnkObj340280_temp_v0 *)temp_v0)->mField6C = (f32) ((UnkObj340280_var_s2 *)var_s2)->mField08;
            if (temp_f21 < temp_f0)
            {
                ((UnkObj340280_temp_v0 *)temp_v0)->mField70 = temp_f22;
            }
            temp_f0_2 = ((UnkObj340280_temp_v0 *)temp_v0)->mField6C;
            ((UnkObj340280_temp_v0 *)temp_v0)->mFieldCC = temp_f20;
            ((UnkObj340280_temp_v0 *)temp_v0)->mField1A4 = temp_f0_2;
            ((UnkObj340280_temp_v0 *)temp_v0)->mFieldD0 = temp_f0_2;
        }
        var_s1 += 1;
        var_s2 += 4;
    } while (var_s1 < 6);
    return;
}

#include "game/view.h"
#include "game/vertex.h"

s32 func_00277E40();
s32 miscTextureGetNum(s32);
void func_002E0B58(s32, s32, s32, s32, s32);
void func_002E0F48();

static inline u32 UnkObj341490_swap(u32 c)
{
    u32 ends = (c >> 24) | (c << 24);
    u32 middle = (((c >> 8) & 0xFF) << 16) | (((c >> 16) & 0xFF) << 8);

    return ends | middle;
}

static inline void UnkObj341490_colour(u32 c)
{
    *data_00672E28++ = c;
}

static inline void UnkObj341490_texture(s32 u, s32 v)
{
    f32 *t = data_00672E2C;

    *t++ = u;
    *t++ = v;
    *t++ = 1.0f;
    data_00672E2C = t;
}

/* 0x00341490: draws a beam from the point (fparg0, fparg1, fparg2) to (fparg3, fparg4, fparg5), across the view, with a
   colour and a width at each end; its texture starts at a random place. */
void func_00341490(u32 arg0, u32 arg1, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4, f32 fparg5, f32 fparg6, f32 fparg7)
{
    f32 a[3];
    f32 b[3];
    f32 at[3];
    f32 way[3];
    f32 side[3];
    f32 length;
    f32 k;
    f32 start = (u32)func_00277E40() * 2.3283064e-10f;
    f32 dx = fparg3 - fparg0;
    f32 dy = fparg4 - fparg1;
    f32 dz = fparg5 - fparg2;

    a[0] = fparg0;
    a[1] = fparg1;
    a[2] = fparg2;
    b[0] = fparg3;
    b[1] = fparg4;
    b[2] = fparg5;
    length = sqrtf(dx * dx + dy * dy + dz * dz);
    k = 1.0f / length;
    way[0] = dx * k;
    way[1] = dy * k;
    way[2] = dz * k;
    side[0] = way[1] * currentview->lookat[2] - way[2] * currentview->lookat[1];
    side[1] = way[2] * currentview->lookat[0] - way[0] * currentview->lookat[2];
    side[2] = way[0] * currentview->lookat[1] - way[1] * currentview->lookat[0];
    func_002E0B58(2, 0x92, 0, 4, miscTextureGetNum(0x338));
    at[0] = a[0] + side[0] * (fparg6 * 0.1f * 0.5f);
    at[1] = a[1] + side[1] * (fparg6 * 0.1f * 0.5f);
    at[2] = a[2] + side[2] * (fparg6 * 0.1f * 0.5f);
    vertexPutBatch(at[0], at[1], at[2]);
    UnkObj341490_colour(UnkObj341490_swap(arg0));
    UnkObj341490_texture(0, 0);
    at[0] = at[0] + side[0] * (-fparg6 * 0.1f);
    at[1] = at[1] + side[1] * (-fparg6 * 0.1f);
    at[2] = at[2] + side[2] * (-fparg6 * 0.1f);
    vertexPutBatch(at[0], at[1], at[2]);
    UnkObj341490_colour(UnkObj341490_swap(arg0));
    UnkObj341490_texture(0, 1);
    at[0] = b[0] + side[0] * (fparg7 * 0.1f * 0.5f);
    at[1] = b[1] + side[1] * (fparg7 * 0.1f * 0.5f);
    at[2] = b[2] + side[2] * (fparg7 * 0.1f * 0.5f);
    vertexPutBatch(at[0], at[1], at[2]);
    UnkObj341490_colour(UnkObj341490_swap(arg1));
    vertexTexture(start + length / fparg7 * 0.1f, 0.0f);
    at[0] = at[0] + side[0] * (-fparg7 * 0.1f);
    at[1] = at[1] + side[1] * (-fparg7 * 0.1f);
    at[2] = at[2] + side[2] * (-fparg7 * 0.1f);
    vertexPutBatch(at[0], at[1], at[2]);
    UnkObj341490_colour(UnkObj341490_swap(arg1));
    vertexTexture(start + length / fparg7 * 0.1f, 1.0f);
    func_002E0F48();
}
