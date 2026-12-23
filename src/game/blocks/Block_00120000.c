#include "common/types.h"
#include "game/view.h"

// Functions of 0x00120000..0x00123FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

struct UnkObj122828;
void func_00122828(struct UnkObj122828 *arg0, f32 fparg0, f32 fparg1, f32 fparg2);  // 0x00122828
void func_00122A20(s32);  // 0x00122A20

void func_001226A0()
{
}

void func_001226C0(s32 arg0)
{
    currentwindow = arg0;
}

void func_00122868(f32 fparg0, f32 fparg1, f32 fparg2)
{
    func_00122828(currentwindow, fparg0, fparg1, fparg2);
}

void func_001229F0()
{
    func_00122A20(currentwindow);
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
void func_00122670(void)
{
    windowRestart();
    return;
}

void func_00122738(s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x001226E8) */
void func_001226E8(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    func_00122738(currentwindow, arg0, arg1, arg2, arg3);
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

void func_00122828(UnkObj122828 *arg0, f32 fparg0, f32 fparg1, f32 fparg2)
{
    f32 temp_f13;

    arg0->mField40 = fparg2;
    temp_f13 = fparg1 * 0.5f;
    arg0->mField38 = temp_f13;
    arg0->mField3C = (f32) (fparg0 + temp_f13);
}
