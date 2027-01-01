#include "common/types.h"
#include "game/unk_00643674.h"

// Functions of 0x00440000..0x00443FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void *func_00141CD8(s32);            // 0x00141CD8
s32 func_005D7CC0(s32, void *, s32); // 0x005D7CC0
extern char data_0064377C;
extern s32 data_00643670;
extern s32 data_006B4D80;
extern s32 data_006B4D94;

s32 func_004402D0()
{
    return data_006B4D80;
}

s32 func_00440970()
{
    return 0;
}

s32 func_00440990()
{
    return 0;
}

s32 func_00440CA8()
{
    return data_006B4D80 != 4;
}

s32 func_00441900()
{
    return func_005D7CC0(func_00141CD8(data_006B4D94), (data_00643670 * 0x1E8) + &data_0064377C, 0x80) != 0;
}

/* Synthesized from m2c (0x00441CD0) */
typedef struct UnkObj441CD0_arg1
{
    char pad00[0xC8];
    s32 mFieldC8; /* 0xC8 */
} UnkObj441CD0_arg1;

void func_00441CD0(s32 arg0, UnkObj441CD0_arg1 *arg1)
{
    data_006B4D94 = arg1->mFieldC8;
}

extern s32 data_006B4DA0;
extern s32 data_0082C0E0;
void *func_00142078(s32, s32);

/* Synthesized from m2c (0x004403F0) */
typedef struct UnkObj4403F0_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj4403F0_elem;

void func_004403F0(void)
{
    data_0082C0E0 = ((UnkObj4403F0_elem *)(u8 *)(func_00142078(0, data_006B4DA0)))->mField0C;
}

s32 func_004405C8(s32);
s32 func_004406B0(s32 arg0);
s32 func_004407A0(s32);
s32 func_00440890(s32);
s32 func_004409B0(s32);
s32 func_00440A98(s32);

/* Synthesized from m2c (0x00440B80) */
s32 func_00440B80(void)
{
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s0_5;
    s32 temp_s0_6;
    s32 temp_v0;

    temp_v0 = func_004405C8(0);
    temp_s0_2 = temp_v0 + func_004406B0(temp_v0);
    temp_s0_3 = temp_s0_2 + func_004407A0(temp_s0_2);
    temp_s0_4 = temp_s0_3 + func_00440890(temp_s0_3);
    temp_s0_5 = temp_s0_4 + func_00440970(temp_s0_4);
    temp_s0_6 = temp_s0_5 + func_00440990(temp_s0_5);
    temp_s0 = temp_s0_6 + func_004409B0(temp_s0_6);
    return temp_s0 + func_00440A98(temp_s0);
}

extern s32 data_006B3CD4;
extern s32 data_006B3F58;
void *func_001591B8(s32);

/* Synthesized from m2c (0x00443648) */
typedef struct UnkObj443648_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj443648_elem;

void func_00443648(void)
{
    if (((UnkObj443648_elem *)(u8 *)(func_001591B8(data_006B3CD4)))->mField04 != &data_006B3F58)
    {
        data_006B4D94 = 0;
    }
}

extern s32 data_006B3D18;
void func_0014B2A0(s32, s32);
s32 func_00108190();
s32 func_0014B1F0();
void func_00159008(s32, void *);

/* Synthesized from m2c (0x004421C0) */
typedef struct UnkObj4421C0
{
    char pad00[0x188];
    s32 mField188; /* 0x188 */
} UnkObj4421C0;
typedef struct UnkObj4421C0_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    char pad10[0xC];
    s32 mField1C; /* 0x1C */
} UnkObj4421C0_elem;

void func_004421C0(UnkObj4421C0 *arg0)
{
    if (func_0014B1F0() != 0)
    {
        func_0014B2A0(arg0->mField188, func_00108190());
        return;
    }
    ((UnkObj4421C0_elem *)(u8 *)(&data_006B4D80))->mField0C = 0xE;
    ((UnkObj4421C0_elem *)(u8 *)(&data_006B4D80))->mField1C = (s32) arg0->mField188;
    func_00159008(data_006B3CD4, &data_006B3D18);
    return;
}

void func_0042BAC8();

/* Synthesized from m2c (0x00440E98) */
void func_00440E98(void)
{
    func_0042BAC8();
    return;
}

