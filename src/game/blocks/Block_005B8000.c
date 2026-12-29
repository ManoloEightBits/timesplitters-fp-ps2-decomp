#include "common/types.h"

// Functions of 0x005B8000..0x005BBFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_005B99A0()
{
    return 0;
}

void func_005BDD28(s32);

/* Synthesized from m2c (0x005B8818) */
typedef struct UnkObj5B8818
{
    char pad00[0x1C];
    s32 mField1C; /* 0x1C */
} UnkObj5B8818;

s32 func_005B8818(UnkObj5B8818 *arg0)
{
    func_005BDD28(arg0->mField1C);
    return 0x1967;
}

void func_005B9958(s32 arg0);

/* Synthesized from m2c (0x005B97F8) */
s32 func_005B97F8(s32 arg0)
{
    func_005B9958(arg0);
    return 0;
}

void func_005B6D00();

/* Synthesized from m2c (0x005B8358) */
void func_005B8358(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    func_005B6D00(arg0, arg1, arg2, arg3, arg4, arg5, 0, 0, 0);
}

/* Synthesized from m2c (0x005B8660) */
typedef struct UnkObj5B8660
{
    char pad00[0x1C];
    void *mField1C; /* 0x1C */
} UnkObj5B8660;
typedef struct UnkObj5B8660_elem
{
    char pad00[0x54];
    u8 mField54; /* 0x54 */
} UnkObj5B8660_elem;

s32 func_005B8660(UnkObj5B8660 *arg0, u8 *arg1)
{
    *arg1 = ((UnkObj5B8660_elem *)(u8 *)(arg0->mField1C))->mField54;
    return 0;
}

extern s32 data_00702FB0;

/* Synthesized from m2c (0x005B8D80) */
s32 func_005B8D80(void)
{
    return data_00702FB0;
}

/* Synthesized from m2c (0x005B8D90) */
s32 func_005B8D90(void)
{
    return data_00702FB0 > 0;
}

s32 func_005B8D50(s32 arg0);

/* Synthesized from m2c (0x005B97B0) */
s32 func_005B97B0(s32 arg0)
{
    return (func_005B8D50(arg0) == 0) ? 0 : 0x1815;
}

extern s32 data_00703020;

/* Synthesized from m2c (0x005B9968) */
s32 func_005B9968(void)
{
    return data_00703020;
}

extern s32 data_00703024;

/* Synthesized from m2c (0x005B9D20) */
s32 func_005B9D20(s32 arg0)
{
    s32 var_v1;

    data_00703024 = arg0;
    if ((arg0 >= 4) || (var_v1 = 0, (arg0 < 0)))
    {
        var_v1 = 1;
        data_00703024 = 2;
    }
    return (var_v1 == 0) ? 0 : 0x1815;
}

/* Synthesized from m2c (0x005B9D50) */
s32 func_005B9D50(void)
{
    return data_00703024;
}

/* Synthesized from m2c (0x005B9D60) */
s32 func_005B9D60(void)
{
    return data_00703024;
}

/* Synthesized from m2c (0x005BA880) */
typedef struct UnkObj5BA880
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
} UnkObj5BA880;
typedef struct UnkObj5BA880_arg3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
} UnkObj5BA880_arg3;
typedef struct UnkObj5BA880_temp_a1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
} UnkObj5BA880_temp_a1;

void func_005BA880(UnkObj5BA880 *arg0, s32 arg1, s32 arg2, UnkObj5BA880_arg3 *arg3)
{
    void *temp_a1;

    temp_a1 = arg1 + (arg2 * 8);
    arg3->mField00 = (f32) ((((UnkObj5BA880_temp_a1 *)temp_a1)->mField00 * arg0->mField00) + (((UnkObj5BA880_temp_a1 *)temp_a1)->mField04 * arg0->mField04));
    arg3->mField04 = (f32) ((-((UnkObj5BA880_temp_a1 *)temp_a1)->mField04 * arg0->mField00) + (((UnkObj5BA880_temp_a1 *)temp_a1)->mField00 * arg0->mField04));
}

