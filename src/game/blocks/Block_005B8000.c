#include "common/types.h"

// Functions of 0x005B8000..0x005BBFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_005B99A0()
{
    return 0;
}

void func_005BDD28(void *, f32);

/* Synthesized from m2c (0x005B8818) */
typedef struct UnkObj5B8818
{
    char pad00[0x1C];
    void *mField1C; /* 0x1C */
} UnkObj5B8818;

s32 func_005B8818(UnkObj5B8818 *arg0, f32 arg1)
{
    func_005BDD28(arg0->mField1C, arg1);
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

extern void *(*data_00702F98)(void *, s32, s32);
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
    data_00702F98 = (void *)var_a0;
    return 0;
}

extern void *(*data_00702F9C)(void *, const void *, s32);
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
    data_00702F9C = (void *)var_a0;
    return 0;
}

extern void *(*data_00702FA0)(s32, s32);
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
    data_00702FA0 = (void *)var_a0;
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

extern void *(*data_00702F90)(s32, s32);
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
        data_00702F90 = (void *)var_a0;
        return 0;
    }
    return 0x184C;
}

extern void (*data_00702F94)(void *);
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
        data_00702F94 = (void *)var_a0;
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
f32 func_005BA368(f32 *arg0, s32 arg1, s32 arg2)
{
    if (arg2 >= arg1)
    {
        arg2 = 0;
    }
    return arg0[arg2];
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

f32 func_005CB548(f32); // 0x005CB548

f32 func_005BAAB8(s32 arg0)
{
    return func_005CB548(5.075174f - ((f32) arg0 * 0.01174797f));
}

/* Synthesized from m2c (0x005BB408) */
typedef struct UnkObj5BB408
{
    char pad00[0x48];
    void *mField48; /* 0x48 */
} UnkObj5BB408;
typedef struct UnkObj5BB408_elem
{
    char pad00[0x20];
    s16 mField20; /* 0x20 */
} UnkObj5BB408_elem;

void func_005BB408(UnkObj5BB408 *arg0, f32 fparg0)
{
    ((UnkObj5BB408_elem *)(u8 *)(arg0->mField48))->mField20 = (s16) (s32) (fparg0 / 15.625f);
}

/* Synthesized from m2c (0x005BB428) */
typedef struct UnkObj5BB428
{
    char pad00[0x48];
    void *mField48; /* 0x48 */
} UnkObj5BB428;
typedef struct UnkObj5BB428_elem
{
    char pad00[0x28];
    s16 mField28; /* 0x28 */
} UnkObj5BB428_elem;

void func_005BB428(UnkObj5BB428 *arg0, f32 fparg0)
{
    ((UnkObj5BB428_elem *)(u8 *)(arg0->mField48))->mField28 = (s16) (s32) (fparg0 / 15.625f);
}

extern s32 data_00769070;
void func_005B8E68(f32 *, s32, s32, f32 *, f32 *);
void func_005BDEB0(f32 *, s32, s32, f32 *, f32 *);
f32 func_005BE970(void *, void *, s32);
void func_005BF560(void *, void *, s32);
void func_005C01A8(void *, void *, void *, s32);
void func_005C0428(s32, s32, s32, void *);

/* Synthesized from m2c (0x005BB4A8) */
typedef struct UnkObj5BB4A8_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x48C];
} UnkObj5BB4A8_sp0;
typedef struct UnkObj5BB4A8_sp490
{
    s32 mField00; /* 0x00 */
    char pad04[0x40C];
} UnkObj5BB4A8_sp490;
typedef struct UnkObj5BB4A8_sp8A0
{
    s32 mField00; /* 0x00 */
    char pad04[0x40C];
} UnkObj5BB4A8_sp8A0;

void func_005BB4A8(s32 arg0, s32 arg1, f32 *arg2)
{
    UnkObj5BB4A8_sp0 sp0;
    UnkObj5BB4A8_sp490 sp490;
    UnkObj5BB4A8_sp8A0 sp8A0;

    func_005C0428(arg0, 0x91, 0x123, &sp0);
    func_005C01A8(&sp0, &data_00769070, &sp0, 0x123);
    *arg2 = func_005BE970(&sp0, &sp0, 0x123) * 0.0034364262f;
    if (func_005B8D90() != 0)
    {
        func_005B8E68(&sp0, 0x123, 9, &sp490, &sp8A0);
    }
    else
    {
        func_005BDEB0(&sp0, 0x123, 9, &sp490, &sp8A0);
    }
    func_005BF560(&sp490, &sp8A0, arg1);
    return;
}

typedef struct UnkObj5BB350
{
    /* 0x00 */ void *mField00;
    /* 0x04 */ void *mField04;
    /* 0x08 */ s32 mField08[2];
    /* 0x10 */ void *mField10;
    /* 0x14 */ void *mField14;
    /* 0x18 */ void *mField18;
    /* 0x1C */ s32 mField1C[11];
    /* 0x48 */ void *mField48;
} UnkObj5BB350;

extern void func_005C02B8();
extern void func_005C1B78();
extern s32 func_005BFC48();
extern s32 func_005BEEF0();
extern s32 func_005BF3D8();

s32 func_005BB350(UnkObj5BB350 **arg0)
{
    UnkObj5BB350 *object = *arg0;

    if (object != NULL)
    {
        func_005C02B8(&object->mField00);
        func_005C1B78(&object->mField04);
        func_005BFC48(&object->mField10);
        func_005BEEF0(&object->mField14);
        func_005BF3D8(&object->mField18);
        if (object->mField48 != NULL)
        {
            data_00702F94(object->mField48);
            object->mField48 = NULL;
        }
        data_00702F94(object);
    }
    return 0;
}

