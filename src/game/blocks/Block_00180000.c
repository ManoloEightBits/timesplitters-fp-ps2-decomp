#include "common/types.h"

// Functions of 0x00180000..0x00183FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_0064A160;

void func_00180C20()
{
}

s32 func_001813A8()
{
    return 1;
}

s32 func_00181B80()
{
    return 1;
}

s32 func_00183250()
{
    return data_0064A160;
}

void func_001838A0()
{
}

/* Synthesized from m2c (0x00180340) */
typedef struct UnkObj180340
{
    char pad00[0x1F2];
    u16 mField1F2; /* 0x1F2 */
} UnkObj180340;

void func_00180340(UnkObj180340 *arg0, s32 arg1)
{
    arg0->mField1F2 = (u16) (arg0->mField1F2 & ~arg1);
}

/* Synthesized from m2c (0x001806C8) */
typedef struct UnkObj1806C8
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj1806C8;

s32 func_001806C8(UnkObj1806C8 *arg0)
{
    s32 var_v0;

    var_v0 = 0;
    if ((arg0 != ((void *)0)) && ((arg0->mField00 != 0) || (arg0->mField04 != 0) || (arg0->mField08 != 0) || (arg0->mField10 != 0) || (arg0->mField0C != 0)))
    {
        var_v0 = 1;
    }
    return var_v0;
}

/* Synthesized from m2c (0x00181478) */
typedef struct UnkObj181478
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj181478;

void func_00181478(UnkObj181478 *arg0)
{
    arg0->mField04 = 0;
    arg0->mField08 = 0;
}

/* Synthesized from m2c (0x00183408) */
typedef struct UnkObj183408
{
    char pad00[0x78];
    s8 mField78; /* 0x78 */
    s8 mField79; /* 0x79 */
} UnkObj183408;

void func_00183408(UnkObj183408 *arg0)
{
    arg0->mField78 = -1;
    arg0->mField79 = -1;
}

void func_00180C40(s32, s32, s32, s32);
void func_00180E70(s32 arg0)
{
    func_00180C40(arg0, 0, -1, 0x30);
}

void func_00134D88();
void func_00149888();
void func_005D7F08(void *, s32, s32);
extern s32 data_0063BF38;
extern s32 data_0063BF3C;
extern s32 data_0064A160;
extern s32 data_0064A168;
extern s32 data_0064A170;
extern s32 data_0064A174;
extern s32 data_007D3FB8;
void func_00183310()
{
    func_005D7F08(&data_007D3FB8, 0, 0x1D10);
    data_0064A168 = 0xA;
    data_0064A170 = 0;
    data_0064A174 = 0;
    data_0064A160 = 0;
    data_0063BF3C = 0;
    data_0063BF38 = 0;
    func_00149888();
    func_00134D88();
}

extern s32 data_0064A164;

/* Synthesized from m2c (0x00183278) */
typedef struct UnkObj183278_data_0064A160
{
    char pad00[0x1C];
    s32 mField1C; /* 0x1C */
} UnkObj183278_data_0064A160;

void func_00183278(s32 arg0)
{
    if (data_0064A160 != 0)
    {
        ((UnkObj183278_data_0064A160 *)data_0064A160)->mField1C = 1;
        data_0064A164 &= arg0;
    }
}

/* Synthesized from m2c (0x00180278) */
typedef struct UnkObj180278
{
    void *mField00; /* 0x00 */
    char pad04[0x1F0];
    s8 mField1F4; /* 0x1F4 */
    s8 mField1F5; /* 0x1F5 */
    s8 mField1F6; /* 0x1F6 */
} UnkObj180278;
typedef struct UnkObj180278_temp_t2
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj180278_temp_t2;

void func_00180278(UnkObj180278 *arg0, s8 arg1, s32 arg2, s8 arg3, s8 arg4)
{
    void *temp_t2;

    arg0->mField1F4 = arg1;
    arg0->mField1F5 = arg3;
    arg0->mField1F6 = arg4;
    temp_t2 = arg0->mField00;
    ((UnkObj180278_temp_t2 *)temp_t2)->mField18 = (s32) (((UnkObj180278_temp_t2 *)temp_t2)->mField18 | 4);
}

