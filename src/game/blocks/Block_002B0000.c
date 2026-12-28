#include "common/types.h"

// Functions of 0x002B0000..0x002B3FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_002B3C50()
{
}

void func_002B3C70()
{
}

void func_002B3C90()
{
}

void func_002B3CB0()
{
}

s32 func_002B3CD0()
{
    return 0;
}

void func_002B3CF0()
{
}

void func_002B3D10()
{
}

void func_002B3D30()
{
}

void func_002B3D50()
{
}

void func_002B3D70()
{
}

void func_002B3D90()
{
}

void func_002B3DB0()
{
}

void func_002B3F10()
{
}

void func_002B3F30()
{
}

void func_002B3F50()
{
}

void func_002B3F70()
{
}

void func_002B3F90()
{
}

void func_002B3FB0()
{
}

void func_002B3FD0()
{
}

void func_002B3FF0()
{
}

/* Synthesized from m2c (0x002B3C30) */
void func_002B3C30(void)
{

}

extern char data_0066E040;
extern char data_0066E860;
extern s32 data_008147D8;
extern s32 data_008147E0;
extern s32 data_008147E4;

/* Synthesized from m2c (0x002B0F70) */
typedef struct UnkObj2B0F70_elem
{
    char pad00[0x20];
    s16 mField20; /* 0x20 */
} UnkObj2B0F70_elem;

void func_002B0F70(s32 arg0)
{
    s32 *temp_a0;
    s32 *temp_t1_2;
    s32 temp_t1;
    s32 temp_t3;

    temp_t1 = data_008147E0 - 1;
    data_008147E0 = temp_t1;
    {
        UnkObj2B0F70_elem *elem0 = (UnkObj2B0F70_elem *)(data_008147E4 + (arg0 * 0x38));

        elem0->mField20 = -1;
    }
    if (temp_t1 == 0)
    {
        data_008147D8 = 1;
    }
    temp_a0 = (arg0 * 4) + &data_0066E860;
    temp_t3 = *temp_a0;
    if (temp_t3 != -1)
    {
        *temp_a0 = -1;
        temp_t1_2 = (temp_t3 * 0x68) + &data_0066E040;
        *temp_t1_2 -= 1;
    }
}

void func_002B0850(f32);

/* Synthesized from m2c (0x002B0820) */
void func_002B0820(void)
{
    func_002B0850(1.5f);
}

extern char data_0066DD38;
extern s32 data_0066EBA8;
s32 newrnd();
f32 func_002AD778(s32, s32, void *);
s32 func_002B1008(s32);

/* Synthesized from m2c (0x002B0C10) */
typedef struct UnkObj2B0C10
{
    f32 mField00; /* 0x00 */
    char pad04[0x4];
    f32 mField08; /* 0x08 */
} UnkObj2B0C10;
typedef struct UnkObj2B0C10_temp_s0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    char pad1C[0x4];
    s16 mField20; /* 0x20 */
    s16 mField22; /* 0x22 */
    s16 mField24; /* 0x24 */
    s16 mField26; /* 0x26 */
    f32 mField28; /* 0x28 */
    f32 mField2C; /* 0x2C */
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
} UnkObj2B0C10_temp_s0;
typedef struct UnkObj2B0C10_temp_t1
{
    char pad00[0x2C];
    f32 mField2C; /* 0x2C */
    char pad30[0x8];
    f32 mField38; /* 0x38 */
} UnkObj2B0C10_temp_t1;
typedef struct UnkObj2B0C10_temp_t1_2
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s32 mField08; /* 0x08 */
} UnkObj2B0C10_temp_t1_2;
typedef struct UnkObj2B0C10_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x1D];
    u8 mField29; /* 0x29 */
} UnkObj2B0C10_elem;