typedef struct UnkObj5B8598
{
    /* 0x00 */ s64 mField00;
    /* 0x08 */ s32 mField08[4];
    /* 0x18 */ u8 mField18;
    /* 0x1C */ void *mField1C;
    /* 0x20 */ s32 mField20[4];
    /* 0x30 */ void *mField30;
    /* 0x34 */ void *mField34;
} UnkObj5B8598;

extern s32 func_005BDB68();

s32 func_005B8598(UnkObj5B8598 **arg0)
{
    UnkObj5B8598 *handle;

    if (arg0 == NULL)
    {
        return 0x181A;
    }
    if (*arg0 == NULL || (*arg0)->mField00 != 0xFACE)
    {
        return 0x17D4;
    }
    if ((*arg0)->mField18 != 11)
    {
        return 0x17E3;
    }
    data_00702FAC--;
    handle = *arg0;
    handle->mField00 = 0;
    func_005BDB68(&handle->mField1C);
    if (handle->mField30 != NULL)
    {
        data_00702F94(handle->mField30);
        handle->mField30 = NULL;
    }
    if (handle->mField34 != NULL)
    {
        data_00702F94(handle->mField34);
        handle->mField34 = NULL;
    }
    if (handle != NULL)
    {
        data_00702F94(handle);
    }
    return 0;
}

typedef struct UnkObj5BA380
{
    /* 0x00 */ f32 mField00;
    /* 0x04 */ f32 mField04;
} UnkObj5BA380;

extern f32 data_00769038;

s32 func_005BA380(f32 *arg0, f32 *arg1, s32 arg2)
{
    s32 i;
    s32 best = 0;
    f32 least = data_00769038;
    f32 a, b, sum;

    for (i = 0; i < arg2; i++)
    {
        a = *arg1++ - arg0[0];
        sum = a * a;
        a = *arg1++ - arg0[1];
        sum += a * a;
        if (sum < least)
        {
            least = sum;
            best = i;
        }
    }
    return best;
}

extern void func_005BE7F0(f32 *, s32, f32, f32 *);
extern s32 func_005BF0B0(s32, s32, s32, s32, f32 *);
extern void func_005C0158(f32 *, s32);
extern s32 func_005C30B0(f32);

void func_005BB588(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4, s32 *arg5, f32 arg6)
{
    f32 data[264];
    s32 count = func_005C30B0(arg6);

    *arg5 = func_005BF0B0(arg0, arg1, 145, count, data);
    func_005C0428(arg1, *arg5 + 145, count, data);
    func_005BE7F0(data, count, 2.0f, data);
    func_005C0158(data, count);
    if (func_005B8D90() != 0)
    {
        func_005B8E68(data, count, 9, arg2, arg3);
    }
    else
    {
        func_005BDEB0(data, count, 9, arg2, arg3);
    }
    *arg4 = count;
}

typedef struct UnkObj5BB690
{
    /* 0x00 */ s32 mField00[6];
    /* 0x18 */ f32 mField18;
    /* 0x1C */ f32 mField1C;
    /* 0x20 */ s32 mField20[4];
    /* 0x30 */ f32 mField30;
    /* 0x34 */ f32 mField34;
} UnkObj5BB690;

static inline void clamp(f32 *value, f32 least, f32 most)
{
    if (*value < least)
    {
        *value = least;
    }
    if (*value > most)
    {
        *value = most;
    }
}


void func_005BB690(UnkObj5BB690 *arg0, f32 *arg1, f32 *arg2)
{
    *arg1 = *arg1 * arg0->mField34;
    *arg2 = 8000.0f / *arg2;
    *arg2 = *arg2 * arg0->mField18 * arg0->mField30 + arg0->mField1C;
    clamp(arg2, 50.0f, 1000.0f);
    *arg2 = 8000.0f / *arg2;
}

/* The handle of the encoder (mField18 is 10) or of the decoder (11). */
typedef struct UnkObj5B5160_4C
{
    /* 0x00 */ void *mField00;
    /* 0x04 */ void *mField04;
    /* 0x08 */ void *mField08;
    /* 0x0C */ s32 mField0C[2];
    /* 0x14 */ s16 mField14;
    /* 0x16 */ s16 mField16;
    /* 0x18 */ u16 mField18;
    /* 0x1A */ s16 mField1A;
    /* 0x1C */ s16 mField1C;
    /* 0x1E */ s8 mField1E;
} UnkObj5B5160_4C;

typedef struct UnkObj5B5160_1C
{
    /* 0x00 */ s32 mField00[19];
    /* 0x4C */ UnkObj5B5160_4C *mField4C;
} UnkObj5B5160_1C;

typedef struct UnkObj5B5160
{
    /* 0x00 */ s64 mField00;
    /* 0x08 */ s32 mField08[4];
    /* 0x18 */ u8 mField18;
    /* 0x1C */ UnkObj5B5160_1C *mField1C;
    /* 0x20 */ s32 mField20[2];
    /* 0x28 */ s32 *mField28;
} UnkObj5B5160;

extern void func_005BDD30(void *, u16 *);
extern void func_005BDD40(void *, s16);
extern void func_005BDD48();

s32 func_005B8728(UnkObj5B5160 *arg0, u16 *arg1)
{
    if (arg0 == NULL || arg0->mField00 != 0xFACE)
    {
        return 0x17D4;
    }
    if (arg0->mField18 != 11)
    {
        return 0x17E3;
    }
    func_005BDD30(arg0->mField1C, arg1);
    return 0;
}

s32 func_005B8770(UnkObj5B5160 *arg0, s16 arg1)
{
    if (arg0 == NULL || arg0->mField00 != 0xFACE)
    {
        return 0x17D4;
    }
    if (arg0->mField18 != 11)
    {
        return 0x17E3;
    }
    func_005BDD40(arg0->mField1C, arg1);
    return 0;
}

