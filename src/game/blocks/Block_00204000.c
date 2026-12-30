#include "common/types.h"
#include "game/view.h"
#include "game/particle.h"

// Functions of 0x00204000..0x00207FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern f32 data_0080360C;

void func_00204218(f32 fparg0)
{
    data_0080360C = fparg0;
}

void func_00204DE8()
{
}

void func_002055D0()
{
}

void func_002055F0()
{
}

/* Synthesized from m2c (0x002041B0) */

void func_002041B0(particlegroup_s *arg0, f32 fparg0)
{
    if (arg0 != ((void *)0))
    {
        arg0->delay = fparg0;
    }
}

/* Synthesized from m2c (0x002058C8) */

void func_002058C8(particlegroup_s *arg0, s32 arg1)
{
    arg0->numPoints = arg1;
}

/* Synthesized from m2c (0x00204420) */
typedef struct UnkObj204420_arg1
{
    char pad00[0x44];
    s32 mField44; /* 0x44 */
} UnkObj204420_arg1;

// name: TS2 OPM53 SCUS-97176 symtab particleCloneIsVisible (fx/particle.c)
s32 particleCloneIsVisible(particlegroup_s *arg0, UnkObj204420_arg1 *arg1, s32 arg2)
{
    s32 temp_t2;
    s32 var_v0;

    temp_t2 = arg1->mField44;
    var_v0 = 0;
    if ((temp_t2 & 0x10000) && (arg0->delay == 0.0f) && (!(temp_t2 & 0x80000) || (temp_t2 & arg2)))
    {
        var_v0 = 1;
    }
    return var_v0;
}


/* Synthesized from m2c (0x00204398) */

// name: TS2 OPM53 SCUS-97176 symtab particleGroupIsVisible (fx/particle.c)
s32 particleGroupIsVisible(particlegroup_s *arg0, s32 arg1)
{
    s32 temp_a7;
    s32 var_v0;

    temp_a7 = arg0->flags;
    var_v0 = 0;
    if ((temp_a7 & 0x10000) && (arg0->delay == 0.0f) && !(temp_a7 & 0x200000) && (((s32) arg0->viewMask >> currentview->num) & 1) && (!(temp_a7 & 0x80000) || (temp_a7 & arg1)))
    {
        var_v0 = 1;
    }
    return var_v0;
}

extern char data_0065B450;

/* Synthesized from m2c (0x00204320) */
typedef struct UnkObj204320_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj204320_elem;

// name: TS2 OPM53 SCUS-97176 symtab particleIsTrailFull (fx/particle.c)
s32 particleIsTrailFull(particlegroup_s *arg0)
{
    s32 temp_t2;
    s32 var_v0;

    var_v0 = 1;
    if ((arg0 != ((void *)0)) && ((temp_t2 = arg0->type, (((u32) (temp_t2 - 0x13) < 2U) != 0)) || (temp_t2 == 0x26) || (temp_t2 == 0x13)))
    {
        var_v0 = arg0->numPoints >= ((UnkObj204320_elem *)(u8 *)(((arg0->particleID * 0x90) + &data_0065B450)))->mField08;
    }
    return var_v0;
}

/* Synthesized from m2c (0x002041D8) */
typedef struct UnkObj2041D8_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj2041D8_arg1;

// name: TS2 OPM53 SCUS-97176 symtab particleUpdateVelocity (fx/particle.c)
void particleUpdateVelocity(particlegroup_s *arg0, UnkObj2041D8_arg1 *arg1)
{
    if (arg0 != ((void *)0))
    {
        arg0->velocity[0] = (f32) arg1->mField00;
        arg0->velocity[1] = (f32) arg1->mField04;
        arg0->velocity[2] = (f32) arg1->mField08;
    }
}

/* Synthesized from m2c (0x002042E0) */
typedef struct UnkObj2042E0_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj2042E0_arg1;

// name: TS2 OPM53 SCUS-97176 symtab particleUpdatePos (fx/particle.c)
void particleUpdatePos(particlegroup_s *arg0, UnkObj2042E0_arg1 *arg1)
{
    if (arg0 != ((void *)0))
    {
        arg0->pos[0] = (f32) arg1->mField00;
        arg0->pos[1] = (f32) arg1->mField04;
        arg0->pos[2] = (f32) arg1->mField08;
    }
}

