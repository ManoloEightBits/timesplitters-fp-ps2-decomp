#include "common/types.h"
#include "game/unk_0066B914.h"
#include "game/rsqrt.h"
#include "game/player.h"

// Functions of 0x003D8000..0x003DBFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern u32 lvlevelnum;

s32 func_003DB700()
{
    s32 var_v0;

    switch (lvlevelnum)
    {
    case 0x9:
        var_v0 = 1;
        break;
    case 0x1:
        var_v0 = 4;
        break;
    case 0x2:
        var_v0 = 0xA;
        break;
    case 0x5:
        var_v0 = 8;
        break;
    case 0x6:
        var_v0 = 6;
        break;
    case 0xB:
        var_v0 = 2;
        break;
    case 0xE:
        var_v0 = 9;
        break;
    case 0x11:
        var_v0 = 5;
        break;
    case 0x12:
        var_v0 = 3;
        break;
    case 0x16:
        var_v0 = 7;
        break;
    case 0x1A:
        var_v0 = 0xB;
        break;
    default:
        var_v0 = 0;
        break;
    case 0x51:
        var_v0 = 0xC;
        break;
    }
    return var_v0;
}

s32 func_0012F8F0(s32);

/* Synthesized from m2c (0x003DA7D0) */
typedef struct UnkObj3DA7D0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj3DA7D0;

void func_003DA7D0(UnkObj3DA7D0 *arg0)
{
    func_0012F8F0(arg0->mField04);
}

extern u8 data_00628E9D;
struct UnkObj3DBEC0;
s32 func_003DBEC0(struct UnkObj3DBEC0 *arg0);
typedef struct UnkObj3DBE50
{
    char pad00[0xBF8];
    s32 mFieldBF8; /* 0xBF8 */
} UnkObj3DBE50;
s32 func_003DBE50(UnkObj3DBE50 *arg0)
{
    s32 temp_a0;

    temp_a0 = arg0->mFieldBF8;
    if (temp_a0 != 0)
    {
        if (data_00628E9D == 0xA)
        {
            if (lvnumplayers == 1)
            {
                return func_003DBEC0(temp_a0);
            }
            goto block_5;
        }
        /* Duplicate return node #6. Try simplifying control flow for better match */
        return 0;
    }
block_5:
    return 0;
}

extern f32 data_00669388;
extern s32 data_0066EBA8;

/* Synthesized from m2c (0x003DBF68) */
typedef struct UnkObj3DBF68
{
    char pad00[0x1D8];
    f32 mField1D8; /* 0x1D8 */
} UnkObj3DBF68;

f32 func_003DBF68(UnkObj3DBF68 *arg0)
{
    f32 var_f3;

    var_f3 = 1.0f;
    switch (lvlevelnum)
    {
    case 0x1:
    case 0x4:
    case 0x5:
    case 0x6:
    case 0x9:
    case 0xB:
    case 0xE:
    case 0x11:
    case 0x12:
    case 0x16:
    case 0x51:
        var_f3 = 3.0f;
        break;
    }
    if (var_f3 == 0.0f)
    {
        var_f3 = 1e-05f;
    }
    return ((1.0f / (f32) data_0066EBA8) * data_00669388 * arg0->mField1D8) / var_f3;
}

/* Synthesized from m2c (0x003DABB0) */
s32 func_003DABB0(void)
{
    return players->prop;
}

extern void ** data_006B06E0;
extern f32 data_006B0938;

/* Synthesized from m2c (0x003DA5C0) */
typedef struct UnkObj3DA5C0
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0xC];
    void *mField7C; /* 0x7C */
} UnkObj3DA5C0;
typedef struct UnkObj3DA5C0_temp_t3
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
} UnkObj3DA5C0_temp_t3;
typedef struct UnkObj3DA5C0_elem
{
    char pad00[0x3E];
    s16 mField3E; /* 0x3E */
} UnkObj3DA5C0_elem;

