#include "common/types.h"
#include "game/rsqrt.h"

// Functions of 0x00290000..0x00293FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_0066D5C0;
extern s32 data_0081456C;

s32 func_00291040()
{
    s32 temp_t1;
    s32 var_v0;

    temp_t1 = data_0066D5C0 - 1;
    if (data_0066D5C0 > 0)
    {
        data_0066D5C0 = temp_t1;
        var_v0 = data_0081456C + (temp_t1 * 0x38);
    }
    else
    {
        var_v0 = 0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x002910C8) */
typedef struct UnkObj2910C8_arg1
{
    char pad00[0x34];
    void *mField34; /* 0x34 */
} UnkObj2910C8_arg1;

void func_002910C8(void **arg0, UnkObj2910C8_arg1 *arg1)
{
    arg1->mField34 = (void *) *arg0;
    *arg0 = arg1;
}

extern s32 data_0066D5C0;
extern s32 data_00814568;
extern s32 data_0081456C;
void func_00291090()
{
    data_0066D5C0 = 0x1F4;
    data_0081456C = data_00814568;
}

extern s32 data_00814580;

/* Synthesized from m2c (0x00291DB8) */
typedef struct UnkObj291DB8_elem
{
    char pad00[0x1C9];
    u8 mField1C9; /* 0x1C9 */
} UnkObj291DB8_elem;

s32 func_00291DB8(s32 arg0, s32 arg1)
{
    s32 var_v0;

    var_v0 = 1;
    if ((arg1 != 0) && (arg0 != 0))
    {
        var_v0 = arg0 & ((UnkObj291DB8_elem *)(u8 *)((data_00814580 + ((arg1 & 0xFFFF) << 9))))->mField1C9;
    }
    return var_v0;
}

/* Synthesized from m2c (0x00290408) */
typedef struct UnkObj290408_temp_t2
{
    char pad00[0x1E8];
    s32 mField1E8; /* 0x1E8 */
    s32 mField1EC; /* 0x1EC */
} UnkObj290408_temp_t2;

void func_00290408(s32 arg0, s32 arg1, s32 arg2)
{
    void *temp_t2;

    temp_t2 = data_00814580 + ((arg0 & 0xFFFF) << 9);
    ((UnkObj290408_temp_t2 *)temp_t2)->mField1E8 = arg1;
    ((UnkObj290408_temp_t2 *)temp_t2)->mField1EC = arg2;
}

void func_00294960();

/* Synthesized from m2c (0x00290890) */
typedef struct UnkObj290890_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj290890_arg1;
typedef struct UnkObj290890_temp_t1
{
    char pad00[0x110];
    f32 mField110; /* 0x110 */
    f32 mField114; /* 0x114 */
    f32 mField118; /* 0x118 */
} UnkObj290890_temp_t1;

void func_00290890(s32 arg0, UnkObj290890_arg1 *arg1)
{
    void *temp_t1;

    temp_t1 = data_00814580 + ((arg0 & 0xFFFF) << 9);
    ((UnkObj290890_temp_t1 *)temp_t1)->mField110 = (f32) (((UnkObj290890_temp_t1 *)temp_t1)->mField110 + arg1->mField00);
    ((UnkObj290890_temp_t1 *)temp_t1)->mField114 = (f32) (((UnkObj290890_temp_t1 *)temp_t1)->mField114 + arg1->mField04);
    ((UnkObj290890_temp_t1 *)temp_t1)->mField118 = (f32) (((UnkObj290890_temp_t1 *)temp_t1)->mField118 + arg1->mField08);
    func_00294960(arg0);
}

/* Synthesized from m2c (0x002908F8) */
typedef struct UnkObj2908F8_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj2908F8_arg1;
typedef struct UnkObj2908F8_temp_t1
{
    char pad00[0x11C];
    f32 mField11C; /* 0x11C */
    f32 mField120; /* 0x120 */
    f32 mField124; /* 0x124 */
} UnkObj2908F8_temp_t1;

void func_002908F8(s32 arg0, UnkObj2908F8_arg1 *arg1)
{
    void *temp_t1;

    temp_t1 = data_00814580 + ((arg0 & 0xFFFF) << 9);
    ((UnkObj2908F8_temp_t1 *)temp_t1)->mField11C = (f32) (((UnkObj2908F8_temp_t1 *)temp_t1)->mField11C + arg1->mField00);
    ((UnkObj2908F8_temp_t1 *)temp_t1)->mField120 = (f32) (((UnkObj2908F8_temp_t1 *)temp_t1)->mField120 + arg1->mField04);
    ((UnkObj2908F8_temp_t1 *)temp_t1)->mField124 = (f32) (((UnkObj2908F8_temp_t1 *)temp_t1)->mField124 + arg1->mField08);
    func_00294960(arg0);
}

/* Synthesized from m2c (0x00290C10) */
typedef struct UnkObj290C10_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj290C10_arg1;
typedef struct UnkObj290C10_temp_t1
{
    char pad00[0x110];
    f32 mField110; /* 0x110 */
    f32 mField114; /* 0x114 */
    f32 mField118; /* 0x118 */
    char pad11C[0x8C];
    f32 mField1A8; /* 0x1A8 */
} UnkObj290C10_temp_t1;

void func_00290C10(s32 arg0, UnkObj290C10_arg1 *arg1)
{
    f32 temp_f2;
    f32 temp_f5;
    void *temp_t1;

    temp_t1 = data_00814580 + ((arg0 & 0xFFFF) << 9);
    temp_f5 = ((UnkObj290C10_temp_t1 *)temp_t1)->mField1A8;
    if (temp_f5 > 0.0f)
    {
        temp_f2 = 1.0f / temp_f5;
        ((UnkObj290C10_temp_t1 *)temp_t1)->mField110 = (f32) ((arg1->mField00 * temp_f2) + ((UnkObj290C10_temp_t1 *)temp_t1)->mField110);
        ((UnkObj290C10_temp_t1 *)temp_t1)->mField114 = (f32) ((arg1->mField04 * temp_f2) + ((UnkObj290C10_temp_t1 *)temp_t1)->mField114);
        ((UnkObj290C10_temp_t1 *)temp_t1)->mField118 = (f32) ((arg1->mField08 * temp_f2) + ((UnkObj290C10_temp_t1 *)temp_t1)->mField118);
    }
    func_00294960(arg0);
}

void matrixVecRotAligned(void *, f32 *);
void func_00290A50(s32, f32 *, f32 *);

/* Synthesized from m2c (0x00290960) */
typedef struct UnkObj290960_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj290960_arg1;
typedef struct UnkObj290960_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj290960_arg2;
typedef struct UnkObj290960_temp_s1
{
    char pad00[0x140];
    f32 mField140; /* 0x140 */
    f32 mField144; /* 0x144 */
    f32 mField148; /* 0x148 */
} UnkObj290960_temp_s1;
typedef struct UnkObj290960_sp0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj290960_sp0;
typedef struct UnkObj290960_sp10
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj290960_sp10;

void func_00290960(s32 arg0, UnkObj290960_arg1 *arg1, UnkObj290960_arg2 *arg2)
{
    UnkObj290960_sp0 sp0;
    UnkObj290960_sp10 sp10;
    void *temp_s1;

    temp_s1 = data_00814580 + ((arg0 & 0xFFFF) << 9);
    sp0.mField00 = arg2->mField00;
    sp0.mField04 = arg2->mField04;
    sp0.mField08 = arg2->mField08;
    matrixVecRotAligned(temp_s1, &sp0);
    sp10.mField00 = arg1->mField00;
    sp10.mField04 = arg1->mField04;
    sp10.mField08 = arg1->mField08;
    matrixVecRotAligned(temp_s1, &sp10);
    sp10.mField00 += ((UnkObj290960_temp_s1 *)temp_s1)->mField140;
    sp10.mField04 += ((UnkObj290960_temp_s1 *)temp_s1)->mField144;
    sp10.mField08 += ((UnkObj290960_temp_s1 *)temp_s1)->mField148;
    func_00290A50(arg0, &sp10, &sp0);
}

void func_00276DC8(s32, void *, f32 *, f32 *);

/* Synthesized from m2c (0x00290600) */
typedef struct UnkObj290600_arg1
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    char pad2C[0x6];
    s8 mField32; /* 0x32 */
    char pad33[0x3D];
    f32 mField70; /* 0x70 */
    char pad74[0x4C];
    f32 mFieldC0; /* 0xC0 */
    char padC4[0x4];
    f32 mFieldC8; /* 0xC8 */
} UnkObj290600_arg1;