extern s32 data_0066EBAC;
extern s32 data_0066EBB0;
extern s32 data_0082BFB4;
void dlSetBlend(s32);
void func_00435E70(s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x00441168) */
void func_00441168(void)
{
    dlSetBlend(1);
    if (data_0082BFB4 != 0)
    {
        func_00435E70(data_0082BFB4, 0, 0, data_0066EBAC, data_0066EBB0);
    }
    return;
}

void func_00441960();

/* Synthesized from m2c (0x00441AE8) */
void func_00441AE8(void)
{
    func_00441960();
    return;
}

/* Synthesized from m2c (0x00441B18) */
void func_00441B18(void)
{
    func_001591B8(data_006B3CD4);
    return;
}

/* Synthesized from m2c (0x00441B48) */
void func_00441B48(void)
{
    func_00441960();
    return;
}

extern s32 data_006B3DB8;
void func_00433190();

/* Synthesized from m2c (0x00441B78) */
void func_00441B78(void)
{
    func_00433190();
    func_00159008(data_006B3CD4, &data_006B3DB8);
    return;
}

extern s32 data_006B3F78;

/* Synthesized from m2c (0x00441BB8) */
void func_00441BB8(void)
{
    func_00159008(data_006B3CD4, &data_006B3F78);
    return;
}

void func_0052DEC0(s32);

/* Synthesized from m2c (0x00441CA0) */
void func_00441CA0(void)
{
    func_0052DEC0(data_006B3CD4);
    return;
}

extern s32 data_006B4BF8;
void func_0052D628(s32, void *);

/* Synthesized from m2c (0x00441ED8) */
void func_00441ED8(void)
{
    data_006B4D94 = 0;
    func_0052D628(data_006B3CD4, &data_006B4BF8);
    return;
}

extern s32 data_006B4AF8;

/* Synthesized from m2c (0x00442B50) */
void func_00442B50(void)
{
    func_00159008(data_006B3CD4, &data_006B4AF8);
    return;
}

extern s32 data_006B4AC0;
void func_004438B8(s32);

/* Synthesized from m2c (0x00442B88) */
void func_00442B88(void)
{
    func_004438B8(data_006B4D94);
    func_00159008(data_006B3CD4, &data_006B4AC0);
    return;
}

extern s32 data_006B4AD0;

/* Synthesized from m2c (0x00442BD0) */
void func_00442BD0(void)
{
    func_00159008(data_006B3CD4, &data_006B4AD0);
    return;
}

extern s32 data_006B6808;
void func_00468868();
void func_00469A40();

/* Synthesized from m2c (0x00441A08) */
void func_00441A08(void)
{
    func_00469A40();
    func_00468868();
    func_00159008(data_006B3CD4, &data_006B6808);
    return;
}

void func_00159488(void *, s32, s32);
s32 func_00104B28(s32);
void *func_00141FF8(s32);
s32 func_00142378(s32);
void func_00150970(void *, s32);
void *func_00151020(void *, s32);
s32 func_00151C38();

/* Synthesized from m2c (0x00441DF0) */
typedef struct UnkObj441DF0
{
    char pad00[0x188];
    s32 mField188; /* 0x188 */
} UnkObj441DF0;
typedef struct UnkObj441DF0_temp_v0
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj441DF0_temp_v0;
typedef struct UnkObj441DF0_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj441DF0_elem;

void func_00441DF0(UnkObj441DF0 *arg0)
{
    void *temp_v0;
    void *temp_v0_2;

    if (func_00151C38() == 0)
    {
        temp_v0 = func_00151020(arg0, 1);
        if (temp_v0 != ((void *)0))
        {
            ((UnkObj441DF0_temp_v0 *)temp_v0)->mField20 = func_00104B28((func_00142378(data_006B4D94) == 8) ? 0xE4B : 0xE4C);
        }
        temp_v0_2 = func_00151020(arg0, 2);
        if (temp_v0_2 != ((void *)0))
        {
            func_00150970(temp_v0_2, ((UnkObj441DF0_elem *)(u8 *)(func_00141FF8(data_006B4D94)))->mField04);
        }
    }
    if (arg0->mField188 == 0)
    {
        func_00159488(arg0, 0, 1);
        return;
    }
    func_00159488(arg0, 0, 0);
    return;
}

/* Synthesized from m2c (0x00440430) */
typedef struct UnkObj440430_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj440430_elem;

