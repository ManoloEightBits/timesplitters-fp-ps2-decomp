#include "common/types.h"

// Functions of 0x00110000..0x00113FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_0010FAB8();             // 0x0010FAB8
void func_0010FD08();             // 0x0010FD08
void func_001131A8();             // 0x001131A8
s32 func_00135380(s32, s32, s32); // 0x00135380
void func_002C0090();             // 0x002C0090
void func_002C03E8();             // 0x002C03E8
void func_002C04A8();             // 0x002C04A8
void func_002C0568();             // 0x002C0568
f32 func_002C0628();             // 0x002C0628
void func_002C06A8();             // 0x002C06A8
void func_002C0F40();             // 0x002C0F40
void func_002C2F70();             // 0x002C2F70
void func_002C2FC8();             // 0x002C2FC8
s32 func_002C3098();             // 0x002C3098
extern f32 data_00617788;
extern f32 data_0061E5E8;
extern f32 data_0061E5EC;
extern f32 data_0061E5F0;
extern f32 data_0061E5F8;
extern s32 data_00617708;
extern s32 data_0061770C;
extern s32 data_00617710;
extern s32 data_00617714;
extern s32 data_00617718;
extern s32 data_0061771C;
extern s32 data_00617720;
extern s32 data_00617724;
extern s32 data_00617784;
extern s32 data_006182D8;
extern s32 data_0061E5FC;
extern s32 data_0061E600;
extern s32 data_0061E604;
extern s32 data_0061E608;
extern s32 lvlevelnum;
extern s32 data_006B3CA8;
extern s32 data_006B3CB8;

// name: TS2 OPM53 SCUS-97176 symtab roomlightReset (fx/roomlight.c)
void roomlightReset()
{
    data_00617724 = 0;
    data_00617720 = 0;
    data_0061771C = 0;
    data_00617718 = 0;
    data_00617714 = 0;
    data_00617710 = 0;
    data_0061770C = 0;
    data_00617708 = 0;
    if (lvlevelnum != 0x64)
    {
        func_0010FD08();
        func_0010FAB8();
    }
}

void func_001117B0(s32 arg0)
{
    data_00617784 = arg0;
}

void func_00111D80()
{
    func_002C03E8();
}

void func_00111DA8()
{
    func_002C0568();
}

void func_00111DD0()
{
    func_002C04A8();
}

void func_00111DF8()
{
    if (data_006B3CB8 != 0)
    {
        func_002C06A8();
    }
}

void func_00111E40()
{
    func_002C0F40();
}

void func_00112010()
{
    func_002C0090();
}

void func_00112110()
{
    func_002C0628();
}

f32 func_00112718()
{
    return data_00617788;
}

void func_00112740(f32 fparg0)
{
    data_00617788 = fparg0;
}

// name: TS2 OPM53 SCUS-97176 symtab musicReset (sound/music.c)
void musicReset()
{
    func_00135380("pak/musicts.pak", 0, 1);
    func_002C2F70();
    func_001131A8();
}

// name: TS2 OPM53 SCUS-97176 symtab musicRestart (sound/music.c)
void musicRestart()
{
    func_002C2FC8();
}

s32 func_00112A50()
{
    return data_006182D8;
}

s32 func_00112CC8()
{
    return data_006B3CA8;
}

s32 func_00112DC0(s32 arg0)
{
    return (u32) (arg0 - 5) < 3U;
}

s32 func_00112DE8()
{
    return func_002C3098();
}

void func_00112E88()
{
}

void func_00113718(f32 fparg0)
{
    data_0061E5E8 = fparg0;
}

void func_00113740(s32 arg0)
{
    data_0061E608 = arg0;
}

void func_00113768(s32 arg0)
{
    data_0061E5FC = arg0;
    data_0061E600 = arg0;
    data_0061E5EC = data_0061E5F0 * data_0061E5F8;
}

s32 func_001137B0()
{
    return data_0061E5FC;
}

void func_001137D8(s32 arg0)
{
    data_0061E600 = arg0;
}

void func_00113898(f32 fparg0)
{
    data_0061E5F8 = fparg0;
}

s32 func_00113A70()
{
    return data_0061E604;
}

void func_00113A98()
{
    data_0061E604 = data_0061E600;
}

void func_00111CB0(s32 arg0);

/* Synthesized from m2c (0x00110B18) */
typedef struct UnkObj110B18
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj110B18;

void func_00110B18(UnkObj110B18 *arg0)
{
    s32 temp_t3;

    temp_t3 = arg0->mField04;
    if (temp_t3 >= 0)
    {
        func_00111CB0(temp_t3);
        arg0->mField04 = -1;
    }
}

/* Synthesized from m2c (0x001135F8) */
typedef struct UnkObj1135F8_arg1
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj1135F8_arg1;

s32 func_001135F8(s32 arg0, UnkObj1135F8_arg1 *arg1)
{
    s32 temp_a0;
    s32 var_v0;

    temp_a0 = arg0 - arg1->mField08;
    var_v0 = -1;
    if ((temp_a0 >= 0) && (temp_a0 < arg1->mField04))
    {
        var_v0 = *(s32 *)((temp_a0 * 4) + arg1->mField00);
    }
    return var_v0;
}