/* Synthesized from m2c (0x005BB3D8) */
typedef struct UnkObj5BB3D8
{
    char pad00[0x48];
    void *mField48; /* 0x48 */
} UnkObj5BB3D8;
typedef struct UnkObj5BB3D8_elem
{
    char pad00[0x18];
    f32 mField18; /* 0x18 */
} UnkObj5BB3D8_elem;

void func_005BB3D8(UnkObj5BB3D8 *arg0, f32 fparg0)
{
    ((UnkObj5BB3D8_elem *)(u8 *)(arg0->mField48))->mField18 = fparg0;
}

/* Synthesized from m2c (0x005BB3E8) */
typedef struct UnkObj5BB3E8
{
    char pad00[0x48];
    void *mField48; /* 0x48 */
} UnkObj5BB3E8;
typedef struct UnkObj5BB3E8_elem
{
    char pad00[0x1C];
    f32 mField1C; /* 0x1C */
} UnkObj5BB3E8_elem;

void func_005BB3E8(UnkObj5BB3E8 *arg0, f32 fparg0)
{
    ((UnkObj5BB3E8_elem *)(u8 *)(arg0->mField48))->mField1C = fparg0;
}

/* Synthesized from m2c (0x005BB3F8) */
typedef struct UnkObj5BB3F8
{
    char pad00[0x48];
    void *mField48; /* 0x48 */
} UnkObj5BB3F8;
typedef struct UnkObj5BB3F8_elem
{
    char pad00[0x24];
    f32 mField24; /* 0x24 */
} UnkObj5BB3F8_elem;

void func_005BB3F8(UnkObj5BB3F8 *arg0, f32 fparg0)
{
    ((UnkObj5BB3F8_elem *)(u8 *)(arg0->mField48))->mField24 = fparg0;
}

/* Synthesized from m2c (0x005BB448) */
typedef struct UnkObj5BB448
{
    char pad00[0x48];
    void *mField48; /* 0x48 */
} UnkObj5BB448;
typedef struct UnkObj5BB448_elem
{
    char pad00[0x34];
    f32 mField34; /* 0x34 */
} UnkObj5BB448_elem;

void func_005BB448(UnkObj5BB448 *arg0, f32 fparg0)
{
    ((UnkObj5BB448_elem *)(u8 *)(arg0->mField48))->mField34 = (f32) (1.0f - fparg0);
}

void func_005D8110(const char *);

/* Synthesized from m2c (0x005B9978) */
s32 func_005B9978(s32 arg0)
{
    char unused[0x10];
    if (arg0 != 0)
    {
        func_005D8110("\nDoes not expire!\n");
    }
    return 0;
}

s32 func_005B6B48();

/* Synthesized from m2c (0x005B8338) */
s32 func_005B8338(s32 arg0, s32 arg1)
{
    return func_005B6B48(arg0, arg1, 0);
}

s32 func_005C1978();

/* Synthesized from m2c (0x005BAB00) */
s32 func_005BAB00(void)
{
    return func_005C1978();
}

extern s32 * data_00702F98;
void func_005D7F08();

/* Synthesized from m2c (0x005B88A8) */
s32 func_005B88A8(s32 *arg0)
{
    s32 *var_a0;

    var_a0 = arg0;
    if (var_a0 == NULL)
    {
        var_a0 = func_005D7F08;
    }
    data_00702F98 = var_a0;
    return 0;
}

extern s32 * data_00702F9C;
void func_005D7D54();

/* Synthesized from m2c (0x005B88C8) */
s32 func_005B88C8(s32 *arg0)
{
    s32 *var_a0;

    var_a0 = arg0;
    if (var_a0 == NULL)
    {
        var_a0 = func_005D7D54;
    }
    data_00702F9C = var_a0;
    return 0;
}

extern s32 * data_00702FA0;
void func_005D7070();

/* Synthesized from m2c (0x005B88E8) */
s32 func_005B88E8(s32 *arg0)
{
    s32 *var_a0;

    var_a0 = arg0;
    if (var_a0 == NULL)
    {
        var_a0 = func_005D7070;
    }
    data_00702FA0 = var_a0;
    return 0;
}

void func_005CB238();
extern s32 * data_00702FA4;