void func_00290600(s32 arg0, UnkObj290600_arg1 *arg1)
{
    f32 sp0;
    f32 sp4;
    f32 sp8;

    func_00276DC8(data_00814580 + ((arg0 & 0xFFFF) << 9), &sp0, &sp4, &sp8);
    arg1->mField28 = (s32) (arg1->mField28 | 0x1000);
    arg1->mField32 = 2;
    arg1->mFieldC0 = (f32) ((sp0 * 1.8e+02f) / 3.1415927f);
    arg1->mField70 = (f32) ((sp4 * 1.8e+02f) / 3.1415927f);
    arg1->mFieldC8 = (f32) ((sp8 * 1.8e+02f) / 3.1415927f);
    return;
}

/* Synthesized from m2c (0x002906D0) */
typedef struct UnkObj2906D0_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj2906D0_arg1;
typedef struct UnkObj2906D0_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj2906D0_arg2;
typedef struct UnkObj2906D0_temp_t2
{
    char pad00[0x134];
    f32 mField134; /* 0x134 */
    f32 mField138; /* 0x138 */
    f32 mField13C; /* 0x13C */
    f32 mField140; /* 0x140 */
    f32 mField144; /* 0x144 */
    f32 mField148; /* 0x148 */
    f32 mField14C; /* 0x14C */
    f32 mField150; /* 0x150 */
    f32 mField154; /* 0x154 */
} UnkObj2906D0_temp_t2;

