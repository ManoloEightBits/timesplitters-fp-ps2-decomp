#include "common/types.h"

// Functions of 0x002C0000..0x002C3FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_002BF8A8(void *); // 0x002BF8A8
void func_002C25D0(s32);    // 0x002C25D0
void func_002C28C0();       // 0x002C28C0
void func_002C2BE0();       // 0x002C2BE0
void func_002C33F0(s16);    // 0x002C33F0
void func_002C3430();       // 0x002C3430
void func_002C3590(s16 arg0);    // 0x002C3590
void func_002C4570();       // 0x002C4570
void func_002C6A08();       // 0x002C6A08
void func_002C6A98();       // 0x002C6A98
void sceSifInitIopHeap();       // 0x0057A5D8
s32 sceSifAllocIopHeap(s32);     // 0x0057A660
void func_0057A7C8(s32);    // 0x0057A7C8
void func_005C55D8();       // 0x005C55D8
extern s32 data_0066F8C4;
extern s32 data_0066F8C8;
extern s32 data_0066F8CC;
extern s32 data_0066F8D0;
extern s32 data_0066F8D4;
extern s32 data_0066F8D8;
extern s32 data_0066F8DC;
extern s32 data_0066F8E0;
extern s32 data_0066F8E4;
extern s32 data_0066F8E8;
extern s32 data_0066F8EC;
extern s32 data_0066F8F0;
extern s32 data_0066F8F4;
extern s32 data_0066F8F8;
extern s32 data_0066F8FC;
extern s32 data_0066F904;
extern s32 data_006708C0;
extern s32 data_006708C4;
extern s32 data_00816F90;

void func_002C07D8()
{
}

void func_002C2518()
{
    data_0066F8F0 = 1;
    data_0066F8C4 = 0;
    data_0066F8EC = 0;
    data_0066F8C8 = 0;
    data_0066F8CC = 0;
    data_0066F8D0 = 0;
    data_0066F8D4 = 0;
    data_0066F8D8 = 0;
    data_0066F8DC = 0;
    data_0066F8E0 = 0;
    data_0066F8E4 = 0;
    data_0066F8E8 = 0;
    if (data_0066F8FC != 0)
    {
        func_0057A7C8(data_0066F8FC);
        data_0066F8FC = 0;
        data_0066F904 = 0;
    }
}

void func_002C2700()
{
    func_002C25D0(0);
    func_002C28C0();
}

void func_002C2730()
{
    func_002C25D0(1);
    sceSifInitIopHeap();
    data_0066F8F8 = sceSifAllocIopHeap(0x8040);
    func_005C55D8();
    data_0066F8F4 = 0;
}

void func_002C2B98()
{
    func_002C2BE0();
}

void func_002C2BC0()
{
}

void func_002C2FC8()
{
    func_002BF8A8(&data_00816F90);
}

void func_002C3100()
{
}

void func_002C3120()
{
}

void func_002C3368()
{
    func_002C4570();
}

void func_002C33F0(s16 arg0)
{
    if (data_006708C4 == -1)
    {
        data_006708C4 = (s32) arg0;
        data_006708C0 = 0;
    }
}

s32 func_002C3F38(u32 arg0)
{
    s32 var_v0;

    var_v0 = -1;
    if (arg0 < 0x30U)
    {
        func_002C6A08();
        func_002C33F0(4);
        func_002C3590((s16) arg0);
        func_002C3430();
        func_002C6A98();
        var_v0 = 0;
    }
    return var_v0;
}

void func_00112010();
void soundEnd();
void musicEnd();
void func_002C4F78(s32);
void func_002C65F0();
void func_002C72D8(s32);
extern s32 data_00671180;
extern s32 restart;
void func_002C2688()
{
    s32 temp_s1;

    temp_s1 = restart;
    func_00112010();
    restart = 1;
    musicEnd();
    soundEnd();
    restart = temp_s1;
    func_002C4F78(0);
    func_002C72D8(0);
    func_002C65F0();
    data_00671180 = 0;
}

