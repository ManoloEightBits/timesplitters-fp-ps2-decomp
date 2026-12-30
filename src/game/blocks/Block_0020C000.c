#include "common/types.h"
#include "game/particle.h"

// Functions of 0x0020C000..0x0020FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_0066014C;

void func_0020DEA0()
{
}

void func_0020E8E8(s32 arg0)
{
    data_0066014C = arg0;
}

extern f32 data_00803608;

/* Synthesized from m2c (0x0020CB48) */
typedef struct UnkObj20CB48_temp_t2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj20CB48_temp_t2;

// name: TS2 OPM53 SCUS-97176 symtab particleGlowTick (fx/particle.c)
void particleGlowTick(particlegroup_s *arg0)
{
    void *temp_t2;

    temp_t2 = arg0->data;
    arg0->pos[0] = (f32) (arg0->pos[0] + (((UnkObj20CB48_temp_t2 *)temp_t2)->mField00 * data_00803608));
    arg0->pos[1] = (f32) (arg0->pos[1] + (((UnkObj20CB48_temp_t2 *)temp_t2)->mField04 * data_00803608));
    arg0->pos[2] = (f32) (arg0->pos[2] + (((UnkObj20CB48_temp_t2 *)temp_t2)->mField08 * data_00803608));
}

extern s32 data_0066EBA8;
void particleFree();

/* Synthesized from m2c (0x0020DDE8) */
typedef struct UnkObj20DDE8_temp_t1
{
    s32 mField00; /* 0x00 */
    char pad04[0x1C];
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
} UnkObj20DDE8_temp_t1;

void func_0020DDE8(particlegroup_s *arg0)
{
    f32 temp_f2;
    f32 temp_f3;
    void *temp_t1;

    temp_f3 = data_00803608 * (1.0f / (f32) data_0066EBA8);
    temp_t1 = arg0->data;
    if ((temp_f3 > 0.0f) && (((UnkObj20DDE8_temp_t1 *)temp_t1)->mField00 == 2))
    {
        temp_f2 = ((UnkObj20DDE8_temp_t1 *)temp_t1)->mField20 - temp_f3;
        ((UnkObj20DDE8_temp_t1 *)temp_t1)->mField20 = temp_f2;
        ((UnkObj20DDE8_temp_t1 *)temp_t1)->mField24 = (f32) (((UnkObj20DDE8_temp_t1 *)temp_t1)->mField24 * 0.98f);
        if (temp_f2 < 0.0f)
        {
            particleFree();
        }
    }
}

extern char data_0065FE60;

/* Synthesized from m2c (0x0020E0C0) */
typedef struct UnkObj20E0C0
{
    char pad00[0x18];
    void *mField18; /* 0x18 */
    char pad1C[0x4];
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
} UnkObj20E0C0;
typedef struct UnkObj20E0C0_temp_t0
{
    s32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    char pad18[0x18];
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
    f32 mField38; /* 0x38 */
    s32 mField3C; /* 0x3C */
} UnkObj20E0C0_temp_t0;
typedef struct UnkObj20E0C0_elem
{
    char pad00[0x8];
    f32 mField08; /* 0x08 */
} UnkObj20E0C0_elem;

