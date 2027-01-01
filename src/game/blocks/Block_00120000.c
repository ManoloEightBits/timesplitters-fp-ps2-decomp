#include "common/types.h"
#include "game/view.h"

// Functions of 0x00120000..0x00123FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

struct UnkObj122828;
void windowSetZBEx(struct UnkObj122828 *arg0, f32 fparg0, f32 fparg1, f32 fparg2);  // 0x00122828
void windowGfxEx(s32);  // 0x00122A20

// name: TS2 OPM53 SCUS-97176 symtab windowEnd (window/window.c)
void windowEnd()
{
}

// name: TS2 OPM53 SCUS-97176 symtab windowSetCurrent (window/window.c)
void windowSetCurrent(s32 arg0)
{
    currentwindow = arg0;
}

// name: TS2 OPM53 SCUS-97176 symtab windowSetZB (window/window.c)
void windowSetZB(f32 fparg0, f32 fparg1, f32 fparg2)
{
    windowSetZBEx(currentwindow, fparg0, fparg1, fparg2);
}

// name: TS2 OPM53 SCUS-97176 symtab windowGfx (window/window.c)
void windowGfx()
{
    windowGfxEx(currentwindow);
}

/* Synthesized from m2c (0x00122CF8) */
typedef struct UnkObj122CF8
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj122CF8;
typedef struct UnkObj122CF8_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj122CF8_arg1;

void func_00122CF8(UnkObj122CF8 *arg0, UnkObj122CF8_arg1 *arg1)
{
    arg0->mField00 = (f32) ((f32) currentwindow->midx + ((f32) currentwindow->halfwidth * arg1->mField00));
    arg0->mField04 = (f32) ((f32) currentwindow->midy + ((f32) -currentwindow->halfheight * arg1->mField04));
    arg0->mField08 = (f32) arg1->mField08;
}

void windowRestart();

/* Synthesized from m2c (0x00122670) */
// name: TS2 OPM53 SCUS-97176 symtab windowReset (window/window.c)
void windowReset(void)
{
    windowRestart();
    return;
}

void windowSetEx(s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x001226E8) */
// name: TS2 OPM53 SCUS-97176 symtab windowSet (window/window.c)
void windowSet(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    windowSetEx(currentwindow, arg0, arg1, arg2, arg3);
    return;
}

/* Synthesized from m2c (0x00122828) */
typedef struct UnkObj122828
{
    char pad00[0x38];
    f32 mField38; /* 0x38 */
    f32 mField3C; /* 0x3C */
    f32 mField40; /* 0x40 */
} UnkObj122828;

// name: TS2 OPM53 SCUS-97176 symtab windowSetZBEx (window/window.c)
void windowSetZBEx(UnkObj122828 *arg0, f32 fparg0, f32 fparg1, f32 fparg2)
{
    f32 temp_f13;

    arg0->mField40 = fparg2;
    temp_f13 = fparg1 * 0.5f;
    arg0->mField38 = temp_f13;
    arg0->mField3C = (f32) (fparg0 + temp_f13);
}

s32 func_00279A60(s32, s32, f32);
void func_002DC440(f32, f32, f32, f32, s32, s32, f32, s32, s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x00123C38) */
void func_00123C38(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4)
{
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 sp10;
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f22;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    s32 var_s3;
    s32 var_s6;
    s32 var_t3;

    var_t3 = 0;
    sp8 = arg4;
    temp_f20 = 0.5f;
    spC = arg5;
    sp10 = arg6;
    var_s2 = sp8;
    temp_f22 = (fparg0 + fparg2) * temp_f20;
    sp0 = arg0;
    temp_f21 = (fparg1 + fparg3) * temp_f20;
    sp4 = arg1;
    var_s6 = sp10;
    var_s3 = var_s2;
    var_s1 = spC;
    var_s0 = var_s2;
    if (var_s2 != var_s1)
    {
        var_s2 = func_00279A60(var_s2, var_s1, temp_f20);
        var_t3 = 1;
    }
    if (var_s6 != arg7)
    {
        var_s6 = func_00279A60(var_s6, arg7, temp_f20);
        var_t3 = 1;
    }
    if (var_s0 != sp10)
    {
        var_s3 = func_00279A60(var_s0, sp10, temp_f20);
        var_t3 = 1;
    }
    if (var_s1 != arg7)
    {
        var_s1 = func_00279A60(var_s1, arg7, temp_f20);
        var_t3 = 1;
    }
    if (var_t3 != 0)
    {
        var_s0 = func_00279A60(var_s3, var_s1, temp_f20);
    }
    func_002DC440(fparg0, fparg1, temp_f22, temp_f21, sp0, sp4, fparg4, arg2, arg3, sp8, var_s2, var_s3, var_s0);
    func_002DC440(temp_f22, fparg1, fparg2, temp_f21, arg2, sp4, fparg4, sp0, arg3, var_s2, spC, var_s0, var_s1);
    func_002DC440(fparg0, temp_f21, temp_f22, fparg3, sp0, arg3, fparg4, arg2, sp4, var_s3, var_s0, sp10, var_s6);
    func_002DC440(temp_f22, temp_f21, fparg2, fparg3, arg2, arg3, fparg4, sp0, sp4, var_s0, var_s1, var_s6, arg7);
    return;
}

extern s32 screen_left;
extern s32 screen_right;
extern s32 screen_midx;
extern s32 screen_width;
extern s32 screen_halfwidth;
extern s32 screen_top;
extern s32 screen_bottom;
extern s32 screen_midy;
extern s32 screen_height;
extern s32 screen_halfheight;
extern s32 data_0066EBAC;
extern s32 data_0066EBB0;

