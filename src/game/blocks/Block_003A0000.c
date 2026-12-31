#include "common/types.h"
#include "game/rsqrt.h"

// Functions of 0x003A0000..0x003A3FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 lvlevelnum;
extern s32 data_006AAB28;

s32 func_003A26D8()
{
    s32 var_v0;

    if ((lvlevelnum == 1) || (var_v0 = 0, (lvlevelnum == 0x3C)))
    {
        var_v0 = 1;
    }
    return var_v0;
}

void func_003A2718(s32 arg0)
{
    data_006AAB28 = arg0;
}

void *func_003960C0(s32);

/* Synthesized from m2c (0x003A1FF8) */
typedef struct UnkObj3A1FF8
{
    char pad00[0x1C];
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
    f32 mField2C; /* 0x2C */
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
    f32 mField38; /* 0x38 */
    f32 mField3C; /* 0x3C */
} UnkObj3A1FF8;
typedef struct UnkObj3A1FF8_temp_v0
{
    char pad00[0x1A8];
    f32 mField1A8; /* 0x1A8 */
    f32 mField1AC; /* 0x1AC */
    f32 mField1B0; /* 0x1B0 */
    char pad1B4[0xC];
    f32 mField1C0; /* 0x1C0 */
    f32 mField1C4; /* 0x1C4 */
    f32 mField1C8; /* 0x1C8 */
} UnkObj3A1FF8_temp_v0;

void func_003A1FF8(UnkObj3A1FF8 *arg0)
{
    f32 temp_f1;
    f32 temp_f3;
    f32 temp_f4;
    void *temp_v0;

    temp_v0 = func_003960C0(0x57525448);
    temp_f1 = arg0->mField1C;
    temp_f3 = arg0->mField20;
    temp_f4 = arg0->mField24;
    arg0->mField28 = (f32) ((temp_f1 + ((UnkObj3A1FF8_temp_v0 *)temp_v0)->mField1A8) - ((UnkObj3A1FF8_temp_v0 *)temp_v0)->mField1C0);
    arg0->mField34 = (f32) (temp_f1 + ((UnkObj3A1FF8_temp_v0 *)temp_v0)->mField1A8 + ((UnkObj3A1FF8_temp_v0 *)temp_v0)->mField1C0);
    arg0->mField2C = (f32) ((temp_f3 + ((UnkObj3A1FF8_temp_v0 *)temp_v0)->mField1AC) - ((UnkObj3A1FF8_temp_v0 *)temp_v0)->mField1C4);
    arg0->mField38 = (f32) (temp_f3 + ((UnkObj3A1FF8_temp_v0 *)temp_v0)->mField1AC + ((UnkObj3A1FF8_temp_v0 *)temp_v0)->mField1C4);
    arg0->mField30 = (f32) ((temp_f4 + ((UnkObj3A1FF8_temp_v0 *)temp_v0)->mField1B0) - ((UnkObj3A1FF8_temp_v0 *)temp_v0)->mField1C8);
    arg0->mField3C = (f32) (temp_f4 + ((UnkObj3A1FF8_temp_v0 *)temp_v0)->mField1B0 + ((UnkObj3A1FF8_temp_v0 *)temp_v0)->mField1C8);
}

extern s32 data_006AAAC8;

/* Synthesized from m2c (0x003A26A0) */
typedef struct UnkObj3A26A0_elem
{
    char pad00[0x34];
    s32 mField34; /* 0x34 */
} UnkObj3A26A0_elem;

void func_003A26A0(void)
{
    if (((UnkObj3A26A0_elem *)(u8 *)(&data_006AAAC8))->mField34 == 0)
    {
        ((UnkObj3A26A0_elem *)(u8 *)(&data_006AAAC8))->mField34 = 1;
    }
}

extern s32 data_006AB4E0;

/* Synthesized from m2c (0x003A3E48) */
typedef struct UnkObj3A3E48_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0x60];
    s32 mField64; /* 0x64 */
    s32 mField68; /* 0x68 */
    s32 mField6C; /* 0x6C */
    s32 mField70; /* 0x70 */
} UnkObj3A3E48_elem;