void func_0020E0C0(UnkObj20E0C0 *arg0)
{
    f32 temp_f0;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f7;
    void *temp_t0;

    temp_t0 = arg0->mField18;
    temp_f7 = data_00803608 * (1.0f / (f32) data_0066EBA8);
    if (((UnkObj20E0C0_temp_t0 *)temp_t0)->mField3C == 0)
    {
        temp_f2 = ((UnkObj20E0C0_temp_t0 *)temp_t0)->mField10 * temp_f7;
        arg0->mField20 = (f32) (arg0->mField20 + (((UnkObj20E0C0_temp_t0 *)temp_t0)->mField04 * temp_f2));
        arg0->mField24 = (f32) (arg0->mField24 + (((UnkObj20E0C0_temp_t0 *)temp_t0)->mField08 * temp_f2));
        arg0->mField28 = (f32) (arg0->mField28 + (((UnkObj20E0C0_temp_t0 *)temp_t0)->mField0C * temp_f2));
        temp_f0 = ((UnkObj20E0C0_temp_t0 *)temp_t0)->mField14 + temp_f2;
        ((UnkObj20E0C0_temp_t0 *)temp_t0)->mField14 = temp_f0;
        temp_f2_2 = ((UnkObj20E0C0_elem *)(u8 *)(((((UnkObj20E0C0_temp_t0 *)temp_t0)->mField00 * 0x24) + &data_0065FE60)))->mField08;
        temp_f4 = -temp_f2_2;
        if (temp_f2_2 < temp_f0)
        {
            ((UnkObj20E0C0_temp_t0 *)temp_t0)->mField14 = temp_f2_2;
            ((UnkObj20E0C0_temp_t0 *)temp_t0)->mField30 = (f32) (arg0->mField20 + (((UnkObj20E0C0_temp_t0 *)temp_t0)->mField04 * temp_f4));
            ((UnkObj20E0C0_temp_t0 *)temp_t0)->mField34 = (f32) (arg0->mField24 + (((UnkObj20E0C0_temp_t0 *)temp_t0)->mField08 * temp_f4));
            ((UnkObj20E0C0_temp_t0 *)temp_t0)->mField38 = (f32) (arg0->mField28 + (((UnkObj20E0C0_temp_t0 *)temp_t0)->mField0C * temp_f4));
        }
    }
    else
    {
        temp_f2_3 = ((UnkObj20E0C0_temp_t0 *)temp_t0)->mField14 - (((UnkObj20E0C0_temp_t0 *)temp_t0)->mField10 * temp_f7);
        temp_f3 = -temp_f2_3;
        ((UnkObj20E0C0_temp_t0 *)temp_t0)->mField14 = temp_f2_3;
        ((UnkObj20E0C0_temp_t0 *)temp_t0)->mField30 = (f32) (arg0->mField20 + (((UnkObj20E0C0_temp_t0 *)temp_t0)->mField04 * temp_f3));
        ((UnkObj20E0C0_temp_t0 *)temp_t0)->mField34 = (f32) (arg0->mField24 + (((UnkObj20E0C0_temp_t0 *)temp_t0)->mField08 * temp_f3));
        ((UnkObj20E0C0_temp_t0 *)temp_t0)->mField38 = (f32) (arg0->mField28 + (((UnkObj20E0C0_temp_t0 *)temp_t0)->mField0C * temp_f3));
        if (temp_f2_3 < 0.0f)
        {
            particleFree();
        }
    }
}

void *particleGetGroup(s32, s32);
void func_0020DFC0(void *, s32, f32);

/* Synthesized from m2c (0x0020DEC0) */
typedef struct UnkObj20DEC0_arg3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj20DEC0_arg3;
typedef struct UnkObj20DEC0_temp_t2
{
    s32 mField00; /* 0x00 */
    char pad04[0x10];
    s32 mField14; /* 0x14 */
    char pad18[0x18];
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
    f32 mField38; /* 0x38 */
    s32 mField3C; /* 0x3C */
} UnkObj20DEC0_temp_t2;
typedef struct UnkObj20DEC0_temp_v0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    void *mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
    char pad2C[0x8];
    s32 mField34; /* 0x34 */
    char pad38[0x60];
    s32 mField98; /* 0x98 */
} UnkObj20DEC0_temp_v0;

void *func_0020DEC0(s32 arg0, s32 arg1, s32 arg2, UnkObj20DEC0_arg3 *arg3, s32 arg4, s32 arg5, f32 fparg0)
{
    void *e = particleGetGroup(0xC, 1);
    void *p;

    *(f32 *)&((UnkObj20DEC0_temp_v0 *)e)->mField0C = 0.0f;
    *(f32 *)&((UnkObj20DEC0_temp_v0 *)e)->mField10 = 0.0f;
    p = ((UnkObj20DEC0_temp_v0 *)e)->mField18;
    ((UnkObj20DEC0_temp_v0 *)e)->mField20 = arg3->mField00;
    ((UnkObj20DEC0_temp_v0 *)e)->mField04 = -1;
    ((UnkObj20DEC0_temp_v0 *)e)->mField34 = arg5;
    ((UnkObj20DEC0_temp_v0 *)e)->mField1C = 1;
    ((UnkObj20DEC0_temp_v0 *)e)->mField08 = 0;
    ((UnkObj20DEC0_temp_v0 *)e)->mField98 = 0;
    *(void **)&((UnkObj20DEC0_temp_v0 *)e)->mField14 = (void *)arg0;
    ((UnkObj20DEC0_temp_v0 *)e)->mField24 = arg3->mField04;
    ((UnkObj20DEC0_temp_v0 *)e)->mField28 = arg3->mField08;
    ((UnkObj20DEC0_temp_t2 *)p)->mField3C = 0;
    *(f32 *)&((UnkObj20DEC0_temp_t2 *)p)->mField14 = 0.0f;
    ((UnkObj20DEC0_temp_t2 *)p)->mField00 = arg2;
    ((UnkObj20DEC0_temp_t2 *)p)->mField30 = arg3->mField00;
    ((UnkObj20DEC0_temp_t2 *)p)->mField34 = arg3->mField04;
    ((UnkObj20DEC0_temp_t2 *)p)->mField38 = arg3->mField08;
    func_0020DFC0(e, arg4, fparg0);
    return e;
}
