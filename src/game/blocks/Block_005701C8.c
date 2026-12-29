#include "common/types.h"

// Functions of 0x005701C8..0x00573FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_00700810;

void *func_00570358()
{
    return &data_00700810;
}

s32 func_00572040(u32 *arg0, u32 arg1)
{
    u32 temp_v0;

    temp_v0 = *arg0;
    *arg0 = arg1;
    return (temp_v0 >> 8) & 1;
}

s32 func_00572C48()
{
    return -1;
}

s32 func_00572C50()
{
    return -1;
}

s32 func_00572C58()
{
    return -1;
}

s32 func_00572D10()
{
    return 1;
}

s32 func_00572D30()
{
    return 1;
}

/* Synthesized from m2c (0x00572068) */
typedef struct UnkObj572068
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj572068;

void func_00572068(UnkObj572068 *arg0)
{
    arg0->mField08 = 0;
    arg0->mField00 = (s32) arg0->mField04;
}

/* Synthesized from m2c (0x005720D0) */
typedef struct UnkObj5720D0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj5720D0;

u32 func_005720D0(UnkObj5720D0 *arg0)
{
    return (u32) (arg0->mField00 - arg0->mField04) >> 4;
}

void func_00571810();

/* Synthesized from m2c (0x00571C98) */
typedef struct UnkObj571C98
{
    s32 mField00; /* 0x00 */
    char pad04[0x1C];
    s32 mField20; /* 0x20 */
    char pad24[0xC];
    s32 mField30; /* 0x30 */
} UnkObj571C98;

void func_00571C98(UnkObj571C98 *arg0, s32 arg1)
{
    s32 temp_s1;

    temp_s1 = func_00571908(arg1);
    func_00571810(arg0);
    if (arg0->mField30 != 0xFFFFFFFF)
    {
        arg0->mField30 = temp_s1;
    }
    arg0->mField20 = 0;
    arg0->mField00 = (s32) ((arg0->mField00 & ~0xC) | 0x105);
}

/* Synthesized from m2c (0x00571D00) */
typedef struct UnkObj571D00
{
    s32 mField00; /* 0x00 */
    char pad04[0xC];
    s32 mField10; /* 0x10 */
    char pad14[0xC];
    s32 mField20; /* 0x20 */
} UnkObj571D00;

void func_00571D00(UnkObj571D00 *arg0, s32 arg1, s32 arg2)
{
    s32 temp_s1;

    temp_s1 = func_00571908(arg1);
    func_00571810(arg0);
    if (arg0->mField10 != 0xFFFFFFFF)
    {
        arg0->mField10 = temp_s1;
    }
    arg0->mField20 = arg2;
    arg0->mField00 = (s32) ((arg0->mField00 & ~0xC) | 0x101);
}

/* Synthesized from m2c (0x00571D78) */
typedef struct UnkObj571D78
{
    s32 mField00; /* 0x00 */
    char pad04[0xC];
    s32 mField10; /* 0x10 */
    char pad14[0xC];
    s32 mField20; /* 0x20 */
} UnkObj571D78;

void func_00571D78(UnkObj571D78 *arg0, s32 arg1, s32 arg2)
{
    s32 temp_s1;

    temp_s1 = func_00571908(arg1);
    func_00571810(arg0);
    if (arg0->mField10 != 0xFFFFFFFF)
    {
        arg0->mField10 = temp_s1;
    }
    arg0->mField20 = arg2;
    arg0->mField00 = (s32) ((arg0->mField00 & ~0xC) | 0x109);
}

/* Synthesized from m2c (0x00571DF0) */
typedef struct UnkObj571DF0
{
    s32 mField00; /* 0x00 */
    char pad04[0x1C];
    s32 mField20; /* 0x20 */
} UnkObj571DF0;

void func_00571DF0(UnkObj571DF0 *arg0)
{
    func_00571810();
    arg0->mField20 = 0;
    arg0->mField00 = (s32) ((((arg0->mField00 & ~0xC) | 4) & ~1) | 0x100);
}

/* Synthesized from m2c (0x00571EB8) */
typedef struct UnkObj571EB8
{
    s32 mField00; /* 0x00 */
    char pad04[0xC];
    s32 mField10; /* 0x10 */
    char pad14[0xC];
    s32 mField20; /* 0x20 */
} UnkObj571EB8;

void func_00571EB8(UnkObj571EB8 *arg0, s32 arg1, s32 arg2)
{
    s32 temp_s1;

    temp_s1 = func_00571908(arg1);
    func_00571810(arg0);
    if (arg0->mField10 != 0xFFFFFFFF)
    {
        arg0->mField10 = temp_s1;
    }
    arg0->mField20 = arg2;
    arg0->mField00 = (s32) ((((arg0->mField00 & ~0xC) | 8) & ~1) | 0x100);
}