s32 func_002C3140();
void func_002C4040();
void func_002C4080(s32, s32, s32);
s32 func_002C41D8(s32);
void func_002C4F78(s32);
void func_002C5538(s32);
void func_002C6090();
void func_002C6118();
void func_002C62F0(s32, void *, s32);
void func_002C6518(s32);
extern s32 data_00671180;
extern s32 data_00815FC0;
void func_002C25D0(s32 arg0)
{
    if (func_002C3140() >= 0)
    {
        func_002C4040();
        func_002C5538(3);
        if (arg0 != 0)
        {
            func_002C4080(0, 0x1F4, 0x190);
        }
        func_002C62F0(3, &data_00815FC0, 0x800);
        func_002C6518(1);
        func_002C6518(7);
        func_002C41D8(1);
        func_002C6118();
        func_002C4F78(0);
        func_002C6090();
        data_00671180 = 1;
    }
}

void musicRestart();
void func_001122C8();
s32 func_002BF1B8(s32);
s32 func_002BF238();
void func_002C4128(s32);
s32 func_002C41D8(s32);
void func_002C4250(s32, s32, s32);
void func_002C4420(s32, s32);
void func_002C4510(s32);
void func_002C4F78(s32);
void sceSifInitRpc(s32);
extern s32 lvlevelnum;
void func_002C28C0()
{
    s32 var_s0;

    if (lvlevelnum != 0x67)
    {
        var_s0 = 0;
        sceSifInitRpc(0);
        func_002C4F78(0);
        do
        {
            func_002C4128(var_s0);
            var_s0 += 1;
        } while (var_s0 < 8);
        func_002C4250(0, 0x5010, 0x1D4C0);
        func_002C4420(0, func_002BF238() * 2);
        func_002C41D8(9);
        func_002C4510(func_002BF1B8(8));
        func_002C4F78(0);
        func_001122C8();
        musicRestart();
    }
}

extern s32 data_0061772C;

/* Synthesized from m2c (0x002C2A20) */
typedef struct UnkObj2C2A20_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj2C2A20_elem;

s32 func_002C2A20(s32 arg0)
{
    return ((UnkObj2C2A20_elem *)(u8 *)(((arg0 * 0x14) + data_0061772C)))->mField0C > 0;
}

extern s32 data_0066F918;
extern f32 data_0066F91C;
s32 func_00112B48(s32);
void func_002C3D20(s32, s32, s32);

/* Synthesized from m2c (0x002C2CF8) */
typedef struct UnkObj2C2CF8_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj2C2CF8_elem;

void func_002C2CF8(f32 fparg0)
{
    s32 temp_f1;

    temp_f1 = (s32) (((f32) (func_00112B48(data_0066F918) * 0x3FFF) * fparg0) / 1e+04f);
    func_002C3D20(((UnkObj2C2CF8_elem *)(u8 *)(&data_00816F90))->mField04, 0, temp_f1);
    func_002C3D20(((UnkObj2C2CF8_elem *)(u8 *)(&data_00816F90))->mField00, temp_f1, 0);
    data_0066F91C = fparg0;
}

extern char data_008156A0;
s32 func_002BF2D8();
struct UnkObj2C0188_arg1;
void func_002C0188(s32 arg0, struct UnkObj2C0188_arg1 *arg1, f32 fparg0);

/* Synthesized from m2c (0x002C02E8) */
typedef struct UnkObj2C02E8_elem
{
    char pad00[0x18];
    f32 mField18; /* 0x18 */
} UnkObj2C02E8_elem;

void func_002C02E8(s32 arg0, s32 arg1)
{
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s0;

    temp_v0 = func_002BF2D8(arg0, -1);
    var_s0 = temp_v0;
    if (temp_v0 >= 0)
    {
        do
        {
            func_002C0188(arg0, arg1, ((UnkObj2C02E8_elem *)(u8 *)(((var_s0 * 0x30) + &data_008156A0)))->mField18);
            temp_v0_2 = func_002BF2D8(arg0, var_s0 + 1);
            var_s0 = temp_v0_2;
        } while (temp_v0_2 >= 0);
    }
}

extern char data_008153C0;
void func_002BF910(s16);

/* Synthesized from m2c (0x002C1DB8) */
typedef struct UnkObj2C1DB8_temp_s0
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s16 mField08; /* 0x08 */
    s16 mField0A; /* 0x0A */
} UnkObj2C1DB8_temp_s0;

