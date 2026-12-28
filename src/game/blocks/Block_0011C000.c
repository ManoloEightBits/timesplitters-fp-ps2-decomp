#include "common/types.h"

/* Synthesized from m2c (0x0011DB80) */
typedef struct UnkObj11DB80
{
    char pad00[0xDC];
    f32 mFieldDC; /* 0xDC */
    f32 mFieldE0; /* 0xE0 */
    f32 mFieldE4; /* 0xE4 */
    f32 mFieldE8; /* 0xE8 */
    f32 mFieldEC; /* 0xEC */
    f32 mFieldF0; /* 0xF0 */
} UnkObj11DB80;
typedef struct UnkObj11DB80_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj11DB80_arg1;

s32 func_0011DB80(UnkObj11DB80 *arg0, UnkObj11DB80_arg1 *arg1)
{
    s32 var_v0;

    var_v0 = 0;
    if (!(arg0->mFieldE8 < arg1->mField00) && !(arg0->mFieldDC > arg1->mField0C) && !(arg0->mFieldEC < arg1->mField04) && !(arg0->mFieldE0 > arg1->mField10) && !(arg0->mFieldF0 < arg1->mField08))
    {
        var_v0 = 1;
        if (arg0->mFieldE4 > arg1->mField14)
        {
            var_v0 = 0;
        }
    }
    return var_v0;
}

/* Synthesized from m2c (0x0011F6E8) */
typedef struct UnkObj11F6E8
{
    char pad00[0x1C];
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
    f32 mField2C; /* 0x2C */
    f32 mField30; /* 0x30 */
} UnkObj11F6E8;
typedef struct UnkObj11F6E8_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj11F6E8_arg1;

s32 func_0011F6E8(UnkObj11F6E8 *arg0, UnkObj11F6E8_arg1 *arg1)
{
    s32 var_v0;

    var_v0 = 0;
    if (!(arg0->mField28 < arg1->mField00) && !(arg0->mField1C > arg1->mField0C) && !(arg0->mField2C < arg1->mField04) && !(arg0->mField20 > arg1->mField10) && !(arg0->mField30 < arg1->mField08) && !(!(!(arg0->mField24 > arg1->mField14))))
    {
        var_v0 = 1;
    }
    return var_v0;
}

extern f32 sqrtf(f32);
extern f32 fabsf(f32);

typedef struct UnkObj11D740_vec3
{
    f32 x;
    f32 y;
    f32 z;
} UnkObj11D740_vec3;

typedef struct UnkObj11D740_vec4
{
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} UnkObj11D740_vec4;

typedef struct UnkObj11D740_plane
{
    f32 nx;
    f32 ny;
    f32 nz;
    f32 d;
} UnkObj11D740_plane;

typedef struct UnkObj11D740
{
    UnkObj11D740_vec3 center;      /* 0x00 */
    UnkObj11D740_vec3 halfSize;    /* 0x0C */
    f32 radius;                    /* 0x18 */
    UnkObj11D740_plane planes[6];  /* 0x1C */
    UnkObj11D740_vec3 corners[8];  /* 0x7C */
    f32 minX;                      /* 0xDC */
    f32 minY;                      /* 0xE0 */
    f32 minZ;                      /* 0xE4 */
    f32 maxX;                      /* 0xE8 */
    f32 maxY;                      /* 0xEC */
    f32 maxZ;                      /* 0xF0 */
    UnkObj11D740_vec3 axes[3];     /* 0xF4 */
} UnkObj11D740;