extern u32 data_006182DC;
u32 func_00112EA8(u32 arg0)
{
    return (data_006182DC & (1 << arg0)) != 0;
}

s32 func_00111928(void *, f32);

/* Synthesized from m2c (0x001119B0) */
typedef struct UnkObj1119B0
{
    char pad00[0x28];
    u8 mField28; /* 0x28 */
    char pad29[0x3];
    f32 mField2C; /* 0x2C */
} UnkObj1119B0;

s32 func_001119B0(UnkObj1119B0 *arg0)
{
    if (arg0->mField28 != 0)
    {
        return func_00111928(((u8 *)arg0) + 0x1C, arg0->mField2C);
    }
    return 1;
}

extern s32 data_00617728;
extern s32 data_0061772C;

/* Synthesized from m2c (0x00112460) */
typedef struct UnkObj112460
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj112460;
typedef struct UnkObj112460_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj112460_elem;

s32 func_00112460(UnkObj112460 *arg0)
{
    s32 temp_t1;
    s32 temp_t2;
    s32 var_v0;

    var_v0 = data_00617728;
    temp_t2 = var_v0 + 1;
    data_00617728 = temp_t2;
    if (temp_t2 > 0x03FFFFFF)
    {
        data_00617728 = 1;
    }
    temp_t1 = ((UnkObj112460_elem *)(u8 *)((arg0->mField00 * 0x14) + data_0061772C))->mField08;
    if (temp_t1 & 0x1000)
    {
        var_v0 |= 0x02000000;
    }
    if (temp_t1 & 0x40)
    {
        var_v0 |= 0x10000000;
    }
    if (temp_t1 & 0x400)
    {
        var_v0 |= 0x04000000;
    }
    if (temp_t1 & 0x10)
    {
        var_v0 |= 0x40000000;
    }
    if (arg0->mField04 != 0)
    {
        var_v0 |= 0x20000000;
    }
    return var_v0;
}

extern s32 mmtempbuffer;
u16 func_00499720(u16);
void *MM_FileGetChunk(s32, s32);

/* Synthesized from m2c (0x00113088) */
typedef struct UnkObj113088_elem
{
    char pad00[0xA];
    u16 mField0A; /* 0x0A */
} UnkObj113088_elem;

void func_00113088(void)
{
    func_00499720(((UnkObj113088_elem *)(u8 *)(MM_FileGetChunk(mmtempbuffer, 0xC77668)))->mField0A);
}

extern char data_006D6FD0;

/* Synthesized from m2c (0x00112CF0) */
s32 func_00112CF0(s32 arg0)
{
    s32 var_v0;

    if (arg0 >= 0)
    {
        var_v0 = *(s32 *)((arg0 * 4) + (u8 *)&data_006D6FD0);
    }
    else
    {
        var_v0 = 0;
    }
    return var_v0;
}

extern char data_006D7620;

/* Synthesized from m2c (0x00112D30) */
s32 func_00112D30(s32 arg0)
{
    s32 var_v0;

    if (arg0 >= 0)
    {
        var_v0 = *(s32 *)((arg0 * 4) + (u8 *)&data_006D7620);
    }
    else
    {
        var_v0 = 0;
    }
    return var_v0;
}

void func_002C2FF8(s32, s32);
s32 func_004EDCE0();

/* Synthesized from m2c (0x00112EE0) */
void func_00112EE0(s32 arg0, s32 arg1)
{
    s32 var_s0;

    var_s0 = arg1;
    if ((u32) (arg1 - 0x4B) < 0x64U)
    {
        var_s0 += func_004EDCE0();
    }
    if (var_s0 == 0)
    {
        data_006182DC |= 1 << arg0;
    }
    else
    {
        data_006182DC &= ~(1 << arg0);
    }
    func_002C2FF8(arg0, var_s0);
}

extern s32 restart;
extern s32 data_00781E70;
extern s32 data_00781E74;
extern s32 data_00781E78;
extern s32 data_00781E7C;
void func_00111548(void);

/* Synthesized from m2c (0x00111670) */
// name: TS2 OPM53 SCUS-97176 symtab roomlightEnd (fx/roomlight.c)
void roomlightEnd(void)
{
    func_00111548();
    if (restart == 0)
    {
        data_00781E70 = 0;
        data_00781E74 = 0;
        data_00781E78 = 0;
        data_00781E7C = 0;
        data_00617708 = 0;
    }
}

void func_002BF6B8();

/* Synthesized from m2c (0x00111FB0) */
void func_00111FB0(void)
{
    func_002BF6B8();
    return;
}

void func_002BF7E8();

/* Synthesized from m2c (0x00111FE0) */
void func_00111FE0(void)
{
    func_002BF7E8();
    return;
}

void func_002C0188();

/* Synthesized from m2c (0x00112080) */
void func_00112080(void)
{
    func_002C0188();
    return;
}

void func_002C02E8();

/* Synthesized from m2c (0x001120B0) */
void func_001120B0(void)
{
    func_002C02E8();
    return;
}

void func_002C07D8();

/* Synthesized from m2c (0x001120E0) */
void func_001120E0(void)
{
    func_002C07D8();
    return;
}

