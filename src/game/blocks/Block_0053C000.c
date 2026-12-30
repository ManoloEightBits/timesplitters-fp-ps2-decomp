#include "common/types.h"
#include "game/unk_00643674.h"

// Functions of 0x0053C000..0x0053FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00158990(s32);                // 0x00158990
s32 func_00159008();                    // 0x00159008
void func_00456388(s32);                // 0x00456388
void func_004FEF10();                   // 0x004FEF10
void *func_00501E90(s32);               // 0x00501E90
void func_0053C2A8();                   // 0x0053C2A8
void func_0055BE48();                   // 0x0055BE48
void func_0055CC68(s8);                 // 0x0055CC68
s32 func_0055CDC0(s32);                 // 0x0055CDC0
void func_00562770(s32);                // 0x00562770
void func_005671B0(s32);                // 0x005671B0
void func_0056DA18(s32, s32, s32, s32); // 0x0056DA18
extern s32 data_006B3CD4;
extern s32 data_006B4B60;
extern s32 mmtempbuffer;
extern s32 data_006F00F8;
extern s32 data_006F0148;
extern s32 data_006F0150;
extern s32 data_006F0154;
extern s32 data_006F0170;
extern s32 data_006F0188;
extern s32 data_006F0514;
extern s32 data_006F0518;
extern s32 data_006F0520;
extern s32 data_006F23DC;
extern s32 data_006F67D0;
extern s32 data_00840C68;

void func_0053C9F8()
{
    func_0053C2A8();
}

void func_0053CC98(s32 arg0, s32 arg1)
{
    s32 temp_t2;

    data_006F0148 = 1;
    temp_t2 = data_006F0154 + arg0;
    data_006F0154 = temp_t2;
    func_0056DA18(0, temp_t2, temp_t2 + 9, data_006F0150);
    data_006F0170 = arg1;
}

void func_0053D248()
{
    data_00840C68 = 2;
    func_00159008(data_006B3CD4, &data_006F0188);
}

void func_0053D288()
{
    func_0055CC68(1);
    func_00456388(0);
    func_00159008(data_006B3CD4, &data_006F0188);
}

void func_0053D2D0()
{
}

void func_0053E280()
{
    func_004FEF10();
}

void func_0053E7B0()
{
    func_00159008(data_006B3CD4, &data_006F67D0);
}

void func_0053E930()
{
    func_00159008(data_006B3CD4, data_006F23DC);
}

void func_0053E9A0()
{
    func_00159008(data_006B3CD4, data_006F23DC);
}

void func_0053E9D8(s32 arg0)
{
    if (func_0055CDC0(mmtempbuffer) != 0)
    {
        func_0055BE48(arg0, 0x22);
    }
}

void func_0053EE48()
{
    func_00159008(data_006B3CD4, &data_006B4B60);
}

void func_0053EE80()
{
    s32 temp_s0;

    temp_s0 = func_00159008(data_006B3CD4, &data_006B4B60);
    func_00456388(0);
    func_00158990(temp_s0);
}

void func_0053EED0(s32 arg0)
{
    func_005671B0(data_006F00F8);
    func_0055BE48(arg0, 0x1A);
}

void func_0053F2D8()
{
    data_006F0514 = 0;
    data_006F0518 = 0;
}

void func_0053FA30()
{
    func_00159008(data_006B3CD4, &data_006F0520);
}

void func_0053FB90()
{
    func_00562770(func_00501E90(0));
}

void func_0053FC40()
{
    func_00562770(func_00501E90(0));
}

void func_0055BE48(s32, s32);
void func_0053F850(s32 arg0)
{
    func_0055BE48(arg0, 0x59);
}

void func_0055BE48(s32, s32);
void func_0053F878(s32 arg0)
{
    func_0055BE48(arg0, 0x6D);
}

void func_0055BE48(s32, s32);
void func_0053FD18(s32 arg0)
{
    func_0055BE48(arg0, 0x62);
}

void func_0055BE48(s32, s32);
extern s32 data_0084160C;
void func_0053FF68(s32 arg0)
{
    data_0084160C = 1;
    func_0055BE48(arg0, 0x5F);
}