typedef struct UnkObj2906D0_vec
{
    f32 x;
    f32 y;
    f32 z;
} UnkObj2906D0_vec;

void func_002906D0(s32 arg0, UnkObj2906D0_arg1 *arg1, UnkObj2906D0_arg2 *arg2)
{
    UnkObj2906D0_vec vec0;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f4;
    void *temp_t2;

    temp_t2 = data_00814580 + ((arg0 & 0xFFFF) << 9);
    vec0.x = arg1->mField00 - ((UnkObj2906D0_temp_t2 *)temp_t2)->mField140;
    vec0.y = arg1->mField04 - ((UnkObj2906D0_temp_t2 *)temp_t2)->mField144;
    vec0.z = arg1->mField08 - ((UnkObj2906D0_temp_t2 *)temp_t2)->mField148;
    temp_f4 = (((UnkObj2906D0_temp_t2 *)temp_t2)->mField138 * vec0.z) - (((UnkObj2906D0_temp_t2 *)temp_t2)->mField13C * vec0.y);
    arg2->mField00 = temp_f4;
    temp_f3 = (((UnkObj2906D0_temp_t2 *)temp_t2)->mField13C * vec0.x) - (((UnkObj2906D0_temp_t2 *)temp_t2)->mField134 * vec0.z);
    arg2->mField04 = temp_f3;
    temp_f2_2 = (((UnkObj2906D0_temp_t2 *)temp_t2)->mField134 * vec0.y) - (((UnkObj2906D0_temp_t2 *)temp_t2)->mField138 * vec0.x);
    arg2->mField08 = temp_f2_2;
    arg2->mField00 = (f32) (temp_f4 + ((UnkObj2906D0_temp_t2 *)temp_t2)->mField14C);
    arg2->mField04 = (f32) (temp_f3 + ((UnkObj2906D0_temp_t2 *)temp_t2)->mField150);
    arg2->mField08 = (f32) (temp_f2_2 + ((UnkObj2906D0_temp_t2 *)temp_t2)->mField154);
}

/* Synthesized from m2c (0x00290790) */
typedef struct UnkObj290790_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj290790_arg1;
typedef struct UnkObj290790_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj290790_arg2;
typedef struct UnkObj290790_arg3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj290790_arg3;
typedef struct UnkObj290790_temp_t2
{
    char pad00[0x140];
    f32 mField140; /* 0x140 */
    f32 mField144; /* 0x144 */
    f32 mField148; /* 0x148 */
    f32 mField14C; /* 0x14C */
    f32 mField150; /* 0x150 */
    f32 mField154; /* 0x154 */
} UnkObj290790_temp_t2;

typedef struct UnkObj290790_vec
{
    f32 x;
    f32 y;
    f32 z;
} UnkObj290790_vec;