void func_002C2518();

/* Synthesized from m2c (0x00112258) */
void func_00112258(void)
{
    s32 *var_t2;
    s32 var_t1;

    var_t1 = 0x1647;
    var_t2 = data_0061772C + 0xC;
    do
    {
        *var_t2 = 0;
        var_t1 -= 1;
        var_t2 = (s32 *)((u8 *)var_t2 + 0x14);
    } while (var_t1 >= 0);
    func_002C2518();
    func_001117B0(0);
    func_00112740(1.0f);
    return;
}

void func_002C3120();

/* Synthesized from m2c (0x001128F0) */
void func_001128F0(void)
{
    func_002C3120();
    return;
}

void func_002C2BE0();

/* Synthesized from m2c (0x00112A20) */
void func_00112A20(void)
{
    func_002C2BE0();
    return;
}

s32 func_00112D70();
void func_002C2C50();

/* Synthesized from m2c (0x00112A78) */
void func_00112A78(void)
{
    data_006182D8 = 1;
    if (func_00112D70() == 0)
    {
        func_002C2C50();
    }
    return;
}

void func_002C2CA8();

/* Synthesized from m2c (0x00112AC0) */
void func_00112AC0(void)
{
    data_006182D8 = 0;
    if (func_00112D70() == 0)
    {
        func_002C2CA8();
    }
    return;
}

void func_002C2CF8(f32);

/* Synthesized from m2c (0x00112B00) */
void func_00112B00(f32 fparg0)
{
    if (func_00112D70() == 0)
    {
        func_002C2CF8(fparg0);
    }
    return;
}

/* Synthesized from m2c (0x00111F70) */
typedef struct UnkObj111F70_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj111F70_elem;

void func_00111F70(s32 arg0)
{
    if (arg0 >= 0)
    {
        ((UnkObj111F70_elem *)(u8 *)(((arg0 * 0x14) + data_0061772C)))->mField0C = -1;
    }
}

void func_002C2730();

/* Synthesized from m2c (0x00112228) */
void func_00112228(void)
{
    func_002C2730();
    return;
}

extern f32 data_0079DC20;
void func_002C2358();

/* Synthesized from m2c (0x001122C8) */
void func_001122C8(void)
{
    f32 temp_f20;

    temp_f20 = 1.0f;
    func_00112740(temp_f20);
    func_002C2358();
    data_0079DC20 = temp_f20;
}

void func_00112038(void);
void func_002C2990();

/* Synthesized from m2c (0x00112318) */
// name: TS2 OPM53 SCUS-97176 symtab soundEnd (sound/sound.c)
void soundEnd(void)
{
    func_00112038();
    func_002C2990();
    return;
}

void func_002C3100();

/* Synthesized from m2c (0x00112828) */
void func_00112828(void)
{
    func_002C3100();
    return;
}

void func_002C2B98();

/* Synthesized from m2c (0x001128C0) */
// name: TS2 OPM53 SCUS-97176 symtab musicEnd (sound/music.c)
void musicEnd(void)
{
    func_002C2B98();
    return;
}

extern s32 data_0079DC28;
void func_002BFFB8();

/* Synthesized from m2c (0x00111CB0) */
typedef struct UnkObj111CB0_var_s0
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
    char pad34[0x8];
    s32 mField3C; /* 0x3C */
} UnkObj111CB0_var_s0;

void func_00111CB0(s32 arg0)
{
    s32 *var_s0;
    s32 var_s1;

    if (arg0 & 0x20000000)
    {
        var_s1 = 0;
        var_s0 = &data_0079DC28;
        do
        {
            if (((UnkObj111CB0_var_s0 *)var_s0)->mField30 == arg0)
            {
                if (((UnkObj111CB0_var_s0 *)var_s0)->mField3C == 4)
                {
                    func_002BFFB8(arg0);
                }
                ((UnkObj111CB0_var_s0 *)var_s0)->mField3C = 1;
            }
            var_s1 += 1;
            var_s0 = (s32 *)((u8 *)var_s0 + 0x40);
        } while (var_s1 < 0x19);
        return;
    }
    func_002BFFB8();
}

extern s32 data_006182D4;
extern s32 data_006B3CBC;

/* Synthesized from m2c (0x00112920) */
void func_00112920(void)
{

    data_006182D4 = data_006B3CBC;
    func_00112B00(1e+02f);
    if (func_00112D70() != 0)
    {
        func_002C2CF8(0);
        data_006182D4 = 0;
    }
    if (lvlevelnum == 0x65)
    {
        data_006182D4 = (s32) data_006182D4 >> 1;
    }
}

void func_005D7F08();

/* Synthesized from m2c (0x00111B00) */
typedef struct UnkObj111B00
{
    char pad00[0x8];
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
    s32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    char pad1C[0xC];
    s8 mField28; /* 0x28 */
    char pad29[0x3];
    f32 mField2C; /* 0x2C */
} UnkObj111B00;

void func_00111B00(UnkObj111B00 *arg0)
{
    func_005D7F08(arg0, 0, 0x30);
    arg0->mField28 = 0;
    arg0->mField10 = 0x14;
    arg0->mField08 = (f32) 1.0f;
    arg0->mField18 = (f32) 1.0f;
    arg0->mField14 = (f32) 1.0f;
    arg0->mField2C = (f32) 5e+01f;
}