void func_0055BE48(s32, s32);
void func_0053FFE0(s32 arg0)
{
    func_0055BE48(arg0, 0x77);
}

extern s64 data_006F6308;
extern s32 data_00841610;
void func_005654F0(s32, s64, s32, s32);

/* Synthesized from m2c (0x0053FFA0) */
typedef struct UnkObj53FFA0
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
} UnkObj53FFA0;

void func_0053FFA0(UnkObj53FFA0 *arg0)
{
    func_005654F0(arg0->mField38, data_006F6308, data_00841610, 0);
}

extern s32 data_006150D0;
extern s32 D_006F6638;
s32 func_0010E7E8(s32);
s32 func_00158BA8();
void func_005315B8(s32, s32);
s32 func_00563330(s32);

/* Synthesized from m2c (0x0053D190) */
typedef struct UnkObj53D190
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
} UnkObj53D190;

void func_0053D190(UnkObj53D190 *arg0)
{
    s32 temp_s0;

    if ((func_00158BA8() != 0) && (D_006F6638 == 0) && (func_0010E7E8(arg0->mField38) & data_006150D0))
    {
        temp_s0 = func_00501E90(0);
        func_005315B8(temp_s0, func_00563330(0));
        func_0055BE48(arg0, 0x4E);
    }
}

void func_004F0140(s32);
void func_0014CDF8(s32);
void func_00151C98(s32, s32, s32, s32, f32);
void func_00152078();

/* Synthesized from m2c (0x0053E8C8) */
void func_0053E8C8(s32 arg0)
{
    func_00151C98(0, "", 0, 0, 1e+01f);
    func_0014CDF8(arg0);
    func_00152078();
    func_004F0140(0);
}

extern f32 data_006F04F4;
extern s32 data_006F04F8;
void func_00503BE8();

/* Synthesized from m2c (0x0053E240) */
void func_0053E240(void)
{
    data_006F04F4 = 2e+02f;
    data_006F04F8 = 0;
    func_00503BE8();
}

s32 func_0014E8F0(s32, s32, s32, s32, s32, f32);
s32 func_00563BF8();

/* Synthesized from m2c (0x0053E4B0) */
void func_0053E4B0(void)
{
    func_0014E8F0(func_00563BF8(), 0, 0xC04, 0, 0, 0.0f);
}

s32 func_0044AC68();          // 0x0044AC68
void func_00561B90(s32, s32); // 0x00561B90

void func_0053F738()
{
    s32 temp_s0;

    temp_s0 = func_0044AC68();
    func_00561B90(temp_s0, func_0044AC68());
}

extern char data_006F23E0;
extern s64 data_008415F8;
extern s64 data_008415F0;

/* Synthesized from m2c (0x0053F9D8) */
typedef struct UnkObj53F9D8
{
    char pad00[0x194];
    void *mField194; /* 0x194 */
} UnkObj53F9D8;
typedef struct UnkObj53F9D8_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj53F9D8_elem;

void func_0053F9D8(UnkObj53F9D8 *arg0)
{
    s64 temp_t0;

    temp_t0 = *(s64 *)((((UnkObj53F9D8_elem *)(u8 *)(arg0->mField194))->mField14 * 0x328) + (u8 *)&data_006F23E0);
    data_008415F0 = temp_t0;
    data_008415F8 = temp_t0;
    func_0055BE48(arg0, 0x54);
}

void func_0053D998(void *, s32, s32, s32, s32);
s32 func_0010AAA8(s32);
void dlSetBlend(s32);
void func_0053D5C0(void *, s32, s32, s32, s32);

/* Synthesized from m2c (0x0053E160) */
typedef struct UnkObj53E160
{
    char pad00[0xA4];
    f32 mFieldA4; /* 0xA4 */
    f32 mFieldA8; /* 0xA8 */
    f32 mFieldAC; /* 0xAC */
    f32 mFieldB0; /* 0xB0 */
} UnkObj53E160;