void func_00290790(s32 arg0, UnkObj290790_arg1 *arg1, UnkObj290790_arg2 *arg2, UnkObj290790_arg3 *arg3)
{
    UnkObj290790_vec vec1;
    UnkObj290790_vec vec0;
    UnkObj290790_vec vec2;
    f32 temp_f0_2;
    void *temp_t2;

    temp_t2 = data_00814580 + ((arg0 & 0xFFFF) << 9);
    vec0.x = ((UnkObj290790_temp_t2 *)temp_t2)->mField140 - arg1->mField00;
    vec0.y = ((UnkObj290790_temp_t2 *)temp_t2)->mField144 - arg1->mField04;
    vec0.z = ((UnkObj290790_temp_t2 *)temp_t2)->mField148 - arg1->mField08;
    temp_f0_2 = (vec0.x * arg2->mField00) + (vec0.y * arg2->mField04) + (vec0.z * arg2->mField08);
    vec1.x = (arg2->mField00 * temp_f0_2) + arg1->mField00;
    vec1.y = (arg2->mField04 * temp_f0_2) + arg1->mField04;
    vec1.z = (arg2->mField08 * temp_f0_2) + arg1->mField08;
    vec2.x = ((UnkObj290790_temp_t2 *)temp_t2)->mField140 - vec1.x;
    vec2.y = ((UnkObj290790_temp_t2 *)temp_t2)->mField144 - vec1.y;
    vec2.z = ((UnkObj290790_temp_t2 *)temp_t2)->mField148 - vec1.z;
    arg3->mField00 = (f32) ((((UnkObj290790_temp_t2 *)temp_t2)->mField150 * vec2.z) - (((UnkObj290790_temp_t2 *)temp_t2)->mField154 * vec2.y));
    arg3->mField04 = (f32) ((((UnkObj290790_temp_t2 *)temp_t2)->mField154 * vec2.x) - (((UnkObj290790_temp_t2 *)temp_t2)->mField14C * vec2.z));
    arg3->mField08 = (f32) ((((UnkObj290790_temp_t2 *)temp_t2)->mField14C * vec2.y) - (((UnkObj290790_temp_t2 *)temp_t2)->mField150 * vec2.x));
}

/* Synthesized from m2c (0x00290CB0) */
typedef struct UnkObj290CB0_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj290CB0_arg2;
typedef struct UnkObj290CB0_elem
{
    char pad00[0x1A8];
    f32 mField1A8; /* 0x1A8 */
} UnkObj290CB0_elem;
typedef struct UnkObj290CB0_sp0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj290CB0_sp0;

void func_00290CB0(s32 arg0, s32 arg1, UnkObj290CB0_arg2 *arg2)
{
    UnkObj290CB0_sp0 sp0;
    f32 temp_f0;
    f32 temp_f4;

    temp_f4 = ((UnkObj290CB0_elem *)(u8 *)((data_00814580 + ((arg0 & 0xFFFF) << 9))))->mField1A8;
    if (temp_f4 > 0.0f)
    {
        temp_f0 = 1.0f / temp_f4;
        sp0.mField00 = arg2->mField00 * temp_f0;
        sp0.mField04 = arg2->mField04 * temp_f0;
        sp0.mField08 = arg2->mField08 * temp_f0;
        func_00290A50(arg0, arg1, &sp0);
    }
    return;
}

extern s32 data_00628F80;
extern s32 data_0066EBA8;
s32 func_00111928(void *, f32);
void func_001141B0(s32, void *, f32, f32);
void func_002752F8(void *, f32, f32);
s32 func_003AED58(u16, s32, void *, s32 *, f32 *);

/* Synthesized from m2c (0x00291760) */
typedef struct UnkObj291760
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    char pad24[0x5C];
    s32 mField80; /* 0x80 */
    char pad84[0x10];
    u16 mField94; /* 0x94 */
} UnkObj291760;
typedef struct UnkObj291760_var_a0
{
    char pad00[0x1D4];
    s32 mField1D4; /* 0x1D4 */
    f32 mField1D8; /* 0x1D8 */
} UnkObj291760_var_a0;