s32 func_002B0C10(UnkObj2B0C10 *arg0, s32 arg1)
{
    u32 sp0;
    f32 temp_f20;
    f32 temp_f20_2;
    f32 var_f0;
    f32 var_f1;
    f32 var_f1_2;
    f32 var_f2;
    s32 temp_v0;
    s32 temp_v0_2;
    u32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 var_s3;
    s32 var_v0;
    void *temp_s0;
    void *temp_t1;
    void *temp_t1_2;

    var_s3 = -1;
    temp_f20 = func_002AD778(arg0, 0, &sp0);
    if (sp0 != 0)
    {
        temp_v0 = func_002B1008(arg1);
        var_s3 = temp_v0;
        if (-1 != temp_v0)
        {
            temp_s0 = data_008147E4 + (temp_v0 * 0x38);
            ((UnkObj2B0C10_temp_s0 *)temp_s0)->mField20 = 0;
            ((UnkObj2B0C10_temp_s0 *)temp_s0)->mField18 = (f32) 1.0f;
            ((UnkObj2B0C10_temp_s0 *)temp_s0)->mField22 = 0;
            ((UnkObj2B0C10_temp_s0 *)temp_s0)->mField26 = 0;
            ((UnkObj2B0C10_temp_s0 *)temp_s0)->mField00 = (f32) arg0->mField00;
            ((UnkObj2B0C10_temp_s0 *)temp_s0)->mField04 = temp_f20;
            ((UnkObj2B0C10_temp_s0 *)temp_s0)->mField08 = (f32) arg0->mField08;
            ((UnkObj2B0C10_temp_s0 *)temp_s0)->mField10 = (f32) 1.0f;
            *(f32 *)&((UnkObj2B0C10_temp_s0 *)temp_s0)->mField0C = 0.0f;
            *(f32 *)&((UnkObj2B0C10_temp_s0 *)temp_s0)->mField14 = 0.0f;
            temp_v0_2 = newrnd();
            var_f1 = (f32) (u32) temp_v0_2;
            ((UnkObj2B0C10_temp_s0 *)temp_s0)->mField28 = (f32) (((var_f1 * 2.3283064e-10f * 1.5f) - 0.75f) + 0.75f);
            temp_v0_3 = newrnd();
            var_f1_2 = (f32) (u32) temp_v0_3;
            ((UnkObj2B0C10_temp_s0 *)temp_s0)->mField2C = (f32) ((var_f1_2 * 2.3283064e-10f * 6.2831855f) - 3.1415927f);
            temp_v0_4 = newrnd();
            var_f0 = (f32) (u32) temp_v0_4;
            temp_t1 = (((UnkObj2B0C10_elem *)(u8 *)(((0x68 * arg1) + &data_0066E040)))->mField08 * 0x58) + &data_0066DD38;
            ((UnkObj2B0C10_temp_s0 *)temp_s0)->mField30 = (f32) ((((var_f0 * 2.3283064e-10f) - 0.5f) * 3.0f) / 3.1415927f);
            ((UnkObj2B0C10_temp_s0 *)temp_s0)->mField34 = (f32) ((UnkObj2B0C10_temp_t1 *)temp_t1)->mField38;
            do {
                temp_f20_2 = ((UnkObj2B0C10_temp_t1 *)temp_t1)->mField2C * (f32) data_0066EBA8;
                temp_v0_5 = newrnd();
            } while (0);
            var_f2 = (f32) (u32) temp_v0_5;
            temp_t1_2 = (arg1 * 0x68) + &data_0066E040;
            *(s32 *)((var_s3 * 4) + &data_0066E860) = arg1;
            data_008147D8 = 0;
            ((UnkObj2B0C10_temp_s0 *)temp_s0)->mField24 = (s16) (s32) (temp_f20_2 + (var_f2 * 2.3283064e-10f * (f32) ((UnkObj2B0C10_elem *)(u8 *)(((((UnkObj2B0C10_temp_t1_2 *)temp_t1_2)->mField08 * 0x58) + &data_0066DD38)))->mField29 * (6e+01f / (f32) data_0066EBA8)));
            ((UnkObj2B0C10_temp_t1_2 *)temp_t1_2)->mField00 = (s32) (((UnkObj2B0C10_temp_t1_2 *)temp_t1_2)->mField00 + 1);
            data_008147E0 = data_008147E0 + (1);
        }
    }
    var_v0 = 0;
    if (sp0 != 0)
    {
        var_v0 = ~var_s3 != 0;
    }
    return var_v0;
}

void func_002B0770(void *, f32);