void func_0053E160(UnkObj53E160 *arg0)
{
    s32 temp_s0;
    s32 temp_s2;
    s32 temp_s4;
    s32 temp_s5;

    temp_s2 = (s32) arg0->mFieldA4;
    temp_s0 = (s32) arg0->mFieldA8;
    temp_s4 = (s32) ((f32) temp_s2 + arg0->mFieldAC);
    temp_s5 = (s32) ((f32) temp_s0 + arg0->mFieldB0);
    dlSetBlend(1);
    func_0010AAA8(0x16);
    func_0053D5C0(arg0, temp_s0, temp_s2, (temp_s0 + 0x4B), temp_s4);
    func_0053D998(arg0, (temp_s0 + 0x4B), temp_s2, temp_s5, temp_s4);
}

/* Synthesized from m2c (0x0053E788) */
void func_0053E788(s32 arg0)
{
    func_0055BE48(arg0, 0x1E);
}

/* Synthesized from m2c (0x0053E968) */
void func_0053E968(s32 arg0)
{
    data_006F23DC = &data_006B4B60;
    func_0055BE48(arg0, 0x1D);
}

/* Synthesized from m2c (0x0053FCF0) */
void func_0053FCF0(s32 arg0)
{
    func_0055BE48(arg0, 0x69);
}

extern s32 data_006F0500;
s32 MM_FileGetChunk(s32, s32);
void func_004BFA38(s32, void *, void *, s32);
s32 func_0055CF40(void *);

/* Synthesized from m2c (0x0053EA38) */
void func_0053EA38(s32 arg0)
{
    char sp[0x10];
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = func_0055CF40(sp);
    if (temp_v0 != 1)
    {
        if (temp_v0 == 0)
        {
            temp_v0_2 = MM_FileGetChunk(mmtempbuffer, 0xC77668);
            temp_s0 = (temp_v0_2 == 0) ? 0 : (temp_v0_2 + 0x62);
            func_004F0140(1);
            func_004BFA38(data_006B3CD4, &data_006F0500, &data_006F0500, temp_s0);
        }
    }
    else
    {
        func_0055BE48(arg0, 0x22);
    }
}

s32 func_0056EAB0(void *);

/* Synthesized from m2c (0x0053F190) */
void func_0053F190(s32 arg0)
{
    char sp[0x10];
    s32 temp_v0;

    temp_v0 = func_0056EAB0(sp);
    switch (temp_v0)                                /* irregular */
    {
    case 1:
        break;
    case -1:
        func_0055BE48(arg0, 0x23);
        break;
    case 2:
        func_00159008(data_006B3CD4, &data_006B4B60);
        break;
    }
}

extern s32 data_006F6300;
extern s32 data_00841600;
void func_005628E8(void *, s32);
void func_005D9A18(void *, const char *, ...);

/* Synthesized from m2c (0x0053F7F8) */
void func_0053F7F8(void)
{
    char sp[0x10];
    data_006F6300 = 0x14;
    func_005D9A18(sp, "*%s*", &data_00841600);
    func_005628E8(sp, 0x14);
}

extern s32 data_00840C88;
extern s32 data_008415E8;
s32 func_005675D8(s32, void *, void *);

/* Synthesized from m2c (0x0053F6C8) */
void func_0053F6C8(s32 arg0)
{
    char sp[0x10];
    s32 var_a1;
    s32 temp_v0;

    temp_v0 = func_005675D8(0, &data_00840C88, sp);
    var_a1 = 0x3B;
    switch (temp_v0)
    {
    case -1:
        func_0055BE48(arg0, var_a1);
        break;
    case 0:
        break;
    default:
        data_008415E8 = temp_v0;
        var_a1 = 0x3A;
        func_0055BE48(arg0, var_a1);
        break;
    }
}

extern s32 data_006F00C0;

/* Synthesized from m2c (0x0053E4F8) */
void func_0053E4F8(s32 arg0)
{

    if (data_006F00C0 != 0)
    {
        func_0055BE48(arg0, 0xA1);
    }
    else
    {
        func_0055BE48(arg0, 0xA0);
    }
}

void func_00159488(void *, s32, s32);
s32 func_00150F88(s32);
struct UnkObj53FE68;
void func_0053FE68(struct UnkObj53FE68 *arg0);

/* Synthesized from m2c (0x0053F670) */
typedef struct UnkObj53F670
{
    char pad00[0x194];
    s32 mField194; /* 0x194 */
} UnkObj53F670;

