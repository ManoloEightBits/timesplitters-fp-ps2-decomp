#include "common/types.h"

// Functions of 0x005C4000..0x005C7FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00575010(const char *); // 0x00575010

s32 func_005C7898()
{
    func_00575010("sceCdChgSys: Illegal_function_call\n");
    return 2;
}

void func_005C5D60();
extern s32 data_008635C0;
extern s32 data_00863600;
extern s32 data_00863618;
void func_00576960(void *);
s32 func_00572450();
void func_005758E8(s32);
void func_005764B0(void *, s32);
void func_00576548(void *, s32, void *, void *, s32, s32, void *);

/* Synthesized from m2c (0x005C5CF0) */
void func_005C5CF0(void)
{
    func_005758E8(0);
    func_005764B0(&data_00863600, func_00572450());
    func_00576548(&data_00863618, 0x80000704, func_005C5D60, &data_008635C0, 0, 0, &data_00863600);
    func_00576960(&data_00863600);
}

extern s32 data_007031A0;
extern s32 data_00704300;

/* Synthesized from m2c (0x005C73A8) */
s32 func_005C73A8(void)
{
    if (data_007031A0 == 1)
    {
        return *(s32 *)((s32) &data_00704300 | 0x20000000);
    }
    return 0;
}

s32 func_005C75B8();

/* Synthesized from m2c (0x005C7650) */
s32 func_005C7650(void)
{
    s32 temp_v0;

    temp_v0 = func_005C75B8();
    return (~temp_v0 == 0) ? 0 : temp_v0;
}

extern s8 data_00704D10;
s32 func_005776B0(const char *, s32);
void func_00577940(s32);
void func_00577CF8(s32, s8 *, s32);

/* Synthesized from m2c (0x005C7F50) */
s8 *func_005C7F50(void)
{
    s32 temp_v0;

    if (data_00704D10 == 0)
    {
        temp_v0 = func_005776B0("rom0:ROMVER", 1);
        if (temp_v0 >= 0)
        {
            func_00577CF8(temp_v0, &data_00704D10, 0xE);
            func_00577940(temp_v0);
        }
    }
    return &data_00704D10;
}