/* Synthesized from m2c (0x001802B0) */
typedef struct UnkObj1802B0
{
    void *mField00; /* 0x00 */
    char pad04[0x7F];
    s8 mField83; /* 0x83 */
    char pad84[0x173];
    s8 mField1F7; /* 0x1F7 */
    s8 mField1F8; /* 0x1F8 */
    s8 mField1F9; /* 0x1F9 */
} UnkObj1802B0;
typedef struct UnkObj1802B0_temp_t1
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj1802B0_temp_t1;

void func_001802B0(UnkObj1802B0 *arg0, s8 arg1, s8 arg2, s8 arg3, f32 fparg0)
{
    void *temp_t1;

    arg0->mField1F7 = arg1;
    arg0->mField1F8 = arg2;
    arg0->mField1F9 = arg3;
    temp_t1 = arg0->mField00;
    arg0->mField83 = (s8) (s32) (fparg0 * 255.0f);
    ((UnkObj1802B0_temp_t1 *)temp_t1)->mField18 = (s32) (((UnkObj1802B0_temp_t1 *)temp_t1)->mField18 | 4);
}

/* Synthesized from m2c (0x00180F08) */
typedef struct UnkObj180F08_elem
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj180F08_elem;

s32 func_00180F08(s32 arg0, s32 arg1)
{
    s32 var_v0;

    if (arg1 >= 0)
    {
        {
            UnkObj180F08_elem *elem0 = (UnkObj180F08_elem *)(arg0 + (arg1 * 0x30));

            var_v0 = elem0->mField20 != 0;
        }
    }
    else
    {
        var_v0 = 0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x001803B8) */
typedef struct UnkObj1803B8
{
    char pad00[0x14];
    void *mField14; /* 0x14 */
} UnkObj1803B8;
typedef struct UnkObj1803B8_temp_t2
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj1803B8_temp_t2;

s32 func_001803B8(UnkObj1803B8 *arg0)
{
    s32 *var_t2;
    s32 var_t1;
    s32 var_v0;
    void *temp_t2;

    temp_t2 = arg0->mField14;
    var_t1 = 0;
    var_v0 = 0;
    if (temp_t2 != ((void *)0))
    {
        if (((UnkObj1803B8_temp_t2 *)temp_t2)->mField10 >= 0)
        {
            var_t2 = temp_t2 + 0x10;
            do
            {
                var_t2 = (s32 *)((u8 *)var_t2 + 0x30);
                var_t1 += 1;
            } while (*var_t2 >= 0);
        }
        var_v0 = var_t1;
    }
    return var_v0;
}

extern s32 data_00628E48;
void func_003B0540();

/* Synthesized from m2c (0x001814A0) */
void func_001814A0(void)
{
    if (data_00628E48 == 0)
    {
        func_003B0540();
    }
    return;
}

extern s32 data_007D3FB0;
extern s32 data_007D3FB4;
void func_003B0588();

/* Synthesized from m2c (0x00183380) */
void func_00183380(void)
{
    data_007D3FB0 = 0;
    data_007D3FB4 = 0;
    func_00183310();
    if (data_00628E48 == 0)
    {
        func_003B0588();
    }
    return;
}

/* Synthesized from m2c (0x001833D8) */
void func_001833D8(void)
{
    func_00183380();
    return;
}

/* Synthesized from m2c (0x00180308) */
typedef struct UnkObj180308
{
    void *mField00; /* 0x00 */
    char pad04[0x1EE];
    u16 mField1F2; /* 0x1F2 */
} UnkObj180308;
typedef struct UnkObj180308_temp_t1
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj180308_temp_t1;

void func_00180308(UnkObj180308 *arg0, s32 arg1)
{
    void *temp_t1;

    temp_t1 = arg0->mField00;
    arg0->mField1F2 = (u16) (arg0->mField1F2 | arg1);
    ((UnkObj180308_temp_t1 *)temp_t1)->mField18 = (s32) (((UnkObj180308_temp_t1 *)temp_t1)->mField18 | 4);
}

extern s32 data_00669374;
s32 func_00180548();

/* Synthesized from m2c (0x00180648) */
typedef struct UnkObj180648
{
    char pad00[0x1EC];
    s32 mField1EC; /* 0x1EC */
} UnkObj180648;
typedef struct UnkObj180648_temp_t3
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
} UnkObj180648_temp_t3;