void func_00291760(UnkObj291760 *arg0, f32 fparg0, f32 fparg1)
{
    s32 sp0;
    s32 sp4;
    f32 sp8;
    f32 temp_f20;
    f32 temp_f2;
    f32 var_f1;
    s32 temp_t3;
    void *temp_s0;
    void *var_a0;

    temp_t3 = arg0->mField80;
    if (temp_t3 != 0)
    {
        var_a0 = data_00814580 + ((temp_t3 & 0xFFFF) << 9);
    }
    else
    {
        var_a0 = ((void *)0);
    }
    if (!(fparg0 <= 0.0f))
    {
        if ((var_a0 != ((void *)0)) && (fparg0 > 0.0f))
        {
            temp_f2 = (f32) (data_00628F80 - ((UnkObj291760_var_a0 *)var_a0)->mField1D4) * (1.0f / (f32) data_0066EBA8);
            ((UnkObj291760_var_a0 *)var_a0)->mField1D4 = (s32) data_00628F80;
            if (!(temp_f2 < 0.05f))
            {
                if (0.5f < temp_f2)
                {
                    ((UnkObj291760_var_a0 *)var_a0)->mField1D8 = (f32) 1.0f;
                }
                else
                {
                    fparg0 *= ((UnkObj291760_var_a0 *)var_a0)->mField1D8;
                }
                func_002752F8(var_a0 + 0x1D8, 0.0f, 0.1f);
                if (!(fparg0 <= 0.0f))
                {
                    goto block_11;
                }
            }
        }
        else
        {
block_11:
            if (func_003AED58(arg0->mField94, arg0->mField20, &sp0, &sp4, &sp8) != 0)
            {
                temp_s0 = ((u8 *)arg0) + 0x64;
                fparg0 *= sp8;
                temp_f20 = (fparg0 * 2e+01f) + 1e+01f;
                if (func_00111928(temp_s0, temp_f20) != 0)
                {
                    var_f1 = fparg1;
                    if (!(fparg1 < fparg0))
                    {
                        var_f1 = fparg0;
                    }
                    func_001141B0(sp4 - (s32) (var_f1 * (f32) ((sp4 - sp0) + 1)), temp_s0, temp_f20, var_f1);
                }
            }
        }
    }
    return;
}

/* Synthesized from m2c (0x00291240) */
typedef struct UnkObj291240_arg1
{
    char pad00[0x1C];
    f32 mField1C; /* 0x1C */
    char pad20[0x14];
    void *mField34; /* 0x34 */
} UnkObj291240_arg1;
typedef struct UnkObj291240_temp_t3
{
    char pad00[0x1C];
    f32 mField1C; /* 0x1C */
} UnkObj291240_temp_t3;
typedef struct UnkObj291240_var_t2
{
    char pad00[0x1C];
    f32 mField1C; /* 0x1C */
    char pad20[0x14];
    void *mField34; /* 0x34 */
} UnkObj291240_var_t2;

void func_00291240(void **arg0, UnkObj291240_arg1 *arg1)
{
    UnkObj291240_var_t2 *p = *arg0;
    if (p == 0 || p->mField1C > arg1->mField1C)
    {
        *arg0 = arg1;
        arg1->mField34 = (void *)p;
        return;
    }
    while (1)
    {
        UnkObj291240_var_t2 *n = (void *)p->mField34;
        if (n == 0 || arg1->mField1C < n->mField1C)
        {
            arg1->mField34 = (void *)n;
            p->mField34 = (void *)arg1;
            return;
        }
        p = n;
    }
}

void matrixToQuaternion(void *, void *);
void func_00580458(void *, void *, void *);
void func_00580528(void *, void *);
void func_005806E8(void *, void *);
void func_00580750(void *);

/* Synthesized from m2c (0x00290440) */
typedef struct UnkObj290440_sp0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    char pad1C[0x4];
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
    char pad2C[0x4];
    s32 mField30; /* 0x30 */
    s32 mField34; /* 0x34 */
    s32 mField38; /* 0x38 */
    char pad3C[0x4];
} UnkObj290440_sp0;
typedef struct UnkObj290440_sp40
{
    s32 mField00; /* 0x00 */
    char pad04[0x3C];
} UnkObj290440_sp40;

