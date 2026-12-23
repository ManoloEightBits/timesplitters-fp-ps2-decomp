#include "common/types.h"
#include "game/player.h"

// Functions of 0x00358000..0x0035BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00108A48(s32);  // 0x00108A48
void func_00295490();     // 0x00295490
extern s32 data_00694210;
extern s32 data_00828724;

void func_00359D78()
{
    func_00108A48(data_00694210);
    data_00694210 = 0;
    data_00828724 = 0;
}

void func_00359DC0()
{
    data_00828724 = 0;
    data_00694210 = 0;
}

void func_0035B470()
{
    func_00295490();
}

void func_00359D78();
s32 func_0010E7E8(s32);

/* Synthesized from m2c (0x00359DF0) */
typedef struct UnkObj359DF0_arg1
{
    s32 mField00; /* 0x00 */
    char pad04[0x20];
    s32 mField24; /* 0x24 */
} UnkObj359DF0_arg1;

void func_00359DF0(s32 arg0, UnkObj359DF0_arg1 *arg1)
{
    if (func_0010E7E8(arg1->mField00) & arg1->mField24)
    {
        func_00359D78();
    }
}

/* Synthesized from m2c (0x00358F28) */
s32 func_00358F28(s32 arg0, s32 arg1)
{
    if ((arg1 == 3) || (arg1 == 5))
    {
        currentplayer->mFieldE98 = 0;
    }
    return 0;
}

void func_0035B2F0();
void func_00294960(s32);
void func_00290408(s32, void *, s32);

/* Synthesized from m2c (0x0035B400) */
typedef struct UnkObj35B400_temp_s0
{
    char pad00[0x80];
    s32 mField80; /* 0x80 */
} UnkObj35B400_temp_s0;

void func_0035B400(s32 arg0, void **arg1)
{
    s32 temp_t3;
    void *temp_s0;

    temp_s0 = *arg1;
    if (temp_s0 != ((void *)0))
    {
        temp_t3 = ((UnkObj35B400_temp_s0 *)temp_s0)->mField80;
        if (temp_t3 != 0)
        {
            func_00290408(temp_t3, func_0035B2F0, 0);
            func_00294960(((UnkObj35B400_temp_s0 *)temp_s0)->mField80);
        }
    }
}

extern s32 data_00828714;
void func_004DCDD8(s32, f32);

/* Synthesized from m2c (0x00359160) */
void func_00359160(void)
{
    func_004DCDD8(data_00828714, 0.5f);
    return;
}

void func_004DCE78(s32, f32);

/* Synthesized from m2c (0x003591A0) */
void func_003591A0(void)
{
    func_004DCE78(data_00828714, 0.5f);
    return;
}

extern u8 data_00628E9D;
s32 func_001BF4C8(s32);
void func_001CCB98(void *, s32, void *, s32, s32, s32);
void func_00359E50();

/* Synthesized from m2c (0x0035A088) */
typedef struct UnkObj35A088_arg1
{
    char pad00[0x150];
    void *mField150; /* 0x150 */
} UnkObj35A088_arg1;
typedef struct UnkObj35A088_temp_t3
{
    char pad00[0x118];
    s32 mField118; /* 0x118 */
} UnkObj35A088_temp_t3;

void func_0035A088(s32 arg0, UnkObj35A088_arg1 *arg1)
{
    void *temp_t3;

    if (((data_00628E9D != 0xA) || (data_00687674 < 2)) && (arg1 != ((void *)0)))
    {
        temp_t3 = arg1->mField150;
        if ((temp_t3 != ((void *)0)) && (((UnkObj35A088_temp_t3 *)temp_t3)->mField118 != 0x100))
        {
            func_00359E50();
            func_001CCB98(arg1->mField150, func_001BF4C8(0x4D565453), func_00359DF0, 2, 0x22, 0);
        }
    }
    return;
}

s32 func_00277E40();

