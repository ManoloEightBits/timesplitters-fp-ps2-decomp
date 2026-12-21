#include "common/types.h"

// Functions of 0x00540000..0x00543FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

s32 func_00159008(s32, void *);                              // 0x00159008
void func_00159190();                                        // 0x00159190
void func_00304A18();                                        // 0x00304A18
s32 func_0052F748();                                         // 0x0052F748
void func_0052FC78();                                        // 0x0052FC78
void func_0052FD18(void *);                                  // 0x0052FD18
void func_0052FDD0(s32);                                     // 0x0052FDD0
void func_0055BE48(s32);                                     // 0x0055BE48
void func_0055BE48(s32, s32);                                // 0x0055BE48
void func_00564CF0(void *, void *);                          // 0x00564CF0
void func_00564ED0(void *, void *);                          // 0x00564ED0
extern s16 data_0083C468;
extern s16 data_00842E84;
extern s32 * data_00842E80;
extern s32 data_006B3CD4;
extern s32 data_006B4EC0;
extern s32 data_006F00C0;
extern s32 data_006F0558;
extern s32 data_00842B30;
extern s32 data_00842C00;
extern s32 data_00842C24;
extern s32 data_00842C28;
extern s32 data_00842C48;

void func_00540DC0()
{
    func_0052FC78();
}

void func_00540FD0()
{
    func_0052FDD0(data_00842C24);
}

void func_00541068()
{
    data_006F00C0 = 1;
    func_0052FD18(&data_00842C28);
}

void func_00541250(s32 arg0)
{
    if (func_0052F748() == 0)
    {
        func_0055BE48(arg0, 0xB9);
    }
}

void func_005412A8()
{
    func_00564CF0(&data_006B4EC0, &data_00842C48);
}

void func_00541448()
{
    func_00564ED0(&data_00842C28, &data_00842C48);
}

s16 func_00541778()
{
    return data_0083C468;
}

void func_00542AF8()
{
    func_00159190();
}

void func_00542B20()
{
    data_00842E80 = &data_00842B30;
    data_00842E84 = 0xC8;
    func_00159008(data_006B3CD4, &data_006F0558);
}

void func_00542B70()
{
    data_00842E80 = &data_00842C00;
    data_00842E84 = 0x20;
    func_00159008(data_006B3CD4, &data_006F0558);
}

void func_00542BC0()
{
    func_00304A18();
}