extern s32 data_0061E5C8;
extern s32 data_0061E5D8;

/* Synthesized from m2c (0x00113640) */
s32 func_00113640(s32 *arg0)
{
    s32 var_v0;

    if (arg0 != NULL)
    {
        var_v0 = func_001135F8(arg0, &data_0061E5C8);
        if (var_v0 == -1)
        {
            var_v0 = func_001135F8(arg0, &data_0061E5D8);
        }
    }
    else
    {
        var_v0 = -1;
    }
    return var_v0;
}

s32 func_002C2A20(u32);
s32 func_002BFBC8();
s32 func_00111BF8();
s32 func_001116D0(s32 *arg0, s32 arg1);

/* Synthesized from m2c (0x00111A00) */
typedef struct UnkObj111A00
{
    u32 mField00; /* 0x00 */
    char pad04[0x4];
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
    s32 mField10; /* 0x10 */
} UnkObj111A00;

s32 func_00111A00(UnkObj111A00 *arg0)
{
    if (arg0->mField00 == -1U)
    {
        return -1;
    }
    if (arg0->mField00 >= 0x1649U)
    {
        return -1;
    }
    if (func_002C2A20(arg0->mField00) == 0)
    {
        return -1;
    }
    {
        s32 v = func_00112460(arg0);

        if (v & 0x40000000)
        {
            arg0->mField08 = 0;
            arg0->mField10 |= 0x20;
        }
        if (v & 0x20000000)
        {
            return func_00111BF8(arg0);
        }
        if (func_001116D0(arg0, v) == 0)
        {
            return -3;
        }
        if (func_002BFBC8(arg0, v) == 0)
        {
            return v;
        }
        return -1;
    }
}

extern char data_0079E448;

/* Synthesized from m2c (0x00113DD8) */
typedef struct UnkObj113DD8_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj113DD8_arg1;
typedef struct UnkObj113DD8_var_t2
{
    s32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    s16 mField0C; /* 0x0C */
    char pad0E[0x2];
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
} UnkObj113DD8_var_t2;

void func_00113DD8(s32 *arg0, UnkObj113DD8_arg1 *arg1, f32 fparg0, f32 fparg1)
{
    u8 *var_t2;
    s32 temp_t0;

    temp_t0 = *arg0;
    if (temp_t0 >= 0)
    {
        var_t2 = &data_0079E448;
        while (1)
        {
            if (((UnkObj113DD8_var_t2 *)var_t2)->mField00 < 0)
            {
                ((UnkObj113DD8_var_t2 *)var_t2)->mField00 = temp_t0;
                ((UnkObj113DD8_var_t2 *)var_t2)->mField04 = fparg0;
                ((UnkObj113DD8_var_t2 *)var_t2)->mField08 = fparg1;
                ((UnkObj113DD8_var_t2 *)var_t2)->mField0C = 0;
                if (arg1 != ((void *)0))
                {
                    ((UnkObj113DD8_var_t2 *)var_t2)->mField0C = 1;
                    ((UnkObj113DD8_var_t2 *)var_t2)->mField10 = (f32) arg1->mField00;
                    ((UnkObj113DD8_var_t2 *)var_t2)->mField14 = (f32) arg1->mField04;
                    ((UnkObj113DD8_var_t2 *)var_t2)->mField18 = (f32) arg1->mField08;
                }
                break;
            }
            var_t2 += 0x1C;
            if (!(!((s32) var_t2 >= (s32) (&data_0079E448 + 0x118))))
            {
                func_00111CB0(*arg0);
                break;
            }
        }
        *arg0 = -1;
    }
}

extern char data_006D8FD8;

/* Synthesized from m2c (0x00113160) */
s32 func_00113160(s32 arg0)
{
    s32 var_v0;

    var_v0 = -1;
    switch (arg0)
    {
    case -1:
        return var_v0;
    case 0:
        return 0;
    default:
        return *(s32 *)((arg0 * 8) + (u8 *)&data_006D8FD8);
    }
}

/* Synthesized from m2c (0x00112E10) */
typedef struct UnkObj112E10_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj112E10_arg1;
typedef struct UnkObj112E10_temp_a0
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0xE0];
    void *mField150; /* 0x150 */
} UnkObj112E10_temp_a0;
typedef struct UnkObj112E10_temp_t3
{
    char pad00[0x8];
    void *mField08; /* 0x08 */
} UnkObj112E10_temp_t3;
typedef struct UnkObj112E10_temp_t3_2
{
    char pad00[0x27C];
    f32 mField27C; /* 0x27C */
    f32 mField280; /* 0x280 */
    f32 mField284; /* 0x284 */
} UnkObj112E10_temp_t3_2;