#ifdef NON_MATCHING
/* 266 vs 271 insns; -0x10 vs -0x20 frame and float scheduling */
void func_0011D740(UnkObj11D740 *arg0, UnkObj11D740_vec3 *arg1, f32 *arg2, UnkObj11D740_vec4 *arg3)
{
    s32 i;
    f32 fx;
    f32 fy;
    f32 fz;
    f32 x0, x1, x2;
    f32 y0, y1, y2;
    f32 z0, z1, z2;

    arg0->center.x = arg1->x;
    arg0->center.y = arg1->y;
    arg0->center.z = arg1->z;
    arg0->halfSize.x = arg2[0];
    arg0->halfSize.y = arg2[1];
    arg0->halfSize.z = arg2[2];
    arg0->radius = sqrtf(arg2[0] * arg2[0] + arg2[1] * arg2[1] + arg2[2] * arg2[2]);

    for (i = 0; i < 3; i++)
    {
        arg0->axes[i].x = arg3[i].x * arg2[i];
        arg0->axes[i].y = arg3[i].y * arg2[i];
        arg0->axes[i].z = arg3[i].z * arg2[i];
    }

    x0 = arg0->axes[0].x;
    y0 = arg0->axes[0].y;
    z0 = arg0->axes[0].z;
    x1 = arg0->axes[1].x;
    y1 = arg0->axes[1].y;
    z1 = arg0->axes[1].z;
    x2 = arg0->axes[2].x;
    y2 = arg0->axes[2].y;
    z2 = arg0->axes[2].z;

    arg0->corners[0].x = arg1->x - x0 + x1 + x2;
    arg0->corners[0].y = arg1->y - y0 + y1 + y2;
    arg0->corners[0].z = arg1->z - z0 + z1 + z2;
    arg0->corners[1].x = arg1->x + x0 + x1 + x2;
    arg0->corners[1].y = arg1->y + y0 + y1 + y2;
    arg0->corners[1].z = arg1->z + z0 + z1 + z2;
    arg0->corners[2].x = arg1->x + x0 - x1 + x2;
    arg0->corners[2].y = arg1->y + y0 - y1 + y2;
    arg0->corners[2].z = arg1->z + z0 - z1 + z2;
    arg0->corners[3].x = arg1->x - x0 - x1 + x2;
    arg0->corners[3].y = arg1->y - y0 - y1 + y2;
    arg0->corners[3].z = arg1->z - z0 - z1 + z2;
    arg0->corners[4].x = arg1->x - x0 + x1 - x2;
    arg0->corners[4].y = arg1->y - y0 + y1 - y2;
    arg0->corners[4].z = arg1->z - z0 + z1 - z2;
    arg0->corners[5].x = arg1->x + x0 + x1 - x2;
    arg0->corners[5].y = arg1->y + y0 + y1 - y2;
    arg0->corners[5].z = arg1->z + z0 + z1 - z2;
    arg0->corners[6].x = arg1->x + x0 - x1 - x2;
    arg0->corners[6].y = arg1->y + y0 - y1 - y2;
    arg0->corners[6].z = arg1->z + z0 - z1 - z2;
    arg0->corners[7].x = arg1->x - x0 - x1 - x2;
    arg0->corners[7].y = arg1->y - y0 - y1 - y2;
    arg0->corners[7].z = arg1->z - z0 - z1 - z2;

    for (i = 0; i < 3; i++)
    {
        f32 nx = -arg3[i].x;
        f32 ny = -arg3[i].y;
        f32 nz = -arg3[i].z;
        arg0->planes[i].nx = nx;
        arg0->planes[i].ny = ny;
        arg0->planes[i].nz = nz;
        arg0->planes[i].d = -(nx * arg0->corners[1].x + ny * arg0->corners[1].y + nz * arg0->corners[1].z);
    }
    for (i = 0; i < 3; i++)
    {
        f32 nx = arg3[i].x;
        f32 ny = arg3[i].y;
        f32 nz = arg3[i].z;
        arg0->planes[i + 3].nx = nx;
        arg0->planes[i + 3].ny = ny;
        arg0->planes[i + 3].nz = nz;
        arg0->planes[i + 3].d = -(nx * arg0->corners[7].x + ny * arg0->corners[7].y + nz * arg0->corners[7].z);
    }

    fx = fabsf(arg0->axes[0].x) + fabsf(arg0->axes[1].x) + fabsf(arg0->axes[2].x);
    fy = fabsf(arg0->axes[0].y) + fabsf(arg0->axes[1].y) + fabsf(arg0->axes[2].y);
    fz = fabsf(arg0->axes[0].z) + fabsf(arg0->axes[1].z) + fabsf(arg0->axes[2].z);

    arg0->minX = arg1->x - fx;
    arg0->minY = arg1->y - fy;
    arg0->minZ = arg1->z - fz;
    arg0->maxX = arg1->x + fx;
    arg0->maxY = arg1->y + fy;
    arg0->maxZ = arg1->z + fz;
}
#endif
