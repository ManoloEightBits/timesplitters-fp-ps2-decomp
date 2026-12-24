#include "common/types.h"

// Functions of 0x004E8000..0x004EBFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_00832C00;
extern s32 data_00832C28;
extern s32 data_00832C2C;

void func_004E8980(s32 arg0, s32 arg1)
{
    data_00832C2C = arg1;
    data_00832C28 = arg0;
}

s32 func_004EA738()
{
    return data_00832C00;
}

extern s32 data_00672E14;
extern s32 data_00672E18;
extern s32 data_00672E1C;
void func_002D0488(s32);
void func_002D1048(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_004E8DB0(s32, s32, s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x004E9920) */
void func_004E9920(void)
{
    func_004E8DB0(0, 0, 0x100, 0x100, 0x100, 0, 0x64641B3C);
    func_002D1048(0xF, data_00672E14, data_00672E18, data_00672E1C, 0x100, 0, 0x200, 0x100, 0);
    func_002D0488(1);
    return;
}

void func_00294828();

/* Synthesized from m2c (0x004EBB98) */
typedef struct UnkObj4EBB98
{
    char pad00[0x80];
    s32 mField80; /* 0x80 */
} UnkObj4EBB98;

void func_004EBB98(UnkObj4EBB98 *arg0)
{
    if (arg0->mField80 != 0)
    {
        func_00294828(arg0);
    }
}

extern f32 data_00669388;
void func_004EAD18();

/* Synthesized from m2c (0x004EBFB8) */
typedef struct UnkObj4EBFB8
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0xC];
    s32 mField18; /* 0x18 */
    char pad1C[0x2CC];
    f32 mField2E8; /* 0x2E8 */
} UnkObj4EBFB8;

void func_004EBFB8(UnkObj4EBFB8 *arg0)
{
    f32 temp_f0;
    f32 temp_f2;
    f32 var_f0;

    if (!((arg0->mField18 | arg0->mField08) & 0x10))
    {
        temp_f2 = arg0->mField2E8;
        temp_f0 = temp_f2 * 0.06f * data_00669388;
        if (temp_f0 < 0.001f)
        {
            var_f0 = temp_f2 - 0.001f;
        }
        else
        {
            var_f0 = temp_f2 - temp_f0;
        }
        arg0->mField2E8 = var_f0;
    }
    if (arg0->mField2E8 <= 0.0f)
    {
        func_004EAD18();
    }
}

extern s32 data_00832C30;
s32 func_00277EC0();
f32 func_00277F18();

/* Synthesized from m2c (0x004E8740) */
typedef struct UnkObj4E8740_var_s0
{
    char pad00[0x8];
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
} UnkObj4E8740_var_s0;

void func_004E8740(void)
{
    s32 *var_s0;
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f22;
    f32 temp_f23;
    f32 temp_f24;
    f32 temp_f25;
    f32 temp_f26;
    f32 var_f0;
    s32 var_s1;

    temp_f22 = 1.0f;
    var_s1 = 0;
    temp_f26 = temp_f22;
    var_s0 = &data_00832C30;
    temp_f23 = temp_f22;
    temp_f21 = 0.052631576f;
    var_s0 = &data_00832C30;
    temp_f25 = 0.5f;
    temp_f24 = 1.1f;
    do
    {
        ((UnkObj4E8740_var_s0 *)var_s0)->mField10 = (f32) ((f32) (var_s1 % 20) * temp_f21);
        ((UnkObj4E8740_var_s0 *)var_s0)->mField14 = (f32) ((f32) (var_s1 / 20) * temp_f21);
        temp_f20 = func_00277F18() * temp_f25;
        if (func_00277EC0() & 1)
        {
            var_f0 = temp_f22 - (temp_f20 * (temp_f22 - ((UnkObj4E8740_var_s0 *)var_s0)->mField14));
        }
        else
        {
            var_f0 = temp_f20 * (temp_f26 - ((UnkObj4E8740_var_s0 *)var_s0)->mField14);
        }
        ((UnkObj4E8740_var_s0 *)var_s0)->mField08 = var_f0;
        var_s1 += 1;
        ((UnkObj4E8740_var_s0 *)var_s0)->mField0C = temp_f24;
        ((UnkObj4E8740_var_s0 *)var_s0)->mField18 = (f32) (-func_00277F18() * (temp_f20 * 2.0f));
        ((UnkObj4E8740_var_s0 *)var_s0)->mField1C = (f32) ((2.0f * func_00277F18()) + temp_f23);
        var_s0 += 8;
    } while (var_s1 < 0x190);
    return;
}