void func_00112E10(void **arg0, UnkObj112E10_arg1 *arg1)
{
    f32 var_f0;
    void *temp_a0;
    void *temp_t3;
    void *temp_t3_2;

    if (arg0 != ((void *)0))
    {
        temp_a0 = *arg0;
        if (temp_a0 != ((void *)0))
        {
            temp_t3 = ((UnkObj112E10_temp_a0 *)temp_a0)->mField150;
            if (temp_t3 == ((void *)0))
            {
                goto block_11;
            }
            temp_t3_2 = ((UnkObj112E10_temp_t3 *)temp_t3)->mField08;
            if (!(temp_t3_2 == ((void *)0)))
            {
                arg1->mField00 = (f32) ((UnkObj112E10_temp_t3_2 *)temp_t3_2)->mField27C;
                arg1->mField04 = (f32) ((UnkObj112E10_temp_t3_2 *)temp_t3_2)->mField280;
                var_f0 = ((UnkObj112E10_temp_t3_2 *)temp_t3_2)->mField284;
            }
            else
            {
block_11:
                arg1->mField00 = ((UnkObj112E10_temp_a0 *)temp_a0)->mField64;
                arg1->mField04 = (f32) ((UnkObj112E10_temp_a0 *)temp_a0)->mField68;
                var_f0 = ((UnkObj112E10_temp_a0 *)temp_a0)->mField6C;
            }
            arg1->mField08 = var_f0;
        }
    }
}

/* Synthesized from m2c (0x001109A8) */
s32 *func_001109A8(s32 arg0)
{
    s32 *var_t2;
    s32 *var_v0;
    s32 var_t1;

    var_t1 = 0;
    if (data_00617708 > 0)
    {
        var_t2 = data_00781E70;
        while (1)
        {
            var_v0 = var_t2;
            s32 *tmp1 = var_t2;
            var_t2 = (s32 *)((u8 *)var_t2 + 0x64);
            if (*tmp1 == arg0)
            {
                break;
            }
            var_t1 += 1;
            if (var_t1 >= data_00617708)
            {
                goto block_4;
            }
        }
    }
    else
    {
block_4:
        var_v0 = NULL;
    }
    return var_v0;
}

s32 func_002C07F8();

/* Synthesized from m2c (0x00111E68) */
typedef struct UnkObj111E68_var_t2
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
    char pad34[0x8];
    s32 mField3C; /* 0x3C */
} UnkObj111E68_var_t2;

s32 func_00111E68(s32 arg0)
{
    s32 *var_t2;
    s32 var_t1;

    if (arg0 > 0)
    {
        if (arg0 & 0x20000000)
        {
            var_t1 = 0;
            var_t2 = &data_0079DC28;
            while (1)
            {
                if (!((((UnkObj111E68_var_t2 *)((s32 *)((u8 *)(&data_0079DC28) + var_t1 * 0x40)))->mField30 != arg0) || (((UnkObj111E68_var_t2 *)((s32 *)((u8 *)(&data_0079DC28) + var_t1 * 0x40)))->mField3C != 2)))
                {
                    break;
                }
                var_t1 += 1;
                if (var_t1 >= 0x19)
                {
                    /* Duplicate return node #6. Try simplifying control flow for better match */
                    return func_002C07F8();
                }
            }
            /* Duplicate return node #9. Try simplifying control flow for better match */
            return 0;
        }
        return func_002C07F8();
    }
    return 0;
}

extern f32 data_0061E5F4;

/* Synthesized from m2c (0x001136A8) */
void func_001136A8(void)
{
    data_0061E5E8 = 0.02f;
    data_0061E5F0 = data_0061E5EC = 1.0f;
    data_0061E5F4 = 1e+02f;
    data_0061E608 = 0;
    data_0061E5F8 = 1.0f;
}

s32 func_002752F8(void *, f32, f32);

/* Synthesized from m2c (0x00112768) */
void func_00112768(f32 fparg0)
{
    func_002752F8(&data_0079DC20, fparg0, 0.025f);
}

extern char data_0079E400;
extern f32 data_0061E60C;

/* Synthesized from m2c (0x00113D48) */
typedef struct UnkObj113D48_var_t2_2
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj113D48_var_t2_2;

void func_00113D48(void)
{
    s32 *var_t2_2;
    s32 *var_t2;

    var_t2 = &data_0079E448;
    do
    {
        *var_t2 = -1;
        var_t2 = (s32 *)((u8 *)var_t2 + 0x1C);
    } while ((s32) var_t2 < (s32) ((u8 *)&data_0079E448 + 0x118));
    data_0061E60C = 1.0f;
    var_t2_2 = &data_0079E400;
    data_0061E60C = 1.0f;
    do
    {
        ((UnkObj113D48_var_t2_2 *)var_t2_2)->mField00 = -1;
        ((UnkObj113D48_var_t2_2 *)var_t2_2)->mField04 = 0;
        ((UnkObj113D48_var_t2_2 *)var_t2_2)->mField08 = 0;
        var_t2_2 = (s32 *)((u8 *)var_t2_2 + 0xC);
    } while ((s32) var_t2_2 < (s32) (&data_0079E400 + 0x48));
}

extern s32 data_006182D0;
extern s32 data_006B3CC0;
extern char data_006D72F8;
extern s32 data_006D7358;
extern char data_006D7C70;
s32 func_001438A0();
extern char lvinfo;

