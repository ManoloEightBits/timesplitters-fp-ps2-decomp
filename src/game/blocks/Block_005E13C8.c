#include "common/types.h"

// Functions of 0x005E13C8..0x005E3FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 dlSetZB(s32);   // 0x002CFD50
void func_002D08A0(s32);  // 0x002D08A0
s32 dlSetBlend(s32);   // 0x002D0960
extern s32 data_006460D0;
extern s32 data_006460D4;
extern s32 data_006460D8;
extern s32 data_006460DC;
extern s32 data_006460E0;

void func_005E1418()
{
    if (data_006460D4 != 0)
    {
        dlSetZB(data_006460D8);
        data_006460D4 = 0;
    }
    if (data_006460D0 != 0)
    {
        func_002D08A0(data_006460E0);
        dlSetBlend(data_006460DC);
        data_006460D0 = 0;
    }
}

s32 func_002D0130();
s32 func_002D08C8();
s32 func_002D0938();

/* Synthesized from m2c (0x005E13C8) */
void func_005E13C8(void)
{
    data_006460D8 = func_002D0130();
    data_006460DC = func_002D0938();
    data_006460E0 = func_002D08C8();
}

extern s32 data_00671E2C;
extern char data_00671E30;
extern void * gfxtag;

/* Synthesized from m2c (0x005E2D00) */
typedef struct UnkObj5E2D00_data_0076E90C
{
    s16 mField00; /* 0x00 */
    char pad02[0x1];
    s8 mField03; /* 0x03 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj5E2D00_data_0076E90C;
typedef struct UnkObj5E2D00_temp_t3
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj5E2D00_temp_t3;

typedef struct UnkObj5E2D00_tag
{
    union { struct { u16 count; u8 pad02; u8 op; }; u32 word; void *next; };
    void *at;
    s32 s08;
    s32 s0C;
} UnkObj5E2D00_tag;

static inline void UnkObj5E2D00_ref(s32 count, void *at, s32 vif0, s32 vif1)
{
    ((UnkObj5E2D00_tag *)gfxtag)->op = 0x30;
    ((UnkObj5E2D00_tag *)gfxtag)->count = count;
    ((UnkObj5E2D00_tag *)gfxtag)->at = at;
    ((UnkObj5E2D00_tag *)gfxtag)->s08 = vif0;
    ((UnkObj5E2D00_tag *)gfxtag)->s0C = vif1;
    gfxtag += 0x10;
}

s32 func_005E2D00(s32 arg0)
{
    s32 old = data_00671E2C;
    s32 *e;

    if (arg0 != old)
    {
        e = (s32 *)(arg0 * 8 + (s32)&data_00671E30);
        UnkObj5E2D00_ref((e[1] - e[0]) >> 4, (void *)e[0], 0x11000000, 0);
        data_00671E2C = arg0;
    }
    return old;
}