/* Synthesized from m2c (0x002B0520) */
typedef struct UnkObj2B0520
{
    f32 mField00; /* 0x00 */
    char pad04[0x4];
    f32 mField08; /* 0x08 */
} UnkObj2B0520;

s32 func_002B0520(UnkObj2B0520 *arg0, s32 arg1)
{
    struct { f32 x; f32 y; f32 z; } pos;
    typedef struct { s32 mField00; s32 mField04; char pad08[0xC]; s32 flags; f32 mField18; char pad1C[0x1A]; s16 mField36; char pad38[0x2C]; s32 on; } Pool;
    s32 a;
    s32 ret;
    f32 y = func_002AD778(arg0, &a, &ret);
    Pool *pool = &((Pool *)&data_0066E040)[arg1];

    if (pool->on == 0)
    {
        return -1;
    }
    if (pool->mField00 >= pool->mField04 && !(pool->flags & 8))
    {
        return 0;
    }
    if (ret != 0)
    {
        pos.x = arg0->mField00;
        pos.y = y + 0.05f;
        pos.z = arg0->mField08;
        func_002B0C10(&pos, arg1);
        {
        Pool *pool = &((Pool *)&data_0066E040)[arg1];
        if (pool->flags & 0x80)
        {
            func_002B0770(&pos, pool->mField18);
        }
        if (pool->mField00 == 0)
        {
            pool->mField36 = 0;
        }
        }
    }
    return ret;
}

extern s32 data_008147DC;

typedef struct UnkObj2B0AB0_vec3
{
    f32 x;
    f32 y;
    f32 z;
} UnkObj2B0AB0_vec3;

typedef struct UnkObj2B0AB0_entry
{
    f32 x;          /* 0x00 */
    f32 y;          /* 0x04 */
    f32 z;          /* 0x08 */
    u8 pad0C[0x14]; /* 0x0C */
    s16 mField20;   /* 0x20 */
    s16 mField22;   /* 0x22 */
    u8 pad24[0x14]; /* 0x24 */
} UnkObj2B0AB0_entry;

typedef struct UnkObj2B0AB0_pool
{
    u8 pad00[0x08];
    s32 mField08;   /* 0x08 */
    u8 pad0C[0x2A];
    s16 mField36;   /* 0x36 */
    u8 pad38[0x30];
} UnkObj2B0AB0_pool;

typedef struct UnkObj2B0AB0_cfg
{
    u8 pad00[0x54];
    f32 mField54;   /* 0x54 */
} UnkObj2B0AB0_cfg;

/* 85 vs 87 insns; found in $v0 vs $t1 and bestIdx init */
#ifdef NON_MATCHING
/* 85 vs 87 insns; found in $v0 vs $t1 and bestIdx init */
s32 func_002B0AB0(UnkObj2B0AB0_vec3 *arg0)
{
    f32 bestDist = 100.0f;
    s32 found = 0;
    s32 bestIdx = -1;

    if (data_008147E0 != 0)
    {
        UnkObj2B0AB0_entry *entry = (UnkObj2B0AB0_entry *)data_008147E4;
        s32 i = 0;

        do
        {
            s16 state = entry->mField20;
            if ((state == 0 || state == 4) && entry->mField22 == 0)
            {
                f32 dx = entry->x - arg0->x;
                f32 dy = entry->y - arg0->y;
                f32 dz = entry->z - arg0->z;
                f32 dist = dx * dx + dy * dy + dz * dz;
                if (dist < bestDist)
                {
                    bestDist = dist;
                    bestIdx = i;
                }
            }
            i++;
            entry++;
        } while (i < 0x64);
        if (bestIdx != -1)
        {
            UnkObj2B0AB0_pool *pool = &((UnkObj2B0AB0_pool *)&data_0066E040)[((s32 *)&data_0066E860)[bestIdx]];
            UnkObj2B0AB0_cfg *cfg = &((UnkObj2B0AB0_cfg *)&data_0066DD38)[pool->mField08];
            found = 1;
            data_008147DC = 0;
            ((UnkObj2B0AB0_entry *)data_008147E4)[bestIdx].mField22 = (s16)(s32)(cfg->mField54 * (f32)data_0066EBA8);
            pool->mField36 = 1;
        }
    }
    return found;
}
#endif