extern f32 data_00660150;
s32 func_0016C600(s32, void *, void *, s32);
void *particleGetGroup(s32, s32);
f32 func_00277F18();
s32 netGetNumLocalPlayers();

/* Synthesized from m2c (0x00205610) */
typedef struct UnkObj205610_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj205610_arg1;
typedef struct UnkObj205610_temp_s1
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    char pad18[0x4];
    s32 mField1C; /* 0x1C */
    char pad20[0x60];
    f32 mField80; /* 0x80 */
    f32 mField84; /* 0x84 */
    f32 mField88; /* 0x88 */
    f32 mField8C; /* 0x8C */
    f32 mField90; /* 0x90 */
    f32 mField94; /* 0x94 */
    s32 mField98; /* 0x98 */
} UnkObj205610_temp_s1;
typedef struct UnkObj205610_temp_s3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj205610_temp_s3;

// name: TS2 OPM53 SCUS-97176 symtab particleNewBulletSmoke (fx/particle.c)
void *particleNewBulletSmoke(s32 arg0, UnkObj205610_arg1 *arg1)
{
    f32 *var_s0;
    f32 temp_f20;
    f32 temp_f21;
    s32 temp_f0;
    s32 temp_v0_2;
    s32 var_s2;
    void *temp_s1;
    void *temp_s3;
    void *temp_v0;

    var_s2 = 0;
    temp_v0 = particleGetGroup(2, 1);
    temp_s3 = ((particlegroup_s *)temp_v0)->data;
    temp_s1 = temp_v0;
    temp_v0_2 = netGetNumLocalPlayers();
    *(f32 *)&((UnkObj205610_temp_s1 *)temp_s1)->mField0C = 0.0f;
    ((UnkObj205610_temp_s1 *)temp_s1)->mField14 = arg0;
    ((UnkObj205610_temp_s1 *)temp_s1)->mField10 = (f32) 2.0f;
    ((UnkObj205610_temp_s1 *)temp_s1)->mField08 = (s32) (((temp_v0_2 ^ 1) == 0) ? 0 : 0x80000);
    ((UnkObj205610_temp_s3 *)temp_s3)->mField00 = (f32) arg1->mField00;
    ((UnkObj205610_temp_s3 *)temp_s3)->mField04 = (f32) arg1->mField04;
    ((UnkObj205610_temp_s1 *)temp_s1)->mField04 = -1;
    temp_f0 = (s32) (data_00660150 * 5.0f);
    ((UnkObj205610_temp_s1 *)temp_s1)->mField1C = temp_f0;
    ((UnkObj205610_temp_s3 *)temp_s3)->mField08 = (f32) arg1->mField08;
    if (temp_f0 > 0)
    {
        var_s0 = temp_s3 + 0x14;
        temp_f21 = 0.5f;
        temp_f20 = 1.8e+02f;
        do
        {
            var_s2 += 1;
            *var_s0 = (func_00277F18() - temp_f21) * temp_f20;
            var_s0 += 1;
        } while (var_s2 < ((UnkObj205610_temp_s1 *)temp_s1)->mField1C);
    }
    if (((UnkObj205610_temp_s1 *)temp_s1)->mField08 & 0x80000)
    {
        ((UnkObj205610_temp_s1 *)temp_s1)->mField80 = (f32) (arg1->mField00 - 1.2f);
        ((UnkObj205610_temp_s1 *)temp_s1)->mField8C = (f32) (arg1->mField00 + 1.2f);
        ((UnkObj205610_temp_s1 *)temp_s1)->mField84 = (f32) (arg1->mField04 - 1.0f);
        ((UnkObj205610_temp_s1 *)temp_s1)->mField90 = (f32) (arg1->mField04 + 1.5f + 1.5f);
        ((UnkObj205610_temp_s1 *)temp_s1)->mField88 = (f32) (arg1->mField08 - 1.2f);
        ((UnkObj205610_temp_s1 *)temp_s1)->mField94 = (f32) (arg1->mField08 + 1.2f);
        ((UnkObj205610_temp_s1 *)temp_s1)->mField98 = func_0016C600(0, temp_s1 + 0x80, temp_s1 + 0x9C, 0xC);
    }
    return temp_s1;
    return;
}

