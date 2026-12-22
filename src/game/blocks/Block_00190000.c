#include "common/types.h"
#include "game/view.h"

// Functions of 0x00190000..0x00193FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_001937E8()
{
}

void func_00193808()
{
}

void func_00193828()
{
}

void func_00193848()
{
}

void func_00193868()
{
}

void func_00193888()
{
}

void func_001938A8()
{
}

void func_001938C8()
{
}

void func_001938E8()
{
}

s32 func_00193908()
{
    return 0;
}

void func_00193928()
{
}

void func_00276138(s32, void *);

/* Synthesized from m2c (0x00191D70) */
typedef struct UnkObj191D70
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj191D70;
typedef struct UnkObj191D70_arg1
{
    char pad00[0x31];
    s8 mField31; /* 0x31 */
    char pad32[0x32];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0x138];
    f32 mField1A8; /* 0x1A8 */
    f32 mField1AC; /* 0x1AC */
    f32 mField1B0; /* 0x1B0 */
} UnkObj191D70_arg1;

void func_00191D70(UnkObj191D70 *arg0, UnkObj191D70_arg1 *arg1)
{
    arg0->mField00 = (f32) (arg1->mField64 + arg1->mField1A8);
    arg0->mField04 = (f32) (arg1->mField68 + arg1->mField1AC);
    arg0->mField08 = (f32) (arg1->mField6C + arg1->mField1B0);
    if (arg1->mField31 == 1)
    {
        func_00276138(currentview->inv_modelviewmtx, arg0);
    }
}

void func_002DDA90(s32);
void func_001229F0();

/* Synthesized from m2c (0x00193BB8) */

void func_00193BB8(void)
{
    func_001229F0();
    func_002DDA90(currentview->perspmtx);
}