/* Synthesized from m2c (0x005B8908) */
s32 func_005B8908(s32 *arg0)
{
    s32 *var_a0;

    var_a0 = arg0;
    if (var_a0 == NULL)
    {
        var_a0 = func_005CB238;
    }
    data_00702FA4 = var_a0;
    return 0;
}

extern s32 * data_00702FA8;
void func_005CB3D8();

/* Synthesized from m2c (0x005B8928) */
s32 func_005B8928(s32 *arg0)
{
    s32 *var_a0;

    var_a0 = arg0;
    if (var_a0 == NULL)
    {
        var_a0 = func_005CB3D8;
    }
    data_00702FA8 = var_a0;
    return 0;
}

/* Synthesized from m2c (0x005B9958) */
void func_005B9958(s32 arg0)
{
    data_00703020 = arg0;
}

extern s32 * data_00702F90;
extern u16 data_00702FAC;
void func_005D5488();

/* Synthesized from m2c (0x005B8838) */
s32 func_005B8838(s32 *arg0)
{
    s32 *var_a0;

    var_a0 = arg0;
    if (!((*(&data_00702FAC)) == 0))
    {
        return 0x184C;
    }
    else
    {
        if (var_a0 == NULL)
        {
            var_a0 = func_005D5488;
        }
        data_00702F90 = var_a0;
        return 0;
    }
    return 0x184C;
}

extern s32 * data_00702F94;
void func_005D7280();

/* Synthesized from m2c (0x005B8870) */
s32 func_005B8870(s32 *arg0)
{
    s32 *var_a0;

    var_a0 = arg0;
    if (!(data_00702FAC == 0))
    {
        return 0x184C;
    }
    else
    {
        if (arg0 == NULL)
        {
            var_a0 = func_005D7280;
        }
        data_00702F94 = var_a0;
        return 0;
    }
    return 0x184C;
}

/* Synthesized from m2c (0x005B8D50) */
s32 func_005B8D50(s32 arg0)
{
    s32 mode = arg0;
    s32 result = 0;

    data_00702FB0 = arg0;
    if (mode > 3 || arg0 < 0)
    {
        data_00702FB0 = 0;
        result = -1;
    }
    return result;
}

/* Synthesized from m2c (0x005B9D70) */
s32 func_005B9D70(s32 arg0)
{
    s32 mode = arg0;

    data_00703024 = arg0;
    if (mode > 3 || arg0 < 0)
    {
        data_00703024 = 2;
        return 1;
    }
    return 0;
}

/* Synthesized from m2c (0x005BA3F0) */
typedef struct UnkObj5BA3F0_arg3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
} UnkObj5BA3F0_arg3;
typedef struct UnkObj5BA3F0_temp_a1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
} UnkObj5BA3F0_temp_a1;

void func_005BA3F0(u32 arg0, s32 arg1, u32 arg2, UnkObj5BA3F0_arg3 *arg3)
{
    UnkObj5BA3F0_temp_a1 *entry;

    if (arg0 >= arg2)
    {
        arg0 = 0;
    }
    entry = (UnkObj5BA3F0_temp_a1 *)(arg1 + arg0 * 8);
    arg3->mField00 = entry->mField00;
    arg3->mField04 = entry->mField04;
}

/* Synthesized from m2c (0x005B97D8) */
s32 func_005B97D8(void)
{
    return func_005B8D80();
}

/* Synthesized from m2c (0x005BA368) */
f32 func_005BA368(s32 arg0, s32 arg1, s32 arg2)
{
    if (arg2 >= arg1)
    {
        arg2 = 0;
    }
    return ((f32 *)arg0)[arg2];
}

s32 func_005BA308(f32 *arg0, s32 arg1, f32 arg2)
{
    s32 i;
    s32 best = 0;
    f32 value;
    f32 least;

    least = arg2 - arg0[0];
    least = least * least;

    for (i = 1; i < arg1; i++)
    {
        value = arg2 - arg0[i];
        value = value * value;
        if (value < least)
        {
            least = value;
            best = i;
        }
    }
    return best;
}



s32 func_005BA940(s32 *arg0, s32 arg1, s32 arg2)
{
    s32 i;
    s32 found = 0;

    for (i = 0; i < arg1; i++)
    {
        if (arg0[i] == arg2)
        {
            found = 1;
            break;
        }
    }
    return found;
}