void func_003A3E48(void)
{
    ((UnkObj3A3E48_elem *)(u8 *)(&data_006AB4E0))->mField70 = 0;
    ((UnkObj3A3E48_elem *)(u8 *)(&data_006AB4E0))->mField00 = 4;
    ((UnkObj3A3E48_elem *)(u8 *)(&data_006AB4E0))->mField68 = 0;
    ((UnkObj3A3E48_elem *)(u8 *)(&data_006AB4E0))->mField6C = 0;
    ((UnkObj3A3E48_elem *)(u8 *)(&data_006AB4E0))->mField64 = 0xA;
}

extern s32 data_006AAB24;
extern s32 * data_006AAB40;

/* Synthesized from m2c (0x003A1DF0) */
s32 func_003A1DF0(void)
{
    s32 *var_t1;
    s32 var_a7;
    s32 var_t0;
    s32 var_t3;
    u32 temp_t3;

    var_a7 = 0;
    var_t3 = 0;
    if (func_003A26D8() != 0)
    {
        if (data_006AAB24 > 0)
        {
            var_t0 = data_006AAB24;
            var_t1 = data_006AAB40;
            do
            {
                var_t0 -= 1;
                temp_t3 = *var_t1 - 1;
                var_t1 = (s32 *)((u8 *)var_t1 + 0x140);
                if (temp_t3 >= 2U)
                {
                    var_a7 = (var_a7 + 1);
                }
                else
                {
                    var_a7 = var_a7;
                }
            } while (var_t0 != 0);
        }
        var_t3 = var_a7;
    }
    return var_t3;
}

extern char data_006AAA88;
extern s32 data_006AAAFC;
struct UnkObj3A20B8;
void func_003A20B8(struct UnkObj3A20B8 *arg0);

/* Synthesized from m2c (0x003A2640) */
void func_003A2640(void)
{
    s32 *var_s0;

    var_s0 = &data_006AAA88;
    do
    {
        func_003A20B8((s32) var_s0);
        var_s0 = (s32 *)((u8 *)var_s0 + 0xC);
    } while ((s32) var_s0 < (s32) (&data_006AAA88 + 0x3C));
    data_006AAAFC = 1;
}

/* Synthesized from m2c (0x003A2608) */
typedef struct UnkObj3A2608_sp0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj3A2608_sp0;

void func_003A2608(f32 fparg0, f32 fparg1, f32 fparg2)
{
    UnkObj3A2608_sp0 sp0;

    sp0.mField00 = fparg0;
    sp0.mField04 = fparg1;
    sp0.mField08 = fparg2;
    func_003A20B8(&sp0);
}

void func_001AF010(void *);
void func_001B18D0(void *);
u32 newrnd();

/* Synthesized from m2c (0x003A3CC0) */
typedef struct UnkObj3A3CC0
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
} UnkObj3A3CC0;
typedef struct UnkObj3A3CC0_arg1
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0x138];
    f32 mField1A8; /* 0x1A8 */
    f32 mField1AC; /* 0x1AC */
    f32 mField1B0; /* 0x1B0 */
} UnkObj3A3CC0_arg1;
typedef struct UnkObj3A3CC0_sp0
{
    void *mField00; /* 0x00 */
    void *mField04; /* 0x04 */
    void *mField08; /* 0x08 */
    char pad0C[0x8];
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    char pad1C[0x4];
    f32 mField20; /* 0x20 */
    char pad24[0x4];
    f32 *mField28; /* 0x28 */
    f32 *mField2C; /* 0x2C */
    f32 *mField30; /* 0x30 */
    char pad34[0x2C];
} UnkObj3A3CC0_sp0;