void func_002C1DB8(s32 arg0)
{
    s16 temp_s1;
    s16 temp_t3;
    void *temp_s0;

    temp_s0 = (arg0 * 0xC) + (&data_008153C0 - 0x18);
    temp_t3 = ((UnkObj2C1DB8_temp_s0 *)temp_s0)->mField08;
    temp_s1 = ((UnkObj2C1DB8_temp_s0 *)temp_s0)->mField0A;
    if (temp_t3 >= 0)
    {
        func_002BF910(temp_t3);
    }
    if (temp_s1 >= 0)
    {
        func_002BF910(temp_s1);
    }
    ((UnkObj2C1DB8_temp_s0 *)temp_s0)->mField00 = 0;
    ((UnkObj2C1DB8_temp_s0 *)temp_s0)->mField08 = -1;
    ((UnkObj2C1DB8_temp_s0 *)temp_s0)->mField0A = -1;
}

extern s32 data_008155E0;
void func_00111CB0(s32);
void func_002C1FD0();
void func_002C5360();

/* Synthesized from m2c (0x002C2990) */
void func_002C2990(void)
{
    s32 *var_s0;
    s32 temp_t3;
    s32 var_s1;

    var_s0 = &data_008155E0;
    var_s1 = 0x2F;
    do
    {
        temp_t3 = *var_s0;
        var_s0 = (s32 *)((u8 *)var_s0 + 4);
        if (temp_t3 != 0)
        {
            func_00111CB0(temp_t3);
        }
        var_s1 -= 1;
    } while (var_s1 >= 0);
    if (restart == 0)
    {
        func_002C5360();
    }
    func_002C1FD0();
    func_002C2BC0();
    func_002C4F78(0);
}

extern char data_00617730;

/* Synthesized from m2c (0x002C0388) */
typedef struct UnkObj2C0388_elem
{
    char pad00[0x4];
    u8 mField04; /* 0x04 */
} UnkObj2C0388_elem;

s32 func_002C0388(s32 arg0, f32 fparg0)
{
    return (s32) ((f32) *(u16 *)((((UnkObj2C0388_elem *)(u8 *)(((arg0 * 0x14) + data_0061772C)))->mField04 * 2) + (u8 *)&data_00617730) * fparg0);
}

void func_002C3E60();

/* Synthesized from m2c (0x002C2A58) */
void func_002C2A58(s32 arg0)
{
    s32 var_a0;

    var_a0 = arg0;
    if (var_a0 == 0)
    {
        func_002C3E60();
        var_a0 = 1;
    }
    func_002C3E60(var_a0);
}

void func_002C3DD8(s32, s32);

/* Synthesized from m2c (0x002C2C50) */
typedef struct UnkObj2C2C50_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj2C2C50_elem;

void func_002C2C50(void)
{
    func_002C3DD8(((UnkObj2C2C50_elem *)(u8 *)(&data_00816F90))->mField00, 0);
    func_002C3DD8(((UnkObj2C2C50_elem *)(u8 *)(&data_00816F90))->mField04, 0);
    func_002C4F78(0);
    return;
}

extern s32 data_0066F920;
void func_002C4ED0(s32, s32, s32);

/* Synthesized from m2c (0x002C2CA8) */
typedef struct UnkObj2C2CA8_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj2C2CA8_elem;

void func_002C2CA8(void)
{
    if (data_0066F920 != 0)
    {
        func_002C4ED0(((UnkObj2C2CA8_elem *)(u8 *)(&data_00816F90))->mField00, ((UnkObj2C2CA8_elem *)(u8 *)(&data_00816F90))->mField04, data_0066F920);
        func_002C4F78(0);
    }
    return;
}

