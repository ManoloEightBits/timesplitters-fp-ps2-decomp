#include "common/types.h"

// Functions of 0x002D0000..0x002D3FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void dlSetZB();                   // 0x002CFD50
void func_002D05D8(s32, s32, s32, s32); // 0x002D05D8
s32 dlSetBlend();                    // 0x002D0960
extern s32 data_00671E14;
extern s32 data_00671E18;
extern s32 data_00671E1C;
extern s32 data_00671E20;
extern s32 zbmode;
extern s32 dlBlendMode;
extern s32 data_00672E14;
extern s32 data_00672E18;
extern s32 data_00672E1C;
extern s32 data_00672E38;
extern s32 data_00672E58;

s32 func_002D0130()
{
    return zbmode;
}

s32 func_002D0158()
{
    s32 temp_s0;

    temp_s0 = zbmode;
    zbmode = -1;
    dlSetZB();
    return temp_s0;
}

s32 func_002D0558()
{
    return data_00672E38;
}

s32 func_002D0580(s32 arg0)
{
    s32 temp_s0;

    temp_s0 = data_00672E38;
    func_002D05D8(data_00672E14, data_00672E18, data_00672E1C, arg0);
    return temp_s0;
}

void func_002D08A0(s32 arg0)
{
    data_00672E58 = arg0;
}

s32 func_002D08C8()
{
    return data_00672E58;
}

s32 func_002D08F0()
{
    s32 temp_s0;

    temp_s0 = dlBlendMode;
    dlBlendMode = -1;
    dlSetBlend();
    return temp_s0;
}

s32 func_002D0938()
{
    return dlBlendMode;
}

void func_002D0B98(s32 *arg0, s32 *arg1, s32 *arg2, s32 *arg3)
{
    if (arg0 != NULL)
    {
        *arg0 = data_00671E14;
    }
    if (arg1 != NULL)
    {
        *arg1 = data_00671E18;
    }
    if (arg2 != NULL)
    {
        *arg2 = data_00671E1C;
    }
    if (arg3 != NULL)
    {
        *arg3 = data_00671E20;
    }
}

extern s32 data_0066EBAC;
extern s32 * thistexbuf;

/* Synthesized from m2c (0x002D0E60) */
typedef struct UnkObj2D0E60_elem
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj2D0E60_elem;

s32 func_002D0E60(s32 arg0)
{
    s32 var_v0;

    if (arg0 < 0)
    {
        var_v0 = data_0066EBAC;
    }
    else
    {
        var_v0 = ((UnkObj2D0E60_elem *)(u8 *)(((arg0 * 0x68) + *thistexbuf)))->mField2C << 6;
    }
    return var_v0;
}

#ifdef NON_MATCHING
/* 0x002D0960, 568 bytes: adds a packet from the table at data_00672900, or one written word by word
   with values for the GS registers 0x42, 0x49 and 0x3B. Returns the previous selection.
   24 of 142 words differ: only registers and the order in which the packet's fields are stored. The game never mixes
   those stores with the words written through p, so their types must alias. Tried: a temporary for the packet, shared
   and one per packet; every order of the fields; pointer and integer fields; do { } while (0) around the packet. */