void func_0053F670(UnkObj53F670 *arg0)
{

    func_0053FE68(arg0);
    if (func_00150F88(arg0->mField194) != 0)
    {
        func_00159488(arg0, 0, 0);
    }
    else
    {
        func_00159488(arg0, 0, 1);
    }
}

s32 func_00104B28(s32);
void func_00151FB8();
void *func_0015F330(s32, void *, s32, s32, s32, void *, void *, f32);

/* Synthesized from m2c (0x0053F8A0) */
typedef struct UnkObj53F8A0
{
    char pad00[0x224];
    s32 mField224; /* 0x224 */
} UnkObj53F8A0;
typedef struct UnkObj53F8A0_temp_v0
{
    char pad00[0x224];
    s32 mField224; /* 0x224 */
} UnkObj53F8A0_temp_v0;

void func_0053F8A0(UnkObj53F8A0 *arg0)
{
    void *temp_v0;

    func_00151C98(0, func_00104B28(0x1B79), 0, 0, 0);
    func_00151FB8();
    temp_v0 = func_0015F330(arg0, &data_00841600, 8, 0, 0, func_0053F850, func_0053F878, 0.0f);
    ((UnkObj53F8A0_temp_v0 *)temp_v0)->mField224 = (s32) (((UnkObj53F8A0_temp_v0 *)temp_v0)->mField224 | 0x10);
    arg0->mField224 = (s32) (arg0->mField224 | 0x10);
    func_00152078();
}

extern s32 data_006F0510;
s64 func_0055CE58();
void func_0056E9E0(void *, s32);

/* Synthesized from m2c (0x0053ECF0) */
typedef struct UnkObj53ECF0
{
    char pad00[0x194];
    void *mField194; /* 0x194 */
} UnkObj53ECF0;
typedef struct UnkObj53ECF0_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj53ECF0_elem;

void func_0053ECF0(UnkObj53ECF0 *arg0)
{
    s64 sp0;

    sp0 = func_0055CE58();
    func_0056E9E0(&sp0, ((UnkObj53ECF0_elem *)(u8 *)(arg0->mField194))->mField14);
    data_006F0510 = ((UnkObj53ECF0_elem *)(u8 *)(arg0->mField194))->mField14;
    func_0055BE48(arg0, 0x1C);
}

void func_0056E8E0(void *);

/* Synthesized from m2c (0x0053F220) */
void func_0053F220(void)
{
    s64 sp0;

    sp0 = func_0055CE58();
    func_0056E8E0(&sp0);
}

extern s32 * thistexbuf;
s32 miscTextureGetNum(s32);
void dlSelectTextureKick(s32);
void dlTextureRectangle(s32, s32, s32, s32, s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x0053EAD8) */
typedef struct UnkObj53EAD8
{
    char pad00[0x194];
    s32 mField194; /* 0x194 */
} UnkObj53EAD8;
typedef struct UnkObj53EAD8_arg1
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj53EAD8_arg1;
typedef struct UnkObj53EAD8_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj53EAD8_arg2;
typedef struct UnkObj53EAD8_temp_t3
{
    char pad00[0x4C];
    u16 mField4C; /* 0x4C */
    char pad4E[0x4];
    u16 mField52; /* 0x52 */
} UnkObj53EAD8_temp_t3;

void func_0053EAD8(UnkObj53EAD8 *arg0, UnkObj53EAD8_arg1 *arg1, UnkObj53EAD8_arg2 *arg2)
{
    f32 temp_f0;
    f32 temp_f22;
    f32 temp_f21;
    s32 temp_a0;
    s32 temp_s3;
    s32 temp_v0;
    s32 var_s0;

    temp_v0 = miscTextureGetNum(0x29C);
    f32 var_f20;
    f32 tmp1 = arg2->mField0C;
    temp_f22 = arg2->mField04;
    temp_f21 = arg2->mField0C - temp_f22;
    var_s0 = 0;
    temp_s3 = (!((arg0->mField194 ^ (s32) arg1))) ? 0x7F7F7F7F : 0x7F7F7F20;
    void *temp_t3;
    var_f20 = ((arg2->mField00 + arg2->mField08) * 0.5f) - ((f32) arg1->mField14 * temp_f21 * 0.5f);
    dlSelectTextureKick(temp_v0);
    dlSetBlend(1);
    if (arg1->mField14 > 0)
    {
        do
        {
            var_s0 += (1);
            temp_a0 = (s32) var_f20;
            temp_f0 = var_f20 + temp_f21;
            temp_t3 = (0x68 * temp_v0) + *thistexbuf;
            dlTextureRectangle(temp_a0, (s32) temp_f22, (s32) temp_f0, (s32) (temp_f22 + temp_f21), 0, 0, ((UnkObj53EAD8_temp_t3 *)temp_t3)->mField4C * 0x10, ((UnkObj53EAD8_temp_t3 *)temp_t3)->mField52 * 0x10, temp_s3);
            var_f20 = temp_f0;
        } while (arg1->mField14 > var_s0);
    }
}