s32 GsGetIMR();
void GsPutIMR(s32);
// name: TS2 OPM53 SCUS-97176 symtab sceGsPutIMR (graphdev.c)
s32 sceGsPutIMR(s32 arg0)
{
    s32 temp_s1;

    temp_s1 = GsGetIMR();
    GsPutIMR(arg0);
    return temp_s1;
}

void func_00571930(s8 *arg0, s32 arg1)
{
    s32 var_v0;
    s8 *var_a0;

    var_a0 = arg0;
    var_v0 = arg1 - 1;
    if (arg1 != 0)
    {
        do
        {
            *var_a0 = 0;
            var_v0 -= 1;
            var_a0 += 1;
        } while (var_v0 != -1);
    }
}

s32 func_00571C80(s32 arg0)
{
    s32 temp_v0;

    temp_v0 = *(s32 *)0x1000E060;
    *(s32 *)0x1000E060 = arg0;
    return temp_v0;
}

void func_00571810();
s32 func_00571F38(u32 *arg0, s32 arg1)
{
    if (arg1 == 1)
    {
        return ((u32) *arg0 >> 8) & 1;
    }
    func_00571810();
    return 0;
}

extern s32 data_00700898;
void func_005729E0()
{
    data_00700898 = 0;
}

s32 *func_005D5568();
s32 func_00572C20()
{
    *func_005D5568() = 5;
    return -1;
}

void func_0057CA98(s32);
s32 func_00572D38(s32 arg0, s32 arg1)
{
    if (arg0 == 1)
    {
        func_0057CA98(arg1);
    }
    return 0;
}

s32 *func_005D5568();
s32 func_00572D60()
{
    *func_005D5568() = 5;
    return -1;
}

s32 *func_005D5568();
s32 func_00572D88()
{
    *func_005D5568() = 5;
    return -1;
}

/* Synthesized from m2c (0x00572D18) */
typedef struct UnkObj572D18_arg1
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x40];
    s64 mField48; /* 0x48 */
} UnkObj572D18_arg1;

s32 func_00572D18(s32 arg0, UnkObj572D18_arg1 *arg1)
{
    arg1->mField48 = 0;
    arg1->mField04 = 0x2000;
    return 0;
}

/* Synthesized from m2c (0x00572058) */
typedef struct UnkObj572058
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj572058;

void func_00572058(UnkObj572058 *arg0, s32 arg1)
{
    arg0->mField08 = 0;
    arg0->mField04 = arg1;
    arg0->mField00 = arg1;
}

void func_00571880();

/* Synthesized from m2c (0x00571F70) */
typedef struct UnkObj571F70
{
    char pad00[0x10];
    u32 mField10; /* 0x10 */
} UnkObj571F70;

s32 func_00571F70(UnkObj571F70 *arg0, u32 arg1, s32 arg2, s32 arg3)
{
    if (arg2 == 1)
    {
        return (u32) arg0->mField10 < arg1;
    }
    func_00571880(arg0, arg1, arg3);
    return 0;
}

/* Synthesized from m2c (0x00573868) */
typedef struct UnkObj573868
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x4];
    void *mField0C; /* 0x0C */
} UnkObj573868;

void func_00573868(UnkObj573868 *arg0)
{

    arg0->mField04 = (s32) (arg0->mField04 + 1);
    arg0->mField0C = arg0->mField0C + 1;
    if (arg0->mField0C == (((u8 *)arg0) + (arg0->mField00 + 0x10)))
    {
        arg0->mField0C = (void *) (((u8 *)arg0) + 0x10);
    }
}

/* Synthesized from m2c (0x005738A8) */
typedef struct UnkObj5738A8
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    void *mField08; /* 0x08 */
} UnkObj5738A8;

void func_005738A8(UnkObj5738A8 *arg0)
{

    arg0->mField04 = (s32) (arg0->mField04 - 1);
    arg0->mField08 = arg0->mField08 + 1;
    if (arg0->mField08 == (((u8 *)arg0) + (arg0->mField00 + 0x10)))
    {
        arg0->mField08 = (void *) (((u8 *)arg0) + 0x10);
    }
}

void func_00573D88();

/* Synthesized from m2c (0x00573E70) */
void func_00573E70(s32 arg0)
{
    if (arg0 == 0xA)
    {
        func_00573D88(0xD);
        func_00573D88(0xA);
        return;
    }
    func_00573D88();
}

extern char data_00700850;