s16 func_003DA5C0(UnkObj3DA5C0 *arg0)
{
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    s16 var_v0;
    void *temp_t3;

    temp_t3 = *data_006B06E0;
    temp_f2 = arg0->mField64 - ((UnkObj3DA5C0_temp_t3 *)temp_t3)->mField64;
    temp_f1 = arg0->mField68 - ((UnkObj3DA5C0_temp_t3 *)temp_t3)->mField68;
    temp_f0 = arg0->mField6C - ((UnkObj3DA5C0_temp_t3 *)temp_t3)->mField6C;
    var_v0 = 1;
    if (!(data_006B0938 < ((temp_f2 * temp_f2) + (temp_f1 * temp_f1) + (temp_f0 * temp_f0))))
    {
        var_v0 = ((UnkObj3DA5C0_elem *)(u8 *)((((*(s32 *)((u8 *)(arg0->mField7C) + 0x9F4)) * 0x48) + data_0066B914->mField3C)))->mField3E;
    }
    return var_v0;
}

/* Synthesized from m2c (0x003DA7F8) */
typedef struct UnkObj3DA7F8
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0xC];
    void *mField7C; /* 0x7C */
} UnkObj3DA7F8;
typedef struct UnkObj3DA7F8_temp_t3
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
} UnkObj3DA7F8_temp_t3;
typedef struct UnkObj3DA7F8_elem
{
    char pad00[0x3E];
    s16 mField3E; /* 0x3E */
} UnkObj3DA7F8_elem;

s16 func_003DA7F8(UnkObj3DA7F8 *arg0)
{
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    s16 var_v0;
    void *temp_t3;

    temp_t3 = *data_006B06E0;
    temp_f2 = arg0->mField64 - ((UnkObj3DA7F8_temp_t3 *)temp_t3)->mField64;
    temp_f1 = arg0->mField68 - ((UnkObj3DA7F8_temp_t3 *)temp_t3)->mField68;
    temp_f0 = arg0->mField6C - ((UnkObj3DA7F8_temp_t3 *)temp_t3)->mField6C;
    var_v0 = 1;
    if (!(data_006B0938 < ((temp_f2 * temp_f2) + (temp_f1 * temp_f1) + (temp_f0 * temp_f0))))
    {
        var_v0 = ((UnkObj3DA7F8_elem *)(u8 *)((((*(s32 *)((u8 *)(arg0->mField7C) + 0x9F4)) * 0x48) + data_0066B914->mField3C)))->mField3E;
    }
    return var_v0;
}

void func_003964D0(s32, s32, s32);

/* Synthesized from m2c (0x003DAC20) */
typedef struct UnkObj3DAC20
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj3DAC20;
typedef struct UnkObj3DAC20_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj3DAC20_elem;

void func_003DAC20(UnkObj3DAC20 *arg0)
{
    func_003964D0(((UnkObj3DAC20_elem *)(u8 *)((((*(s32 *)((u8 *)(arg0->mField7C) + 0x9F4)) * 0x48) + data_0066B914->mField3C)))->mField14, ((u8 *)arg0) + 0x64, 1);
}

void *func_003960C0(s32);

/* Synthesized from m2c (0x003DABD8) */
typedef struct UnkObj3DABD8
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj3DABD8;
typedef struct UnkObj3DABD8_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj3DABD8_elem;

void func_003DABD8(UnkObj3DABD8 *arg0)
{
    s32 temp_a7;

    temp_a7 = data_0066B914->mField3C;
    func_003960C0(((UnkObj3DABD8_elem *)(u8 *)((((*(s32 *)((u8 *)(arg0->mField7C) + 0x9F4)) * 0x48) + temp_a7)))->mField14);
}

/* Synthesized from m2c (0x003DBD08) */
typedef struct UnkObj3DBD08
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj3DBD08;
typedef struct UnkObj3DBD08_temp_a7
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    char pad24[0x9B8];
    s32 mField9DC; /* 0x9DC */
    char pad9E0[0x14];
    s32 mField9F4; /* 0x9F4 */
} UnkObj3DBD08_temp_a7;
typedef struct UnkObj3DBD08_temp_t1
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj3DBD08_temp_t1;
typedef struct UnkObj3DBD08_var_t2
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj3DBD08_var_t2;

