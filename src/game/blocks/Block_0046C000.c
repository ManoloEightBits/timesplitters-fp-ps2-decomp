#include "common/types.h"

// Functions of 0x0046C000..0x0046FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_0046CD80(s32); // 0x0046CD80
void func_0046CF68();    // 0x0046CF68
s32 func_004F5858();     // 0x004F5858

void func_0046CE08(s32 arg0)
{
    if (func_004F5858() != 0)
    {
        func_0046CD80(arg0);
    }
}

void func_0046D040()
{
    func_0046CF68();
}

void func_0046D8A8()
{
}

void func_0046E828()
{
}

s32 func_0046F508()
{
    return 0;
}

void func_0046F6D8()
{
}