s32 func_005B87C0(UnkObj5B5160 *arg0, s32 *arg1)
{
    if (arg0 == NULL || arg0->mField00 != 0xFACE)
    {
        return 0x17D4;
    }
    if (arg0->mField18 != 11)
    {
        return 0x17E3;
    }
    arg0->mField28 = arg1;
    func_005BDD48(arg0->mField1C, arg1[0], arg1 + 1);
    return 0;
}

typedef struct UnkObj5B8678
{
    /* 0x00 */ void *mField00;
    /* 0x04 */ s32 mField04;
    /* 0x08 */ void *mField08;
    /* 0x0C */ u16 mField0C;
    /* 0x0E */ u16 mField0E;
    /* 0x10 */ u8 mField10;
    /* 0x12 */ u16 mField12;
    /* 0x14 */ u8 mField14;
} UnkObj5B8678;


s32 func_005B8678(UnkObj5B8678 *arg0)
{
    if (arg0 == NULL)
    {
        return 0x181A;
    }
    if (arg0->mField08 == NULL)
    {
        return 0x17F2;
    }
    if (arg0->mField00 == NULL)
    {
        return 0x17ED;
    }
    if (arg0->mField0E >= arg0->mField0C)
    {
        return 0x1801;
    }
    if (arg0->mField12 >= arg0->mField0C)
    {
        return 0x1806;
    }
    if (arg0->mField10 >= 8)
    {
        return 0x17F7;
    }
    if (arg0->mField14 >= 8)
    {
        return 0x17FC;
    }
    data_00702F98(arg0->mField08, 0, arg0->mField0C);
    return 0;
}

typedef struct UnkObj5B9F70
{
    /* 0x00 */ s32 mField00;
    /* 0x04 */ s32 mField04;
    /* 0x08 */ s32 mField08;
    /* 0x0C */ s32 mField0C[1];
} UnkObj5B9F70;

typedef struct UnkObj5B9F70_2
{
    /* 0x00 */ s32 mField00[14];
    /* 0x38 */ f32 mField38;
    /* 0x3C */ f32 mField3C;
} UnkObj5B9F70_2;

typedef struct UnkObj5B9F70_3
{
    /* 0x00 */ f32 mField00;
    /* 0x04 */ f32 mField04;
} UnkObj5B9F70_3;

typedef struct UnkObj5B9F70_4
{
    /* 0x00 */ f32 mField00;
    /* 0x04 */ f32 mField04;
    /* 0x08 */ f32 mField08;
    /* 0x0C */ f32 mField0C;
    /* 0x10 */ f32 mField10;
    /* 0x14 */ s32 mField14[3];
    /* 0x20 */ f32 mField20[1];
} UnkObj5B9F70_4;

void func_005BA028(f32 *, s32 *, s32, f32);
extern s32 func_005BAA08(f32);
extern s32 func_005BE9C0(f32);
extern s32 func_005BEA48(f32, f32, f32);
extern void func_005BEAE0(s32, f32 *, f32 *, f32);

void func_005B9F70(UnkObj5B9F70 *arg0, UnkObj5B9F70_2 *arg1, UnkObj5B9F70_4 *arg2)
{
    UnkObj5B9F70_3 *pair = (UnkObj5B9F70_3 *)&arg2->mField08;

    arg0->mField04 = func_005BEA48(arg1->mField38, arg2->mField04, pair->mField04);
    func_005BEAE0(arg0->mField04, &arg2->mField04, &arg2->mField0C, arg1->mField38);
    arg0->mField08 = func_005BAA08(arg2->mField08);
    arg2->mField08 = func_005BAAB8(arg0->mField08);
    arg0->mField00 = func_005BE9C0(arg2->mField10);
    func_005BA028(arg2->mField20, arg0->mField0C, 12, pair->mField04);
    arg1->mField38 = pair->mField04;
    arg1->mField3C = arg2->mField08;
}



void func_005BA6E8(f32 *arg0, s32 arg1, f32 *arg2, f32 *arg3, s32 arg4)
{
    s32 i, j;
    f32 sum;
    f32 *row;

    for (i = 0; i < arg4; i++)
    {
        sum = 0.0f;
        row = arg2 + i * arg1;
        for (j = 0; j < arg1; j++)
        {
            sum += row[j] * arg0[j];
        }
        arg3[i] = sum;
    }
}

typedef struct UnkObj5BB460
{
    /* 0x00 */ s32 mField00[12];
    /* 0x30 */ f32 mField30;
} UnkObj5BB460;

typedef struct UnkObj5BB460_2
{
    /* 0x00 */ s32 mField00[18];
    /* 0x48 */ UnkObj5BB460 *mField48;
} UnkObj5BB460_2;

static inline f32 limit0(f32 v, f32 lo, f32 hi) { if (v > hi) v = hi; if (v < lo) v = lo; return v; }

static inline f32 limit1(f32 v, f32 lo, f32 hi) { if (v > hi) { v = hi; } else { v = v; } if (v < lo) { v = lo; } return v; }


void func_005BB460(UnkObj5BB460_2 *arg0, f32 arg1)
{
    UnkObj5BB460 *o = arg0->mField48;

    if (arg1 > 1.0f)
    {
        arg1 = 1.0f;
    }
    if (arg1 < 0.0f)
    {
        arg1 = 0.0f;
    }
    o->mField30 = 1.0f - arg1;
}

typedef struct UnkObj5B8380
{
    /* 0x00 */ s64 mField00;
    /* 0x08 */ s32 mField08[4];
    /* 0x18 */ u8 mField18;
    /* 0x1C */ void *mField1C;
} UnkObj5B8380;


s32 func_005B8380(UnkObj5B8380 *arg0, UnkObj5B8380 *arg1, UnkObj5B8380 *arg2, f32 arg3, f32 arg4, f32 arg5)
{
    if (arg0 == NULL || arg0->mField00 != 0xFACE || arg0->mField18 != 11
        || arg1 == NULL || arg1->mField00 != 0xFACE || arg1->mField18 != 11
        || arg2 == NULL || arg2->mField00 != 0xFACE || arg2->mField18 != 11)
    {
        return 0x17D4;
    }
    func_005BDD28(arg0->mField1C, arg3);
    func_005BDD28(arg1->mField1C, arg4);
    func_005BDD28(arg2->mField1C, arg5);
    return 0;
}