void func_003DBD08(UnkObj3DBD08 *arg0, s32 arg1)
{
    s32 var_t0;
    void *temp_a7;
    void *temp_t1;

    temp_a7 = arg0->mField7C;
    temp_t1 = data_0066B914->mField3C;
    var_t0 = 0;
    if (((UnkObj3DBD08_temp_t1 *)temp_t1)->mField08 != 0xC)
    {
        do
        {
            if (((UnkObj3DBD08_var_t2 *)((s32 *)((u8 *)(temp_t1 + 8) + var_t0 * 0x48)))->mField28 == arg1)
            {
                break;
            }
            var_t0 += 1;
        } while (*((s32 *)((u8 *)(temp_t1 + 8) + var_t0 * 0x48)) != 0xC);
    }
    if (((UnkObj3DBD08_temp_a7 *)temp_a7)->mField9F4 != var_t0)
    {
        ((UnkObj3DBD08_temp_a7 *)temp_a7)->mField9F4 = var_t0;
        if (((UnkObj3DBD08_temp_a7 *)temp_a7)->mField20 != 1)
        {
            ((UnkObj3DBD08_temp_a7 *)temp_a7)->mField9DC = 1;
        }
    }
}

extern f32 data_0064A1A0;
extern f32 lasthallroutecost;
s32 func_00281768(s32, void *, s32);

/* Synthesized from m2c (0x003D9D48) */
typedef struct UnkObj3D9D48_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x8];
    s32 mField0C; /* 0x0C */
    char pad10[0x320];
    s32 mField330; /* 0x330 */
    s32 mField334; /* 0x334 */
    char pad338[0x8];
} UnkObj3D9D48_sp0;

f32 func_003D9D48(s32 arg0, s32 arg1)
{
    UnkObj3D9D48_sp0 sp0;
    f32 var_f0;
    s32 temp_v0;

    sp0.mField00 = arg0;
    sp0.mField0C = arg1;
    sp0.mField330 = 0;
    sp0.mField334 = 0;
    data_0064A1A0 = 0.0f;
    lasthallroutecost = 0.0f;
    temp_v0 = func_00281768(players->prop, &sp0, 0);
    var_f0 = 0.0f;
    if (temp_v0 != -1)
    {
        if (temp_v0 >= 0)
        {
            var_f0 = lasthallroutecost;
            if (!(data_0064A1A0 < var_f0))
            {
                var_f0 = data_0064A1A0;
            }
        }
        else
        {
            var_f0 = 3.4028235e+38f;
        }
    }
    return var_f0;
}

void func_00389558(s32);

/* Synthesized from m2c (0x003DA578) */
typedef struct UnkObj3DA578
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj3DA578;
typedef struct UnkObj3DA578_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj3DA578_elem;

void func_003DA578(UnkObj3DA578 *arg0)
{
    s32 temp_a7;

    temp_a7 = data_0066B914->mField3C;
    func_00389558(((UnkObj3DA578_elem *)(u8 *)((((*(s32 *)((u8 *)(arg0->mField7C) + 0x9F4)) * 0x48) + temp_a7)))->mField14);
}

void func_003965D8(s32);

/* Synthesized from m2c (0x003DAEE8) */
typedef struct UnkObj3DAEE8
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj3DAEE8;
typedef struct UnkObj3DAEE8_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj3DAEE8_elem;

void func_003DAEE8(UnkObj3DAEE8 *arg0)
{
    s32 temp_a7;

    temp_a7 = data_0066B914->mField3C;
    func_003965D8(((UnkObj3DAEE8_elem *)(u8 *)((((*(s32 *)((u8 *)(arg0->mField7C) + 0x9F4)) * 0x48) + temp_a7)))->mField14);
}

/* Synthesized from m2c (0x003DBEC0) */
typedef struct UnkObj3DBEC0
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj3DBEC0;

s32 func_003DBEC0(UnkObj3DBEC0 *arg0)
{
    s32 var_t3;
    s32 var_v0;

    switch (lvlevelnum)
    {
    case 0x4:
        var_v0 = arg0->mField08 == 0x43505441;
        break;
    case 0x1:
    case 0x11:
        var_v0 = arg0->mField08 == 0x4A425448;
        break;
    case 0xB:
    case 0x12:
        var_v0 = arg0->mField08 == 0x48544950;
        break;
    case 0x6:
    case 0x16:
        var_v0 = arg0->mField08 == 0x4143484E;
        break;
    default:
        var_v0 = 0;
        break;
    case 0x5:
    case 0x9:
    case 0xE:
    case 0x51:
        var_v0 = arg0->mField08 == 0x52313130;
        break;
    }
    return var_v0;
}

