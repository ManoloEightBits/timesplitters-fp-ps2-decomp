#include "common/types.h"
#include "game/view.h"

// Functions of 0x001C0000..0x001C3FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void camSetCamDefPtr(s32, s32, s32); // 0x001C0840
extern s32 miniView;

s32 func_001C07A8()
{
    return 0;
}

void func_001C07C8()
{
}

void func_001C07E8()
{
}

void func_001C0808(s32 arg0, s32 arg1)
{
    camSetCamDefPtr(miniView, arg0, arg1);
}

/* Synthesized from m2c (0x001C34D8) */
typedef struct UnkObj1C34D8
{
    char pad00[0x3A4];
    f32 mField3A4; /* 0x3A4 */
    f32 mField3A8; /* 0x3A8 */
    f32 mField3AC; /* 0x3AC */
    f32 mField3B0; /* 0x3B0 */
} UnkObj1C34D8;

void func_001C34D8(UnkObj1C34D8 *arg0, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3)
{
    arg0->mField3A4 = fparg0;
    arg0->mField3A8 = fparg1;
    arg0->mField3AC = fparg2;
    arg0->mField3B0 = fparg3;
}

/* Synthesized from m2c (0x001C3478) */
typedef struct UnkObj1C3478
{
    char pad00[0x398];
    f32 mField398; /* 0x398 */
    f32 mField39C; /* 0x39C */
    f32 mField3A0; /* 0x3A0 */
} UnkObj1C3478;

void func_001C3478(UnkObj1C3478 *arg0, f32 fparg0, f32 fparg1, f32 fparg2)
{
    if ((arg0 != ((void *)0)) && (fparg0 > 0.0f) && ((arg0->mField398 <= 0.0f) || (arg0->mField39C < fparg1)))
    {
        arg0->mField398 = fparg0;
        arg0->mField39C = fparg1;
        arg0->mField3A0 = fparg2;
    }
}

/* Synthesized from m2c (0x001C3448) */
typedef struct UnkObj1C3448
{
    char pad00[0x398];
    f32 mField398; /* 0x398 */
    f32 mField39C; /* 0x39C */
    f32 mField3A0; /* 0x3A0 */
} UnkObj1C3448;

void func_001C3448(UnkObj1C3448 *arg0, f32 fparg0, f32 fparg1, f32 fparg2)
{
    if (arg0 != ((void *)0))
    {
        arg0->mField398 = fparg0;
        arg0->mField39C = fparg1;
        arg0->mField3A0 = fparg2;
    }
}

void func_001BF930();
void func_001BFB50(s32, void *, s32, s32);

/* Synthesized from m2c (0x001C0640) */
typedef struct UnkObj1C0640
{
    char pad00[0x26C];
    s32 mField26C; /* 0x26C */
    char pad270[0x3C];
    s32 mField2AC; /* 0x2AC */
} UnkObj1C0640;

void func_001C0640(UnkObj1C0640 *arg0, s32 arg1, s32 arg2)
{
    char sp[0x10];
    func_001BF930(arg0, arg0->mField2AC, sp);
    func_001BFB50(arg0->mField26C, sp, arg1, arg2);
}

/* Synthesized from m2c (0x001C06A8) */
typedef struct UnkObj1C06A8
{
    char pad00[0x26C];
    s32 mField26C; /* 0x26C */
    char pad270[0x3C];
    s32 mField2AC; /* 0x2AC */
} UnkObj1C06A8;

void func_001C06A8(UnkObj1C06A8 *arg0, s32 arg1, s32 arg2)
{
    char sp[0x10];
    func_001BF930(arg0, arg0->mField2AC, sp);
    func_001BFB50(arg0->mField26C, sp, arg1, arg2);
}

extern char CameraDefs;

/* Synthesized from m2c (0x001C0EF8) */
// name: TS2 OPM53 SCUS-97176 symtab camSetCamDef (cam/cam.c)
void camSetCamDef(void *arg0, s32 arg1, s32 arg2)
{
    camSetCamDefPtr(arg0, (arg1 * 0xC0) + &CameraDefs, arg2);
    return;
}

extern s32 data_007FAB40;
extern s32 data_007FAB50;

/* Synthesized from m2c (0x001C3508) */
typedef struct UnkObj1C3508_elem
{
    f32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    void *mField08; /* 0x08 */
} UnkObj1C3508_elem;

void func_001C3508(void)
{
    void *tmp3 = &data_007FAB50;
    void *tmp2 = &data_007FAB40;
    f32 *var_t2;
    s32 var_t3;

    ((UnkObj1C3508_elem *)(u8 *)tmp2)->mField08 = 0;
    *(void **)&((UnkObj1C3508_elem *)(u8 *)tmp3)->mField04 = (void *)0;
    *(s32 *)&((UnkObj1C3508_elem *)(u8 *)tmp2)->mField00 = 0;
    ((UnkObj1C3508_elem *)(u8 *)tmp3)->mField00 = 0.0f;
    ((UnkObj1C3508_elem *)(u8 *)tmp2)->mField04 = 0;
    *(f32 *)&((UnkObj1C3508_elem *)(u8 *)tmp3)->mField08 = 0.0f;
    if (camNumViews > 0)
    {
        var_t3 = camNumViews;
        var_t2 = (s32)camAllViews + 0x3B8;
        do
        {
            *var_t2 = 1.0f;
            var_t3 -= 1;
            var_t2 += 1024;
        } while (var_t3 != 0);
    }
}

extern s32 data_00628EA0;
void matrixPerspective(s32, f32, f32, f32, f32);
f32 func_005CB490(f32);

/* Synthesized from m2c (0x001C3318) */
void camSetPerspectiveMatrix(f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3)
{
    f32 w;
    ViewDef_s *v;
    ViewDef_s *u;
    f32 t;

    w = (fparg2 * currentwindow->width) / currentwindow->height;
    if ((data_00628EA0 & 0x40000000) && (5.0f < w))
    {
        w = 5.0f;
    }
    matrixPerspective((s32) currentview->perspmtx, w, (fparg3 * 3.1415927f) / 1.8e+02f, fparg0, fparg1);
    v = currentview;
    t = func_005CB490((fparg3 * 0.5f * 3.1415927f) / 1.8e+02f);
    u = currentview;
    v->cam1mfrustrumhalfheight = t;
    u->cam1mfrustrumhalfwidth = u->cam1mfrustrumhalfheight * w;
}