typedef struct UnkObj5B8480
{
    /* 0x00 */ s64 mField00;
    /* 0x08 */ s32 mField08[4];
    /* 0x18 */ u8 mField18;
    /* 0x1C */ void *mField1C;
} UnkObj5B8480;


s32 func_005B8480(UnkObj5B8480 *arg0, UnkObj5B8480 *arg1, UnkObj5B8480 *arg2, UnkObj5B8480 *arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7)
{
    if (arg0 == NULL || arg0->mField00 != 0xFACE || arg0->mField18 != 11
        || arg1 == NULL || arg1->mField00 != 0xFACE || arg1->mField18 != 11
        || arg2 == NULL || arg2->mField00 != 0xFACE || arg2->mField18 != 11
        || arg3 == NULL || arg3->mField00 != 0xFACE || arg3->mField18 != 11)
    {
        return 0x17D4;
    }
    func_005BDD28(arg0->mField1C, arg4);
    func_005BDD28(arg1->mField1C, arg5);
    func_005BDD28(arg2->mField1C, arg6);
    func_005BDD28(arg3->mField1C, arg7);
    return 0;
}

void func_005B94B8(s32 arg0)
{
    /* ASM(sync): no compiler of ours knows the instruction, and C has nothing for it */
    __asm__ volatile("sync");
    /* ASM(sync.p): no compiler of ours knows the instruction, and C has nothing for it */
    __asm__ volatile("sync.p");
    do
    {
    } while (*(volatile s32 *)0x10008000 & 0x100);
    *(volatile s32 *)0x10008020 = 0;
    *(volatile s32 *)0x10008030 = arg0 & 0x0FFFFFFF;
    *(volatile s32 *)0x10008000 = 0x145;
}



void func_005B9520(void)
{
    /* ASM(sync): no compiler of ours knows the instruction, and C has nothing for it */
    __asm__ volatile("sync");
    /* ASM(sync.p): no compiler of ours knows the instruction, and C has nothing for it */
    __asm__ volatile("sync.p");
    do
    {
    } while (*(volatile s32 *)0x10008000 & 0x100);
}



void func_005B9DA0(u32 arg0, u32 arg1, s32 arg2)
{
    if (func_005B9968() == 1)
    {
        *(volatile s32 *)0x1000D420 = arg2 / 16;
        *(volatile s32 *)0x1000D410 = arg1 & 0x0FFFFFFF;
        *(volatile s32 *)0x1000D480 = arg0;
        /* ASM(sync): no compiler of ours knows the instruction, and C has nothing for it */
        __asm__ volatile("sync");
        *(volatile s32 *)0x1000D400 = 0x101;
        /* ASM(sync): no compiler of ours knows the instruction, and C has nothing for it */
        __asm__ volatile("sync");
        /* ASM(sync.p): no compiler of ours knows the instruction, and C has nothing for it */
        __asm__ volatile("sync.p");
        do
        {
        } while (*(volatile s32 *)0x1000D400 & 0x100);
    }
    else
    {
        data_00702F9C((void *)(arg0 | 0x20000000), (void *)arg1, arg2);
    }
}



void func_005B9E88(u32 arg0, u32 arg1, s32 arg2)
{
    if (func_005B9968() == 1)
    {
        *(volatile s32 *)0x1000D020 = arg2 / 16;
        *(volatile s32 *)0x1000D010 = arg0 & 0x0FFFFFFF;
        *(volatile s32 *)0x1000D080 = arg1;
        /* ASM(sync): no compiler of ours knows the instruction, and C has nothing for it */
        __asm__ volatile("sync");
        *(volatile s32 *)0x1000D000 = 0x100;
        /* ASM(sync): no compiler of ours knows the instruction, and C has nothing for it */
        __asm__ volatile("sync");
        /* ASM(sync.p): no compiler of ours knows the instruction, and C has nothing for it */
        __asm__ volatile("sync.p");
        do
        {
        } while (*(volatile s32 *)0x1000D000 & 0x100);
    }
    else
    {
        data_00702F9C((void *)(arg0 | 0x20000000), (void *)arg1, arg2);
    }
}

typedef struct UnkObj5BA988
{
    /* 0x00 */ s32 mField00;
    /* 0x04 */ s16 mField04;
    /* 0x08 */ s32 mField08[2];
    /* 0x10 */ s32 mField10;
    /* 0x14 */ s32 mField14;
} UnkObj5BA988;

extern void func_005BE890(UnkObj5BA988 *, u8, s16);
extern s16 data_00769048[];

void func_005BA988(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u16 arg5)
{
    UnkObj5BA988 bits;
    s32 i;

    bits.mField04 = arg4;
    bits.mField10 = arg2;
    bits.mField14 = arg3;
    bits.mField00 = arg1;
    arg0[16] = arg5;
    arg0[15] = 0;
    for (i = 0; i < 17; i++)
    {
        func_005BE890(&bits, arg0[i], data_00769048[i]);
    }
}

extern void func_005B8948(f32 *, f32 *, s32);

void func_005B8E68(f32 *arg0, s32 arg1, s32 arg2, f32 *arg3, f32 *arg4)
{
    s32 size = 1 << arg2;
    s32 quarter = arg1 >> 2;
    s32 pairs = arg1 >> 1;
    f32 *re = arg3 + (256 - quarter);
    f32 *im = arg4 + (256 - quarter);
    s32 half;
    s32 i;

    for (i = 0; i < quarter; i++)
    {
        *re++ = *arg0++;
        *im++ = *arg0++;
    }
    re = arg3;
    im = arg4;
    half = (arg1 - quarter * 2) >> 1;
    for (i = 0; i < half; i++)
    {
        *re++ = *arg0++;
        *im++ = *arg0++;
    }
    if (arg1 != pairs * 2)
    {
        *re++ = *arg0;
        *im++ = 0.0f;
        i++;
    }
    for (; i < 256 - quarter; i++)
    {
        *re++ = 0.0f;
        *im++ = 0.0f;
    }
    func_005B8948(arg3, arg4, size / 2);
}