s32 func_002C3700(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_002C5BD8(s32);
void func_002C5C38(s32);

/* Synthesized from m2c (0x002C39E8) */
s32 func_002C39E8(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    s32 temp_s0;
    s32 var_v0;

    func_002C6A08();
    if ((arg0 != 0x7E) && (arg0 != 0x7B) && (arg0 != 0x7D) && (arg0 != 0x7F))
    {
        func_002C6A98();
        var_v0 = -2;
    }
    else
    {
        if (arg3 != 0)
        {
            if (arg0 == 0x7E)
            {
                func_002C5BD8(arg3);
            }
            else if (arg0 == 0x7F)
            {
                func_002C4510(arg3);
            }
            else if (arg0 == 0x7D)
            {
                func_002C5C38(arg3);
            }
        }
        temp_s0 = func_002C3700(arg2, arg1, 0, 0, 0, 0, arg0, 0, 0);
        func_002C6A98();
        var_v0 = temp_s0;
    }
    return var_v0;
}

void func_002C2A58(); // 0x002C2A58

/* Synthesized from m2c (0x002C2A90) */
void func_002C2A90(s32 arg0, s32 arg1)
{
    if (arg1 != 0)
    {
        func_002C2A58(arg0);
    }
}

void func_002C4FA0(s32);

/* Synthesized from m2c (0x002C2BE0) */
typedef struct UnkObj2C2BE0_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj2C2BE0_elem;

void func_002C2BE0(void)
{
    func_002C3DD8(((UnkObj2C2BE0_elem *)(u8 *)(&data_00816F90))->mField00, 0);
    func_002C3DD8(((UnkObj2C2BE0_elem *)(u8 *)(&data_00816F90))->mField04, 0);
    func_002C3E60(0);
    func_002C3E60(1);
    func_002C4FA0(0);
    data_0066F920 = 0;
}

extern s32 data_0066F928;
void func_005D7F08(void *, s32, s32);

/* Synthesized from m2c (0x002C2F70) */
void func_002C2F70(void)
{
    func_002C2FC8();
    data_0066F920 = 0;
    data_0066F91C = 1e+02f;
    func_005D7F08(&data_0066F928, -1, 0x1C);
}

s32 func_002C4E58(s32);

/* Synthesized from m2c (0x002C3098) */
typedef struct UnkObj2C3098_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj2C3098_elem;

s32 func_002C3098(void)
{
    s32 var_v0;

    var_v0 = 0;
    if (func_002C4E58(((UnkObj2C3098_elem *)(u8 *)(&data_00816F90))->mField00) == 1)
    {
        var_v0 = func_002C4E58(((UnkObj2C3098_elem *)(u8 *)(&data_00816F90))->mField04) == 1;
    }
    return var_v0;
}

extern char data_00818CC8;
extern s32 data_006705D4;

/* Synthesized from m2c (0x002C3B58) */
s32 func_002C3B58(s32 arg0, s32 arg1)
{
    s32 var_v0;
    s8 temp_t3;

    var_v0 = -1;
    if (arg1 < data_006705D4)
    {
        var_v0 = arg0;
        if (arg1 >= arg0)
        {
            while (1)
            {
                temp_t3 = *(var_v0 + &data_00818CC8);
                if (!((temp_t3 != 0) && (temp_t3 != 3)))
                {
                    break;
                }
                var_v0 += 1;
                if (arg1 < var_v0)
                {
                    goto block_6;
                }
            }
        }
        else
        {
block_6:
            var_v0 = -1;
        }
    }
    return var_v0;
}

/* Synthesized from m2c (0x002C3AF0) */
s32 func_002C3AF0(void)
{
    s32 var_v0;
    s8 *var_t3;
    s8 temp_t3;

    var_v0 = 0;
    if (data_006705D4 > 0)
    {
        var_t3 = &data_00818CC8;
        while (1)
        {
            var_t3 = &(&data_00818CC8)[var_v0];
            temp_t3 = *var_t3;
            if (!((temp_t3 != 0) && (temp_t3 != 3)))
            {
                break;
            }
            var_v0 += 1;
            var_t3 = &(&data_00818CC8)[var_v0];
            if (var_v0 >= data_006705D4)
            {
                goto block_5;
            }
        }
    }
    else
    {
block_5:
        var_v0 = -1;
    }
    return var_v0;
}

/* Synthesized from m2c (0x002C0628) */
typedef struct UnkObj2C0628_temp_a0
{
    s32 mField00; /* 0x00 */
    u8 mField04; /* 0x04 */
} UnkObj2C0628_temp_a0;

f32 func_002C0628(s32 arg0)
{
    s32 temp_t1;
    s32 temp_t2;
    void *temp_a0;

    temp_a0 = (arg0 * 0x14) + data_0061772C;
    temp_t1 = ((UnkObj2C0628_temp_a0 *)temp_a0)->mField00;
    temp_t2 = temp_t1 - 0x30;
    char *tmp1 = ((temp_t2 < 0) ? (temp_t1 - 0x29) : temp_t2);
    return (f32) ((s32) tmp1 >> 3) / (f32) *(u16 *)((((UnkObj2C0628_temp_a0 *)temp_a0)->mField04 * 2) + (u8 *)&data_00617730);
}

extern s32 data_00815420;
void func_002BF940(void *, void *, s32 *);

/* Synthesized from m2c (0x002C0188) */
typedef struct UnkObj2C0188_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj2C0188_arg1;
typedef struct UnkObj2C0188_temp_t2
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    char pad14[0x4];
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    u8 mField28; /* 0x28 */
} UnkObj2C0188_temp_t2;