s32 func_00440430(void)
{
    char *tmp1 = (func_00142078(0, data_006B4DA0));
    return data_0082C0E0 < ((UnkObj440430_elem *)(u8 *)tmp1)->mField0C;
}

extern s32 data_006B6158[];
extern s32 data_006B6180[];
extern char data_006E09D8;
extern char data_0082C380;
s32 func_00306598(s32);

/* Synthesized from m2c (0x004406B0) */
s32 func_004406B0(s32 arg0)
{
    s32 *temp_t0;
    s32 temp_s2;
    s32 temp_t3;
    s32 var_s1;
    s32 var_s3;
    s32 var_s4;

    var_s1 = 0;
    var_s3 = arg0;
    var_s4 = 0;
    do
    {
        temp_s2 = var_s1 + 1;
        if ((*(s32 *)((var_s1 * 4) + &data_0082C380) != func_00306598(temp_s2)) && (var_s3 < 0xA))
        {
            temp_t3 = var_s3 * 4;
            *(s32 *)(temp_t3 + (u8 *)data_006B6158) = 0xE37;
            temp_t0 = (s32 *)(temp_t3 + (u8 *)data_006B6180);
            var_s4 += 1;
            var_s3 += 1;
            *temp_t0 = (s32) *(s16 *)((var_s1 * 2) + (u8 *)&data_006E09D8);
        }
        var_s1 = temp_s2;
    } while (temp_s2 < 0xA);
    return var_s4;
}

extern s16 data_00687448;
extern s32 lvlevelnum;
s32 func_0014E8F0(s32, s32, s32, s32, s32, f32);
void *func_0014F0B8(s32);
void func_0014F180();
void func_00151568(s32, s32, s32, f32);
void func_00151740(s32);
void func_00151C98(s32, s32, s32, s32, f32);
void func_00151F68();
void func_00158030(s32);
void func_00159588(s32, s32, s32, s32);
s32 func_00306E18(u32);
void func_00442418(void *);
s32 func_00159B80(s32, f32);

/* Synthesized from m2c (0x00442638) */
typedef struct UnkObj442638
{
    char pad00[0x214];
    s32 mField214; /* 0x214 */
} UnkObj442638;

void func_00442638(UnkObj442638 *arg0)
{
    s16 *var_s1;
    u32 var_s0;

    func_00151C98(0x48002000, func_00104B28(0x19B0), 0, 0, 7e+01f);
    arg0->mField214 = 9;
    func_00151F68();
    func_00151568(1, 1, 1, 2.0f);
    func_00151740(0x22000);
    if ((func_00306E18(0U) != 0) || (func_00306E18(1U) != 0))
    {
        func_0014E8F0(func_00104B28(0x19B6), 0U, 0, 0, 0, 0.0f);
        func_00159B80(0, 0.0f);
        func_0014F0B8(func_00104B28(0x19B8));
        if (func_00306E18(1U) != 0)
        {
            func_0014F0B8(func_00104B28(0x19B7));
        }
        if (func_00306E18(0U) == 0)
        {
        }
        else
        {
            func_0014F0B8(func_00104B28(0x19B9));
            goto block_8;
        }
    }
    else
    {
block_8:
    }
    var_s1 = &data_00687448;
    var_s0 = 0;
    do
    {
        if ((func_00306E18(var_s0) != 0) && (var_s0 >= 2U) && (var_s0 != 0xC))
        {
            func_0014E8F0(func_00104B28(*var_s1), var_s0, 0, 0, 0, 0.0f);
            func_00159B80(0, 0.0f);
            func_0014F180();
        }
        var_s0 += 1;
        var_s1 += 14;
    } while ((s32) var_s0 < 0xE);
    func_00158030(data_00643674);
    func_00159588(1, func_00104B28(0x19C8), 0, 0);
    if (lvlevelnum >= 0x65)
    {
        func_00159588(2, func_00104B28(0x3D3), 0, 0);
    }
    func_00442418(arg0);
    return;
}

void func_00442C08();
extern s32 data_006B3CD0;
s32 func_00142338(s32);
s32 func_0014E360();
void func_0014ECE8(s32, void *, f32);
void func_0014F430(s32);

/* Synthesized from m2c (0x00443690) */
typedef struct UnkObj443690
{
    char pad00[0x214];
    s32 mField214; /* 0x214 */
} UnkObj443690;