extern s32 data_006B0950;
extern s32 data_006B0940;

/* Synthesized from m2c (0x003DB9C8) */

void func_003DB9C8(void)
{
    typedef struct { char pad00[8]; s32 end; s32 kind; char pad10[0x38]; } Pad;
    s32 i;
    Pad *pads;

    data_006B0950 = 0;
    pads = ((Pad *)data_0066B914->mField3C);
    i = 0;
    do
    {
        s32 kind = pads[i].kind;

        if (kind == 1 || kind == 3)
        {
            (*(s32 **)&data_006B0940)[data_006B0950] = i;
            if (data_006B0950 < 100)
            {
                data_006B0950++;
            }
        }
        i++;
    } while (((Pad *)data_0066B914->mField3C)[i].end != 0xC);
}

s32 func_00287DE0(void *, void *, void *, f32);

/* Synthesized from m2c (0x003DA070) */
typedef struct UnkObj3DA070
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0xC];
    void *mField7C; /* 0x7C */
} UnkObj3DA070;
typedef struct UnkObj3DA070_temp_t1
{
    char pad00[0x30];
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
    f32 mField38; /* 0x38 */
} UnkObj3DA070_temp_t1;
typedef struct UnkObj3DA070_temp_t2
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
} UnkObj3DA070_temp_t2;
typedef struct UnkObj3DA070_temp_t3
{
    char pad00[0x4];
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj3DA070_temp_t3;
typedef struct UnkObj3DA070_sp0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj3DA070_sp0;

s32 func_003DA070(UnkObj3DA070 *arg0)
{
    UnkObj3DA070_sp0 sp0;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1_2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f5;
    f32 temp_f6;
    f32 temp_f7;
    s32 var_v0;
    void *temp_t1;
    void *temp_t2;
    void *temp_t3;

    temp_t1 = arg0->mField7C;
    temp_f7 = arg0->mField64;
    temp_f6 = arg0->mField68;
    sp0.mField00 = ((UnkObj3DA070_temp_t1 *)temp_t1)->mField30 - temp_f7;
    temp_f5 = arg0->mField6C;
    temp_t2 = players->prop;
    temp_t3 = temp_t2 + 0x64;
    sp0.mField04 = ((UnkObj3DA070_temp_t1 *)temp_t1)->mField34 - temp_f6;
    sp0.mField08 = ((UnkObj3DA070_temp_t1 *)temp_t1)->mField38 - temp_f5;
    temp_f3 = (sp0.mField00 * sp0.mField00) + (sp0.mField04 * sp0.mField04) + (sp0.mField08 * sp0.mField08);
    if (1e-07f < temp_f3)
    {
        temp_f0 = rsqrtf(1.0f, temp_f3);
        sp0.mField00 *= temp_f0;
        sp0.mField04 *= temp_f0;
        sp0.mField08 *= temp_f0;
    }
    temp_f2_2 = temp_f7 - ((UnkObj3DA070_temp_t2 *)temp_t2)->mField64;
    temp_f1_2 = temp_f6 - ((UnkObj3DA070_temp_t3 *)temp_t3)->mField04;
    temp_f0_2 = temp_f5 - ((UnkObj3DA070_temp_t3 *)temp_t3)->mField08;
    var_v0 = 0;
    if (sqrtf((temp_f2_2 * temp_f2_2) + (temp_f1_2 * temp_f1_2) + (temp_f0_2 * temp_f0_2)) < 3.0f)
    {
        var_v0 = func_00287DE0(((u8 *)arg0) + 0x64, &sp0, temp_t3, 0.7f) != 0;
    }
    return var_v0;
}

s32 padNumFromExtref(s32);

/* Synthesized from m2c (0x003DA888) */
typedef struct UnkObj3DA888
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0xC];
    void *mField7C; /* 0x7C */
} UnkObj3DA888;
typedef struct UnkObj3DA888_data_006B06E0
{
    void *mField00; /* 0x00 */
    char pad04[0x680];
    s32 mField684; /* 0x684 */
} UnkObj3DA888_data_006B06E0;
typedef struct UnkObj3DA888_temp_s0
{
    char pad00[0x9F4];
    s32 mField9F4; /* 0x9F4 */
} UnkObj3DA888_temp_s0;
typedef struct UnkObj3DA888_temp_t3
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
} UnkObj3DA888_temp_t3;
typedef struct UnkObj3DA888_elem
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
    s32 mField20; /* 0x20 */
} UnkObj3DA888_elem;

