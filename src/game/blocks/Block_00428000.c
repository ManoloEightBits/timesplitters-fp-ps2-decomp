#include "common/types.h"

// Functions of 0x00428000..0x0042BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_0018F328(s32);  // 0x0018F328
void func_0042BBF8(s32);  // 0x0042BBF8
extern s32 data_00687670;
extern s32 data_006B4DAC;
extern s32 data_0082BFB4;
extern s32 data_0082BFB8;

s32 func_0042AB98()
{
    return 0xC;
}

s32 func_0042ABB8()
{
    return 0x96;
}

s32 func_0042ABD8(s32 arg0)
{
    s32 var_v0;

    if (arg0 != 0x63)
    {
        if (arg0 < 0x64)
        {
            var_v0 = 0;
            if (arg0 >= 0xA)
            {
                var_v0 = 1;
                if (arg0 >= 0xC)
                {
                    var_v0 = 0;
                    if (arg0 == 0x24)
                    {
                        goto block_5;
                    }
                }
            }
        }
        else
        {
            var_v0 = 0;
        }
    }
    else
    {
block_5:
        var_v0 = 1;
    }
    return var_v0;
}

s32 func_0042B200()
{
    return 0x96;
}

s32 func_0042B220()
{
    return 1;
}

void func_0042BAC8()
{
    if (data_00687670 != 0x66)
    {
        if (data_0082BFB4 != 0)
        {
            func_0018F328(data_0082BFB4);
            data_0082BFB4 = 0;
        }
        data_0082BFB8 = 0;
    }
}

s32 func_0042BB28()
{
    return 5;
}

void func_0042BC98()
{
    func_0042BBF8(data_006B4DAC);
}

void *func_00142138();

/* Synthesized from m2c (0x0042B308) */
typedef struct UnkObj42B308_elem
{
    char pad00[0x6A4];
    s32 mField6A4; /* 0x6A4 */
} UnkObj42B308_elem;

void func_0042B308(s32 arg0)
{
    ((UnkObj42B308_elem *)(u8 *)(func_00142138()))->mField6A4 = arg0;
}

extern char data_006B1FC0;

/* Synthesized from m2c (0x0042B130) */
typedef struct UnkObj42B130_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj42B130_elem;

s32 func_0042B130(s32 arg0)
{
    return ((UnkObj42B130_elem *)(u8 *)(((arg0 * 0x30) + &data_006B1FC0)))->mField0C;
}

extern char data_006D8FD8;
void func_00104B28(s32);

/* Synthesized from m2c (0x0042B240) */
typedef struct UnkObj42B240_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj42B240_elem;

void func_0042B240(s32 arg0)
{
    func_00104B28(((UnkObj42B240_elem *)(u8 *)(((arg0 * 8) + &data_006D8FD8)))->mField04);
}