void func_001B8C48();
extern s32 data_00628F80;
s32 func_00188C10(void *, f32);
void func_0018C060(void *, s32, void *);
s32 func_001B8DA0();
void func_0028F0E0(void *);
void func_002908F8(s32, void *);
s32 func_00294A60(s32);
f32 func_00294B60(s32);
void *func_00294C28(s32);
s32 func_002955A0(s32);

/* Synthesized from m2c (0x004EB9F0) */
typedef struct UnkObj4EB9F0
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    char pad2C[0x50];
    void *mField7C; /* 0x7C */
    s32 mField80; /* 0x80 */
} UnkObj4EB9F0;
typedef struct UnkObj4EB9F0_temp_s1
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x4];
    s32 mField0C; /* 0x0C */
    char pad10[0x28];
    s32 mField38; /* 0x38 */
    char pad3C[0x64];
    s32 mFieldA0; /* 0xA0 */
} UnkObj4EB9F0_temp_s1;
typedef struct UnkObj4EB9F0_temp_v0
{
    char pad00[0x14];
    f32 mField14; /* 0x14 */
    char pad18[0xC];
    f32 mField24; /* 0x24 */
} UnkObj4EB9F0_temp_v0;
typedef struct UnkObj4EB9F0_var_s3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj4EB9F0_var_s3;
typedef struct UnkObj4EB9F0_sp0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj4EB9F0_sp0;

void func_004EB9F0(UnkObj4EB9F0 *arg0)
{
    UnkObj4EB9F0_sp0 sp0;
    f32 temp_f0;
    s32 temp_s2;
    void *temp_s1;
    void *temp_v0;
    void *var_s3;

    temp_s1 = arg0->mField7C;
    temp_s2 = arg0->mField80;
    if ((((UnkObj4EB9F0_temp_s1 *)temp_s1)->mField04 == 0) && (arg0->mField28 >= 0) && (temp_s2 != 0))
    {
        if (!(func_001B8DA0() < 0))
        {
            func_004EAD18(arg0);
        }
        else
        {
            if ((((UnkObj4EB9F0_temp_s1 *)temp_s1)->mField0C == 2) && ((data_00628F80 - func_002955A0(temp_s2)) < 0xA))
            {
                var_s3 = ((void *)0);
                temp_v0 = func_00294C28(temp_s2);
                if (!(!(0.97f < fabsf(((UnkObj4EB9F0_temp_v0 *)temp_v0)->mField14))))
                {
                    var_s3 = temp_v0 + 0x20;
                }
                else
                {
                    if (0.97f < fabsf(((UnkObj4EB9F0_temp_v0 *)temp_v0)->mField24))
                    {
                        var_s3 = temp_v0 + 0x10;
                    }
                }
                if (var_s3 != ((void *)0))
                {
                    temp_f0 = func_00294B60(temp_s2) * 1.66f;
                    sp0.mField00 = ((UnkObj4EB9F0_var_s3 *)var_s3)->mField00 * temp_f0;
                    sp0.mField04 = ((UnkObj4EB9F0_var_s3 *)var_s3)->mField04 * temp_f0;
                    sp0.mField08 = ((UnkObj4EB9F0_var_s3 *)var_s3)->mField08 * temp_f0;
                    func_002908F8(temp_s2, &sp0);
                }
            }
            if (func_00294A60(temp_s2) != 0)
            {
                ((UnkObj4EB9F0_temp_s1 *)temp_s1)->mField38 = func_00188C10(((u8 *)arg0) + 0x64, 0.0f);
                ((UnkObj4EB9F0_temp_s1 *)temp_s1)->mFieldA0 = 1;
                func_004EAD18(arg0);
                func_0018C060(arg0, 6, ((void *)0));
                func_0018C060(arg0, 3, func_001B8C48);
                func_0028F0E0(arg0);
            }
        }
    }
    return;
}

extern s32 data_0066EBA8;

/* Synthesized from m2c (0x004E88B0) */
typedef struct UnkObj4E88B0_var_t3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
} UnkObj4E88B0_var_t3;

s32 func_004E88B0(void)
{
    typedef struct { f32 x; f32 y; f32 x0; f32 y0; f32 x1; f32 y1; f32 time; f32 end; } Mover;
    f32 dt = data_00669388 * (1.0f / (f32)data_0066EBA8);
    s32 ret = 0;
    s32 i;

    for (i = 0; i < 400; i++)
    {
        Mover *m = &((Mover *)&data_00832C30)[i];

        m->time += dt;
        if (m->time < m->end)
        {
            ret = 1;
            if (m->time >= 0.0f)
            {
                f32 t = m->time / m->end;

                t *= t;
                m->x = m->x0 * (1.0f - t) + m->x1 * t;
                m->y = m->y0 * (1.0f - t) + m->y1 * t;
            }
        }
    }
    return ret;
}
