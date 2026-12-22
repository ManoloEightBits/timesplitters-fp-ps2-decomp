#include "common/types.h"

// Functions of 0x0012C000..0x0012FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern char data_0079EF20;
extern s32 data_00622148;
extern s32 data_0062214C;
extern s32 data_0079FBA0;

void *func_0012D0F0()
{
    return "";
}

void *func_0012D118()
{
    return "";
}

void func_0012D140()
{
}

f32 func_0012DEA8()
{
    return 0.0f;
}

void func_0012F608(s32 arg0)
{
    data_0079FBA0 = arg0;
}

void func_0012F730()
{
    data_0062214C = 0;
    data_00622148 -= 1;
}

void *func_0012F768()
{
    return ((data_00622148 + data_0062214C) << 6) + &data_0079EF20;
}

/* Synthesized from m2c (0x0012CEE8) */
typedef struct UnkObj12CEE8
{
    char pad00[0x104];
    f32 mField104; /* 0x104 */
} UnkObj12CEE8;

s32 func_0012CEE8(UnkObj12CEE8 *arg0)
{
    s32 var_v0;

    var_v0 = 1;
    if (arg0->mField104 != 0.0f)
    {
        var_v0 = 0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x0012CF78) */
typedef struct UnkObj12CF78
{
    char pad00[0x104];
    s32 mField104; /* 0x104 */
} UnkObj12CF78;

void func_0012CF78(UnkObj12CF78 *arg0)
{
    arg0->mField104 = 0;
}

/* Synthesized from m2c (0x0012CF98) */
typedef struct UnkObj12CF98
{
    char pad00[0x104];
    f32 mField104; /* 0x104 */
} UnkObj12CF98;

void func_0012CF98(UnkObj12CF98 *arg0, f32 fparg0)
{
    arg0->mField104 = fparg0;
}

/* Synthesized from m2c (0x0012CFF0) */
typedef struct UnkObj12CFF0
{
    char pad00[0x104];
    f32 mField104; /* 0x104 */
} UnkObj12CFF0;

void func_0012CFF0(UnkObj12CFF0 *arg0, f32 fparg0)
{
    arg0->mField104 = fparg0;
}

extern s32 data_006227BC;
void func_0012CD08(s32, f32);
extern f32 data_00622144;

/* Synthesized from m2c (0x0012CE48) */
typedef struct UnkObj12CE48
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj12CE48;

void func_0012CE48(UnkObj12CE48 *arg0)
{
    func_0012CD08(*(s32 *)((arg0->mField04 * 4) + data_006227BC), arg0->mField08);
}

/* Synthesized from m2c (0x0012CE88) */
typedef struct UnkObj12CE88
{
    char pad00[0x8];
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj12CE88;

void func_0012CE88(UnkObj12CE88 *arg0, s32 *arg1, s32 *arg2)
{
    if (arg1 != ((void *)0))
    {
        *arg1 = (s32) (arg0->mField08 * data_00622144);
    }
    if (arg2 != ((void *)0))
    {
        *arg2 = (s32) (arg0->mField0C * data_00622144);
    }
}

/* Synthesized from m2c (0x0012F8C0) */
typedef struct UnkObj12F8C0
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj12F8C0;
typedef struct UnkObj12F8C0_temp_t2
{
    char pad00[0xD0];
    s32 mFieldD0; /* 0xD0 */
    char padD4[0x4C];
    s32 mField120; /* 0x120 */
} UnkObj12F8C0_temp_t2;

s32 func_0012F8C0(UnkObj12F8C0 *arg0, s32 arg1)
{
    s32 var_v0;
    void *temp_t2;

    temp_t2 = arg0->mField04;
    var_v0 = 0;
    if (((UnkObj12F8C0_temp_t2 *)temp_t2)->mFieldD0 == arg1)
    {
        var_v0 = ((UnkObj12F8C0_temp_t2 *)temp_t2)->mField120;
    }
    return var_v0;
}

/* Synthesized from m2c (0x0012F860) */
typedef struct UnkObj12F860
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj12F860;
typedef struct UnkObj12F860_elem
{
    char pad00[0xD0];
    s32 mFieldD0; /* 0xD0 */
} UnkObj12F860_elem;

s32 func_0012F860(UnkObj12F860 *arg0, s32 arg1)
{
    return ((UnkObj12F860_elem *)(u8 *)(arg0->mField04))->mFieldD0 == arg1;
}

/* Synthesized from m2c (0x0012F890) */
typedef struct UnkObj12F890
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj12F890;
typedef struct UnkObj12F890_elem
{
    char pad00[0x128];
    s32 mField128; /* 0x128 */
} UnkObj12F890_elem;

s32 func_0012F890(UnkObj12F890 *arg0, s32 arg1)
{
    return ((UnkObj12F890_elem *)(u8 *)(arg0->mField04))->mField128 == arg1;
}

/* Synthesized from m2c (0x0012FC00) */
typedef struct UnkObj12FC00
{
    char pad00[0xD4];
    s32 mFieldD4; /* 0xD4 */
    f32 mFieldD8; /* 0xD8 */
    char padDC[0xB8];
    f32 mField194; /* 0x194 */
} UnkObj12FC00;
typedef struct UnkObj12FC00_elem
{
    char pad00[0x18];
    f32 mField18; /* 0x18 */
} UnkObj12FC00_elem;

s32 func_0012FC00(UnkObj12FC00 *arg0, f32 fparg0)
{
    s32 var_v0;

    if ((arg0->mField194 != 0.0f) || (var_v0 = 1, !((((UnkObj12FC00_elem *)(u8 *)(*(s32 *)((arg0->mFieldD4 * 4) + data_006227BC)))->mField18 - fparg0) < arg0->mFieldD8)))
    {
        var_v0 = 0;
    }
    return var_v0;
}