void func_003A3CC0(UnkObj3A3CC0 *arg0, UnkObj3A3CC0_arg1 *arg1, f32 fparg0)
{
    UnkObj3A3CC0_sp0 hit;
    f32 pos[4];
    f32 dir[4];
    f32 length;

    pos[0] = arg1->mField64 + arg1->mField1A8;
    pos[1] = arg1->mField68 + ((f32)(u32)newrnd() * 2.3283064e-10f * 1.8f + 0.1f) * arg1->mField1AC;
    pos[2] = arg1->mField6C + arg1->mField1B0;
    dir[0] = arg0->mField64 - pos[0];
    dir[1] = arg0->mField68 - pos[1];
    dir[2] = arg0->mField6C - pos[2];
    length = dir[0] * dir[0] + dir[1] * dir[1] + dir[2] * dir[2];
    if (length > 1e-07f)
    {
        f32 scale = rsqrtf(1.0f, length);

        dir[0] *= scale;
        dir[1] *= scale;
        dir[2] *= scale;
    }
    func_001AF010(&hit);
    hit.mField00 = (void *)arg1;
    hit.mField04 = (void *)arg0;
    hit.mField08 = (void *)arg0;
    hit.mField14 = 0x28;
    hit.mField20 = fparg0;
    hit.mField18 = 0x28;
    hit.mField28 = (void *)pos;
    hit.mField2C = (void *)dir;
    hit.mField30 = (void *)dir;
    func_001B18D0(&hit);
    return;
}

void func_0039F4E0(void *, s32);

/* Synthesized from m2c (0x003A20B8) */
typedef struct UnkObj3A20B8
{
    f32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj3A20B8;
typedef struct UnkObj3A20B8_elem
{
    char pad00[0x5C];
    s32 mField5C; /* 0x5C */
} UnkObj3A20B8_elem;

void func_003A20B8(UnkObj3A20B8 *arg0)
{
    typedef struct { s32 state; u8 unk4[0x18]; f32 pos[3]; u8 unk28[0x18]; f32 dir[3]; f32 angle; f32 life; u8 unk54[0xC]; s32 unk60; f32 unk64; f32 unk68; u8 unk6C[0xD4]; } Bolt;
    s32 slot = -1;
    s32 i;

    for (i = 0; i < data_006AAB24; i++)
    {
        if (((Bolt *)data_006AAB40)[i].state == 2)
        {
            slot = i;
        }
    }
    if (slot == -1)
    {
        if (((UnkObj3A20B8_elem *)&data_006AAAC8)->mField5C >= 6)
        {
            return;
        }
        slot = ((UnkObj3A20B8_elem *)&data_006AAAC8)->mField5C;
        ((UnkObj3A20B8_elem *)&data_006AAAC8)->mField5C++;
    }
    ((Bolt *)data_006AAB40)[slot].pos[0] = 2.0f * ((f32)(u32)newrnd() * 2.3283064e-10f - 0.5f);
    ((Bolt *)data_006AAB40)[slot].pos[1] = 2.0f * ((f32)(u32)newrnd() * 2.3283064e-10f - 0.5f);
    ((Bolt *)data_006AAB40)[slot].pos[2] = 2.0f * ((f32)(u32)newrnd() * 2.3283064e-10f - 0.5f);
    ((Bolt *)data_006AAB40)[slot].pos[1] = 0.0f;
    ((Bolt *)data_006AAB40)[slot].pos[0] = arg0->mField00;
    ((Bolt *)data_006AAB40)[slot].pos[1] = *(f32 *)&arg0->mField04;
    ((Bolt *)data_006AAB40)[slot].pos[2] = arg0->mField08;
    ((Bolt *)data_006AAB40)[slot].dir[0] = 2.0f * ((f32)(u32)newrnd() * 2.3283064e-10f - 0.5f);
    ((Bolt *)data_006AAB40)[slot].dir[1] = 2.0f * ((f32)(u32)newrnd() * 2.3283064e-10f - 0.5f);
    ((Bolt *)data_006AAB40)[slot].dir[2] = 2.0f * ((f32)(u32)newrnd() * 2.3283064e-10f - 0.5f);
    ((Bolt *)data_006AAB40)[slot].dir[0] *= 0.5f;
    ((Bolt *)data_006AAB40)[slot].dir[1] *= 0.5f;
    ((Bolt *)data_006AAB40)[slot].dir[2] = fabsf(((Bolt *)data_006AAB40)[slot].dir[1]) + -0.7f;
    {
        f32 length = ((Bolt *)data_006AAB40)[slot].dir[0] * ((Bolt *)data_006AAB40)[slot].dir[0] + ((Bolt *)data_006AAB40)[slot].dir[1] * ((Bolt *)data_006AAB40)[slot].dir[1] + ((Bolt *)data_006AAB40)[slot].dir[2] * ((Bolt *)data_006AAB40)[slot].dir[2];
        if (length > 1e-07f)
        {
            f32 scale = rsqrtf(1.0f, length);

            ((Bolt *)data_006AAB40)[slot].dir[0] *= scale;
            ((Bolt *)data_006AAB40)[slot].dir[1] *= scale;
            ((Bolt *)data_006AAB40)[slot].dir[2] *= scale;
        }
    }
    ((Bolt *)data_006AAB40)[slot].dir[0] *= 3.0f;
    ((Bolt *)data_006AAB40)[slot].dir[1] *= 3.0f;
    ((Bolt *)data_006AAB40)[slot].dir[2] *= 3.0f;
    ((Bolt *)data_006AAB40)[slot].angle = (f32)(u32)newrnd() * 2.3283064e-10f * 6.2831855f;
    ((Bolt *)data_006AAB40)[slot].life = (f32)(u32)newrnd() * 2.3283064e-10f * 4.0f + 0.25f;
    ((Bolt *)data_006AAB40)[slot].state = 0;
    ((Bolt *)data_006AAB40)[slot].unk60 = 0;
    ((Bolt *)data_006AAB40)[slot].unk64 = 1.0f;
    ((Bolt *)data_006AAB40)[slot].unk68 = 4.0f;
    func_003A1FF8(&((Bolt *)data_006AAB40)[slot]);
    func_0039F4E0(&((Bolt *)data_006AAB40)[slot], func_003960C0(0x57525448));
}

/* Synthesized from m2c (0x003A0020) */
typedef struct UnkObj3A0020_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0x10];
    s32 mField14; /* 0x14 */
} UnkObj3A0020_elem;