typedef struct UnkObj5B98C0
{
    /* 0x00 */ s32 mField00[12];
    /* 0x30 */ void *mField30;
    /* 0x34 */ void *mField34;
} UnkObj5B98C0;

static inline u16 check(UnkObj5B98C0 *handle)
{
    if (handle == NULL)
    {
        return 0x181A;
    }
    if (handle->mField30 == NULL)
    {
        return 0x181A;
    }
    if (handle->mField34 == NULL)
    {
        return 0x181A;
    }
    return 0;
}


s32 func_005B98C0(UnkObj5B98C0 *arg0)
{
    s32 result = check(arg0);

    if (result == 0)
    {
        data_00702F9C((void *)0x31000000, arg0->mField30, 0x1000);
        data_00702F9C((void *)0x31004000, arg0->mField34, 0x1000);
    }
    return result;
}

typedef struct UnkObj5B8030
{
    /* 0x00 */ s64 mField00;
    /* 0x08 */ s32 mField08[4];
    /* 0x18 */ u8 mField18;
    /* 0x1C */ s32 mField1C;
    /* 0x20 */ s32 mField20[4];
    /* 0x30 */ void *mField30;
    /* 0x34 */ void *mField34;
} UnkObj5B8030;

extern s32 data_00702F8C;
extern void *data_00702F80;
extern void *data_00702F84;
extern s32 func_005BD530();

s32 func_005B8030(UnkObj5B8030 **arg0, UnkObj5B8030 **arg1, UnkObj5B8030 **arg2, UnkObj5B8030 **arg3)
{
    UnkObj5B8030 *a;
    UnkObj5B8030 *b;
    UnkObj5B8030 *c;
    UnkObj5B8030 *d;

    if (arg0 == NULL || arg1 == NULL || arg2 == NULL || arg3 == NULL)
    {
        return 0x181A;
    }
    if (data_00702F8C == 0)
    {
        return 0x17E6;
    }
    if (*arg0 == NULL || (*arg0)->mField00 != 0xFACE)
    {
        return 0x17D4;
    }
    if ((*arg0)->mField18 != 11)
    {
        return 0x17E3;
    }
    if (*arg1 == NULL || (*arg1)->mField00 != 0xFACE)
    {
        return 0x17D4;
    }
    if ((*arg1)->mField18 != 11)
    {
        return 0x17E3;
    }
    if (*arg2 == NULL || (*arg2)->mField00 != 0xFACE)
    {
        return 0x17D4;
    }
    if ((*arg2)->mField18 != 11)
    {
        return 0x17E3;
    }
    if (*arg3 == NULL || (*arg3)->mField00 != 0xFACE)
    {
        return 0x17D4;
    }
    if ((*arg3)->mField18 != 11)
    {
        return 0x17E3;
    }
    data_00702FAC--;
    a = *arg0;
    b = *arg1;
    c = *arg2;
    d = *arg3;
    a->mField00 = 0;
    b->mField00 = 0;
    c->mField00 = 0;
    d->mField00 = 0;
    func_005BD530(&a->mField1C, &b->mField1C, &c->mField1C, &d->mField1C);
    if (a->mField30 != NULL)
    {
        data_00702F94(a->mField30);
        a->mField30 = NULL;
    }
    if (a->mField34 != NULL)
    {
        data_00702F94(a->mField34);
        a->mField34 = NULL;
    }
    if (data_00702F80 != NULL)
    {
        data_00702F94(data_00702F80);
        data_00702F80 = NULL;
    }
    if (data_00702F84 != NULL)
    {
        data_00702F94(data_00702F84);
        data_00702F84 = NULL;
    }
    if (a != NULL)
    {
        data_00702F94(a);
    }
    if (b != NULL)
    {
        data_00702F94(b);
    }
    if (c != NULL)
    {
        data_00702F94(c);
    }
    if (d != NULL)
    {
        data_00702F94(d);
    }
    return 0;
}

extern s32 data_00702FB4;
extern s32 data_00702FB8;
extern void func_005B8B50();
extern void func_005B8C50();

s32 func_005B8DA0(s32 arg0)
{
    s32 result = 0;

    switch (data_00702FB0)
    {
    case 0:
        break;
    case 1:
        if (arg0 != 0)
        {
            data_00702FB4 = 0;
            func_005B8B50();
        }
        else
        {
            data_00702FB8 = 0;
            func_005B8C50();
        }
        break;
    case 2:
        if (arg0 != 0)
        {
            func_005B8B50();
        }
        else
        {
            func_005B8C50();
        }
        break;
    case 3:
        if (arg0 != 0)
        {
            data_00702FB4 = 0;
            func_005B8B50();
        }
        else
        {
            data_00702FB8 = 0;
            func_005B8C50();
        }
        break;
    default:
        data_00702FB0 = 0;
        result = -1;
        break;
    }
    return result;
}

extern f32 func_005BE828(f32);

