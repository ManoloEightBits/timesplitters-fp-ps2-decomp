#include "common/types.h"

// Functions of 0x001B8000..0x001BBFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_001079D8(s32, s32); // 0x001079D8
void *func_001BAB08();       // 0x001BAB08
void func_001BB648();        // 0x001BB648
extern char data_006541B8;
extern char data_006737E4;
extern s32 data_00653010;

void func_001B8C28()
{
}

void *func_001BA978(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    if ((arg1 < 0) || (arg0 != 0x40) || ((u32) arg1 >= 0x46U) || (arg3 != 0) || ((u32) (arg4 - 1) >= 0x2BU))
    {
        return func_001BAB08();
    }
    return (arg4 * 0xE0) + &data_006737E4;
}

void *func_001BAAD0(s32 arg0)
{
    return (arg0 * 0x54) + &data_006541B8;
}

void func_001BB610()
{
    data_00653010 = func_001079D8(0x1680, 1);
    func_001BB648();
}

void func_001BBB00();
void func_001BBE30();
void func_0018B668(s32, s32, void *);

/* Synthesized from m2c (0x001BB5C8) */
void func_001BB5C8(void)
{
    func_0018B668(0x800, 1, func_001BBB00);
    func_0018B668(0x800, 4, func_001BBE30);
}

extern s32 data_007FA8C8;
extern s32 data_007FA918;

/* Synthesized from m2c (0x001BAF10) */
void func_001BAF10(void)
{
    s32 *var_t2;
    s32 var_t3;

    data_007FA918 = 0;
    var_t2 = &data_007FA8C8;
    var_t3 = 9;
    do
    {
        *var_t2 = 0;
        var_t3 -= 1;
        var_t2 = (s32 *)((u8 *)var_t2 + 4);
    } while (var_t3 >= 0);
}

void func_0018F3D0();

/* Synthesized from m2c (0x001BB688) */
void func_001BB688(s32 arg0)
{
    if (arg0 != 0)
    {
        func_0018F3D0();
    }
}