s32 func_003A0020(s32 arg0)
{
    s32 i;

    for (i = 0; i < ((UnkObj3A0020_elem *)&data_006AAAC8)->mField14; i++)
    {
        if (((s32 *)(UnkObj3A0020_elem *)&data_006AAAC8)[i] == arg0)
        {
            return 1;
        }
    }
    return 0;
}

void func_00129D40(void *);
void func_00375BF8(s32, f32);
void func_003A4458(void *);
void func_005806E8(s32, s32);
void func_00580750(s32);

/* Synthesized from m2c (0x003A2860) */
typedef struct UnkObj3A2860
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x20];
    s32 mField28; /* 0x28 */
    char pad2C[0x38];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
} UnkObj3A2860;
typedef struct UnkObj3A2860_var_t1
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x8];
    s32 mField10; /* 0x10 */
} UnkObj3A2860_var_t1;
typedef struct UnkObj3A2860_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
    s32 mField10; /* 0x10 */
    char pad14[0x38];
    f32 mField4C; /* 0x4C */
    char pad50[0x28];
    s32 mField78; /* 0x78 */
} UnkObj3A2860_elem;

void func_003A2860(UnkObj3A2860 *arg0)
{
    s32 temp_a1;
    s32 temp_a0;
    s32 temp_t3;
    s32 var_s0;
    s32 var_s0_2;
    void *var_t1;

    if (((UnkObj3A2860_elem *)(u8 *)(&data_006AB4E0))->mField00 == 9)
    {
        f32 offset[3] = { -240.0f, 9.0f, 0.0f };

        func_00375BF8(0x26, 0.0f);
        if (((UnkObj3A2860_elem *)(u8 *)(&data_006AB4E0))->mField78)
        {
            offset[0] += ((UnkObj3A2860_elem *)(u8 *)(&data_006AB4E0))->mField4C;
        }
        func_00129D40(arg0);
        for (var_s0 = 1; var_s0 < ((UnkObj3A2860_elem *)(u8 *)((*(void **)((u8 *)(arg0->mField04) + 4))))->mField04; var_s0++)
        {
            temp_a1 = ((UnkObj3A2860_elem *)(u8 *)(arg0->mField04))->mField10;
            temp_a0 = var_s0 << 6;
            func_005806E8(temp_a1 + temp_a0, temp_a1);
        }
        arg0->mField64 = (f32) (arg0->mField64 + offset[0]);
        arg0->mField68 = (f32) (arg0->mField68 + offset[1]);
        arg0->mField6C = (f32) (arg0->mField6C + offset[2]);
    }
    else
    {
        var_t1 = arg0->mField04;
        var_s0_2 = 0;
        if (((UnkObj3A2860_elem *)(u8 *)(((UnkObj3A2860_var_t1 *)var_t1)->mField04))->mField04 > 0)
        {
            do
            {
                temp_t3 = var_s0_2 << 6;
                var_s0_2 += 1;
                func_00580750(((UnkObj3A2860_var_t1 *)var_t1)->mField10 + temp_t3);
                var_t1 = arg0->mField04;
            } while (var_s0_2 < ((UnkObj3A2860_elem *)(u8 *)(((UnkObj3A2860_var_t1 *)var_t1)->mField04))->mField04);
        }
    }
    func_003A4458(arg0);
    arg0->mField28 = (0x200000 | arg0->mField28);
    return;
}