void func_00443690(UnkObj443690 *arg0)
{
    s32 temp_v0;
    s32 var_s0;

    func_00151C98(0x8000, func_00104B28(0x3D3), 0, func_00443648, 78.0f);
    arg0->mField214 = 8;
    func_00151568(1, 1, 1, 1.3f);
    func_00151740(0x22200);
    if (data_006B3CD0 >= 2)
    {
        var_s0 = 0;
        func_0014E8F0(func_00104B28(0x395), 0, 0, ((void *)0), 0, 0);
        func_00159B80(0, 0);
        if (data_006B3CD0 > 0)
        {
            do
            {
                temp_v0 = func_00142338(var_s0);
                var_s0 += 1;
                func_0014F0B8(temp_v0);
            } while (var_s0 < data_006B3CD0);
        }
        func_00150970(func_0014E360(), data_006B4D94);
    }
    else
    {
        func_0014E8F0(func_00104B28(0x395), 0, 4, ((void *)0), 0, 0);
        func_00159B80(0x400000, 0);
        func_0014F0B8(func_00142338(0));
    }
    func_0014F430(0);
    func_0014E8F0(func_00104B28(0x406), -1, 0, func_00442B88, 0, 0);
    func_0014E8F0(func_00104B28(0x405), -1, 0, func_00442BD0, 0, 0);
    func_0014E8F0(func_00104B28(0x407), -1, 0, func_00442B50, 0, 0);
    func_0014F430(0);
    func_0014ECE8(0, func_00442C08, 3e+01f);
    func_00158030(data_00643674);
    return;
}

void func_00440C10(s32 arg0);
void func_00440CD8();
extern f32 data_0074E734;
extern s32 data_0082C518;
void func_0014CDD8(void *, void *);
void func_0014F1C8(f32);
void func_0014F3F8();
void func_001516F0(s32, f32, f32);
void func_00157FF0(s32);
void func_00158290(s32, f32);
s16 *func_00383E48(s32);

/* Synthesized from m2c (0x00440EC8) */
typedef struct UnkObj440EC8
{
    char pad00[0x214];
    s32 mField214; /* 0x214 */
} UnkObj440EC8;
typedef struct UnkObj440EC8_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0x1C];
    s32 mField20; /* 0x20 */
} UnkObj440EC8_elem;

void func_00440EC8(UnkObj440EC8 *arg0)
{
    s16 *temp_s0;
    s32 temp_t3_2;
    s32 temp_v0;
    s32 var_s0;

    temp_v0 = func_00440B80();
    func_00151C98(0x100000, func_00104B28((temp_v0 != 0) ? 0x1610 : 0x160F), func_00440C10, 0, 54.6f);
    arg0->mField214 = 1;
    func_00151740(0x10C04);
    if (((UnkObj440EC8_elem *)(u8 *)(&data_006B4D80))->mField00 == 4)
    {
        func_0014F1C8(3.0f);
    }
    else
    {
        temp_s0 = func_00383E48(((UnkObj440EC8_elem *)(u8 *)(&data_006B4D80))->mField20);
        func_001516F0(1, 1.0f, 1.0f);
        func_0014E8F0(func_00104B28((s32) *temp_s0), -1, 0x2000, 0, 0, 1.0f);
        func_0014ECE8(0, func_00440CD8, 6.0f);
        if (temp_v0 == 0)
        {
        }
        else
        {
            func_0014F3F8();
        }
    }
    for (var_s0 = 0; var_s0 < 3; var_s0++)
    {
        temp_t3_2 = *(s32 *)&data_0082C518 + var_s0;
        if (temp_t3_2 < temp_v0)
        {
            func_0014E8F0(func_00104B28(*(s32 *)((temp_t3_2 * 4) + (u8 *)data_006B6158)), -1, 0x22000, 0, 0, 0.5f);
            func_0014E8F0(func_00104B28(*(s32 *)(((*(s32 *)&data_0082C518 + var_s0) * 4) + (u8 *)data_006B6180)), -1, 0x20000, 0, 0, 0.5f);
            func_0014F1C8(0.5f);
        }
    }
    if (((UnkObj440EC8_elem *)(u8 *)(&data_006B4D80))->mField00 == 4)
    {
        func_0014F1C8(3.0f);
    }
    func_00159588(0, func_00104B28(0x351), 0, 0);
    if (func_00440CA8() != 0)
    {
        func_00158290(*(s32 *)&data_00643674, 4e+01f);
        func_00157FF0(*(s32 *)&data_00643674);
    }
    else
    {
        func_00158030(*(s32 *)&data_00643674);
    }
    func_0042BAC8();
    func_0014CDD8(arg0, func_00440E98);
    return;
}