void func_00180648(UnkObj180648 *arg0, s32 arg1, s32 arg2)
{
    s32 var_t0;
    void *temp_t3;

    var_t0 = arg0->mField1EC;
    if (var_t0 == 0)
    {
        if (func_00180548() != 0)
        {
            var_t0 = arg0->mField1EC;
            goto block_3;
        }
    }
    else
    {
block_3:
        temp_t3 = var_t0 + (arg1 * 0x30);
        ((UnkObj180648_temp_t3 *)temp_t3)->mField14 = arg2;
        ((UnkObj180648_temp_t3 *)temp_t3)->mField10 = (s32) data_00669374;
    }
}

void func_00183B68(s32, s32);
s32 func_001842E0();

/* Synthesized from m2c (0x00183D10) */
void func_00183D10(s32 arg0, s32 arg1)
{
    if (func_001842E0() != 0)
    {
        func_00183B68(((s32) ((arg0 - data_0064A160) - 0x30) >> 2) * 0xBA2E8BA3, arg1);
    }
    return;
}

/* Synthesized from m2c (0x00183D80) */
typedef struct UnkObj183D80_data_0064A160
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    s32 mField24; /* 0x24 */
} UnkObj183D80_data_0064A160;

void func_00183D80(s32 arg0)
{
    s32 var_a0;
    s32 var_s0;

    if (((data_0064A160 == ((void *)0)) || (((UnkObj183D80_data_0064A160 *)data_0064A160)->mField20 != 0)) && (func_001842E0() != 0))
    {
        var_s0 = 0;
        if (((UnkObj183D80_data_0064A160 *)data_0064A160)->mField24 > 0)
        {
            var_a0 = 0;
            do
            {
                var_a0 = var_s0;
                func_00183B68(var_a0, arg0);
                var_s0 += 1;
                var_a0 = var_s0;
            } while (var_s0 < ((UnkObj183D80_data_0064A160 *)data_0064A160)->mField24);
        }
    }
}

extern f32 data_00622144;

/* Synthesized from m2c (0x001832B8) */
f32 func_001832B8(void)
{
    f32 var_f0;

    if (data_0064A160 != NULL)
    {
        var_f0 = (f32) (*(s32 *)data_0064A160 - 1) / data_00622144;
    }
    else
    {
        var_f0 = 0.0f;
    }
    return var_f0;
}

extern s32 data_00669370;

/* Synthesized from m2c (0x00183FD0) */
typedef struct UnkObj183FD0_data_0064A160
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj183FD0_data_0064A160;

void func_00183FD0(void)
{
    ((UnkObj183FD0_data_0064A160 *)data_0064A160)->mField04 = (s32) data_00669370;
    *(f32 *)&((UnkObj183FD0_data_0064A160 *)data_0064A160)->mField08 = 0.0f;
    data_007D3FB0 = 0;
}

void *memdbAlloc(s32);
s32 func_00175AC8();
s32 func_00175B18();
s32 func_00175B68();
s32 func_00175BB8();
void func_00180F48(void *, s32);

/* Synthesized from m2c (0x00181220) */
typedef struct UnkObj181220
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    void *mField14; /* 0x14 */
    char pad18[0x2];
    u8 mField1A; /* 0x1A */
    char pad1B[0x5];
    s32 mField20; /* 0x20 */
    s32 mField24; /* 0x24 */
    s32 mField28; /* 0x28 */
    s32 mField2C; /* 0x2C */
} UnkObj181220;
typedef struct UnkObj181220_temp_v0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    char pad08[0x8];
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    char pad18[0x18];
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
} UnkObj181220_temp_v0;
typedef struct UnkObj181220_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj181220_elem;