/* Synthesized from m2c (0x00112B48) */
typedef struct UnkObj112B48_elem
{
    char pad00[0x4D];
    u8 mField4D; /* 0x4D */
    char pad4E[0x2];
    s32 mField50; /* 0x50 */
} UnkObj112B48_elem;

s32 func_00112B48(s32 arg0)
{
    s32 *var_t3;
    s32 temp_s0;
    s32 var_a0;
    s32 var_s0;
    s32 var_t2;
    s32 var_v0;

    if (func_00112DC0(arg0) != 0)
    {
        var_v0 = 0;
        if (data_006B3CB8 != 0)
        {
            var_v0 = (s32) ((f32) data_006B3CC0 * 0.0625f * 1e+02f);
        }
    }
    else
    {
        if (lvlevelnum >= 0x53)
        {
            var_a0 = data_006D7358;
        }
        else
        {
            if ((((UnkObj112B48_elem *)(u8 *)((void *)&lvinfo))->mField4D != 0xA) || (((((UnkObj112B48_elem *)(u8 *)((void *)&lvinfo))->mField50 & 0x40) != 0)))
            {
                var_a0 = *(s32 *)((4 * data_006182D0) + &data_006D72F8);
            }
            else
            {
                var_a0 = *(s32 *)((4 * *(s32 *)(((arg0 + (func_001438A0() * 0xE)) * 4) + &data_006D7C70)) + &data_006D72F8);
            }
        }
        temp_s0 = (s32) ((f32) data_006B3CBC * 0.0625f * 1e+02f * ((f32) var_a0 / 1e+02f));
        var_s0 = temp_s0;
        if (func_00112D70(var_a0) != 0)
        {
            var_s0 = 0;
        }
        if (0x65 == *(s32 *)&lvlevelnum)
        {
            var_s0 /= 2;
        }
        var_v0 = var_s0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x00111548) */
typedef struct UnkObj111548_temp_a0_2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj111548_temp_a0_2;

void func_00111548(void)
{
    s32 var_s0;
    s32 var_s1;
    void *temp_a0_2;

    for (var_s1 = 0; var_s1 < data_00617708; var_s1++)
    {
        temp_a0_2 = ((var_s1 * 0x64)) + data_00781E70;
        if (((UnkObj111548_temp_a0_2 *)temp_a0_2)->mField04 >= 0)
        {
            func_00110B18(temp_a0_2);
        }
    }
    return;
}

void func_001129A8(s32, s32);

/* Synthesized from m2c (0x001138C0) */
typedef struct UnkObj1138C0_elem
{
    f32 mField00; /* 0x00 */
} UnkObj1138C0_elem;

void func_001138C0(void)
{
    f32 var_f12;
    s32 temp_s2;

    func_00112768((((UnkObj1138C0_elem *)(u8 *)(&data_0061E5F0))->mField00 * 0.75f) + 0.25f);
    if (func_00112A50() != 0)
    {
        if (data_0061E608 == 0)
        {
            func_00112AC0();
        }
    }
    else
    {
        temp_s2 = func_00112DE8();
        if (data_0061E600 == data_0061E5FC)
        {
            var_f12 = 0.0f;
            if (data_0061E608 == 0)
            {
                var_f12 = (*(f32 *)((u8 *)&data_0061E5F0)) * data_0061E5F8;
            }
        }
        else
        {
            var_f12 = 0.0f;
        }
        if (temp_s2 != 0)
        {
            func_002752F8(&data_0061E5EC, var_f12, data_0061E5E8);
        }
        else
        {
            data_0061E5EC = var_f12;
        }
        if (data_0061E5EC <= 0.01f)
        {
            if (data_0061E600 != data_0061E5FC)
            {
                func_001129A8(data_0061E600, 1);
            }
            if (data_0061E608 != 0)
            {
                func_00112A78();
                goto block_15;
            }
        }
        else
        {
block_15:
        }
        if (!(fabsf(data_0061E5EC - data_0061E5F4) < 0.005f) && (temp_s2 != 0))
        {
            func_00112B00(data_0061E5EC * 1e+02f);
            data_0061E5F4 = data_0061E5EC;
        }
    }
}

/* Synthesized from m2c (0x00112038) */
typedef struct UnkObj112038_row
{
    char pad00[0x3C];
    s32 mField3C; /* 0x3C */
} UnkObj112038_row;

void func_00112038(void)
{
    s32 var_t2;

    for (var_t2 = 0; var_t2 < 25; var_t2++)
    {
        ((UnkObj112038_row *)&data_0079DC28)[var_t2].mField3C = 0;
    }
}

/* Synthesized from m2c (0x001127A0) */
f32 func_001127A0(s32 arg0)
{
    f32 var_f20;

    if (data_006B3CB8 != 0)
    {
        var_f20 = (f32) data_006B3CC0 * 0.0625f;
    }
    else
    {
        var_f20 = 0.0f;
    }
    var_f20 = var_f20 * func_00112718();
    if (arg0 == 0)
    {
        var_f20 *= data_0079DC20;
    }
    return var_f20;
}

extern s32 bgNumRooms;
s32 bgGetNeighbours(s32, void *, s32);

/* Synthesized from m2c (0x00110E08) */
typedef struct UnkObj110E08_sp0
{
    char pad00[0x30];
} UnkObj110E08_sp0;

s32 func_00110E08(s32 arg0)
{
    UnkObj110E08_sp0 sp0;
    s32 temp_v0;
    s32 var_v0;
    s32 var_v0_2;

    if (arg0 > 0)
    {
        var_v0 = 0;
        if (bgNumRooms >= arg0)
        {
            temp_v0 = bgGetNeighbours(arg0, &sp0, 0xA);
            temp_v0 = (temp_v0 >= 0xB) ? 0xA : temp_v0;
            if (temp_v0 > 0)
            {
                var_v0_2 = temp_v0;
                do
                {
                    var_v0_2 -= 1;
                } while (var_v0_2 > 0);
            }
            var_v0 = 1;
        }
    }
    else
    {
        var_v0 = 0;
    }
    return var_v0;
}

extern s32 data_0076E884;
extern s32 data_00628EA0;
void *lvGetLevelSetup(s32);

/* Synthesized from m2c (0x00113370) */
typedef struct UnkObj113370_temp_v0
{
    char pad00[0x120];
    s32 mField120; /* 0x120 */
} UnkObj113370_temp_v0;

void func_00113370(void)
{
    s32 var_a0;
    void *temp_v0;

    if (!(data_00628EA0 & 0x20000000))
    {
        if (data_0076E884 != 0)
        {
            var_a0 = func_00113A70();
            func_001129A8(var_a0, 1);
        }
        else
        {
            void *tmp2 = var_a0;
            temp_v0 = lvGetLevelSetup(lvlevelnum);
            func_001129A8(((temp_v0 != ((void *)0)) ? ((UnkObj113370_temp_v0 *)temp_v0)->mField120 : 0), 1);
        }
    }
}

void *memAlloc(s32 size, s32 align);

typedef struct UnkObj1133F8_entry
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj1133F8_entry;

typedef struct UnkObj1133F8
{
    s32 *mField00; /* 0x00 */
    s32 mField04;  /* 0x04 */
    s32 mField08;  /* 0x08 */
} UnkObj1133F8;

extern UnkObj1133F8_entry data_006182E0[];

#ifdef NON_MATCHING
/* 97 vs 96 insns; $s0/$s1 swapped and mField00/mField04 store order */
void func_001133F8(s32 arg0, UnkObj1133F8 *arg1, s32 arg2)
{
    UnkObj1133F8_entry *entry;
    s32 *arr;
    s32 count;
    s32 id;
    s32 minVal;
    s32 maxVal;
    s32 i;

    id = arg0;
    if (id == 0x4F)
    {
        id = 0x14;
    }
    arg1->mField08 = 0x1D57;
    minVal = 0x1D57;
    maxVal = 0;
    entry = data_006182E0;
    do
    {
        if (entry->mField00 == id)
        {
            s32 val = entry->mField04;
            if (val < minVal)
            {
                arg1->mField08 = val;
                minVal = val;
            }
            if (maxVal < entry->mField04)
            {
                maxVal = entry->mField04;
            }
        }
        entry++;
    } while ((s32)entry < (s32)((u8 *)data_006182E0 + 0x62E8));
    count = (maxVal - minVal) + 1;
    arg1->mField04 = count;
    if (count <= 0)
    {
        arg1->mField00 = NULL;
        arg1->mField04 = 0;
    }
    else
    {
        UnkObj1133F8_entry *entry2;
        arr = (s32 *)memAlloc(((count * 4) + 0xF) & ~0xF, 1);
        arg1->mField00 = arr;
        for (i = 0; i < arg1->mField04; i++)
        {
            arr[i] = -1;
        }
        entry2 = data_006182E0;
        do
        {
            if (entry2->mField00 == id)
            {
                arg1->mField00[entry2->mField04 - arg1->mField08] = entry2->mField08;
                if (arg2 != 0)
                {
                    func_00111F70(entry2->mField08);
                }
            }
            entry2++;
        } while ((s32)entry2 < (s32)((u8 *)data_006182E0 + 0x62E8));
    }
}
#endif

extern u8 data_00628E9D;
extern s32 data_006B4D74;
void *func_00142138();

/* Synthesized from m2c (0x001130C8) */
typedef struct UnkObj1130C8_temp_s0
{
    char pad00[0xE];
    s16 mField0E; /* 0x0E */
} UnkObj1130C8_temp_s0;
typedef struct UnkObj1130C8_elem
{
    char pad00[0x114];
    s32 mField114; /* 0x114 */
} UnkObj1130C8_elem;

s32 func_001130C8(void)
{
    UnkObj1130C8_temp_s0 *obj = (UnkObj1130C8_temp_s0 *)MM_FileGetChunk(mmtempbuffer, 0xC77668);
    s32 k;

    if (data_006B4D74 && data_00628E9D != 0xA)
    {
        k = ((UnkObj1130C8_elem *)func_00142138())->mField114;
        if (*(s32 *)(k * 8 + &data_006D8FD8) != -1)
        {
            return k;
        }
    }
    return obj->mField0E;
}

extern s32 data_006B3CB4;
s32 func_00309A48(s32);

/* Synthesized from m2c (0x00112D70) */
s32 func_00112D70()
{
    if (func_00309A48(lvlevelnum))
    {
        return data_006B3CB8 == 0;
    }
    return data_006B3CB4 == 0;
}

extern s32 data_00617778;

/* Synthesized from m2c (0x00111B70) */
typedef struct UnkObj111B70_elem
{
    char pad00[0x3C];
    s32 mField3C; /* 0x3C */
} UnkObj111B70_elem;

s32 func_00111B70(void)
{
    s32 i = 0;
    s32 res = -1;
    s32 found = 0;

    do
    {
        i++;
        data_00617778 = (data_00617778 + 1) % 25;
        if (((UnkObj111B70_elem *)((data_00617778 << 6) + (u8 *)&data_0079DC28))->mField3C == 0)
        {
            found = 1;
            res = data_00617778;
        }
        if (found)
        {
            return res;
        }
    } while (i < 25);
    return -1;
}

s32 func_002C0878();

/* Synthesized from m2c (0x00111EE8) */
typedef struct UnkObj111EE8_var_t2
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
    char pad34[0x8];
    s32 mField3C; /* 0x3C */
} UnkObj111EE8_var_t2;

