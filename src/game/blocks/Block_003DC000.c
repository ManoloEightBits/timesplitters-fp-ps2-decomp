#include "common/types.h"
#include "game/player.h"
#include "game/gun.h"

// Functions of 0x003DC000..0x003DFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_003DDE48()
{
    return 0;
}

s32 func_003DDE68()
{
    return 0;
}

extern s32 data_0066B924;
extern void * data_0066BF80;
void func_00286A90(s32, s32, s32, s32);

/* Synthesized from m2c (0x003DE1C8) */
typedef struct UnkObj3DE1C8
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj3DE1C8;
typedef struct UnkObj3DE1C8_temp_s2
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj3DE1C8_temp_s2;
typedef struct UnkObj3DE1C8_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj3DE1C8_elem;

void func_003DE1C8(UnkObj3DE1C8 *arg0, s32 arg1)
{
    s32 temp_t1;
    s32 temp_t2;
    s32 var_s1;
    void **var_s0;
    void *temp_s2;

    if (arg1 == 5)
    {
        temp_s2 = arg0->mField7C;
        var_s1 = 0;
        if (data_0066B924 > 0)
        {
            var_s0 = &data_0066BF80;
            do
            {
                temp_t1 = ((UnkObj3DE1C8_temp_s2 *)temp_s2)->mField08;
                temp_t2 = ((UnkObj3DE1C8_elem *)(u8 *)(*var_s0))->mField08;
                var_s0 = (void **)((u8 *)var_s0 + 4);
                if (temp_t1 != temp_t2)
                {
                    func_00286A90(temp_t1, temp_t2, 0, 0);
                }
                var_s1 += 1;
            } while (var_s1 < data_0066B924);
        }
    }
}

/* Synthesized from m2c (0x003DC1E8) */
typedef struct UnkObj3DC1E8
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    char pad68[0x4];
    f32 mField6C; /* 0x6C */
    char pad70[0xC];
    void *mField7C; /* 0x7C */
} UnkObj3DC1E8;
typedef struct UnkObj3DC1E8_temp_t3
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    char pad68[0x4];
    f32 mField6C; /* 0x6C */
} UnkObj3DC1E8_temp_t3;
typedef struct UnkObj3DC1E8_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj3DC1E8_elem;

s32 func_003DC1E8(UnkObj3DC1E8 *arg0, s32 arg1, void **arg2)
{
    f32 temp_f0;
    f32 temp_f1;
    s32 var_a1;
    s32 var_t0;
    void **var_a2;
    void *temp_t3;

    var_a1 = arg1;
    var_a2 = arg2;
    var_t0 = 0;
    if (((UnkObj3DC1E8_elem *)(u8 *)((*(void **)((u8 *)(arg0->mField7C) + 0xBF8))))->mField08 == 0x4A425448)
    {
        if (var_a1 > 0)
        {
            do
            {
                temp_t3 = *var_a2;
                temp_f1 = ((UnkObj3DC1E8_temp_t3 *)temp_t3)->mField64 - arg0->mField64;
                temp_f0 = ((UnkObj3DC1E8_temp_t3 *)temp_t3)->mField6C - arg0->mField6C;
                var_a2 = (void **)((u8 *)var_a2 + 4);
                if (((temp_f1 * temp_f1) + (temp_f0 * temp_f0)) < 6.25f)
                {
                    var_t0 += 1;
                }
                var_a1 -= 1;
            } while (var_a1 != 0);
        }
        return var_t0 >= 2;
    }
    return 0;
}

/* Synthesized from m2c (0x003DE5F0) */
typedef struct UnkObj3DE5F0
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    char pad2C[0x50];
    void *mField7C; /* 0x7C */
} UnkObj3DE5F0;
typedef struct UnkObj3DE5F0_temp_t1
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj3DE5F0_temp_t1;

s32 func_003DE5F0(UnkObj3DE5F0 *arg0, s32 arg1)
{
    s32 var_v0;
    void *temp_t1;

    var_v0 = 0;
    if (arg1 == 0x3EB)
    {
        temp_t1 = arg0->mField7C;
        ((UnkObj3DE5F0_temp_t1 *)temp_t1)->mField2C = (s32) (((UnkObj3DE5F0_temp_t1 *)temp_t1)->mField2C | 0x100000);
        arg0->mField28 = (s32) (arg0->mField28 & ~1);
        var_v0 = -2;
    }
    return var_v0;
}

extern s32 gameframe;
extern f32 data_00669388;
extern s32 data_0066EBA8;