void func_00441638(s32 arg0);
extern s32 data_006B3F40;
void func_0014CE88(void *, f32, f32, f32, f32);

/* Synthesized from m2c (0x00441750) */
typedef struct UnkObj441750
{
    char pad00[0x214];
    s32 mField214; /* 0x214 */
} UnkObj441750;

void func_00441750(UnkObj441750 *arg0)
{
    s32 temp_t3_2;
    s32 temp_v0;
    s32 var_s0;

    temp_v0 = func_00440B80();
    data_006B3F40 = 0;
    func_00151C98(0x100000, func_00104B28(0x1610), func_00441638, 0, 54.6f);
    arg0->mField214 = 1;
    func_00151740(0x10C04);
    func_0014F1C8(3.0f);
    for (var_s0 = 0; var_s0 < 3; var_s0++)
    {
        temp_t3_2 = data_0082C518 + var_s0;
        if (temp_t3_2 < temp_v0)
        {
            func_0014E8F0(func_00104B28(*(s32 *)((temp_t3_2 * 4) + (u8 *)data_006B6158)), -1, 0x22000, 0, 0, 0.5f);
            func_0014E8F0(func_00104B28(*(s32 *)(((data_0082C518 + var_s0) * 4) + (u8 *)data_006B6180)), -1, 0x20000, 0, 0, 0.5f);
            func_0014F1C8(0.5f);
        }
    }
    func_0014F1C8(3.0f);
    func_00158030(data_00643674);
    func_0014CE88(arg0, 0.0f, 0.6f, 0.25f, 0.25f);
}

extern char data_00643678;

/* Synthesized from m2c (0x00441A50) */
typedef struct UnkObj441A50_temp_t1
{
    char pad00[0x106];
    u16 mField106; /* 0x106 */
    char pad108[0x68];
    s32 mField170; /* 0x170 */
    char pad174[0x8];
    s32 mField17C; /* 0x17C */
    f32 mField180; /* 0x180 */
} UnkObj441A50_temp_t1;
typedef struct UnkObj441A50_temp_v0
{
    char pad00[0x2];
    u16 mField02; /* 0x02 */
    char pad04[0x68];
    s32 mField6C; /* 0x6C */
    char pad70[0x8];
    s32 mField78; /* 0x78 */
    f32 mField7C; /* 0x7C */
} UnkObj441A50_temp_v0;

s32 func_00441A50(void)
{
    s32 var_t3;
    void *temp_t1;
    void *temp_v0;

    temp_v0 = func_00141CD8(data_006B4D94);
    temp_t1 = (data_00643670 * 0x1E8) + &data_00643678;
    if ((((UnkObj441A50_temp_t1 *)temp_t1)->mField106 == ((UnkObj441A50_temp_v0 *)temp_v0)->mField02) && (((UnkObj441A50_temp_t1 *)temp_t1)->mField17C == ((UnkObj441A50_temp_v0 *)temp_v0)->mField78) && (((UnkObj441A50_temp_t1 *)temp_t1)->mField170 == ((UnkObj441A50_temp_v0 *)temp_v0)->mField6C) && !(((UnkObj441A50_temp_t1 *)temp_t1)->mField180 != ((UnkObj441A50_temp_v0 *)temp_v0)->mField7C))
    {
        var_t3 = 0;
    }
    else
    {
        var_t3 = 1;
    }
    return var_t3;
}

void func_00158560(s32);

/* Synthesized from m2c (0x00441638) */
void func_00441638(s32 arg0)
{
    data_0082C518 += 3;
    if (data_0082C518 >= func_00440B80())
    {
        func_00159008(data_006B3CD4, &data_006B3D18);
        return;
    }
    func_00158560(arg0);
}

s32 *func_004402F8(void);

/* Synthesized from m2c (0x00440C10) */
void func_00440C10(s32 arg0)
{
    data_0082C518 += 3;
    if (data_0082C518 >= func_00440B80())
    {
        func_00159008(data_006B3CD4, func_004402F8());
        return;
    }
    func_00158560(arg0);
    return;
}