/* Synthesized from m2c (0x00571968) */
// name: TS2 OPM53 SCUS-97176 symtab sceDmaGetChan (libdma.c)
s32 sceDmaGetChan(u32 arg0)
{
    if (arg0 < 0xAU)
    {
        return *(s32 *)((arg0 * 4) + (u8 *)&data_00700850);
    }
    return 0;
}

extern char data_00850380;

/* Synthesized from m2c (0x00573840) */
typedef struct UnkObj573840_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj573840_elem;

s32 *func_00573840(s32 arg0)
{
    void *temp_a0;

    ((UnkObj573840_elem *)(u8 *)(&data_00850380))->mField00 = arg0;
    temp_a0 = &data_00850380 + 0x10;
    *(f32 *)&((UnkObj573840_elem *)(u8 *)(&data_00850380))->mField04 = 0.0f;
    (*(void **)((u8 *)&data_00850380 + 0xC)) = temp_a0;
    (*(void **)((u8 *)&data_00850380 + 8)) = temp_a0;
    return &data_00850380;
}

s32 func_00573A80(s32, s32);
s32 func_00573CC8(void);

/* Synthesized from m2c (0x00572B28) */
s32 func_00572B28(s32 arg0, s32 arg1, s32 arg2)
{
    if ((u32) (arg0 - 1) < 2U)
    {
        if (data_00700898 == 0)
        {
            if (func_00573CC8() != 0)
            {
                data_00700898 = 1;
                goto block_4;
            }
            goto block_5;
        }
block_4:
        return func_00573A80(arg1, arg2);
    }
block_5:
    return -1;
}

s32 func_00573BF8(s32, s32);

/* Synthesized from m2c (0x00572BA8) */
s32 func_00572BA8(s32 arg0, s32 arg1, s32 arg2)
{
    if (arg0 == 0)
    {
        if (data_00700898 == 0)
        {
            if (func_00573CC8() != 0)
            {
                data_00700898 = 1;
                goto block_4;
            }
            goto block_5;
        }
block_4:
        return func_00573BF8(arg1, arg2);
    }
block_5:
    return -1;
}

typedef struct UnkObj571C48
{
    s32 words[5];
} UnkObj571C48;

extern UnkObj571C48 D_0084FB50;

UnkObj571C48 *sceDmaGetEnv(UnkObj571C48 *arg0)
{
    *arg0 = D_0084FB50;
    return arg0;
}

/* Synthesized from m2c (0x00570E68) */
s32 func_00570E68(void)
{
    return GsGetIMR();
}

u32 func_00571908(u32 arg0)
{
    if (arg0 >> 28 == 7)
    {
        arg0 &= 0x0FFFFFFF;
        arg0 |= 0x80000000;
    }
    return arg0;
}

extern void func_00572DB0(u32, u32);

void func_00572ED8(u32 arg0, u32 arg1)
{
    func_00572DB0(arg0 & 0xFFFFFFC0, arg1 & 0xFFFFFFC0);
}

extern void func_00572EF0(u32, u32);

void func_00573018(u32 arg0, u32 arg1)
{
    func_00572EF0(arg0 & 0xFFFFFFC0, arg1 & 0xFFFFFFC0);
}

extern void func_00572300();

// name: TS2 OPM53 SCUS-97176 symtab iEnableIntc (intr.c)
void iEnableIntc(void)
{
    func_00572300();
    /* ASM(sync): waits until the memory accesses before it have ended. None of the compilers we have knows the instruction (it is not
       among the texts of any cc1), so no C and no flag makes it. The rest of the function is plain C. */
    __asm__ volatile("sync");
}

extern void func_00572310();

// name: TS2 OPM53 SCUS-97176 symtab iDisableIntc (intr.c)
void iDisableIntc(void)
{
    func_00572310();
    /* ASM(sync): waits until the memory accesses before it have ended. None of the compilers we have knows the instruction (it is not
       among the texts of any cc1), so no C and no flag makes it. The rest of the function is plain C. */
    __asm__ volatile("sync");
}

extern void func_00572320();

// name: TS2 OPM53 SCUS-97176 symtab iEnableDmac (intr.c)
void iEnableDmac(void)
{
    func_00572320();
    /* ASM(sync): waits until the memory accesses before it have ended. None of the compilers we have knows the instruction (it is not
       among the texts of any cc1), so no C and no flag makes it. The rest of the function is plain C. */
    __asm__ volatile("sync");
}

extern void func_00572330();

// name: TS2 OPM53 SCUS-97176 symtab iDisableDmac (intr.c)
void iDisableDmac(void)
{
    func_00572330();
    /* ASM(sync): waits until the memory accesses before it have ended. None of the compilers we have knows the instruction (it is not
       among the texts of any cc1), so no C and no flag makes it. The rest of the function is plain C. */
    __asm__ volatile("sync");
}
