#include "common/types.h"

// Functions of 0x00370000..0x00373FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00111F70(s32);              // 0x00111F70
void func_00134038(s32, void *, s32); // 0x00134038
void func_001340E8(void *, void *);   // 0x001340E8
void func_003730F8();                 // 0x003730F8
void func_00373B18();                 // 0x00373B18
extern s32 data_00699DD0;
extern s32 data_00699DE8;
extern s32 data_00828754;

void func_00370528()
{
    data_00828754 = 0;
    func_00111F70(0x51);
}

void func_00370558()
{
    func_00134038(0, &data_00699DD0, 1);
    func_00134038(1, &data_00699DE8, 1);
    func_001340E8(&data_00699DD0, &data_00699DE8);
}

void func_003705C8()
{
}

void func_00373368()
{
    func_003730F8();
}

void func_003735F0()
{
}

void func_00373610()
{
}

void func_00373CB0()
{
    func_00373B18();
}