/* Synthesized from m2c (0x001224C8) */
// name: TS2 OPM53 SCUS-97176 symtab windowMake (window/window.c)
void windowMake(void)
{
    s32 temp_a5;
    s32 temp_a4;

    temp_a5 = (s32) data_0066EBAC >> 1;
    s32 tmp2 = temp_a5;
    screen_right = data_0066EBAC - 1;
    temp_a4 = (s32) data_0066EBB0 >> 1;
    screen_width = data_0066EBAC;
    screen_left = 0;
    s32 tmp1 = screen_midx = temp_a5;
    screen_top = 0;
    screen_halfwidth = tmp1;
    screen_bottom = data_0066EBB0 - 1;
    screen_height = data_0066EBB0;
    screen_halfheight = screen_midy = temp_a4;
    return;
}

extern s32 data_00669330;
extern void * gfxtag;
s32 memdbAlloc(s32);
void matrixOrtho(s32, f32, f32, f32, f32, f32, f32);
void dlSetPerspectiveMatrix(s32);

/* Synthesized from m2c (0x00123EB0) */
typedef struct UnkObj123EB0_data_0076E90C
{
    s16 mField00; /* 0x00 */
    char pad02[0x1];
    s8 mField03; /* 0x03 */
    void *mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj123EB0_data_0076E90C;
typedef struct UnkObj123EB0_temp_a7
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj123EB0_temp_a7;

typedef struct UnkObj123EB0_tag
{
    union { struct { u16 count; u8 pad02; u8 op; }; u32 word; void *next; };
    void *at;
    s32 s08;
    s32 s0C;
} UnkObj123EB0_tag;

static inline void UnkObj123EB0_ref(s32 count, void *at, s32 vif0, s32 vif1)
{
    ((UnkObj123EB0_tag *)gfxtag)->op = 0x30;
    ((UnkObj123EB0_tag *)gfxtag)->at = at;
    ((UnkObj123EB0_tag *)gfxtag)->s08 = vif0;
    ((UnkObj123EB0_tag *)gfxtag)->s0C = vif1;
    ((UnkObj123EB0_tag *)gfxtag)->count = count;
    gfxtag += 0x10;
}

static inline void UnkObj123EB0_cnt(s32 count, void *at, s32 vif0, s32 vif1)
{
    ((UnkObj123EB0_tag *)gfxtag)->word = count;
    ((UnkObj123EB0_tag *)gfxtag)->at = at;
    ((UnkObj123EB0_tag *)gfxtag)->s08 = vif0;
    ((UnkObj123EB0_tag *)gfxtag)->s0C = vif1;
    gfxtag += 0x10;
}

void func_00123EB0(void)
{
    s32 mtx = memdbAlloc(0x40);

    matrixOrtho(mtx, currentwindow->left, currentwindow->bottom, currentwindow->right, currentwindow->top, 1.0f, -1.0f);
    dlSetPerspectiveMatrix(mtx);
    UnkObj123EB0_ref(4, &data_00669330, 0x01000404, 0x6C048008);
    UnkObj123EB0_cnt(0x10000000, 0, 0x14000012, 0x11000000);
    return;
}

/* Synthesized from m2c (0x00123FA8) */
typedef struct UnkObj123FA8_data_0076E90C
{
    s16 mField00; /* 0x00 */
    char pad02[0x1];
    s8 mField03; /* 0x03 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj123FA8_data_0076E90C;
typedef struct UnkObj123FA8_temp_t0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj123FA8_temp_t0;

typedef struct UnkObj123FA8_tag
{
    union { struct { u16 count; u8 pad02; u8 op; }; u32 word; void *next; };
    void *at;
    s32 s08;
    s32 s0C;
} UnkObj123FA8_tag;

static inline void UnkObj123FA8_ref(s32 count, void *at, s32 vif0, s32 vif1)
{
    ((UnkObj123FA8_tag *)gfxtag)->op = 0x30;
    ((UnkObj123FA8_tag *)gfxtag)->at = at;
    ((UnkObj123FA8_tag *)gfxtag)->s08 = vif0;
    ((UnkObj123FA8_tag *)gfxtag)->s0C = vif1;
    ((UnkObj123FA8_tag *)gfxtag)->count = count;
    gfxtag += 0x10;
}

static inline void UnkObj123FA8_cnt(s32 count, void *at, s32 vif0, s32 vif1)
{
    ((UnkObj123FA8_tag *)gfxtag)->word = count;
    ((UnkObj123FA8_tag *)gfxtag)->at = at;
    ((UnkObj123FA8_tag *)gfxtag)->s08 = vif0;
    ((UnkObj123FA8_tag *)gfxtag)->s0C = vif1;
    gfxtag += 0x10;
}

void func_00123FA8(void)
{
    dlSetPerspectiveMatrix(currentview->perspmtx);
    UnkObj123FA8_ref(4, (void *)currentview->modelviewmtx, 0x01000404, 0x6C048008);
    UnkObj123FA8_cnt(0x10000000, 0, 0x14000012, 0x11000000);
    return;
}

extern s32 data_0079EE40;

/* Synthesized from m2c (0x00122898) */
typedef struct { s32 v[17]; } UnkObj122898_s68;

void windowSave(void)
{
    s32 *var_t2;
    s32 *var_t3;
    void *temp_t1;

    var_t2 = &data_0079EE40;
    var_t3 = currentwindow;
    temp_t1 += 0x40;
    *(UnkObj122898_s68 *)(var_t2) = *(UnkObj122898_s68 *)(var_t3);
}
