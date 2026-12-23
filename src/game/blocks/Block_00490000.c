#include "common/types.h"
#include "game/view.h"

// Functions of 0x00490000..0x00493FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern f32 data_006C44F0;
extern f32 data_006C44F4;
extern f32 data_006C44F8;
extern f32 data_006C44FC;
extern f32 data_006C4500;
extern f32 data_006C4504;

void func_00490700(f32 fparg0, f32 fparg1)
{
    f32 temp_f0;
    f32 temp_f1;

    temp_f0 = data_006C44F0 + fparg0;
    temp_f1 = data_006C44F4 + fparg1;
    data_006C44F0 = temp_f0;
    data_006C44F4 = temp_f1;
    data_006C44F8 = temp_f0 + data_006C4500;
    data_006C44FC = temp_f1 + data_006C4504;
}

extern f32 data_006C4508;
extern f32 data_006C450C;
extern f32 data_006C4510;
extern f32 data_006C4514;

/* Synthesized from m2c (0x004906A0) */
void func_004906A0(f32 fparg0, f32 fparg1)
{
    data_006C450C = fparg1;
    data_006C4508 = fparg0;
    data_006C4510 = 1.0f / fparg0;
    data_006C4514 = 1.0f / fparg1;
}

extern s32 data_006C44E8;
extern s32 data_006C44EC;

/* Synthesized from m2c (0x00490370) */
void func_00490370(void)
{
    f32 temp_f0;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f4;
    f32 temp_f4_2;

    temp_f4 = (f32) data_006C44EC;
    temp_f2 = (f32) data_006C44E8;
    temp_f2_2 = temp_f2 / data_006C4500;
    data_006C44F8 = data_006C44F0 + data_006C4500;
    temp_f0 = data_006C4500 * (temp_f4 / temp_f2);
    data_006C4504 = temp_f0;
    temp_f4_2 = temp_f4 / temp_f0;
    data_006C4508 = temp_f2_2;
    data_006C44FC = data_006C44F4 + temp_f0;
    data_006C450C = temp_f4_2;
    data_006C4510 = 1.0f / temp_f2_2;
    data_006C4514 = 1.0f / temp_f4_2;
}

extern s32 data_006C44E0;
extern s32 data_006C44E4;
void func_00490448(void);

/* Synthesized from m2c (0x00490590) */
void func_00490590(void)
{

    data_006C44E0 = currentwindow->left;
    data_006C44E4 = currentwindow->top;
    data_006C44E8 = currentwindow->width;
    data_006C44EC = currentwindow->height;
    func_00490448();
}