/* Synthesized from m2c (0x003DDD50) */
typedef struct UnkObj3DDD50
{
    void *mField00; /* 0x00 */
    char pad04[0xA78];
    f32 mFieldA7C; /* 0xA7C */
    f32 mFieldA80; /* 0xA80 */
    f32 mFieldA84; /* 0xA84 */
    f32 mFieldA88; /* 0xA88 */
    s32 mFieldA8C; /* 0xA8C */
} UnkObj3DDD50;
typedef struct UnkObj3DDD50_temp_t0
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
} UnkObj3DDD50_temp_t0;

void func_003DDD50(UnkObj3DDD50 *arg0)
{
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    s32 temp_t1;
    void *temp_t0;

    temp_t1 = gameframe - arg0->mFieldA8C;
    temp_t0 = arg0->mField00;
    if (temp_t1 > 0)
    {
        arg0->mFieldA88 = (f32) (arg0->mFieldA88 + (data_00669388 * (1.0f / (f32) data_0066EBA8)));
        temp_f1 = ((UnkObj3DDD50_temp_t0 *)temp_t0)->mField64 - arg0->mFieldA7C;
        temp_f2 = ((UnkObj3DDD50_temp_t0 *)temp_t0)->mField68 - arg0->mFieldA80;
        temp_f0 = ((UnkObj3DDD50_temp_t0 *)temp_t0)->mField6C - arg0->mFieldA84;
        if ((36.0f < ((temp_f1 * temp_f1) + (temp_f2 * temp_f2) + (temp_f0 * temp_f0))) || ((data_00669388 < (f32) temp_t1)))
        {
            arg0->mFieldA88 = 0.0f;
            arg0->mFieldA7C = (f32) ((UnkObj3DDD50_temp_t0 *)temp_t0)->mField64;
            arg0->mFieldA80 = (f32) ((UnkObj3DDD50_temp_t0 *)temp_t0)->mField68;
            arg0->mFieldA84 = (f32) ((UnkObj3DDD50_temp_t0 *)temp_t0)->mField6C;
        }
        arg0->mFieldA8C = (s32) gameframe;
    }
}

f32 func_00130E10(void *);
s32 newrnd();
s32 func_003CF5E8(void *);
s32 func_003CF750(void *);
f32 floorf(f32);

/* Synthesized from m2c (0x003DE478) */
typedef struct UnkObj3DE478
{
    char pad00[0x70];
    f32 mField70; /* 0x70 */
    char pad74[0x8];
    void *mField7C; /* 0x7C */
    char pad80[0x44];
    f32 mFieldC4; /* 0xC4 */
} UnkObj3DE478;
typedef struct UnkObj3DE478_temp_s0
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    char pad24[0x4];
    s32 mField28; /* 0x28 */
    char pad2C[0x9B0];
    s32 mField9DC; /* 0x9DC */
    char pad9E0[0x158];
    s32 mFieldB38; /* 0xB38 */
    f32 mFieldB3C; /* 0xB3C */
} UnkObj3DE478_temp_s0;

s32 func_003DE478(UnkObj3DE478 *arg0, s32 arg1)
{
    f32 temp_f20;
    f32 temp_f21;
    f32 var_f1;
    s32 temp_t1;
    s32 var_v0;
    void *temp_s0;

    var_v0 = 0;
    switch (arg1)                                   /* switch 1; irregular */
    {
    case 3:                                         /* switch 1 */
    case 1:                                         /* switch 1 */
        if ((func_003CF5E8(arg0) != 0) || ((func_003CF750(arg0) != 0)))
        {
            temp_f21 = 3.6e+02f;
            temp_f20 = func_00130E10(arg0) + arg0->mField70;
            arg0->mFieldC4 = (f32) (temp_f20 - (floorf(temp_f20 / temp_f21) * temp_f21));
        }
        var_v0 = -2;
        break;
    case 7:                                         /* switch 1 */
        temp_s0 = arg0->mField7C;
        ((UnkObj3DE478_temp_s0 *)temp_s0)->mFieldB38 = 0;
        var_f1 = (f32) (u32) newrnd();
        temp_t1 = ((UnkObj3DE478_temp_s0 *)temp_s0)->mField20;
        ((UnkObj3DE478_temp_s0 *)temp_s0)->mFieldB3C = (f32) ((var_f1 * 2.3283064e-10f) + 0.0f);
        switch (temp_t1)                            /* switch 2; irregular */
        {
        case 5:                                     /* switch 2 */
            break;
        case 1:                                     /* switch 2 */
block_19:
            ((UnkObj3DE478_temp_s0 *)temp_s0)->mField28 = (s32) (((UnkObj3DE478_temp_s0 *)temp_s0)->mField28 | 0x10000);
            break;
        case 7:                                     /* switch 2 */
            goto block_19;
        }
        if (temp_t1 != 4)
        {
            ((UnkObj3DE478_temp_s0 *)temp_s0)->mField9DC = 4;
        }
        var_v0 = -1;
        break;
    }
    return var_v0;
}