/* Synthesized from m2c (0x0035A138) */
typedef struct UnkObj35A138
{
    char pad00[0xC];
    f32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj35A138;

void func_0035A138(UnkObj35A138 *arg0)
{
    f32 var_f0;
    f32 var_f1;
    f32 var_f2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_t3;

    temp_v0 = func_00277E40();
    var_f2 = (f32) (u32) temp_v0;
    var_t3 = 1;
    if (!(((f32) data_00828724 / 6e+02f) < (var_f2 * 2.3283064e-10f)))
    {
        var_t3 = 0;
    }
    arg0->mField10 = var_t3;
    if (var_t3 != 0)
    {
        temp_v0_2 = func_00277E40();
        var_f1 = (f32) (u32) temp_v0_2;
        var_f0 = ((var_f1 * 2.3283064e-10f * 0.5f) + 0.75f) * 4.0f;
    }
    else
    {
        var_f0 = 4.0f;
    }
    arg0->mField0C = var_f0;
}

extern char data_006DC1D0;
extern void * data_00828710;
void func_0018C060(void *, s32, s32);
f32 func_001BC9B0(void *, void *, s32, s32, f32, f32);
void func_001D07A0(void *, s32);
void *func_003960C0(s32);

/* Synthesized from m2c (0x0035BF98) */
typedef struct UnkObj35BF98_temp_s0
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj35BF98_temp_s0;
typedef struct UnkObj35BF98_temp_s2
{
    char pad00[0x1A0];
    s32 mField1A0; /* 0x1A0 */
} UnkObj35BF98_temp_s2;
typedef struct UnkObj35BF98_temp_s3
{
    char pad00[0x48];
    s16 mField48; /* 0x48 */
    char pad4A[0xBBA];
    f32 mFieldC04; /* 0xC04 */
    char padC08[0x4];
    s32 mFieldC0C; /* 0xC0C */
} UnkObj35BF98_temp_s3;
typedef struct UnkObj35BF98_var_s1
{
    char pad00[0x14];
    void *mField14; /* 0x14 */
    char pad18[0x6C];
    f32 mField84; /* 0x84 */
} UnkObj35BF98_var_s1;
typedef struct UnkObj35BF98_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
    char pad18[0xC];
    f32 mField24; /* 0x24 */
} UnkObj35BF98_elem;

void func_0035BF98(void)
{
    void *temp_s0;
    void *temp_s2;
    void *temp_s3;
    void *var_s1;

    temp_s0 = func_003960C0(0x4D434854);
    temp_s2 = func_003960C0(0x4D494E43);
    var_s1 = currentplayer;
    if (var_s1 == (((void *)0)))
    {
        var_s1 = players;
    }
    temp_s3 = (*(void **)((u8 *)(((UnkObj35BF98_var_s1 *)var_s1)->mField14) + 0x7C));
    if (temp_s0 != ((void *)0))
    {
        ((UnkObj35BF98_temp_s0 *)temp_s0)->mField28 = (s32) (((UnkObj35BF98_temp_s0 *)temp_s0)->mField28 & ~0x61);
    }
    if (temp_s2 != ((void *)0))
    {
        if (((UnkObj35BF98_temp_s2 *)temp_s2)->mField1A0 != 0)
        {
            func_001D07A0(var_s1, 2);
            ((UnkObj35BF98_temp_s3 *)temp_s3)->mFieldC0C = 0;
            func_0018C060(temp_s2, 3, 0);
            ((UnkObj35BF98_temp_s3 *)temp_s3)->mFieldC04 = func_001BC9B0(var_s1 + 0xAC, temp_s3 + 0xC08, 0, 1, ((UnkObj35BF98_var_s1 *)var_s1)->mField84, ((UnkObj35BF98_elem *)(u8 *)(((((UnkObj35BF98_temp_s3 *)temp_s3)->mField48 * 0x30) + &data_006DC1D0)))->mField24);
            ((UnkObj35BF98_temp_s2 *)temp_s2)->mField1A0 = 0;
        }
    }
    ((UnkObj35BF98_elem *)(u8 *)(data_00828710))->mField14 = 0;
}