void func_0053B0D8();
void func_0053B148();
void func_0014CE58(s32);
void func_0014DF90(s32, f32);
void func_0014E008();
void func_00157FB0(s32);
void func_00157FF0(s32);
void func_00159588(s32, s32, s32, s32);
void *func_00456B60();

/* Synthesized from m2c (0x0053D060) */
typedef struct UnkObj53D060_temp_s2
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj53D060_temp_s2;

void func_0053D060(s32 arg0)
{
    s32 var_s1;
    void *temp_s2;

    temp_s2 = func_00456B60();
    func_00151C98(0x28000, func_00104B28(0x1B3B), func_0053B0D8, func_0053B148, 9e+01f);
    func_00151FB8();
    func_0014DF90(0, 6e+01f);
    for (var_s1 = 0; var_s1 < ((UnkObj53D060_temp_s2 *)temp_s2)->mField20; var_s1++)
    {
        func_0014E8F0((u8 *)temp_s2 + 0x2C + (var_s1 * 0x170), var_s1, 0x4000, 0, 0, 5.0f);
    }
    func_0014E008();
    func_0014CE58(arg0);
    func_00157FB0(data_00643674);
    func_00157FF0(data_00643674);
    func_00159588(2, func_00104B28(0x406), 0, 0);
    func_00152078();
    return;
}

/* Synthesized from m2c (0x0053CC18) */
void func_0053CC18(s32 arg0, s32 arg1)
{
    s32 temp_t1;
    s32 temp_t3;
    s32 temp_t3_2;

    temp_t1 = data_006F0154;
    temp_t3 = temp_t1 - arg0;
    temp_t3_2 = (temp_t3 < 1) ? 1 : temp_t3;
    data_006F0154 = temp_t3_2;
    if (temp_t3_2 != temp_t1)
    {
        data_006F0148 = 1;
        func_0056DA18(0, temp_t3_2, temp_t3_2 + 9, data_006F0150);
        data_006F0170 = arg1;
    }
    return;
}

extern s32 data_006B3D18;
extern char data_006E41B0;
s32 func_004F2FF0();
void func_004F61B8(void *);

/* Synthesized from m2c (0x0053F308) */
typedef struct UnkObj53F308_temp_a0
{
    char pad00[0x34];
    u8 mField34; /* 0x34 */
} UnkObj53F308_temp_a0;
typedef struct UnkObj53F308_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0x510];
    s32 mField514; /* 0x514 */
    s32 mField518; /* 0x518 */
} UnkObj53F308_elem;

void func_0053F308(void)
{
    s32 var_t3;
    void *temp_a0;

    if (((UnkObj53F308_elem *)(u8 *)(&data_006F0514))->mField00 < 8)
    {
        if (((UnkObj53F308_elem *)(u8 *)(&data_006F0518))->mField00 > 0)
        {
            ((UnkObj53F308_elem *)(u8 *)(&data_006F0518))->mField00 = (s32) (((UnkObj53F308_elem *)(u8 *)(&data_006F0518))->mField00 - 1);
        }
        else
        {
            temp_a0 = (((UnkObj53F308_elem *)(u8 *)(&data_006F0514))->mField00 * 0x30C) + &data_006E41B0;
            var_t3 = ((UnkObj53F308_elem *)(u8 *)(&data_006F0514))->mField00 + 1;
            if (((UnkObj53F308_temp_a0 *)temp_a0)->mField34 & 1 & 0xFF)
            {
                func_004F61B8(temp_a0);
                ((UnkObj53F308_elem *)(u8 *)(&data_006F0518))->mField00 = 5;
                var_t3 = ((UnkObj53F308_elem *)(u8 *)(&data_006F0514))->mField00 + 1;
            }
            var_t3 = ((UnkObj53F308_elem *)(u8 *)(&data_006F0514))->mField00 + 1;
            ((UnkObj53F308_elem *)(u8 *)(&data_006F0514))->mField00 = var_t3;
        }
    }
    if (func_004F2FF0() != 0)
    {
        func_00159008(data_006B3CD4, &data_006B3D18);
    }
}