void func_002C0188(s32 arg0, UnkObj2C0188_arg1 *arg1, f32 fparg0)
{
    s32 sp0;
    s32 sp4;
    s32 *var_t2;
    s32 var_s0;
    void *temp_t2;

    var_s0 = func_002BF2D8(arg0, -1);
    if (var_s0 >= 0)
    {
        do
        {
            temp_t2 = (var_s0 * 0x30) + &data_008156A0;
            if (((arg0 & 0x04000000) || (((UnkObj2C0188_temp_t2 *)temp_t2)->mField10 & 0x80)) && (((UnkObj2C0188_temp_t2 *)temp_t2)->mField28 != 0))
            {
                ((UnkObj2C0188_temp_t2 *)temp_t2)->mField18 = fparg0;
                if (arg1 != ((void *)0))
                {
                    ((UnkObj2C0188_temp_t2 *)temp_t2)->mField1C = (f32) arg1->mField00;
                    ((UnkObj2C0188_temp_t2 *)temp_t2)->mField20 = (f32) arg1->mField04;
                    ((UnkObj2C0188_temp_t2 *)temp_t2)->mField24 = (f32) arg1->mField08;
                }
            }
            else
            {
                if (arg1 != ((void *)0))
                {
                    ((UnkObj2C0188_temp_t2 *)temp_t2)->mField1C = (f32) arg1->mField00;
                    ((UnkObj2C0188_temp_t2 *)temp_t2)->mField20 = (f32) arg1->mField04;
                    ((UnkObj2C0188_temp_t2 *)temp_t2)->mField24 = (f32) arg1->mField08;
                }
                ((UnkObj2C0188_temp_t2 *)temp_t2)->mField18 = fparg0;
                func_002BF940(temp_t2, &sp0, &sp4);
                func_002C3D20(var_s0, sp0, sp4);
            }
            var_s0 = func_002BF2D8(arg0, var_s0 + 1);
        } while (var_s0 >= 0);
    }
    else
    {
        for (var_t2 = &data_00815420; (s32) var_t2 < (s32) ((u8 *)&data_00815420 + 0x1C0); var_t2 += 14)
        {
            if (*var_t2 == arg0)
            {
                break;
            }
        }
    }
    return;
}

/* Synthesized from m2c (0x002C07F8) */
typedef struct UnkObj2C07F8_var_t2
{
    s32 mField00; /* 0x00 */
    char pad04[0x30];
    s32 mField34; /* 0x34 */
} UnkObj2C07F8_var_t2;

s32 func_002C07F8(s32 arg0)
{
    s32 i, k;

    for (i = 0; i < 8; i++)
    {
        UnkObj2C07F8_var_t2 *row = (void *)((u8 *)&data_00815420 + i * 0x38);

        if (row->mField00 == arg0 && (u32) (row->mField34 - 1) < 5)
        {
            return 0;
        }
    }
    k = func_002BF2D8(arg0, -1);
    if (k >= 0)
    {
        return func_002C4E58(k) == 1;
    }
    return 0;
}

extern s32 data_0066F910;
void func_001358D0(s32);
s32 func_001358F8();
s32 func_002C2AD0(s32, s32, s32);

/* Synthesized from m2c (0x002C0940) */
typedef struct UnkObj2C0940_temp_s0
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s32 mField08; /* 0x08 */
} UnkObj2C0940_temp_s0;
typedef struct UnkObj2C0940_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj2C0940_elem;

void func_002C0940(s32 arg0, s32 arg1)
{
    s32 temp_s3;
    void *temp_s0;

    temp_s3 = func_001358F8();
    temp_s0 = (arg0 * 0x14) + data_0061772C;
    if ((((UnkObj2C0940_temp_s0 *)temp_s0)->mField08 & 0x240) == 0x240)
    {
        ((UnkObj2C0940_temp_s0 *)temp_s0)->mField00 = func_002C2AD0(data_0066F8F0 + 0x32, data_0066F910 + (arg1 * 0x48), 1);
    }
    else
    {
        ((UnkObj2C0940_temp_s0 *)temp_s0)->mField00 = func_002C2AD0(data_0066F8F0 + 0x32, data_0066F910 + (arg1 * 0x48), 0);
    }
    ((UnkObj2C0940_elem *)(u8 *)(((arg0 * 0x14) + data_0061772C)))->mField0C = data_0066F8F0;
    data_0066F8F0 = data_0066F8F0 + 1;
    func_001358D0(temp_s3);
}