void func_005BAE58(f32 *arg0, s32 arg1, f32 fparg0)
{
    f32 work[328];
    f32 *values;
    f32 *places;
    s32 *index;
    f32 place;
    s32 i, j, k;
    s32 count = (s32) ((f32) (arg1 - 1) / fparg0);

    count++;
    if (count > 80)
    {
        count = 80;
    }
    values = work;
    places = work + count + 4;
    index = (s32 *) &work[(count + 4) * 2];
    place = 0.0f;
    for (i = 0; i < count; i++)
    {
        k = (s32) (place + 0.5f);
        values[i] = func_005BE828(arg0[k]);
        index[i] = k;
        places[i] = place;
        place += fparg0;
    }
    values[count] = func_005BE828(arg0[arg1 - 1]);
    index[count] = arg1;
    places[count] = arg1 - 1;
    for (i = 1; i < count + 1; i++)
    {
        for (j = index[i - 1]; j < index[i]; j++)
        {
            arg0[j] = values[i - 1] + (values[i] - values[i - 1]) * (j - places[i - 1]) / (places[i] - places[i - 1]);
        }
    }
}

typedef struct UnkObj5BB080
{
    /* 0x00 */ s32 mField00[2];
    /* 0x08 */ f32 mField08;
    /* 0x0C */ f32 mField0C;
    /* 0x10 */ f32 mField10;
    /* 0x14 */ s32 mField14[3];
    /* 0x20 */ f32 mField20[12];
} UnkObj5BB080;

typedef struct UnkObj5BB080_2
{
    /* 0x00 */ s16 mField00[16];
    /* 0x20 */ s16 mField20;
    /* 0x22 */ s16 mField22;
    /* 0x24 */ f32 mField24;
    /* 0x28 */ s16 mField28;
    /* 0x2A */ s16 mField2A;
    /* 0x2C */ f32 mField2C;
} UnkObj5BB080_2;

typedef struct UnkObj5BB080_3
{
    /* 0x00 */ s32 mField00[2];
    /* 0x08 */ s32 mField08[10];
    /* 0x30 */ f32 mField30;
    /* 0x34 */ f32 mField34;
    /* 0x38 */ s32 mField38[3];
    /* 0x44 */ s32 mField44;
    /* 0x48 */ UnkObj5BB080_2 *mField48;
} UnkObj5BB080_3;

extern void func_005C0958(f32 *, f32 *, f32 *, s32, f32 *, s32, f32);
extern void func_005C0B00();
extern void func_005C0EB0();
extern void func_005C13B8();
extern f32 func_005C1750(f32 *, s32, f32 *, f32, f32);
extern void func_005C2530();
extern f32 func_005C2C88(f32, f32, f32, f32, f32);

void func_005BB080(void *arg0, void *arg1, void *arg2, UnkObj5BB080 *arg3, UnkObj5BB080_3 *arg4, s32 arg5, s32 arg6, s32 arg7, f32 *arg8)
{
    f32 peaks[100];
    f32 places[100];
    f32 lines[256];
    f32 sound[292];
    f32 moved[256];
    s32 count;
    f32 *l = lines;
    f32 *q = places;
    f32 *p = peaks;
    f32 *next = &arg3->mField08;
    UnkObj5BB080_2 *warp = arg4->mField48;
    s32 limit = func_005B8D90() != 0 ? 28 : 100;
    f32 step, before, after, value;
    s32 i, at;

    func_005C0B00(arg1, arg2, l, p, q, &count, limit);
    step = 512.0f / arg3->mField08;
    func_005C0958(l, p, q, count, l, limit, step);
    func_005C2530(&arg4->mField08, l, next, &arg3->mField0C, p, q, count, limit);
    func_005BAE58(l, 256, step);
    if (arg4->mField44 != 0)
    {
        before = 0.0f;
        after = 0.0f;
        for (i = 0; i < 256; i++)
        {
            at = (s32) (i * warp->mField24) + warp->mField20;
            if (i >= warp->mField28)
            {
                if (at >= 0 && at < 256)
                {
                    moved[i] = l[at];
                }
                else if (at >= 256)
                {
                    moved[i] = l[255];
                }
                else
                {
                    moved[i] = l[i];
                }
            }
            else
            {
                moved[i] = l[i];
            }
            before += l[i];
            after += moved[i];
        }
        for (i = 0; i < 256; i++)
        {
            moved[i] += (before - after) * 0.00390625f;
        }
        /* BUG(logic): the size is in bytes, so only 64 of the 256 lines are changed */
        data_00702F9C(l, moved, 256);
    }
    func_005C0EB0(l, 12, &arg3->mField10, p, q);
    if (arg4->mField44 != 0)
    {
        warp->mField2C = 1.0f;
    }
    func_005C13B8(12, q, arg3->mField20);
    func_005C0428(arg0, arg6 + 145, arg5, sound);
    func_005BE7F0(sound, arg5, 2.0f, sound);
    func_005C0158(sound, arg5);
    func_005C1750(sound, arg5, arg8, next[0], 0.0f);
    next[1] = func_005C2C88(*arg8, next[1], arg4->mField30, next[0], arg4->mField34);
}

typedef struct UnkObj5BA028
{
    /* 0x00 */ s32 mField00[8];
} UnkObj5BA028;

typedef struct UnkObj5BA028_2
{
    /* 0x00 */ s32 mField00;
    /* 0x04 */ void *mField04;
} UnkObj5BA028_2;

extern UnkObj5BA028 data_007680F8;
extern UnkObj5BA028 data_00768548;
extern UnkObj5BA028 data_007688A0;
extern UnkObj5BA028 data_00768B78;
extern UnkObj5BA028 data_00768E08;
extern f32 data_00767A88[];
extern f32 data_00767AB8[];
extern f32 *data_00703028[];
extern f32 *data_00703040[];
extern UnkObj5BA028_2 *data_00703058[];
extern void func_005BA418();