void func_0012D3F0(void *, s32, f32, f32);
s32 func_0012F7E0(void *, s32);

/* Synthesized from m2c (0x003DE6B0) */
typedef struct UnkObj3DE6B0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj3DE6B0;
typedef struct UnkObj3DE6B0_temp_s1
{
    char pad00[0x690];
    s32 mField690; /* 0x690 */
} UnkObj3DE6B0_temp_s1;

s32 func_003DE6B0(UnkObj3DE6B0 *arg0, s32 arg1)
{
    s32 var_v0;
    void *temp_s1;

    var_v0 = 0;
    if (arg1 == 7)
    {
        temp_s1 = arg0->mField7C;
        if (func_0012F7E0(arg0, 0x25) == 0)
        {
            func_0012D3F0(arg0, 0x25, 0.33f, 0.5f);
        }
        ((UnkObj3DE6B0_temp_s1 *)temp_s1)->mField690 = -1;
        var_v0 = -1;
    }
    return var_v0;
}

s32 func_001D8628(s32);
void *func_002E50F0(void *, s32);

/* Synthesized from m2c (0x003DED88) */
typedef struct UnkObj3DED88_temp_s3
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj3DED88_temp_s3;
typedef struct UnkObj3DED88_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x622];
    s16 mField62A; /* 0x62A */
} UnkObj3DED88_elem;

s32 func_003DED88(s32 arg0)
{
    u8 *owned = (u8 *)(arg0 + 0x558);
    UnkObj3DED88_temp_s3 *item;
    s32 gun;
    s32 i;

    for (i = 0; i < 0x45; i++)
    {
        if (*owned++ != 0 && (gun = ((struct { s32 v[15]; } *)&data_006834A8)[i].v[4]) != -1)
        {
            item = (UnkObj3DED88_temp_s3 *)((s32)data_00682F2C + (gun * 0x29C));
            if ((func_001D8628(((UnkObj3DED88_elem *)func_002E50F0(item, 0))->mField04) & 0x400) && ((UnkObj3DED88_elem *)((item->mField14 * 2) + arg0))->mField62A > 0)
            {
                return 1;
            }
        }
    }
    return 0;
}

/* Synthesized from m2c (0x003DC590) */
typedef struct UnkObj3DC590
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
} UnkObj3DC590;
typedef struct UnkObj3DC590_var_t3
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    char pad68[0x4];
    f32 mField6C; /* 0x6C */
} UnkObj3DC590_var_t3;

typedef struct UnkObj3DC590_vec3
{
    f32 x;
    f32 y;
    f32 z;
} UnkObj3DC590_vec3;
typedef struct UnkObj3DC590_record
{
    char pad00[0x64];
    UnkObj3DC590_vec3 pos; /* 0x64 */
} UnkObj3DC590_record;

s32 func_003DC590(UnkObj3DC590 *arg0, s32 arg1, void **arg2)
{
    UnkObj3DC590_vec3 pos;
    s32 i;

    pos.x = arg0->mField64;
    pos.y = arg0->mField68;
    pos.z = arg0->mField6C;
    for (i = 0; i < arg1; i++)
    {
        f32 dx = ((UnkObj3DC590_record **)arg2)[i]->pos.x - pos.x;
        f32 dz = ((UnkObj3DC590_record **)arg2)[i]->pos.z - pos.z;

        if ((dx * dx) + (dz * dz) < 6.25f)
        {
            return 1;
        }
    }
    return 0;
}

extern char data_006227C0;
extern char data_00624520;
s32 func_00286B48(void *, s32);

/* Synthesized from m2c (0x003DEBF8) */
typedef struct UnkObj3DEBF8
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj3DEBF8;
static inline s32 bit(s64 a, s64 b) { return (a & b) != 0; }

s32 func_003DEBF8(UnkObj3DEBF8 *arg0, s32 arg1)
{
    u8 *p = (u8 *)(*(s32 *)((u8 *)arg0 + 0x7C));
    s32 r;
    s32 has = (*(s32 *)((u8 *)p + 0x2C8));

    if ((has == 0 && (*(s32 *)((u8 *)p + 0x198)) == 0) || (*(s32 *)((u8 *)p + 0x94)) == 0x36)
    {
        return 0;
    }
    r = 0;
    if ((((s64 *)&data_006227C0)[((s16 *)&data_00624520)[arg1]] & 0x100) && !bit((*(s64 *)((u8 *)p + 0x10)), (s64)1 << 0x3A) && has && (func_00286B48(p, 0) || ((*(s32 *)((u8 *)p + 0x28)) & 0x20000)))
    {
        r = 1;
    }
    return r;
}