void func_00157B60(s32, s32);

/* Synthesized from m2c (0x0053EC58) */
void func_0053EC58(s32 arg0)
{
    s32 temp_a1;
    s32 var_s0;

    var_s0 = 1;
    do
    {
        temp_a1 = var_s0;
        var_s0 += 1;
        func_0014E8F0(0, temp_a1, 0x11000, func_0053ECF0, func_0053EAD8, 2.5f);
    } while (var_s0 < 6);
    func_00157B60(arg0, data_006F0510);
}

void func_0053B620();
void func_0053BFF8();
extern s32 data_006F014C;
void func_0053C108();
void func_0014F3F8();
s32 func_00502928(s32);
s32 func_00562EB8();
s32 func_0056D7C8(s32);

/* Synthesized from m2c (0x0053CA20) */
void func_0053CA20(s32 arg0)
{
    s32 var_s0;

    var_s0 = 0;
    func_0014E8F0(0, -1, 0x30004, NULL, func_0053C108, 5.0f);
    func_0014F3F8();
    func_0014DF90(0, 52.0f);
    if (data_006F014C > 0)
    {
        do
        {
            func_0014E8F0(0, var_s0, 0x10000, func_0053BFF8, func_0053B620, 2.5f);
            var_s0 += 1;
        } while (var_s0 < data_006F014C);
    }
    func_0014E008();
    func_00157B60(arg0, 0);
    if (func_0056D7C8(data_006F0150) != 0)
    {
        func_00159588(0, func_00104B28(0x1C1B), 1, 0);
    }
    else
    {
        func_00159588(0, func_00104B28(0x1A3B), 0, 0);
    }
    if (func_00502928(data_006F0150) == 0)
    {
        func_00159588(3, func_00104B28(0x1A14), 0, 0);
    }
    func_00159588(1, func_00104B28(0x1A07), 0, 0);
    if ((func_00502928(data_006F0150) == 0) || (func_00562EB8() != 0))
    {
        func_00159588(2, func_00104B28(0x1AA3), 0, 0);
    }
}

void func_0014F210();
s32 func_0055CCD8();

/* Synthesized from m2c (0x0053E7E8) */
void func_0053E7E8(void)
{
    s32 temp_s0;

    temp_s0 = func_00104B28(0x275);
    func_0014E8F0(temp_s0, -1, (func_0055CCD8() != 0) ? 0x33001 : 0x33000, func_0053E7B0, 0, 0);
    func_0014F210();
}

/* Synthesized from m2c (0x0053E858) */
void func_0053E858(void)
{
    s32 temp_s0;

    temp_s0 = func_00104B28(0x1B19);
    func_0014E8F0(temp_s0, -1, (func_0055CCD8() == 0) ? 0x33001 : 0x33000, func_0053E788, 0, 0);
    func_0014F210();
}

f32 func_0010B208(void *);
f32 func_0010B288(void *);
void func_0010CEB8(f32 *, f32 *, void *, s32);
s32 func_00279C78(s32, f32);
void func_005672E8(s32, void *, void *, s32);

/* Synthesized from m2c (0x0053EF18) */
typedef struct UnkObj53EF18
{
    char pad00[0x1C];
    void *mField1C; /* 0x1C */
    void *mField20; /* 0x20 */
    char pad24[0x14];
    s32 mField38; /* 0x38 */
    char pad3C[0xB4];
    f32 mFieldF0; /* 0xF0 */
} UnkObj53EF18;
typedef struct UnkObj53EF18_arg1
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj53EF18_arg1;
typedef struct UnkObj53EF18_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj53EF18_arg2;
typedef struct UnkObj53EF18_elem
{
    char pad00[0x44];
    s32 mField44; /* 0x44 */
} UnkObj53EF18_elem;