void func_005BA028(f32 *arg0, s32 *arg1, s32 arg2, f32 fparg0)
{
    f32 change[12];
    f32 guess[2];
    UnkObj5BA028 *sets[4];
    s32 i, k, value;
    f32 *mean;
    s32 tries;
    f32 **rows;
    UnkObj5BA028 *set;

    tries = 2;
    if (func_005B8D90() != 0)
    {
        tries = 1;
    }
    if (fparg0 > 0.8f)
    {
        mean = data_00767A88;
        rows = data_00703028;
        sets[0] = &data_007680F8;
    }
    else
    {
        sets[0] = &data_00768548;
        mean = data_00767AB8;
        rows = data_00703040;
    }
    sets[1] = &data_007688A0;
    sets[2] = &data_00768B78;
    sets[3] = &data_00768E08;
    for (i = 0; i < arg2; i++)
    {
        change[i] = arg0[i] - mean[i];
    }
    k = 0;
    for (i = 0; i < 6; i++)
    {
        func_005BA6E8(change, k, rows[i], guess, 2);
        change[k] -= guess[0];
        change[k + 1] -= guess[1];
        if (i < 4)
        {
            set = sets[i];
            func_005BA418(&arg1[k], &change[k], tries, set->mField00[0], set->mField00[1], set->mField00[2], set->mField00[3], set->mField00[4], set->mField00[5], set->mField00[6], set->mField00[7]);
        }
        else
        {
            value = func_005BA380(&change[k], data_00703058[i - 4]->mField04, data_00703058[i - 4]->mField00);
            arg1[k] = value;
            arg1[k + 1] = 0;
            func_005BA3F0(value, data_00703058[i - 4]->mField04, data_00703058[i - 4]->mField00, &change[k]);
        }
        change[k++] += guess[0];
        change[k++] += guess[1];
    }
    for (i = 0; i < arg2; i++)
    {
        arg0[i] = change[i] + mean[i];
    }
}

typedef struct UnkObj5B8250
{
    /* 0x00 */ s16 mField00;
    /* 0x02 */ char mField02[38];
    /* 0x28 */ s64 mField28;
    /* 0x30 */ s64 mField30;
    /* 0x38 */ s16 mField38;
    /* 0x3A */ s16 mField3A;
    /* 0x3C */ s16 mField3C;
    /* 0x3E */ s16 mField3E;
    /* 0x40 */ s16 mField40;
    /* 0x42 */ s16 mField42;
    /* 0x44 */ s32 mField44;
    /* 0x48 */ s64 mField48;
    /* 0x50 */ s64 mField50;
    /* 0x58 */ s64 mField58;
    /* 0x60 */ s64 mField60;
    /* 0x68 */ u16 mField68;
    /* 0x6A */ u16 mField6A;
} UnkObj5B8250;

extern f32 func_005CB168(f32);
extern char *strcpy(char *, const char *);

s32 func_005B8250(UnkObj5B8250 *arg0)
{
    if (arg0 == NULL)
    {
        return 0x181A;
    }
    arg0->mField00 = 4;
    strcpy(arg0->mField02, "SC3.01.06.00");
    arg0->mField28 = 100;
    arg0->mField30 = 3000;
    arg0->mField38 = func_005B99A0();
    arg0->mField3A = 8000;
    arg0->mField3C = 16;
    arg0->mField3E = 160;
    arg0->mField48 = 3200;
    arg0->mField50 = 64;
    arg0->mField58 = 64;
    arg0->mField60 = 64;
    arg0->mField68 = (s32) func_005CB168(0.90625f);
    arg0->mField40 = 1;
    arg0->mField42 = 1;
    arg0->mField6A = arg0->mField68 * 160 - 145;
    return 0;
}

extern f32 func_005CB578(f32);
static inline f32 Longest(f32 a, f32 b)
{
    return a > b ? a : b;
}

static inline f32 Shortest(f32 a, f32 b)
{
    return a < b ? a : b;
}


s32 func_005BAA08(f32 arg0)
{
    f32 place;

    arg0 = Longest(arg0, 8.0f);
    arg0 = Shortest(160.0f, arg0);
    place = (5.075174f - func_005CB578(arg0)) * 85.12109f;
    return (s32) (place > 0.0f ? place + 0.5f : place - 0.5f);
}

void func_005BA8D0(UnkObj5BA3F0_arg3 *arg0, UnkObj5BA3F0_arg3 *arg1, s32 arg2, UnkObj5BA3F0_arg3 *arg3)
{
    UnkObj5BA3F0_arg3 *by = &arg1[arg2];
    f32 scale;

    scale = by->mField00 * by->mField00 + by->mField04 * by->mField04;
    scale = 1.0f / scale;
    arg3->mField00 = scale * (arg0->mField00 * by->mField00 - arg0->mField04 * by->mField04);
    arg3->mField04 = scale * (arg0->mField04 * by->mField00 + arg0->mField00 * by->mField04);
}

void func_005BA600(u32 *arg0, UnkObj5BA3F0_arg3 *arg1, u32 arg2, s32 arg3, UnkObj5BA3F0_arg3 *arg4, u32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 *arg9)
{
    UnkObj5BA3F0_arg3 sum[2];
    UnkObj5BA3F0_arg3 change;

    func_005BA3F0(arg0[0], arg3, arg2, arg1);
    func_005BA3F0(arg0[1], func_005BA940(arg9, arg8, arg0[0]) == 1 ? arg7 : arg6, arg5, &sum[0]);
    func_005BA8D0(&sum[0], arg4, arg0[0], &change);
    arg1->mField00 += change.mField00;
    arg1->mField04 += change.mField04;
}

/* Copies 4 KB to addr, reading them through the uncached memory. */
static inline void copyUncached(void *from, void *to)
{
    from = (void *)((s32)from | 0x20000000);
    data_00702F9C(from, to, 0x1000);
}

s32 func_005B9818(UnkObj5B98C0 *arg0)
{
    s32 result = check(arg0);

    if (result == 0)
    {
        copyUncached(arg0->mField30, (void *)0x11000000);
        copyUncached(arg0->mField34, (void *)0x11004000);
    }
    return result;
}