extern s16 data_00670600;
extern s16 data_008177C0[];
extern s32 data_006708C0;

extern s16 data_008177C0[];

/* Synthesized from m2c (0x002C3590) */
void func_002C3590(s16 arg0)
{
    if (data_00670600 != 1)
    {
        data_008177C0[data_006708C0++] = arg0;
    }
}

s32 func_00112CF0();
s32 fileSize(s32);
s32 fileGetSector(s32);
void func_002C51B0(s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x002C2FF8) */
void func_002C2FF8(s32 arg0, s32 arg1)
{
    s32 n;
    s32 m;

    if (arg1)
    {
        n = func_00112CF0(arg1);
        m = fileSize(n);
        ((s16 *)&data_0066F928)[arg0] = arg1;
        func_002C51B0(arg0, fileGetSector(n), m, 1, 0);
    }
    return;
}

/* Synthesized from m2c (0x002C04A8) */
typedef struct UnkObj2C04A8_var_t2
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
    f32 mField30; /* 0x30 */
} UnkObj2C04A8_var_t2;
typedef struct UnkObj2C04A8_elem
{
    char pad00[0x2C];
    f32 mField2C; /* 0x2C */
} UnkObj2C04A8_elem;

void func_002C04A8(s32 arg0, f32 fparg0)
{
    s32 i = func_002BF2D8(arg0, -1);
    s32 j;
    s32 *e;

    if (i >= 0)
    {
        do
        {
            ((struct { s32 pad[11]; f32 f; s32 end[0]; } *)&data_008156A0)[i].f = fparg0;
            i = func_002BF2D8(arg0, i + 1);
        } while (i >= 0);
    }
    else
    {
        for (j = 0; j < 8; j++)
        {
            e = &((s32 *)&data_00815420)[j * 14];
            if (e[0] == arg0)
            {
                ((f32 *)e)[12] = fparg0;
                break;
            }
        }
    }
}

/* Synthesized from m2c (0x002C0568) */
typedef struct UnkObj2C0568_var_t2
{
    s32 mField00; /* 0x00 */
    char pad04[0x8];
    f32 mField0C; /* 0x0C */
} UnkObj2C0568_var_t2;
typedef struct UnkObj2C0568_elem
{
    char pad00[0x8];
    f32 mField08; /* 0x08 */
} UnkObj2C0568_elem;

void func_002C0568(s32 arg0, f32 fparg0)
{
    s32 i = func_002BF2D8(arg0, -1);
    s32 j;
    s32 *e;

    if (i >= 0)
    {
        do
        {
            ((struct { s32 pad[2]; f32 f; s32 end[9]; } *)&data_008156A0)[i].f = fparg0;
            i = func_002BF2D8(arg0, i + 1);
        } while (i >= 0);
    }
    else
    {
        for (j = 0; j < 8; j++)
        {
            e = &((s32 *)&data_00815420)[j * 14];
            if (e[0] == arg0)
            {
                ((f32 *)e)[3] = fparg0;
                break;
            }
        }
    }
}

/* Synthesized from m2c (0x002C35E8) */
void func_002C35E8(u32 arg0)
{
    if (data_00670600 != 1)
    {
        ((u16 *)&data_008177C0)[data_006708C0++] = arg0 >> 16;
        ((u16 *)&data_008177C0)[data_006708C0++] = arg0;
    }
}

extern s32 data_0066F90C;

/* Synthesized from m2c (0x002C2780) */
s32 func_002C2780(s32 arg0, s32 arg1)
{
    typedef struct
    {
        s32 v[12];
    }
    Body;
    typedef struct
    {
        s32 id;
        Body body;
        void *state;
    }
    Msg;
    Msg *m = NULL;
    s32 i;
    for (i = data_0066F90C + 1; i < 8; i++)
    {
        if (((Msg *)&data_00815420)[i].state == NULL)
        {
            m = &((Msg *)&data_00815420)[i];
            break;
        }
    }
    if (m == NULL)
    {
        for (i = 0; i < data_0066F90C; i++)
        {
            if (((Msg *)&data_00815420)[i].state == NULL)
            {
                m = &((Msg *)&data_00815420)[i];
                break;
            }
        }
    }
    if (m != NULL)
    {
        m->state = (void *)2;
        data_0066F90C = (data_0066F90C + 1) % 8;
        m->body = *(Body *)arg0;
        m->id = arg1;
        return 0;
    }
    return -2;
}
