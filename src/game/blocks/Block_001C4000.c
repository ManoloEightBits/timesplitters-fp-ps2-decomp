#include "common/types.h"

// Functions of 0x001C4000..0x001C7FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_00653058;
extern s32 data_006538D4;
extern s32 data_007FAB70;

void func_001C4C60()
{
}

void func_001C4C80()
{
}

void func_001C4CA0()
{
}

s32 func_001C5C78()
{
    return data_007FAB70;
}

s32 func_001C5E28()
{
    return data_006538D4 != 0;
}

s32 func_001C64A0()
{
    return data_006538D4;
}

s32 func_001C7C18()
{
    return data_00653058;
}

void func_001C7C40(s32 arg0)
{
    data_00653058 = arg0;
}

void func_001C7F30()
{
}

extern f32 data_007FAB68;
extern f32 data_007FAB6C;
void func_001C0840(void *, s32, s32);

/* Synthesized from m2c (0x001C5F00) */
typedef struct UnkObj1C5F00_data_006538D4
{
    char pad00[0x21C];
    s32 mField21C; /* 0x21C */
    char pad220[0xDD8];
    s32 mFieldFF8; /* 0xFF8 */
} UnkObj1C5F00_data_006538D4;

void func_001C5F00(s32 arg0, s32 arg1, f32 fparg0)
{
    func_001C0840(data_006538D4, arg0, arg1);
    data_007FAB68 = fparg0;
    ((UnkObj1C5F00_data_006538D4 *)data_006538D4)->mFieldFF8 = 0;
    data_007FAB6C = fparg0;
    ((UnkObj1C5F00_data_006538D4 *)data_006538D4)->mField21C = (s32) (((UnkObj1C5F00_data_006538D4 *)data_006538D4)->mField21C | 1);
}

/* Synthesized from m2c (0x001C5F78) */
typedef struct UnkObj1C5F78_data_006538D4
{
    char pad00[0x21C];
    s32 mField21C; /* 0x21C */
} UnkObj1C5F78_data_006538D4;

void func_001C5F78(s32 arg0, s32 arg1)
{
    ((UnkObj1C5F78_data_006538D4 *)data_006538D4)->mField21C = (s32) ((((UnkObj1C5F78_data_006538D4 *)data_006538D4)->mField21C & ~arg0) | arg1);
}

/* Synthesized from m2c (0x001C5FB0) */
typedef struct UnkObj1C5FB0_data_006538D4
{
    char pad00[0xFF8];
    s32 mFieldFF8; /* 0xFF8 */
} UnkObj1C5FB0_data_006538D4;

void func_001C5FB0(s32 arg0)
{
    ((UnkObj1C5FB0_data_006538D4 *)data_006538D4)->mFieldFF8 = arg0;
}

/* Synthesized from m2c (0x001C60D8) */
typedef struct UnkObj1C60D8_data_006538D4
{
    char pad00[0x384];
    f32 mField384; /* 0x384 */
} UnkObj1C60D8_data_006538D4;

void func_001C60D8(f32 fparg0)
{
    ((UnkObj1C60D8_data_006538D4 *)data_006538D4)->mField384 = fparg0;
}