void *func_00181220(UnkObj181220 *arg0, s32 arg1, s32 arg2)
{
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f3;
    s32 var_s2;
    s32 var_s3;
    s32 var_v0;
    void *temp_v0;

    if (data_00669374 != arg0->mField10)
    {
        var_s2 = 0;
        var_s3 = -1;
        switch (arg2)
        {
        case 0:
            var_s3 = func_00175AC8();
            var_s2 = arg0->mField20;
            break;
        case 1:
            var_s3 = func_00175B18();
            var_s2 = arg0->mField24;
            break;
        case 2:
            var_s3 = func_00175B68();
            var_s2 = arg0->mField28;
            break;
        case 3:
            var_s3 = func_00175BB8();
            var_s2 = arg0->mField2C;
            break;
        }
        if ((var_s3 >= 0) && (var_s2 != 0))
        {
            temp_v0 = memdbAlloc(0x40);
            if (arg0->mField1A & 1 & 0xFF)
            {
                func_005D7F08(temp_v0, 0, 0x40);
            }
            else
            {
                func_00180F48(temp_v0, var_s2);
            }
            if (((UnkObj181220_elem *)(u8 *)(((var_s3 * 0x10) + arg1)))->mField0C & 0x01000000)
            {
                temp_f0 = ((UnkObj181220_temp_v0 *)temp_v0)->mField04;
                ((UnkObj181220_temp_v0 *)temp_v0)->mField04 = ((UnkObj181220_temp_v0 *)temp_v0)->mField10;
                ((UnkObj181220_temp_v0 *)temp_v0)->mField10 = temp_f0;
                temp_f0 = ((UnkObj181220_temp_v0 *)temp_v0)->mField00;
                ((UnkObj181220_temp_v0 *)temp_v0)->mField00 = ((UnkObj181220_temp_v0 *)temp_v0)->mField14;
                ((UnkObj181220_temp_v0 *)temp_v0)->mField14 = temp_f0;
                temp_f0 = ((UnkObj181220_temp_v0 *)temp_v0)->mField30;
                ((UnkObj181220_temp_v0 *)temp_v0)->mField30 = ((UnkObj181220_temp_v0 *)temp_v0)->mField34;
                ((UnkObj181220_temp_v0 *)temp_v0)->mField34 = temp_f0;
            }
            arg0->mField14 = temp_v0;
            arg0->mField10 = (s32) data_00669374;
        }
    }
    return arg0->mField14;
    return;
}

struct UnkObj181BA0;
s32 func_00181BA0(struct UnkObj181BA0 *arg0, s32 arg1);

/* Synthesized from m2c (0x00181C68) */
typedef struct UnkObj181C68
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj181C68;
typedef struct UnkObj181C68_arg1
{
    char pad00[0x8];
    f32 mField08; /* 0x08 */
} UnkObj181C68_arg1;
typedef struct UnkObj181C68_temp_t3
{
    char pad00[0x34];
    f32 mField34; /* 0x34 */
    f32 mField38; /* 0x38 */
} UnkObj181C68_temp_t3;

s32 func_00181C68(UnkObj181C68 *arg0, UnkObj181C68_arg1 *arg1, s32 arg2)
{
    f32 temp_f1;
    s32 var_t1;
    void *temp_t3;

    temp_t3 = (arg2 * 0x2C) + (s32)arg1;
    temp_f1 = arg1->mField08;
    if ((((UnkObj181C68_temp_t3 *)temp_t3)->mField34 <= temp_f1) && (temp_f1 < ((UnkObj181C68_temp_t3 *)temp_t3)->mField38) && (func_00181BA0(arg1, arg2) != 0) && (var_t1 = 1, (func_00181B80(arg1, arg2) != 0)))
    {
        arg0->mField28 |= 1;
    }
    else
    {
        var_t1 = 0;
        arg0->mField28 &= ~1;
    }
    return var_t1;
}

/* Synthesized from m2c (0x00180728) */
typedef struct UnkObj180728
{
    void *mField00; /* 0x00 */
    void *mField04; /* 0x04 */
    char pad08[0x1AC];
    s32 mField1B4; /* 0x1B4 */
} UnkObj180728;
typedef struct UnkObj180728_temp_t2
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj180728_temp_t2;

s32 func_00180728(UnkObj180728 *arg0)
{
    s32 temp_s0;
    s32 temp_v0;
    void *temp_t2;

    temp_s0 = ((*(s32 *)arg0->mField04 * 0x3C) + 0xF) & ~0xF;
    temp_v0 = memdbAlloc(temp_s0);
    arg0->mField1B4 = temp_v0;
    if (temp_v0 != 0)
    {
        func_005D7F08(temp_v0, 0, temp_s0);
    }
    temp_t2 = arg0->mField00;
    *(void **)&((UnkObj180728_temp_t2 *)temp_t2)->mField18 = (void *)((s32) (((UnkObj180728_temp_t2 *)temp_t2)->mField18 | 4));
    return arg0->mField1B4;
}

typedef struct UnkObj1807B8_entry {
    u8 pad00[0x54];
    s8 *mField54[3];
    u8 pad60[0x50];
} UnkObj1807B8_entry;