void func_0053EF18(UnkObj53EF18 *arg0, UnkObj53EF18_arg1 *arg1, UnkObj53EF18_arg2 *arg2)
{
    struct { s32 kind; char text[0x7C]; } label;
    s32 unused;
    f32 x = 0.0f;
    f32 y = 0.0f;
    s32 colour = *(s32 *)arg0->mField20;

    func_005672E8(arg0->mField38, &label, &unused, arg1->mField14);
    colour = func_00279C78(colour, arg0->mFieldF0);
    func_0010AAA8(((UnkObj53EF18_elem *)arg0->mField1C)->mField44);
    x = (arg2->mField00 + arg2->mField08) * 0.5f - func_0010B208(label.text) * 0.5f;
    y = (arg2->mField04 + arg2->mField0C) * 0.5f - func_0010B288(label.text) * 0.5f;
    func_0010CEB8(&x, &y, label.text, colour);
    return;
}

s32 func_00561C68(void *, s64 *);

/* Synthesized from m2c (0x0053F780) */
void func_0053F780(s32 arg0)
{
    s32 sp0;
    s64 sp8;

    if (func_00561C68(&sp0, &sp8) == 2)
    {
        if (sp0 == 0)
        {
            data_008415F0 = sp8;
            func_0055BE48(arg0, 0x4F);
        }
        else
        {
            func_0055BE48(arg0, sp0);
        }
    }
    return;
}

s32 func_005627A8(void *, s64 *);

/* Synthesized from m2c (0x0053FBC0) */
void func_0053FBC0(s32 arg0)
{
    s32 sp0;
    s32 var_a1;

    if (func_005627A8(&sp0, &data_008415F0) == 2)
    {
        if (!sp0)
        {
            if (data_008415F0)
            {
                func_0055BE48(arg0, 0x68);
            }
            else
            {
                func_0055BE48(arg0, 0x6A);
            }
        }
        else
        {
            u8 var_a1 = 0x6A;
            func_0055BE48(arg0, var_a1);
        }
    }
    return;
}

/* Synthesized from m2c (0x0053FC70) */
void func_0053FC70(s32 arg0)
{
    s32 sp0;
    s32 var_a1;

    if (func_005627A8(&sp0, &data_008415F0) == 2)
    {
        if (!sp0)
        {
            if (data_008415F0)
            {
                func_0055BE48(arg0, 0x6B);
            }
            else
            {
                func_0055BE48(arg0, 0x6C);
            }
        }
        else
        {
            s8 var_a1 = 0x6C;
            func_0055BE48(arg0, var_a1);
        }
    }
    return;
}

extern s32 data_0083C46C;
extern f32 data_0083C470;
extern s32 data_0083C468;
void func_00157B20(void *, s32);
s32 func_00541778();

/* Synthesized from m2c (0x0053FE68) */
typedef struct UnkObj53FE68
{
    char pad00[0x84];
    f32 mField84; /* 0x84 */
    char pad88[0xF4];
    s32 mField17C; /* 0x17C */
    char pad180[0x8];
    s32 mField188; /* 0x188 */
} UnkObj53FE68;

void func_0053FE68(UnkObj53FE68 *arg0)
{
    s32 n;

    if (data_0083C470 < 0.95f)
    {
        data_0083C470 += (1.0f - data_0083C470) / 7.0f;
    }
    if (data_0083C470 > 0.95f)
    {
        data_0083C470 = 0.95f;
    }
    if (arg0->mField188 == -1)
    {
        n = func_00541778();
        if (n == -1)
        {
            n = arg0->mField17C - 2;
        }
        func_00157B20(arg0, n + 1);
    }
    if (data_0083C468 != arg0->mField188)
    {
        data_0083C46C = data_0083C468;
        data_0083C470 = 0.0f;
        data_0083C468 = arg0->mField188;
    }
    if (arg0->mField84 < 0.0f)
    {
        arg0->mField84 = 0.0f;
    }
}