extern s32 data_00749924;
extern s32 data_0082B4D0;
extern s32 data_0082B778;
void func_0021D570(void *, void *, s32, void *, void *);
void func_003A8AA0(void *);

/* Synthesized from m2c (0x003A3210) */
typedef struct UnkObj3A3210
{
    void *mField00; /* 0x00 */
    char pad04[0x14];
    s32 mField18; /* 0x18 */
} UnkObj3A3210;
typedef struct UnkObj3A3210_temp_s0
{
    char pad00[0x1CC];
    s32 mField1CC; /* 0x1CC */
} UnkObj3A3210_temp_s0;
typedef struct UnkObj3A3210_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x74];
    s32 mField80; /* 0x80 */
} UnkObj3A3210_elem;
typedef struct UnkObj3A3210_sp0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj3A3210_sp0;

typedef struct { s32 mField00; u8 pad4[0x7C]; s32 mField80; } Gbl3A3210;
typedef struct { u8 pad[0x64]; u8 mField64[0x168]; f32 mField1CC; } Sub3A3210;
typedef struct { Sub3A3210 *mField00; u8 pad4[0x14]; s32 mField18; } Obj3A3210;

void func_003A3210(Obj3A3210 *arg0)
{    f32 vec[3] = { 5.0f, 0.0f, 0.0f };
    Sub3A3210 *obj = arg0->mField00;

    if (((Gbl3A3210 *)&data_006AB4E0)->mField00 == 7) {
        if (arg0->mField18 == 0x2A && ((Gbl3A3210 *)&data_006AB4E0)->mField80 < 3) {
            func_003A8AA0(obj);
            ((Gbl3A3210 *)&data_006AB4E0)->mField80++;
            if (((Gbl3A3210 *)&data_006AB4E0)->mField80 == 3) {
                obj->mField1CC = 0.0f;
                func_0021D570(&data_0082B778, &data_0082B4D0, 0, obj->mField64, vec);
                func_00375BF8(0xB, 0.0f);
            }
        }
    } else if (((Gbl3A3210 *)&data_006AB4E0)->mField00 == 4) {
        obj->mField1CC = -1.0f;
    }
}