typedef struct UnkObj1807B8_box {
    s32 mField00;
    s32 mField04;
    s32 mField08;
    s32 mField0C;
    s32 mField10;
} UnkObj1807B8_box;

typedef struct UnkObj1807B8 {
    s32 mField00;
    s32 *mField04;
    u8 pad08[0x1AC];
    UnkObj1807B8_box *mField1B4;
} UnkObj1807B8;

s32 func_001813C8();

#ifdef NON_MATCHING
/* 136/125 insns; arg4/substruct diff */
s32 func_001807B8(UnkObj1807B8 *arg0, s32 arg1, s32 arg2, u32 arg3, s32 *arg4, s32 *arg5, s32 *arg6)
{
    s32 sp0;
    s32 *p4;
    s32 *base;
    s32 off;
    s8 *ptr;
    s32 res;
    if (arg0 == NULL)
    {
        return 0;
    }
    base = arg0->mField04;
    off = arg2 * 4;
    p4 = (arg4 == NULL) ? &sp0 : arg4;
    *p4 = 0;
    ptr = *(s8 **)((u8 *)(base - (*base * 0xB0)) + (arg1 * 0xB0) + off + 0x54);
    if (arg5 != NULL)
    {
        *arg5 = 0;
    }
    if (arg6 != NULL)
    {
        *arg6 = 0;
    }
    res = 0;
    if (ptr != NULL)
    {
        if (ptr[3] >= 0)
        {
            *p4 += 1;
            while (ptr[0x1F] >= 0)
            {
                ptr += 0x1C;
                *p4 += 1;
            }
        }
        if (arg5 != NULL)
        {
            *arg5 = *p4;
        }
        if (arg6 != NULL)
        {
            *arg6 = func_001813C8(*(s8 **)((u8 *)(base - (*base * 0xB0)) + (arg1 * 0xB0) + off + 0x54), p4, off);
        }
        switch (arg3)
        {
        case 1:
            res = arg0->mField1B4[arg1 * 3 + arg2].mField04;
            break;
        case 4:
            res = arg0->mField1B4[arg1 * 3 + arg2].mField10;
            break;
        case 8:
            res = arg0->mField1B4[arg1 * 3 + arg2].mField00;
            break;
        case 16:
            res = arg0->mField1B4[arg1 * 3 + arg2].mField0C;
            break;
        case 2:
        case 32:
            res = arg0->mField1B4[arg1 * 3 + arg2].mField08;
            break;
        }
    }
    return res;
}
#endif

typedef struct UnkObj1809B0_hdr
{
    u8 pad00[0x03];
    s8 mField03;   /* 0x03 */
    u8 pad04[0x1B];
    s8 mField1F;   /* 0x1F */
} UnkObj1809B0_hdr;

typedef struct UnkObj1809B0_slot
{
    void *mField00; /* 0x00 */
    void *mField04; /* 0x04 */
    void *mField08; /* 0x08 */
    void *mField0C; /* 0x0C */
    void *mField10; /* 0x10 */
} UnkObj1809B0_slot;

typedef struct UnkObj1809B0_item
{
    u8 pad00[0x54];
    UnkObj1809B0_hdr *mField54[3]; /* 0x54 */
    u8 pad60[0x50];
} UnkObj1809B0_item;

typedef struct UnkObj1809B0
{
    u8 pad00[0x04];
    s32 *mField04;              /* 0x04 */
    u8 pad08[0x1AC];
    UnkObj1809B0_slot *mField1B4; /* 0x1B4 */
} UnkObj1809B0;