typedef struct UnkObj5BAD10_2
{
    /* 0x00 */ s32 mField00[6];
    /* 0x18 */ f32 mField18;
    /* 0x1C */ s32 mField1C;
    /* 0x20 */ s16 mField20;
    /* 0x22 */ s16 mField22;
    /* 0x24 */ f32 mField24;
    /* 0x28 */ s16 mField28;
    /* 0x2A */ s16 mField2A;
    /* 0x2C */ f32 mField2C;
    /* 0x30 */ f32 mField30;
    /* 0x34 */ f32 mField34;
} UnkObj5BAD10_2;

typedef struct UnkObj5BAD10
{
    /* 0x00 */ void *mField00;
    /* 0x04 */ void *mField04;
    /* 0x08 */ s32 mField08;
    /* 0x0C */ s32 mField0C;
    /* 0x10 */ void *mField10;
    /* 0x14 */ void *mField14;
    /* 0x18 */ void *mField18;
    /* 0x1C */ s32 mField1C;
    /* 0x20 */ s32 mField20;
    /* 0x24 */ s32 mField24;
    /* 0x28 */ s32 mField28;
    /* 0x2C */ s32 mField2C;
    /* 0x30 */ s32 mField30;
    /* 0x34 */ f32 mField34;
    /* 0x38 */ s32 mField38;
    /* 0x3C */ f32 mField3C;
    /* 0x40 */ s32 mField40;
    /* 0x44 */ s32 mField44;
    /* 0x48 */ UnkObj5BAD10_2 *mField48;
    /* 0x4C */ s32 mField4C;
    /* 0x50 */ s32 mField50[2];
} UnkObj5BAD10;

extern s32 func_005C0230(s32, void **);
extern s32 func_005C1B10(void **, f32);
extern s32 func_005BFBE8(void **);
extern s32 func_005BEE48(void **);
extern s32 func_005BF348(void **);

/* Makes the state of the encoder's analysis; 1 if some memory is missing. */
s32 func_005BAD10(UnkObj5BAD10 **arg0, s32 arg1)
{
    UnkObj5BAD10 *object;
    UnkObj5BAD10_2 *warp;

    if (arg0 == NULL)
    {
        return 1;
    }
    *arg0 = NULL;
    object = data_00702F90(1, sizeof(UnkObj5BAD10));
    if (object == NULL)
    {
        return 1;
    }
    *arg0 = object;
    object->mField40 = arg1;
    object->mField44 = 1;
    warp = data_00702F90(1, sizeof(UnkObj5BAD10_2));
    object->mField48 = warp;
    if (warp == NULL)
    {
        return 1;
    }
    warp->mField1C = 0;
    warp->mField18 = 1.0f;
    warp->mField20 = 0;
    warp->mField24 = 1.0f;
    warp->mField28 = 0;
    warp->mField30 = 1.0f;
    warp->mField34 = 1.0f;
    if (func_005C0230(371, &object->mField00) != 0)
    {
        return 1;
    }
    if (func_005C1B10(&object->mField04, 0.99f) != 0)
    {
        return 1;
    }
    object->mField08 = 0;
    if (func_005BFBE8(&object->mField10) != 0)
    {
        return 1;
    }
    if (func_005BEE48(&object->mField14) != 0)
    {
        return 1;
    }
    if (func_005BF348(&object->mField18) != 0)
    {
        return 1;
    }
    object->mField20 = 1;
    object->mField1C = 0;
    object->mField28 = 1;
    object->mField30 = 0;
    object->mField34 = 100.0f;
    object->mField38 = 0;
    object->mField3C = 100.0f;
    object->mField4C = 0;
    return 0;
}

extern f32 *data_00703070;
extern f32 *data_0070306C;
extern f32 data_0076A6C8;
extern void func_005B9378(f32 *, f32 *, s32);
extern void func_005BE020(f32 *, f32 *, s32);

/* Makes 80 samples from arg0 harmonics of arg7 (angles arg5, levels arg6) with a transform of 512, blending the end of the last frame
   (arg4) into the start of this one; keeps the 80 after them in arg4. */
void func_005BB718(s32 arg0, s32 arg1, s16 *arg2, void *arg3, f32 *arg4, f32 *arg5, f32 *arg6, f32 arg7)
{
    f32 re[257];
    f32 im[257];
    f32 *last;
    f32 *p;
    f32 *q;
    s32 i, j, half, at, angle;
    f32 before, after, before2, after2, sum;
    f32 place, step, up, down, level;

    half = arg1 >> 1;
    place = arg7;
    data_00702F98(re, 0, sizeof(re));
    data_00702F98(im, 0, sizeof(im));
    q = im;
    for (i = 0; i < arg0; i++)
    {
        at = (s32) (place + 0.5f);
        place += arg7;
        level = arg6[i] * 0.5f;
        angle = (s32) (arg5[i] * data_0076A6C8 + 0.5f) & 255;
        re[at] = level * data_00703070[angle];
        im[at] = level * data_0070306C[angle];
    }
    if (func_005B8D90())
    {
        func_005B9378(re, im, 512);
    }
    else
    {
        func_005BE020(re, im, 512);
    }
    if (half > 0)
    {
        step = 1.0f / half;
    }
    else
    {
        step = 0.0f;
    }
    up = 0.0f;
    down = 1.0f;
    last = arg4;
    p = &re[216];
    q = &im[216];
    for (j = 40; j > 0; j--)
    {
        before = *last++;
        before *= down;
        after = *p++;
        after *= up;
        sum = before + after;
        *arg2++ = (s32) (sum + 0.5f);
        up += step;
        down -= step;
        before2 = *last++;
        before2 *= down;
        after2 = *q++;
        after2 *= up;
        sum = before2 + after2;
        *arg2++ = (s32) (sum + 0.5f);
        up += step;
        down -= step;
    }
    last = arg4;
    p = re;
    q = im;
    for (j = 0; j < 40; j++)
    {
        *last++ = *p++;
        *last++ = *q++;
    }
}