extern s32 updateframesi;
extern s32 data_0066EBA8;
extern f32 data_00803608;

/* Synthesized from m2c (0x002058E8) */
typedef struct UnkObj2058E8
{
    char pad00[0xC];
    f32 mField0C; /* 0x0C */
    char pad10[0x8];
    void *mField18; /* 0x18 */
    char pad1C[0x18];
    s32 mField34; /* 0x34 */
} UnkObj2058E8;
typedef struct UnkObj2058E8_temp_s0
{
    char pad00[0x4];
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
} UnkObj2058E8_temp_s0;

void particleTracerTick(UnkObj2058E8 *arg0)
{
    f32 temp_f1;
    f32 temp_f20;
    f32 temp_f3;
    f32 var_f4;
    void *temp_s0;

    if (updateframesi != 0)
    {
        temp_f20 = data_00803608 * (1.0f / (f32) data_0066EBA8);
        temp_s0 = arg0->mField18;
        if (temp_f20 < arg0->mField0C)
        {
            temp_f1 = ((UnkObj2058E8_temp_s0 *)temp_s0)->mField1C;
            ((UnkObj2058E8_temp_s0 *)temp_s0)->mField04 = (f32) (((UnkObj2058E8_temp_s0 *)temp_s0)->mField04 + (((UnkObj2058E8_temp_s0 *)temp_s0)->mField10 * temp_f1 * temp_f20));
            ((UnkObj2058E8_temp_s0 *)temp_s0)->mField08 = (f32) (((UnkObj2058E8_temp_s0 *)temp_s0)->mField08 + (((UnkObj2058E8_temp_s0 *)temp_s0)->mField14 * temp_f1 * temp_f20));
            ((UnkObj2058E8_temp_s0 *)temp_s0)->mField0C = (f32) (((UnkObj2058E8_temp_s0 *)temp_s0)->mField0C + (((UnkObj2058E8_temp_s0 *)temp_s0)->mField18 * temp_f1 * temp_f20));
        }
        else
        {
            var_f4 = func_00277F18();
            if (!(arg0->mField34 & (arg0->mField34 - 1)))
            {
                var_f4 *= 0.5f;
            }
            temp_f3 = ((UnkObj2058E8_temp_s0 *)temp_s0)->mField1C;
            ((UnkObj2058E8_temp_s0 *)temp_s0)->mField04 = (f32) (((UnkObj2058E8_temp_s0 *)temp_s0)->mField04 + (((UnkObj2058E8_temp_s0 *)temp_s0)->mField10 * var_f4 * temp_f3 * temp_f20));
            ((UnkObj2058E8_temp_s0 *)temp_s0)->mField08 = (f32) (((UnkObj2058E8_temp_s0 *)temp_s0)->mField08 + (((UnkObj2058E8_temp_s0 *)temp_s0)->mField14 * var_f4 * temp_f3 * temp_f20));
            ((UnkObj2058E8_temp_s0 *)temp_s0)->mField0C = (f32) (((UnkObj2058E8_temp_s0 *)temp_s0)->mField0C + (((UnkObj2058E8_temp_s0 *)temp_s0)->mField18 * var_f4 * temp_f3 * temp_f20));
        }
    }
    return;
}

/* Synthesized from m2c (0x00204240) */
typedef struct UnkObj204240
{
    s32 mField00; /* 0x00 */
    char pad04[0x14];
    void *mField18; /* 0x18 */
    char pad1C[0x14];
    f32 mField30; /* 0x30 */
} UnkObj204240;
typedef struct UnkObj204240_elem
{
    char pad00[0x138];
    f32 mField138; /* 0x138 */
    char pad13C[0x170];
    f32 mField2AC; /* 0x2AC */
} UnkObj204240_elem;

void particleUpdateRate(UnkObj204240 *arg0, f32 fparg0)
{
    f32 var_f12;
    s32 temp_t2;

    var_f12 = fparg0;
    if (arg0 != ((void *)0))
    {
        if (var_f12 <= 0.0f)
        {
            arg0->mField30 = 0.0f;
        }
        else
        {
            if (!(var_f12 < 1.8e+02f))
            {
                var_f12 = 1.8e+02f;
            }
            arg0->mField30 = var_f12;
            __builtin_memcpy(&temp_t2, &arg0->mField00, 4);
            if ((temp_t2 == 0x27) || (temp_t2 == 0x1C) || (temp_t2 == 0x1D) || (temp_t2 == 0x23) || (temp_t2 == 0x24))
            {
                ((UnkObj204240_elem *)(u8 *)(arg0->mField18))->mField2AC = var_f12;
            }
            if ((u32) (temp_t2 - 0xD) < 2U)
            {
                ((UnkObj204240_elem *)(u8 *)(arg0->mField18))->mField138 = var_f12;
            }
        }
    }
}