s32 func_00111EE8(s32 arg0)
{
    s32 i;
    s32 *e;

    if (arg0 <= 0)
    {
        return 0;
    }
    if (arg0 & 0x20000000)
    {
        for (i = 0; i < 25; i++)
        {
            e = &((s32 *)&data_0079DC28)[i * 16];
            if (e[12] == arg0 && (e[15] == 1 || e[15] == 2))
            {
                return 1;
            }
        }
    }
    return func_002C0878(arg0);
}

u32 newrnd();

/* Synthesized from m2c (0x00112F78) */
typedef struct UnkObj112F78_row
{
    /* 0x00 */ s32 mField00;
    /* 0x04 */ s32 mField04;
} UnkObj112F78_row;

void func_00112F78(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    s32 index;

    data_006182D0 = arg0;
    switch (arg0)
    {
    case -2:
        index = newrnd() * 2.3283064e-10f * 55.0f + 0.5f;
        index++;
        data_006182D0 = ((UnkObj112F78_row *)&data_006D8FD8)[index].mField00;
        break;
    case -1:
        data_006182D0 = arg1;
        break;
    }
    func_00112EE0(0, data_006182D0);
    func_00112EE0(2, arg2);
    func_00112EE0(1, arg3);
}

extern s32 data_0061777C;
extern s32 data_00617780;
extern s32 data_0079E268;
extern s32 tickframenum;

