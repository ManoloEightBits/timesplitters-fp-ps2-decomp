#include "common/types.h"

// Functions of 0x00444000..0x00447FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

void func_00108000(s32);                      // 0x00108000
s32 func_00159008(s32, void *);               // 0x00159008
s32 func_00456C10(void *);                    // 0x00456C10
void func_004BF9A8(s32, void *, void *, s32); // 0x004BF9A8
extern s32 data_006B3CD4;
extern s32 data_006B3D18;
extern s32 data_006B4BA0;
extern s32 data_006B4BC0;
extern s32 data_006B4D8C;
extern s32 data_006B5B48;
extern s32 data_006B5B4C;
extern s32 data_006F6800;

s32 func_00446218()
{
    return data_006B3CD4;
}

void func_004462F0()
{
    data_006B5B4C = func_00456C10(&data_006B5B48);
}

void func_004474E0()
{
}

void func_00447500()
{
    func_004BF9A8(data_006B3CD4, &data_006B4BA0, &data_006B4BC0, 0);
}

void func_00447540()
{
    func_00159008(data_006B3CD4, &data_006F6800);
}

void func_00447CA8()
{
    func_00108000(0);
    data_006B4D8C = 8;
    func_00159008(data_006B3CD4, &data_006B3D18);
}

