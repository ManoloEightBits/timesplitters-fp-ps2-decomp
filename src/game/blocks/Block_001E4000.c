#include "common/types.h"

// Functions of 0x001E4000..0x001E7FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_001E6088()
{
}

/* Synthesized from m2c (0x001E5ED8) */
typedef struct UnkObj1E5ED8
{
    char pad00[0x1B0];
    s32 mField1B0; /* 0x1B0 */
} UnkObj1E5ED8;

void func_001E5ED8(UnkObj1E5ED8 *arg0)
{
    arg0->mField1B0 = 0;
}

/* Synthesized from m2c (0x001E6758) */
typedef struct UnkObj1E6758
{
    char pad00[0xA0];
    f32 mFieldA0; /* 0xA0 */
} UnkObj1E6758;

void func_001E6758(UnkObj1E6758 *arg0, f32 fparg0)
{
    if (arg0 != ((void *)0))
    {
        arg0->mFieldA0 = fparg0;
    }
}

/* Synthesized from m2c (0x001E6E48) */


void func_001E6E48(void)
{

}


s32 func_002057E0(s32, s32, void *, void *, s32, f32);

/* Synthesized from m2c (0x001E6FF0) */
typedef struct UnkObj1E6FF0
{
    char pad00[0x8C];
    f32 mField8C; /* 0x8C */
    char pad90[0x24];
    s32 mFieldB4; /* 0xB4 */
} UnkObj1E6FF0;

void func_001E6FF0(UnkObj1E6FF0 *arg0)
{
    arg0->mFieldB4 = func_002057E0(((u8 *)arg0) + 0xB4, 0, ((u8 *)arg0) + 0x38, ((u8 *)arg0) + 0x80, 0xFFFF, arg0->mField8C);
}

extern f32 data_0061E60C;
void func_001141B0(s32, s32, f32, f32);

/* Synthesized from m2c (0x001E7BC8) */


void func_001E7BC8(s32 arg0)
{
    func_001141B0(0xDAF, arg0, 4e+01f, data_0061E60C);
}