/* Synthesized from m2c (0x001116D0) */
typedef struct UnkObj1116D0_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj1116D0_elem;

s32 func_001116D0(s32 *arg0, s32 arg1)
{
    s32 id = *arg0;
    s32 i = 0;
    s32 fresh = 1;

    if (!(((UnkObj1116D0_elem *)(u8 *)((id * 0x14) + data_0061772C))->mField08 & 0x510))
    {
        if (tickframenum != data_0061777C)
        {
            data_0061777C = tickframenum;
            data_00617780 = 0;
        }
        else
        {
            for (; i < data_00617780; i++)
            {
                if ((&data_0079E268)[i] == id)
                {
                    return 0;
                }
            }
        }
        fresh = 0;
        if (data_00617780 < 100)
        {
            (&data_0079E268)[data_00617780] = *arg0;
            fresh = 1;
            data_00617780 += 1;
        }
    }
    return fresh;
}

extern s32 updateframesi;
void func_002C1C20();
void func_002C2078();

/* Synthesized from m2c (0x00112138) */
typedef struct UnkObj112138_temp_s0
{
    char pad00[0x34];
    s32 mField34; /* 0x34 */
    s32 mField38; /* 0x38 */
    u32 mField3C; /* 0x3C */
} UnkObj112138_temp_s0;

void func_00112138(void)
{
    s32 left;
    s32 sound;
    s32 i;
    void *p;

    for (i = 0; i < 25; i++)
    {
        p = (i << 6) + (u8 *)&data_0079DC28;
        switch (((UnkObj112138_temp_s0 *)p)->mField3C)
        {
        case 0:
        case 4:
            break;
        case 1:
            ((UnkObj112138_temp_s0 *)p)->mField3C = 0;
            break;
        case 2:
            left = ((UnkObj112138_temp_s0 *)p)->mField38 - updateframesi;
            ((UnkObj112138_temp_s0 *)p)->mField38 = left;
            if (left <= 0)
            {
                ((UnkObj112138_temp_s0 *)p)->mField38 = 0;
                ((UnkObj112138_temp_s0 *)p)->mField3C = 3;
            }
            break;
        case 3:
            sound = func_00111A00(p);
            ((UnkObj112138_temp_s0 *)p)->mField34 = sound;
            if (sound < 0)
            {
                ((UnkObj112138_temp_s0 *)p)->mField3C = 1;
            }
            else if (sound & 0x40000000)
            {
                ((UnkObj112138_temp_s0 *)p)->mField3C = 4;
            }
            else
            {
                ((UnkObj112138_temp_s0 *)p)->mField3C = 1;
            }
            break;
        }
    }
    func_002C1C20();
    func_002C2078();
    return;
}