#ifdef NON_MATCHING
/* 155/155 insns; 1 instruction scheduling diff (sw $v0, 0x8($s1)) in arg3 & 0x20 */
void func_001809B0(UnkObj1809B0 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    if (arg0 != NULL)
    {
        s32 *base = arg0->mField04;
        UnkObj1809B0_item *item = (UnkObj1809B0_item *)((u8 *)base - (*base * 0xB0) + (arg1 * 0xB0));
        UnkObj1809B0_hdr *hdr = item->mField54[arg2];
        s32 cnt = 0;

        if ((arg0->mField1B4 != NULL || func_00180728((UnkObj180728 *)arg0) != 0) && hdr != NULL)
        {
            s32 n;
            if (hdr->mField03 >= 0)
            {
                cnt = 1;
                while (hdr->mField1F >= 0)
                {
                    hdr = (UnkObj1809B0_hdr *)((u8 *)hdr + 0x1C);
                    cnt++;
                }
            }
            n = func_001813C8((s8 *)item->mField54[arg2]);
            if (n != 0)
            {
                if (arg3 & 1)
                {
                    arg0->mField1B4[arg1 * 3 + arg2].mField04 = memdbAlloc(n * 0x10);
                }
                if (arg3 & 4)
                {
                    arg0->mField1B4[arg1 * 3 + arg2].mField10 = memdbAlloc(((n * 4) + 0x1F) & ~0x1F);
                }
                if (arg3 & 2)
                {
                    arg0->mField1B4[arg1 * 3 + arg2].mField08 = memdbAlloc(((n * 0xC) + 0xF) & ~0xF);
                }
                if (arg3 & 8)
                {
                    arg0->mField1B4[arg1 * 3 + arg2].mField00 = memdbAlloc(cnt * 0x10);
                }
                if (arg3 & 0x10)
                {
                    arg0->mField1B4[arg1 * 3 + arg2].mField0C = memdbAlloc(n * 0x10);
                }
                if (arg3 & 0x20)
                {
                    arg0->mField1B4[arg1 * 3 + arg2].mField08 = memdbAlloc(((n * 6) + 0x15) & ~0xF);
                    arg0->mField1B4[arg1 * 3 + arg2].mField08 = (u8 *)arg0->mField1B4[arg1 * 3 + arg2].mField08 + 2;
                }
            }
        }
    }
}
#endif

/* Synthesized from m2c (0x001828F8) */
typedef struct UnkObj1828F8_var_s0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    char pad10[0x58];
    s32 mField68; /* 0x68 */
    s32 mField6C; /* 0x6C */
    s32 mField70; /* 0x70 */
    s32 mField74; /* 0x74 */
} UnkObj1828F8_var_s0;

s32 *func_001828F8(s32 arg0)
{
    s32 *p = ((void *)0);
    s32 i;

    for (i = 0; i < 60; i++)
    {
        if (((s32 *)&data_007D3FB8)[i * 31] == 0)
        {
            p = &((s32 *)&data_007D3FB8)[i * 31];
        }
    }
    /* BUG(null): with the 60 entries in use p is still NULL and these writes go to address 0 */
    p[2] = p[1] = 0;
    p[0] = arg0;
    p[26] = p[3] = 0;
    p[28] = p[27] = 0;
    p[29] = 0;
    func_005D7F08(p + 4, 0, 0x58);
    return p;
}

/* Synthesized from m2c (0x00181BA0) */
typedef struct UnkObj181BA0
{
    char pad00[0x8];
    f32 mField08; /* 0x08 */
} UnkObj181BA0;
typedef struct UnkObj181BA0_temp_a1
{
    char pad00[0x34];
    f32 mField34; /* 0x34 */
    char pad38[0xC];
    void *mField44; /* 0x44 */
} UnkObj181BA0_temp_a1;
typedef struct UnkObj181BA0_temp_t1
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
} UnkObj181BA0_temp_t1;
typedef struct UnkObj181BA0_var_t1
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj181BA0_var_t1;

s32 func_00181BA0(UnkObj181BA0 *arg0, s32 arg1)
{
    s32 i;
    s32 n;
    s32 at;
    s32 in;
    void *track = (arg1 * 0x2C) + (s32)arg0;
    void *data = ((UnkObj181BA0_temp_a1 *)track)->mField44;
    void *key;
    s32 first = ((UnkObj181BA0_temp_t1 *)data)->mField10;

    n = ((UnkObj181BA0_temp_t1 *)data)->mField14;
    in = n == 0;
    at = (s32)((arg0->mField08 - ((UnkObj181BA0_temp_a1 *)track)->mField34) * data_00622144);
    key = data + (first / 4) * 4;
    for (i = 0; i < (s32)n; i++)
    {
        if (at >= ((UnkObj181BA0_var_t1 *)key)->mField00 - 1 && ((UnkObj181BA0_var_t1 *)key)->mField04 + 1 >= at)
        {
            in = 1;
            break;
        }
        if (at < ((UnkObj181BA0_var_t1 *)key)->mField04)
        {
            break;
        }
        key = key + 8;
    }
    return in != 0;
}