typedef struct UnkObj204010_typeInfo
{
    u8 pad00[0x08];
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj204010_typeInfo;

extern UnkObj204010_typeInfo particleTypeInfos[];
extern s32 data_008033D0[];
extern particlegroup_s *freeParticleGroups;
extern particlegroup_s *data_00803330[];
extern s32 data_00660100;

s32 particleGetLastInUsedList(s32);
void particleFree(s32);
void *func_00108E20(s32, s32, void *, void *);

#ifdef NON_MATCHING
/* 103/103 insns; 0x14 vs 0x60 store scheduling */
void *particleGetGroup(s32 arg0, s32 arg1)
{
    particlegroup_s *group;
    s32 maxCount = particleTypeInfos[arg0].mField08;
    s32 last;

    if (maxCount != -1)
    {
        if (data_008033D0[arg0] >= maxCount)
        {
            last = particleGetLastInUsedList(arg0);
            goto free_group;
        }
    }
    group = freeParticleGroups;
    if (group == NULL)
    {
        s32 i = 0;
        do
        {
            last = particleGetLastInUsedList(i);
            i++;
        } while (last == 0);
free_group:
        particleFree(last);
        group = freeParticleGroups;
    }
    freeParticleGroups = group->next;
    if (freeParticleGroups != NULL)
    {
        freeParticleGroups->previous = NULL;
    }
    group->next = data_00803330[arg0];
    if (group->next != NULL)
    {
        group->next->previous = group;
    }
    group->previous = NULL;
    group->ref = 0;
    data_00803330[arg0] = group;
    group->delay = 0.0f;
    data_008033D0[arg0]++;
    group->ratePerSecond = 0.0f;
    group->type = arg0;
    group->viewMask = 0xFFFF;
    group->mField2C = 0.0f;
    *(s32 *)((u8 *)group + 0xCC) = 0;
    *(s32 *)((u8 *)group + 0x98) = 0;
    group->data = NULL;
    if (arg1 != 0)
    {
        group->data = func_00108E20(particleTypeInfos[arg0].mField0C, 1, group, particleFree);
    }
    data_00660100 = 1;
    return group;
}
#endif

/* Synthesized from m2c (0x002047C8) */
typedef struct UnkObj2047C8
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj2047C8;
typedef struct UnkObj2047C8_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj2047C8_arg1;
typedef struct UnkObj2047C8_temp_s3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj2047C8_temp_s3;
typedef struct UnkObj2047C8_temp_v0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    void *mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
} UnkObj2047C8_temp_v0;
typedef struct UnkObj2047C8_var_s0
{
    char pad00[0xC];
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj2047C8_var_s0;

void *func_002047C8(UnkObj2047C8 *arg0, UnkObj2047C8_arg1 *arg1)
{
    UnkObj2047C8_temp_v0 *obj = (UnkObj2047C8_temp_v0 *)particleGetGroup(0, 1);
    f32 *at = (f32 *)obj->mField18;
    s32 i;

    obj->mField14 = 0;
    obj->mField08 = netGetNumLocalPlayers() == 1 ? 0 : 0x80000;
    *(f32 *)&obj->mField0C = 0.0f;
    obj->mField10 = 0.8f;
    obj->mField04 = -1;
    obj->mField1C = 46.0f * data_00660150;
    at[0] = arg0->mField00;
    at[1] = arg0->mField04;
    at[2] = arg0->mField08;
    for (i = 0; i < obj->mField1C; i++)
    {
        at[3 + i * 3] = (func_00277F18() + arg1->mField00) * 6.0f - 1.5f;
        at[4 + i * 3] = (func_00277F18() + arg1->mField04) * 6.0f - 0.5f;
        at[5 + i * 3] = (func_00277F18() + arg1->mField08) * 6.0f - 1.5f;
    }
    return obj;
}