void func_00290440(s32 arg0, s32 *arg1, s32 arg2)
{
    f32 local[4][4];
    f32 inverse[4][4];
    s32 bone = data_00814580 + ((arg0 & 0xFFFF) << 9);

    if (arg1 != ((void *)0))
    {
        if (arg2 != 0)
        {
            f32 length;

            func_005806E8(local, (void *)arg2);
            length = local[0][0] * local[0][0] + local[0][1] * local[0][1] + local[0][2] * local[0][2];
            if (length > 1e-07f)
            {
                f32 scale = rsqrtf(1.0f, length);

                local[0][0] *= scale;
                local[0][1] *= scale;
                local[0][2] *= scale;
            }
            length = local[1][0] * local[1][0] + local[1][1] * local[1][1] + local[1][2] * local[1][2];
            if (length > 1e-07f)
            {
                f32 scale = rsqrtf(1.0f, length);

                local[1][0] *= scale;
                local[1][1] *= scale;
                local[1][2] *= scale;
            }
            length = local[2][0] * local[2][0] + local[2][1] * local[2][1] + local[2][2] * local[2][2];
            if (length > 1e-07f)
            {
                f32 scale = rsqrtf(1.0f, length);

                local[2][0] *= scale;
                local[2][1] *= scale;
                local[2][2] *= scale;
            }
            local[3][0] = 0.0f;
            local[3][1] = 0.0f;
            local[3][2] = 0.0f;
            func_00580458((void *)bone, arg1, local);
        }
        else
        {
            func_005806E8((void *)bone, arg1);
        }
    }
    else
    {
        func_00580750((void *)bone);
    }
    matrixToQuaternion((void *)(bone + 0x100), (void *)bone);
    func_00580528(inverse, (void *)bone);
    func_00580458(local, (void *)bone, (void *)(bone + 0x80));
    func_00580458((void *)(bone + 0x40), local, inverse);
    return;
}

/* Synthesized from m2c (0x002910F0) */
typedef struct UnkObj2910F0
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
    void *mField24; /* 0x24 */
    void *mField28; /* 0x28 */
    s16 mField2C; /* 0x2C */
    s16 mField2E; /* 0x2E */
    s16 mField30; /* 0x30 */
} UnkObj2910F0;
typedef struct UnkObj2910F0_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj2910F0_arg1;
typedef struct UnkObj2910F0_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj2910F0_arg2;
typedef struct UnkObj2910F0_arg4
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x78];
    s32 mField80; /* 0x80 */
} UnkObj2910F0_arg4;
typedef struct UnkObj2910F0_arg5
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj2910F0_arg5;
typedef struct UnkObj2910F0_var_t1
{
    char pad00[0x18];
    u8 mField18; /* 0x18 */
} UnkObj2910F0_var_t1;
typedef struct UnkObj2910F0_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj2910F0_elem;

void func_002910F0(UnkObj2910F0 *arg0, UnkObj2910F0_arg1 *arg1, UnkObj2910F0_arg2 *arg2, s32 arg3, UnkObj2910F0_arg4 *arg4, UnkObj2910F0_arg5 *arg5, s32 arg6, f32 fparg0, f32 fparg1)
{
    UnkObj2910F0_var_t1 *part = ((void *)0);

    arg0->mField1C = fparg0;
    arg0->mField18 = fparg1;
    arg0->mField2C = arg3;
    arg0->mField30 = arg6;
    arg0->mField00 = arg1->mField00;
    arg0->mField04 = arg1->mField04;
    arg0->mField08 = arg1->mField08;
    if (arg6 >= 0)
    {
        part = (UnkObj2910F0_var_t1 *)(((UnkObj2910F0_elem *)*(void **)((u8 *)arg4->mField04 + 4))->mField14 + arg6 * 0x30);
    }
    if (arg5 != ((void *)0) && arg5->mField20 == 8)
    {
        arg0->mField2E = 3;
        arg0->mField24 = (void *)arg4;
        arg0->mField28 = (void *)arg5;
        arg0->mField0C = -arg2->mField00;
        arg0->mField10 = 0.0f;
        arg0->mField14 = -arg2->mField08;
        {
            f32 length = arg0->mField0C * arg0->mField0C + arg0->mField10 * arg0->mField10 + arg0->mField14 * arg0->mField14;
            if (length > 1e-07f)
            {
                f32 scale = rsqrtf(1.0f, length);

                arg0->mField0C *= scale;
                arg0->mField10 *= scale;
                arg0->mField14 *= scale;
            }
        }
        return;
    }
    arg0->mField24 = (void *)arg5;
    arg0->mField28 = (void *)arg4;
    arg0->mField0C = arg2->mField00;
    arg0->mField10 = arg2->mField04;
    arg0->mField14 = arg2->mField08;
    if (part != ((void *)0) && (part->mField18 == 1 || part->mField18 == 2))
    {
        arg0->mField2E = 5;
    }
    else if (arg3 & 0x800)
    {
        arg0->mField2E = 4;
    }
    else if (arg4->mField80 != 0)
    {
        arg0->mField2E = 1;
    }
    else
    {
        arg0->mField2E = 0;
    }
}