extern f32 data_00669384;
extern s32 data_0066EBA8;

/* Synthesized from m2c (0x004416C0) */
void func_004416C0(s32 arg0)
{
    f32 temp_f1;

    temp_f1 = *(f32 *)&data_006B3F40 + (data_00669384 * (1.0f / (f32) data_0066EBA8));
    *(f32 *)&data_006B3F40 = temp_f1;
    if (5.0f < temp_f1)
    {
        func_00441638(arg0);
    }
}

extern s32 data_0082C0E8;
extern s32 data_0082C128;
extern s32 data_0082C3A8;
extern s32 data_0082C3C8;
extern s32 data_0082C4E0;
extern s32 data_006B1FC0;
s32 func_00306518(s32, s8);
s32 func_003065B8(s32);
s32 func_00306670(s32);
s32 func_00306850(s32);

/* Synthesized from m2c (0x00440478) */
typedef struct UnkObj440478_var_s0_2
{
    char pad00[0x1];
    s8 mField01; /* 0x01 */
    char pad02[0x2];
    s32 mField04; /* 0x04 */
} UnkObj440478_var_s0_2;

void func_00440478(void)
{
    typedef struct { u8 pad00; s8 b; char pad02[2]; s32 a; char pad08[0x28]; } Entry;
    s32 i;

    data_0082C518 = 0;
    func_004403F0();
    for (i = 0; i < 0x10; i++)
    {
        ((s32 *)&data_0082C0E8)[i] = func_00306670(i);
    }
    for (i = 0; (u32)i < 0x96; i++)
    {
        ((s32 *)&data_0082C128)[i] = func_00306518(((Entry *)&data_006B1FC0)[i].a, ((UnkObj440478_var_s0_2 *)&((Entry *)&data_006B1FC0)[i])->mField01);
    }
    for (i = 0; i < 0x46; i++)
    {
        ((s32 *)&data_0082C3C8)[i] = func_003065B8(i);
    }
    for (i = 0; i < 0xA; i++)
    {
        ((s32 *)&data_0082C380)[i] = func_00306598(i + 1);
    }
    for (i = 0; i < 7; i++)
    {
        ((s32 *)&data_0082C3A8)[i] = func_00306850(i);
    }
    for (i = 0; i < 0xE; i++)
    {
        ((s32 *)&data_0082C4E0)[i] = func_00306E18(i);
    }
    return;
}

extern s32 data_006B3E70;
extern s32 data_006B3F20;
extern s32 data_006B4BD0;
extern s32 data_006B3E50;
extern s32 data_006B3EA0;
extern s32 data_006B3ED0;
extern s32 data_006B3F68;
extern u8 data_006B4E06;
s32 *func_0044C140();
s32 func_00502680();

/* Synthesized from m2c (0x004402F8) */
s32 *func_004402F8(void)
{
    s32 *ret;

    if (func_00502680() != 0)
    {
        ret = (s32 *)func_0044C140();
        if (ret != ((void *)0))
        {
            return ret;
        }
    }
    switch (data_006B4D80)
    {
    case 15:
        return (s32 *)&data_006B4BF8;
    case 4:
        return (s32 *)&data_006B3F20;
    case 5:
        return (s32 *)&data_006B3E50;
    case 6:
    case 7:
        return (s32 *)&data_006B3EA0;
    case 8:
        return (s32 *)&data_006B3E70;
    case 9:
        if (data_006B4E06 == 2)
        {
            return (s32 *)&data_006B3ED0;
        }
        return (s32 *)&data_006B3E50;
    case 11:
    case 12:
    case 13:
        return ((void *)0);
    case 14:
        return (s32 *)&data_006B3F68;
    case 10:
    case 16:
        return (s32 *)&data_006B4BD0;
    }
    return ((void *)0);
}

typedef struct Unk6287E0_s
{
    s32 unk00;
    char pad04[0x3C - 0x04];
} Unk6287E0_s;

typedef struct Unk687448_s
{
    s16 unk00;
    char pad02[0x1C - 0x02];
} Unk687448_s;

typedef struct Unk684510_s
{
    s32 unk00;
    char pad04[0x54 - 0x04];
} Unk684510_s;

