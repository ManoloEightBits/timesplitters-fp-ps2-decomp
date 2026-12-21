#include "common/types.h"

// Functions of 0x001A0000..0x001A3FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_0018C410(s32);                      // 0x0018C410
void func_001A2428();                         // 0x001A2428
void func_0027C138(void *, s32, void *, s32); // 0x0027C138
void func_0027C190(void *);                   // 0x0027C190
void func_005D7F08(void *, s32, s32);         // 0x005D7F08
extern s32 data_0064BE18;
extern s32 data_0064BE20;
extern s32 data_007FA2A0;
extern s32 data_007FA2B0;

void func_001A20D0()
{
    func_0027C138(&data_007FA2A0, 0x24, &data_007FA2B0, 0x10);
}

void func_001A2110()
{
    func_0027C190(&data_007FA2A0);
}

void func_001A2400()
{
    func_001A2428();
}

void func_001A2428()
{
    data_0064BE18 = 0;
    func_005D7F08(&data_0064BE20, 0, 0x1E78);
}

void func_001A2568(s32 *arg0)
{
    func_0018C410(*arg0);
}