s32 func_003DA888(UnkObj3DA888 *arg0)
{
    f32 dz;
    f32 dy;
    s32 pad;
    s32 ref;
    void *chr;
    void *target;

    chr = arg0->mField7C;
    u32 ref2;
    pad = (((UnkObj3DA888_data_006B06E0 *)data_006B06E0))->mField684;
    target = ((UnkObj3DA888_data_006B06E0 *)data_006B06E0)->mField00;
    dz = arg0->mField6C - ((UnkObj3DA888_temp_t3 *)target)->mField6C;
    dy = arg0->mField68 - ((UnkObj3DA888_temp_t3 *)target)->mField68;
    if (data_006B0938 < ((arg0->mField64 - ((UnkObj3DA888_temp_t3 *)target)->mField64) * (arg0->mField64 - ((UnkObj3DA888_temp_t3 *)target)->mField64)) + (dy * dy) + (dz * dz))
    {
        return 1;
    }
    if (pad == padNumFromExtref(((UnkObj3DA888_elem *)(u8 *)(((((UnkObj3DA888_temp_s0 *)chr)->mField9F4 * 0x48) + (s32) data_0066B914->mField3C)))->mField18))
    {
        return 1;
    }
    ref = ((UnkObj3DA888_elem *)(u8 *)(((((UnkObj3DA888_temp_s0 *)chr)->mField9F4 * 0x48) + (data_0066B914->mField3C))))->mField1C;
    if (ref != -1)
    {
        if (pad == padNumFromExtref(ref))
        {
            return 1;
        }
    }
    ref2 = ((UnkObj3DA888_elem *)(u8 *)(((((UnkObj3DA888_temp_s0 *)chr)->mField9F4 * 0x48) + data_0066B914->mField3C)))->mField20;
    if (ref2 != -1)
    {
            if (pad == padNumFromExtref(ref2))
        {
            return 1;
        }
    }
    return 0;
}

extern s32 data_006B092C;
s32 func_003DB000(void *, s32);

/* Synthesized from m2c (0x003DBC38) */
typedef struct UnkObj3DBC38
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj3DBC38;
typedef struct UnkObj3DBC38_temp_s0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x7C];
    s32 mField84; /* 0x84 */
    char pad88[0x96C];
    s32 mField9F4; /* 0x9F4 */
} UnkObj3DBC38_temp_s0;
typedef struct UnkObj3DBC38_temp_t1
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj3DBC38_temp_t1;
typedef struct UnkObj3DBC38_temp_t2
{
    char pad00[0x84];
    s32 mField84; /* 0x84 */
} UnkObj3DBC38_temp_t2;
typedef struct UnkObj3DBC38_var_t1
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj3DBC38_var_t1;

void func_003DBC38(UnkObj3DBC38 *arg0, s32 arg1)
{
    s32 n = 0;
    s32 key;
    s32 *p;
    void *chr;
    void *other;
    void *cmd = data_0066B914->mField3C;

    chr = arg0->mField7C;
    if (((UnkObj3DBC38_temp_t1 *)cmd)->mField08 != 0xC)
    {
        p = cmd + 8;
        key = (s8)(arg1 + '0') | 0x43504300;
        do
        {
            if (((UnkObj3DBC38_var_t1 *)p)->mField28 == key)
            {
                break;
            }
            n++;
            p += 18;
        }
        while (*p != 0xC);
    }
    ((UnkObj3DBC38_temp_s0 *)chr)->mField9F4 = n;
    func_003DB9C8();
    other = *(void **)((u8 *)players->prop + 0x7C);
    data_006B06E0 = other;
    ((UnkObj3DBC38_temp_s0 *)chr)->mField84 = (s32)((UnkObj3DBC38_temp_t2 *)other)->mField84;
    *(void **)&((UnkObj3DBC38_temp_s0 *)chr)->mField04 = (void *)func_003DB000(arg0, 1);
    data_006B092C = 0;
    return;
}