extern Unk6287E0_s data_006287E0[];
extern Unk684510_s data_00684510[];

s32 func_004405C8(s32 arg0)
{
    s32 i;
    s32 count = 0;

    for (i = 0; i < 16; i++)
    {
        if (((s32 *)&data_0082C0E8)[i] != func_00306670(i))
        {
            if (arg0 < 10)
            {
                count++;
                data_006B6158[arg0] = 0xE34;
                data_006B6180[arg0++] = data_006287E0[i].unk00;
            }
        }
    }
    return count;
}

s32 func_004409B0(s32 arg0)
{
    s32 i;
    s32 count = 0;

    for (i = 0; i < 0xE; i++)
    {
        if (((s32 *)&data_0082C4E0)[i] != func_00306E18(i))
        {
            if (arg0 < 10)
            {
                count++;
                data_006B6158[arg0] = 0xE33;
                data_006B6180[arg0++] = ((Unk687448_s *)&data_00687448)[i].unk00;
            }
        }
    }
    return count;
}

s32 func_00440A98(s32 arg0)
{
    s32 i;
    s32 count = 0;

    for (i = 0; i < 0x46; i++)
    {
        if (((s32 *)&data_0082C3C8)[i] != func_003065B8(i))
        {
            if (arg0 < 10)
            {
                count++;
                data_006B6158[arg0] = 0x19A7;
                data_006B6180[arg0++] = data_00684510[i].unk00;
            }
        }
    }
    return count;
}

/* Synthesized from m2c (0x00441CF8) */
typedef struct UnkObj441CF8_arg1
{
    char pad00[0xC8];
    s32 mFieldC8; /* 0xC8 */
} UnkObj441CF8_arg1;
typedef struct UnkObj441CF8_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0xC];
    s32 mField14; /* 0x14 */
} UnkObj441CF8_elem;

void func_00441CF8(s32 arg0, UnkObj441CF8_arg1 *arg1)
{
    void *tmp1 = &data_006B4D80;
    s32 temp_v0;

    if (((UnkObj441CF8_elem *)(u8 *)(func_00141FF8((*(s32 *)((u8 *)tmp1 + 0x14)))))->mField04 != arg1->mFieldC8)
    {
        if (func_00142378(((UnkObj441CF8_elem *)(u8 *)(tmp1))->mField14) == 8)
        {
            temp_v0 = func_00151020(arg0, 2);
            if (temp_v0 != 0)
            {
                func_00150970(temp_v0, 0);
                func_0052DEC0(data_006B3CD4);
            }
        }
        else
        {
            ((UnkObj441CF8_elem *)(u8 *)(func_00141FF8((*(s32 *)((u8 *)tmp1 + 0x14)))))->mField04 = (s32) arg1->mFieldC8;
            if (((UnkObj441CF8_elem *)(u8 *)(func_00141FF8((*(s32 *)((u8 *)tmp1 + 0x14)))))->mField04 != 0)
            {
                ((UnkObj441CF8_elem *)(u8 *)(tmp1))->mField04 = (s32) (((UnkObj441CF8_elem *)(u8 *)(tmp1))->mField04 | 0x10000);
            }
        }
    }
}

/* Synthesized from m2c (0x004435C0) */
typedef struct UnkObj4435C0
{
    char pad00[0x188];
    s32 mField188; /* 0x188 */
} UnkObj4435C0;
typedef struct UnkObj4435C0_elem
{
    char pad00[0xC8];
    s32 mFieldC8; /* 0xC8 */
} UnkObj4435C0_elem;

void func_004435C0(UnkObj4435C0 *arg0)
{
    s32 *tmp1 = &data_006B4D94;
    if (func_00151C38() == 0)
    {
        (*tmp1) = ((UnkObj4435C0_elem *)(u8 *)(func_00151020(arg0, 0)))->mFieldC8;
        if (arg0->mField188 == 0)
        {
            func_00159488(arg0, 0, 1);
            return;
        }
        func_00159488(arg0, 0, 0);
    }
    return;
}

s32 func_003065F0(s32, s32, s32);

/* Synthesized from m2c (0x00440098) */
s32 func_00440098(s32 arg0)
{
    s32 two = data_006B3CD0 >= 2;

    if (arg0 == 0)
    {
        return 1;
    }
    return func_003065F0(arg0, 1, two) != 0;
}