typedef struct UnkObj2D0960_gfxtag
{
    s16 mField00; /* 0x00 */
    char pad02[0x1];
    s8 mField03; /* 0x03 */
    void *mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj2D0960_gfxtag;
typedef struct UnkObj2D0960_temp_t2
{
    s16 mField00; /* 0x00 */
    char pad02[0x2];
    void *mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj2D0960_temp_t2;

extern s32 dlFixedRGBA;
extern char data_00672900;
extern void * gfxtag;
void *func_002CF978(s32);

// name: TS2 OPM53 SCUS-97176 symtab dlSetBlend (em/dl.c)
s32 dlSetBlend(s32 arg0)
{
    s32 temp_s1;
    s32 var_a6;
    s32 *p;

    temp_s1 = dlBlendMode;
    if ((arg0 != -1) && ((arg0 != temp_s1) || ((temp_s1 >= 0xF) && (temp_s1 < 0x18) && (data_00672E58 != dlFixedRGBA))))
    {
        dlBlendMode = arg0;
        if (arg0 < 0xF)
        {
            ((UnkObj2D0960_gfxtag *)gfxtag)->mField03 = 0x30;
            ((UnkObj2D0960_temp_t2 *)gfxtag)->mField00 = 4;
            ((UnkObj2D0960_temp_t2 *)gfxtag)->mField04 = (void *) ((arg0 << 6) + &data_00672900);
            ((UnkObj2D0960_temp_t2 *)gfxtag)->mField08 = 0x6C048008;
            ((UnkObj2D0960_temp_t2 *)gfxtag)->mField0C = 0x8003;
            gfxtag += 0x10;
        }
        else
        {
            p = func_002CF978(0x40);
            dlFixedRGBA = data_00672E58;
            var_a6 = data_00672E58;
            ((UnkObj2D0960_gfxtag *)gfxtag)->mField03 = 0x30;
            ((UnkObj2D0960_temp_t2 *)gfxtag)->mField00 = 4;
            ((UnkObj2D0960_temp_t2 *)gfxtag)->mField04 = (void *) p;
            ((UnkObj2D0960_temp_t2 *)gfxtag)->mField08 = 0x6C048008;
            ((UnkObj2D0960_temp_t2 *)gfxtag)->mField0C = 0x8003;
            gfxtag += 0x10;
            *p++ = 0x10000000;
            *p++ = 0xE;
            *p++ = 0;
            switch (arg0)
            {
            case 17:
                *p++ = 0x61;
                break;
            case 15:
                *p++ = 0x64;
                break;
            case 16:
                *p++ = 0x68;
                break;
            case 18:
                *p++ = 0x29;
                break;
            case 19:
                *p++ = 0x69;
                break;
            case 20:
                *p++ = 0x66;
                break;
            case 21:
                *p++ = 0xA9;
                break;
            case 22:
                *p++ = 0x28;
                break;
            case 23:
                *p++ = 0xA1;
                break;
            case 24:
                var_a6 = 0x80;
                *p++ = 0x68;
                break;
            case 25:
                var_a6 = 0x80;
                *p++ = 0x64;
                break;
            case 26:
                *p++ = 0x89;
                break;
            }
            *p++ = var_a6;
            *p++ = 0x42;
            *p++ = 0;
            *p++ = 0;
            *p++ = 0;
            *p++ = 0x49;
            *p++ = 0;
            *p++ = 0;
            *p++ = 0;
            *p++ = 0x3B;
            *p++ = 0;
            *p++ = 0x14000000;
        }
    }
    return temp_s1;
}
#endif

/* A packet of the DMA chain (docs/BINARY.md). */
typedef struct UnkObj2D0018_packet
{
    s16 mField00; /* 0x00 */
    char pad02[0x1];
    s8 mField03; /* 0x03 */
    void *mField04; /* 0x04: a pointer, like gfxtag, so that the store to that one comes after */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj2D0018_packet;

extern void *gfxtag;
void *func_002CF978(s32);
void emCheckTextureMain(s32, s32);
void func_002D01A0(void *, u32, s32, s32, s32, s32, s32, s32);
u32 func_002D0D60(s32);

s32 func_002D0018(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6)
{
    s32 sp0;
    s32 sp4;
    void *temp_v0;

    sp0 = arg6;
    sp4 = zbmode;
    temp_v0 = func_002CF978(0x30);
    zbmode = -1;
    ((UnkObj2D0018_packet *)gfxtag)->mField03 = 0x30;
    ((UnkObj2D0018_packet *)gfxtag)->mField00 = 3;
    ((UnkObj2D0018_packet *)gfxtag)->mField04 = temp_v0;
    ((UnkObj2D0018_packet *)gfxtag)->mField08 = 0x6C038008;
    ((UnkObj2D0018_packet *)gfxtag)->mField0C = 0x8002;
    gfxtag += 0x10;
    emCheckTextureMain(arg0, 0);
    func_002D01A0(temp_v0, func_002D0D60(arg0) >> 5, arg1, arg2, arg3, arg4, arg5, sp0);
    return sp4;
}

/* Synthesized from m2c (0x002D1810) */
typedef struct UnkObj2D1810_gfxtag
{
    char pad00[0x3];
    s8 mField03; /* 0x03 */
} UnkObj2D1810_gfxtag;
typedef struct UnkObj2D1810_temp_t2
{
    s16 mField00; /* 0x00 */
    char pad02[0x2];
    void *mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj2D1810_temp_t2;
typedef struct UnkObj2D1810_temp_v0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    u32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
} UnkObj2D1810_temp_v0;

void func_002D1810(u32 arg0, s32 arg1)
{
    void *temp_t2;
    void *temp_v0;

    temp_v0 = func_002CF978(0x20);
    ((UnkObj2D1810_temp_v0 *)temp_v0)->mField04 = (s32) ((arg0 >> 8) & 0xFF);
    ((UnkObj2D1810_temp_v0 *)temp_v0)->mField08 = (s32) (((arg0 >> 0x10) & 0xFF));
    ((UnkObj2D1810_temp_v0 *)temp_v0)->mField00 = (s32) (arg0 & 0xFF);
    ((UnkObj2D1810_temp_v0 *)temp_v0)->mField0C = (u32) (arg0 >> 0x18);
    ((UnkObj2D1810_temp_v0 *)temp_v0)->mField18 = (s32) ((arg1 << 0x10) | 0x7E008098);
    ((UnkObj2D1810_temp_v0 *)temp_v0)->mField10 = 0x20000000;
    ((UnkObj2D1810_temp_v0 *)temp_v0)->mField14 = 0x55555555;
    ((UnkObj2D1810_temp_v0 *)temp_v0)->mField1C = 0x01000101;
    ((UnkObj2D1810_gfxtag *)gfxtag)->mField03 = 0x30;
    temp_t2 = gfxtag;
    ((UnkObj2D1810_temp_t2 *)temp_t2)->mField00 = 2;
    ((UnkObj2D1810_temp_t2 *)temp_t2)->mField04 = temp_v0;
    ((UnkObj2D1810_temp_t2 *)temp_t2)->mField08 = 0x01000100;
    ((UnkObj2D1810_temp_t2 *)temp_t2)->mField0C = 0x30000000;
    gfxtag = temp_t2 + 0x10;
}

void dlFillRectangleFloat(f32, f32, f32, f32, f32);

/* Synthesized from m2c (0x002D1BF0) */
void func_002D1BF0(f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3)
{
    dlFillRectangleFloat(fparg0, fparg1, fparg2, fparg3, 1.0f);
    return;
}

extern s32 *thistexbuf;
extern s32 data_0066EBB0;

extern s32 *thistexbuf;
extern s32 data_0066EBB0;

s32 func_002D0EB0(s32 arg0)
{
    if (arg0 < 0)
    {
        return data_0066EBB0;
    }
    return *(u16 *)((0x68 * arg0) + (u8 *)(*thistexbuf) + 0x52);
}

/* Synthesized from m2c (0x002D0F58) */
f32 func_002D0F58(f32 fparg0, s32 arg0)
{
    s32 n = func_002D0E60(arg0);
    s32 i;

    for (i = 1; i < n; i *= 2)
    {
    }
    return fparg0 / (f32)i;
}

/* Synthesized from m2c (0x002D0FD0) */
f32 func_002D0FD0(f32 fparg0, s32 arg0)
{
    s32 n = func_002D0EB0(arg0);
    s32 i;

    for (i = 1; i < n; i *= 2)
    {
    }
    return fparg0 / (f32)i;
}

/* Synthesized from m2c (0x002D03C8) */
typedef struct UnkObj2D03C8_data_0076E90C
{
    s16 mField00; /* 0x00 */
    char pad02[0x1];
    s8 mField03; /* 0x03 */
    void *mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj2D03C8_data_0076E90C;
typedef struct UnkObj2D03C8_temp_v0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj2D03C8_temp_v0;
typedef struct UnkObj2D03C8_temp_v0_2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj2D03C8_temp_v0_2;
typedef struct UnkObj2D03C8_temp_v0_3
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj2D03C8_temp_v0_3;
typedef struct UnkObj2D03C8_temp_v0_4
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj2D03C8_temp_v0_4;
typedef struct UnkObj2D03C8_temp_v0_5
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj2D03C8_temp_v0_5;
typedef struct UnkObj2D03C8_temp_v0_6
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj2D03C8_temp_v0_6;
typedef struct UnkObj2D03C8_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj2D03C8_elem;

typedef struct UnkObj2D03C8_tag
{
    union { struct { u16 count; u8 pad02; u8 op; }; u32 word; void *next; };
    void *at;
    s32 s08;
    s32 s0C;
} UnkObj2D03C8_tag;

void func_002D03C8(s32 arg0)
{
    s32 *p = (s32 *)func_002CF978(0x20);

    ((UnkObj2D03C8_tag *)gfxtag)->op = 0x30;
    ((UnkObj2D03C8_tag *)gfxtag)->count = 2;
    ((UnkObj2D03C8_tag *)gfxtag)->at = p;
    ((UnkObj2D03C8_tag *)gfxtag)->s08 = 0x6C028008;
    ((UnkObj2D03C8_tag *)gfxtag)->s0C = 0x8001;
    gfxtag += 0x10;
    *p++ = 0x10000000;
    *p++ = 0xE;
    *p++ = 0;
    *p++ = arg0;
    *p++ = 0;
    *p++ = 0x4A;
    *p++ = 0;
    *p++ = 0x14000000;
}

/* Synthesized from m2c (0x002D18F0) */
typedef struct UnkObj2D18F0_data_0076E90C
{
    char pad00[0x3];
    s8 mField03; /* 0x03 */
} UnkObj2D18F0_data_0076E90C;
typedef struct UnkObj2D18F0_temp_t2
{
    s16 mField00; /* 0x00 */
    char pad02[0x2];
    void *mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj2D18F0_temp_t2;
typedef struct UnkObj2D18F0_temp_v0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    u32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
    s32 mField20; /* 0x20 */
    s32 mField24; /* 0x24 */
    s32 mField28; /* 0x28 */
    s32 mField2C; /* 0x2C */
} UnkObj2D18F0_temp_v0;

typedef struct UnkObj2D18F0_tag
{
    union { struct { u16 count; u8 pad02; u8 op; }; u32 word; void *next; };
    void *at;
    s32 s08;
    s32 s0C;
} UnkObj2D18F0_tag;

void func_002D18F0(u32 arg0)
{
    s32 *p = (s32 *)func_002CF978(0x30);
    s32 *q = p;

    p[0] = arg0 & 0xFF;
    p[1] = (arg0 >> 8) & 0xFF;
    p[2] = (arg0 >> 16) & 0xFF;
    p[3] = arg0 >> 24;
    p[4] = 0x20000000;
    p[5] = 0x55555555;
    p[6] = 0x7E488098;
    p[7] = 0x1400006D;
    p[8] = 0x7E488098;
    p[9] = 0x01000101;
    p[10] = 0;
    p[11] = 0;
    ((UnkObj2D18F0_tag *)gfxtag)->op = 0x30;
    ((UnkObj2D18F0_tag *)gfxtag)->count = 3;
    ((UnkObj2D18F0_tag *)gfxtag)->at = p;
    ((UnkObj2D18F0_tag *)gfxtag)->s08 = 0x01000100;
    ((UnkObj2D18F0_tag *)gfxtag)->s0C = 0x30000000;
    gfxtag += 0x10;
}

/* Synthesized from m2c (0x002D0BF8) */
typedef struct UnkObj2D0BF8_data_0076E90C
{
    s16 mField00; /* 0x00 */
    char pad02[0x1];
    s8 mField03; /* 0x03 */
    void *mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj2D0BF8_data_0076E90C;
typedef struct UnkObj2D0BF8_temp_v0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj2D0BF8_temp_v0;
typedef struct UnkObj2D0BF8_temp_v0_2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj2D0BF8_temp_v0_2;
typedef struct UnkObj2D0BF8_temp_v0_3
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj2D0BF8_temp_v0_3;
typedef struct UnkObj2D0BF8_temp_v0_4
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj2D0BF8_temp_v0_4;
typedef struct UnkObj2D0BF8_temp_v0_5
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj2D0BF8_temp_v0_5;
typedef struct UnkObj2D0BF8_temp_v0_6
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj2D0BF8_temp_v0_6;
typedef struct UnkObj2D0BF8_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj2D0BF8_elem;

typedef struct UnkObj2D0BF8_tag
{
    union { struct { u16 count; u8 pad02; u8 op; }; u32 word; void *next; };
    void *at;
    s32 s08;
    s32 s0C;
} UnkObj2D0BF8_tag;

static inline void UnkObj2D0BF8_ref(s32 count, void *at, s32 vif0, s32 vif1)
{
    ((UnkObj2D0BF8_tag *)gfxtag)->op = 0x30;
    ((UnkObj2D0BF8_tag *)gfxtag)->at = at;
    ((UnkObj2D0BF8_tag *)gfxtag)->s08 = vif0;
    ((UnkObj2D0BF8_tag *)gfxtag)->s0C = vif1;
    ((UnkObj2D0BF8_tag *)gfxtag)->count = count;
    gfxtag += 0x10;
}

void dlSetClip(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    s32 *p = (s32 *)func_002CF978(0x20);

    if (arg0 < 0)
    {
        arg0 = 0;
    }
    if (arg1 < 0)
    {
        arg1 = 0;
    }
    if (arg2 >= data_0066EBAC)
    {
        arg2 = data_0066EBAC - 1;
    }
    if (arg3 >= data_0066EBB0)
    {
        arg3 = data_0066EBB0 - 1;
    }
    if (arg2 < arg0)
    {
        arg0 = 0;
        arg2 = data_0066EBAC - 1;
    }
    if (arg3 < arg1)
    {
        arg1 = 0;
        arg3 = data_0066EBB0 - 1;
    }
    UnkObj2D0BF8_ref(2, p, 0x6C028008, 0x8001);
    *p++ = 0x10000000;
    *p++ = 0xE;
    *p++ = 0;
    *p++ = arg0 | (arg2 << 16);
    *p++ = arg1 | (arg3 << 16);
    *p++ = 0x40;
    *p++ = 0;
    *p++ = 0x14000000;
    data_00671E14 = arg0;
    data_00671E1C = arg2;
    data_00671E18 = arg1;
    data_00671E20 = arg3;
}

/* Synthesized from m2c (0x002D0EF8) */
typedef struct UnkObj2D0EF8_row
{
    /* 0x00 */ u8 pad00[0x62];
    /* 0x62 */ u8 mField62;
    /* 0x63 */ u8 pad63[5];
} UnkObj2D0EF8_row;

s32 func_002D0EF8(s32 arg0)
{
    if (arg0 < 0)
    {
        return arg0 == -2 ? 5 : 0;
    }
    return ((*(UnkObj2D0EF8_row **)thistexbuf)[arg0].mField62 & 1) ? 3 : 0;
}

/* Synthesized from m2c (0x002D1748) */
typedef struct UnkObj2D1748
{
    char pad00[0x30];
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
    f32 mField38; /* 0x38 */
} UnkObj2D1748;
typedef struct UnkObj2D1748_data_0076E90C
{
    s16 mField00; /* 0x00 */
    char pad02[0x1];
    s8 mField03; /* 0x03 */
    void *mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj2D1748_data_0076E90C;
typedef struct UnkObj2D1748_temp_v0
{
    char pad00[0xC];
    f32 mField0C; /* 0x0C */
    char pad10[0xC];
    f32 mField1C; /* 0x1C */
    char pad20[0xC];
    f32 mField2C; /* 0x2C */
} UnkObj2D1748_temp_v0;
typedef struct { s32 v[12]; } UnkObj2D1748_s48;

void func_002D1748(UnkObj2D1748 *arg0)
{
    UnkObj2D1748_temp_v0 *copy = func_002CF978(0x30);

    ((UnkObj2D1748_data_0076E90C *)gfxtag)->mField03 = 0x30;
    *(volatile u16 *)&((UnkObj2D1748_data_0076E90C *)gfxtag)->mField00 = 3;
    ((UnkObj2D1748_data_0076E90C *)gfxtag)->mField04 = copy;
    *(volatile s32 *)&((UnkObj2D1748_data_0076E90C *)gfxtag)->mField08 = 0x10000000;
    ((UnkObj2D1748_data_0076E90C *)gfxtag)->mField0C = 0x6C03000C;
    gfxtag += 0x10;
    *(UnkObj2D1748_s48 *)copy = *(UnkObj2D1748_s48 *)arg0;
    copy->mField0C = arg0->mField30;
    copy->mField1C = arg0->mField34;
    copy->mField2C = arg0->mField38;
}
