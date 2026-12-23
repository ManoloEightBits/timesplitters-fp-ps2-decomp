#include "common/types.h"
#include "game/view.h"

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
typedef struct UnkObj2041B0
{
    char pad00[0x38];
    f32 mField38; /* 0x38 */
} UnkObj2041B0;

void func_002041B0(UnkObj2041B0 *arg0, f32 fparg0)
{
    if (arg0 != ((void *)0))
    {
        arg0->mField38 = fparg0;
    }
}

/* Synthesized from m2c (0x002058C8) */
typedef struct UnkObj2058C8
{
    char pad00[0x1C];
    s32 mField1C; /* 0x1C */
} UnkObj2058C8;

void func_002058C8(UnkObj2058C8 *arg0, s32 arg1)
{
    arg0->mField1C = arg1;
}

/* Synthesized from m2c (0x00204420) */
typedef struct UnkObj204420
{
    char pad00[0x38];
    f32 mField38; /* 0x38 */
} UnkObj204420;
typedef struct UnkObj204420_arg1
{
    char pad00[0x44];
    s32 mField44; /* 0x44 */
} UnkObj204420_arg1;

// name: TS2 OPM53 SCUS-97176 symtab particleCloneIsVisible (fx/particle.c)
s32 particleCloneIsVisible(UnkObj204420 *arg0, UnkObj204420_arg1 *arg1, s32 arg2)
{
    s32 temp_t2;
    s32 var_v0;

    temp_t2 = arg1->mField44;
    var_v0 = 0;
    if ((temp_t2 & 0x10000) && (arg0->mField38 == 0.0f) && (!(temp_t2 & 0x80000) || (temp_t2 & arg2)))
    {
        var_v0 = 1;
    }
    return var_v0;
}


/* Synthesized from m2c (0x00204398) */
typedef struct UnkObj204398
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x28];
    s32 mField34; /* 0x34 */
    f32 mField38; /* 0x38 */
} UnkObj204398;

// name: TS2 OPM53 SCUS-97176 symtab particleGroupIsVisible (fx/particle.c)
s32 particleGroupIsVisible(UnkObj204398 *arg0, s32 arg1)
{
    s32 temp_a7;
    s32 var_v0;

    temp_a7 = arg0->mField08;
    var_v0 = 0;
    if ((temp_a7 & 0x10000) && (arg0->mField38 == 0.0f) && !(temp_a7 & 0x200000) && (((s32) arg0->mField34 >> currentview->num) & 1) && (!(temp_a7 & 0x80000) || (temp_a7 & arg1)))
    {
        var_v0 = 1;
    }
    return var_v0;
}

extern char data_0065B450;

/* Synthesized from m2c (0x00204320) */
typedef struct UnkObj204320
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x14];
    s32 mField1C; /* 0x1C */
} UnkObj204320;
typedef struct UnkObj204320_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj204320_elem;

// name: TS2 OPM53 SCUS-97176 symtab particleIsTrailFull (fx/particle.c)
s32 particleIsTrailFull(UnkObj204320 *arg0)
{
    s32 temp_t2;
    s32 var_v0;

    var_v0 = 1;
    if ((arg0 != ((void *)0)) && ((temp_t2 = arg0->mField00, (((u32) (temp_t2 - 0x13) < 2U) != 0)) || (temp_t2 == 0x26) || (temp_t2 == 0x13)))
    {
        var_v0 = arg0->mField1C >= ((UnkObj204320_elem *)(u8 *)(((arg0->mField04 * 0x90) + &data_0065B450)))->mField08;
    }
    return var_v0;
}

/* Synthesized from m2c (0x002041D8) */
typedef struct UnkObj2041D8
{
    char pad00[0x3C];
    f32 mField3C; /* 0x3C */
    f32 mField40; /* 0x40 */
    f32 mField44; /* 0x44 */
} UnkObj2041D8;
typedef struct UnkObj2041D8_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj2041D8_arg1;

// name: TS2 OPM53 SCUS-97176 symtab particleUpdateVelocity (fx/particle.c)
void particleUpdateVelocity(UnkObj2041D8 *arg0, UnkObj2041D8_arg1 *arg1)
{
    if (arg0 != ((void *)0))
    {
        arg0->mField3C = (f32) arg1->mField00;
        arg0->mField40 = (f32) arg1->mField04;
        arg0->mField44 = (f32) arg1->mField08;
    }
}

/* Synthesized from m2c (0x002042E0) */
typedef struct UnkObj2042E0
{
    char pad00[0x20];
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
} UnkObj2042E0;
typedef struct UnkObj2042E0_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj2042E0_arg1;

// name: TS2 OPM53 SCUS-97176 symtab particleUpdatePos (fx/particle.c)
void particleUpdatePos(UnkObj2042E0 *arg0, UnkObj2042E0_arg1 *arg1)
{
    if (arg0 != ((void *)0))
    {
        arg0->mField20 = (f32) arg1->mField00;
        arg0->mField24 = (f32) arg1->mField04;
        arg0->mField28 = (f32) arg1->mField08;
    }
}

extern f32 data_00660150;
s32 func_0016C600(s32, void *, void *, s32);
void *particleGetGroup(s32, s32);
f32 func_00277F18();
s32 func_003071D8();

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
typedef struct UnkObj205610_temp_v0
{
    char pad00[0x18];
    void *mField18; /* 0x18 */
} UnkObj205610_temp_v0;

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
    temp_s3 = ((UnkObj205610_temp_v0 *)temp_v0)->mField18;
    temp_s1 = temp_v0;
    temp_v0_2 = func_003071D8();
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