/* Synthesized from m2c (0x003DE640) */
typedef struct UnkObj3DE640
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    char pad2C[0x50];
    void *mField7C; /* 0x7C */
} UnkObj3DE640;
typedef struct UnkObj3DE640_temp_t1
{
    char pad00[0xAB0];
    s64 mFieldAB0; /* 0xAB0 */
    char padAB8[0x140];
    void *mFieldBF8; /* 0xBF8 */
} UnkObj3DE640_temp_t1;
typedef struct UnkObj3DE640_elem
{
    char pad00[0x58];
    s32 mField58; /* 0x58 */
} UnkObj3DE640_elem;

s32 func_003DE640(UnkObj3DE640 *arg0, s32 arg1)
{
    s32 var_v0;
    void *temp_t1;

    var_v0 = 0;
    if (arg1 == 0x3EA)
    {
        temp_t1 = arg0->mField7C;
        if (!(((UnkObj3DE640_temp_t1 *)temp_t1)->mFieldAB0 & ((s64)0x400001 << 0x13)) && !(((UnkObj3DE640_elem *)(u8 *)(((UnkObj3DE640_temp_t1 *)temp_t1)->mFieldBF8))->mField58 & 0x400))
        {
            var_v0 = -1;
            arg0->mField28 = (s32) (arg0->mField28 | 1);
        }
    }
    return var_v0;
}

extern f32 data_0064A1A0;
extern f32 lasthallroutecost;
s32 padNumFromExtref(s16);
void *padPtrFromNum(s32);
s32 func_00281A38(s32, void *, f32);

/* Synthesized from m2c (0x003DD838) */
typedef struct UnkObj3DD838_temp_s0
{
    s32 mField00; /* 0x00 */
    char pad04[0x8];
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj3DD838_temp_s0;
typedef struct UnkObj3DD838_temp_s1
{
    char pad00[0x8];
    s16 mField08; /* 0x08 */
    char pad0A[0x2];
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj3DD838_temp_s1;
typedef struct UnkObj3DD838_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj3DD838_elem;
typedef struct UnkObj3DD838_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x8];
    s32 mField0C; /* 0x0C */
    char pad10[0x320];
    s32 mField330; /* 0x330 */
    s32 mField334; /* 0x334 */
    char pad338[0x8];
} UnkObj3DD838_sp0;

f32 func_003DD838(s32 arg0, s32 arg1, f32 fparg0)
{
    UnkObj3DD838_sp0 sp0;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 var_f0;
    void *temp_s0;
    void *temp_s1;

    var_f0 = 0.0f;
    if (arg0 != arg1)
    {
        sp0.mField00 = arg0;
        if ((u32) (arg1 - 0x1F40) < 0x15EU)
        {
            temp_s1 = padPtrFromNum(arg1);
            temp_s0 = padPtrFromNum(arg0);
            sp0.mField0C = padNumFromExtref(((UnkObj3DD838_temp_s1 *)temp_s1)->mField08);
            if (((UnkObj3DD838_temp_s1 *)temp_s1)->mField08 == ((UnkObj3DD838_temp_s0 *)temp_s0)->mField00)
            {
                temp_f2 = ((UnkObj3DD838_temp_s1 *)temp_s1)->mField0C - ((UnkObj3DD838_temp_s0 *)temp_s0)->mField0C;
                temp_f1 = ((UnkObj3DD838_temp_s1 *)temp_s1)->mField10 - ((UnkObj3DD838_temp_s0 *)temp_s0)->mField10;
                temp_f0 = ((UnkObj3DD838_temp_s1 *)temp_s1)->mField14 - ((UnkObj3DD838_temp_s0 *)temp_s0)->mField14;
                var_f0 = sqrtf((temp_f2 * temp_f2) + (temp_f1 * temp_f1) + (temp_f0 * temp_f0));
            }
            else
            {
                goto block_6;
            }
        }
        else
        {
            sp0.mField0C = arg1;
block_6:
            *(void **)&sp0.mField330 = (void *)0;
            *(void **)&sp0.mField334 = (void *)0;
            data_0064A1A0 = 0.0f;
            lasthallroutecost = 0.0f;
            if (func_00281A38(((UnkObj3DD838_elem *)(u8 *)(*&players))->mField14, &sp0, fparg0) >= 0)
            {
                var_f0 = data_0064A1A0 + lasthallroutecost;
            }
            else
            {
                var_f0 = 3.4028235e+38f;
            }
        }
    }
    return var_f0;
}
