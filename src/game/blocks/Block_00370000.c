#include "common/types.h"
#include "game/player.h"
#include "game/prop.h"
#include "game/chrdata.h"

// Functions of 0x00370000..0x00373FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00111F70(s32);              // 0x00111F70
void func_00134038(s32, void *, s32); // 0x00134038
void func_001340E8(void *, void *);   // 0x001340E8
void func_003730F8();                 // 0x003730F8
void func_00373B18(void);                 // 0x00373B18
extern s32 data_00699DD0;
extern s32 data_00699DE8;
extern s32 data_00828754;

void func_00370528()
{
    data_00828754 = 0;
    func_00111F70(0x51);
}

void func_00370558()
{
    func_00134038(0, &data_00699DD0, 1);
    func_00134038(1, &data_00699DE8, 1);
    func_001340E8(&data_00699DD0, &data_00699DE8);
}

void func_003705C8()
{
}

void func_00373368()
{
    func_003730F8();
}

void func_003735F0()
{
}

void func_00373610()
{
}

void func_00373CB0()
{
    func_00373B18();
}

s32 func_00389558(s32);
void func_0038A408(s32, s32);
void *func_003960C0(s32);
void func_002E8248(void *, s32, s32);
s32 *func_0012F7A8(void *);
s32 func_00133DA8(void *, s32);
void *func_00286218(s32);

/* Synthesized from m2c (0x00371220) */
typedef struct UnkObj371220_temp_s0
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj371220_temp_s0;
typedef struct UnkObj371220_temp_t3
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj371220_temp_t3;

void func_00371220(s32 arg0, s32 arg1)
{
    void *temp_s0;
    void *temp_t3;

    if (func_00389558(0x42414742) != 0)
    {
        temp_s0 = func_003960C0(0x54484452);
        func_0038A408(arg0, arg1);
        if (temp_s0 != ((void *)0))
        {
            temp_t3 = ((UnkObj371220_temp_s0 *)temp_s0)->mField04;
            ((UnkObj371220_temp_t3 *)temp_t3)->mField40 = (s32) (((UnkObj371220_temp_t3 *)temp_t3)->mField40 & ~1);
        }
    }
}

/* Synthesized from m2c (0x00371F88) */

void func_00371F88(void)
{
    chrdata_s *temp_t2;
    prop_s *temp_v0;

    temp_v0 = func_00286218(0x574F524B);
    if ((temp_v0 != ((void *)0)) && (func_00133DA8(temp_v0, 1) != 0) && (*func_0012F7A8(temp_v0) == 0x6E1))
    {
        temp_t2 = temp_v0->chrdata;
        temp_t2->mField94 = 5;
        temp_t2->gunsheld[0] = 0;
        func_002E8248(temp_t2, 2, 0x3E8);
    }
}

void *padPtrFromExtref(s32);

/* Synthesized from m2c (0x00373678) */
typedef struct UnkObj373678_temp_v0
{
    char pad00[0xC];
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
} UnkObj373678_temp_v0;

void func_00373678(void)
{
    void *temp_v0;

    temp_v0 = padPtrFromExtref(0x545);
    if (temp_v0 != ((void *)0))
    {
        ((UnkObj373678_temp_v0 *)temp_v0)->mField14 = 0;
        ((UnkObj373678_temp_v0 *)temp_v0)->mField0C = (f32) -20.71f;
        ((UnkObj373678_temp_v0 *)temp_v0)->mField10 = (f32) 3.75f;
    }
}

s32 func_00113AC8(s32, s32, s32, s32, f32, f32, f32);
s32 func_00199580();

/* Synthesized from m2c (0x003724F0) */
typedef struct UnkObj3724F0
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj3724F0;

void func_003724F0(UnkObj3724F0 *arg0)
{
    if (func_00113AC8(((u8 *)arg0) + 0x22C, func_00199580(), 0x38D, 0, 1.5f, 3e+01f, 1.0f) != 0)
    {
        arg0->mField18 = (s32) (arg0->mField18 | 0x40);
    }
}

extern f32 data_00747448;
extern f32 data_0074744C;
extern f32 data_00747450;

/* Synthesized from m2c (0x00373088) */
f32 func_00373088(s32 arg0)
{
    f32 *var_t3;
    f32 var_f0;

    switch (arg0)
    {
    case 13:
    case 14:
    case 15:
    case 16:
        var_f0 = 0.0f;
        break;
    default:
        var_t3 = &data_00747450;
block_5:
        var_f0 = *var_t3;
        break;
    case 6:
    case 18:
        var_t3 = &data_0074744C;
        goto block_5;
    case 12:
    case 19:
        var_t3 = &data_00747448;
        goto block_5;
    }
    return var_f0;
}

extern s32 data_00828758;
s32 memAlloc(s32, s32);

/* Synthesized from m2c (0x003732D0) */
void func_003732D0(void)
{
    data_00828758 = memAlloc(0x10, 1);
    func_00111F70(0x1B);
    func_00111F70(0x19);
}

extern s32 data_00828760;

/* Synthesized from m2c (0x003735C0) */
typedef struct UnkObj3735C0_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj3735C0_elem;

void func_003735C0(void)
{
    ((UnkObj3735C0_elem *)(u8 *)(&data_00828760))->mField00 = 0;
    ((UnkObj3735C0_elem *)(u8 *)(&data_00828760))->mField04 = -1;
}

void matrixRotY(s32, f32);
void sceVu0UnitMatrix(s32);

/* Synthesized from m2c (0x00371C90) */
typedef struct UnkObj371C90
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x20];
    s32 mField28; /* 0x28 */
    char pad2C[0xA4];
    f32 mFieldD0; /* 0xD0 */
    char padD4[0xC];
    f32 mFieldE0; /* 0xE0 */
    f32 mFieldE4; /* 0xE4 */
    f32 mFieldE8; /* 0xE8 */
} UnkObj371C90;
typedef struct UnkObj371C90_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj371C90_elem;

void func_00371C90(UnkObj371C90 *arg0)
{
    f32 temp_f20;
    f32 temp_f21;

    temp_f20 = 3.1415927f;
    temp_f21 = 1.8e+02f;
    sceVu0UnitMatrix(((UnkObj371C90_elem *)(u8 *)(arg0->mField04))->mField10);
    matrixRotY(((UnkObj371C90_elem *)(u8 *)(arg0->mField04))->mField10 + 0x40, (arg0->mFieldE0 * temp_f20) / temp_f21);
    matrixRotY(((UnkObj371C90_elem *)(u8 *)(arg0->mField04))->mField10 + 0x80, (arg0->mFieldE4 * temp_f20) / temp_f21);
    matrixRotY(((UnkObj371C90_elem *)(u8 *)(arg0->mField04))->mField10 + 0xC0, (arg0->mFieldE8 * temp_f20) / temp_f21);
    matrixRotY(((UnkObj371C90_elem *)(u8 *)(arg0->mField04))->mField10 + 0x100, (arg0->mFieldD0 * temp_f20) / temp_f21);
    sceVu0UnitMatrix(((UnkObj371C90_elem *)(u8 *)(arg0->mField04))->mField10 + 0x140);
    arg0->mField28 = (s32) (arg0->mField28 | 0x200000);
}

void func_005D7F08(void *, s32, s32);

/* Synthesized from m2c (0x00373318) */
typedef struct UnkObj373318_data_00828758
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj373318_data_00828758;

void func_00373318(void)
{
    func_005D7F08(data_00828758, 0, 0xC);
    ((UnkObj373318_data_00828758 *)data_00828758)->mField04 = -1;
    ((UnkObj373318_data_00828758 *)data_00828758)->mField08 = -1;
}

void func_001B3100();
void func_0018C3A8();

/* Synthesized from m2c (0x00373390) */
typedef struct UnkObj373390
{
    char pad00[0x94];
    u16 mField94; /* 0x94 */
} UnkObj373390;

void func_00373390(UnkObj373390 *arg0)
{
    if (arg0->mField94 == 0xA0)
    {
        func_0018C3A8(arg0, func_001B3100);
    }
}

struct UnkObj372880;
void func_00372880(struct UnkObj372880 *arg0);
void func_003729B0();
void func_001777E0(s32, s32, f32);
void func_0018C060(void *, s32, void *);
void *func_001ACB50(s32);

/* Synthesized from m2c (0x00372A90) */
typedef struct UnkObj372A90
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj372A90;
typedef struct UnkObj372A90_temp_s0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0xC8];
    f32 mFieldD0; /* 0xD0 */
    char padD4[0xD0];
    f32 mField1A4; /* 0x1A4 */
} UnkObj372A90_temp_s0;
typedef struct UnkObj372A90_temp_v0
{
    char pad00[0x8];
    void *mField08; /* 0x08 */
    char pad0C[0x34];
    f32 mField40; /* 0x40 */
} UnkObj372A90_temp_v0;

void func_00372A90(UnkObj372A90 *arg0)
{
    void *temp_s0;
    void *temp_v0;

    temp_v0 = func_001ACB50(arg0->mField40);
    temp_s0 = ((UnkObj372A90_temp_v0 *)temp_v0)->mField08;
    func_001777E0(((UnkObj372A90_temp_s0 *)temp_s0)->mField04, 1, 0.0f);
    ((UnkObj372A90_temp_s0 *)temp_s0)->mField1A4 = 0.0f;
    func_0018C060(temp_s0, 3, func_00372880);
    func_0018C060(temp_s0, 2, func_003729B0);
    ((UnkObj372A90_temp_s0 *)temp_s0)->mFieldD0 = (f32) 3.0f;
    ((UnkObj372A90_temp_v0 *)temp_v0)->mField40 = 0.0f;
}

void func_003705E8(); // 0x003705E8
void func_00371F88(); // 0x00371F88

void func_00370800()
{
    func_00371F88();
    func_003705E8();
}

extern u8 data_00628E9D;
void func_00372F90(void);

/* Synthesized from m2c (0x00373048) */
void func_00373048(void)
{
    if (data_00628E9D == 0xD)
    {
        func_00372F90();
    }
    return;
}

extern s32 data_0069B388;
void func_001148F8(s32, void *, void *, f32);

/* Synthesized from m2c (0x00373630) */
void func_00373630(void)
{
    func_001148F8(0x37, &data_00828760, &data_0069B388, 1.0f);
    return;
}

s32 func_00111A00(void *);
void func_00111B00(void *);

/* Synthesized from m2c (0x003716F0) */
typedef struct UnkObj3716F0_temp_s0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj3716F0_temp_s0;
typedef struct UnkObj3716F0_temp_t3
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    char pad10[0x4];
    s32 mField14; /* 0x14 */
} UnkObj3716F0_temp_t3;
typedef struct UnkObj3716F0_temp_v0
{
    char pad00[0x94];
    u16 mField94; /* 0x94 */
    char pad96[0x10A];
    s32 mField1A0; /* 0x1A0 */
} UnkObj3716F0_temp_v0;
typedef struct UnkObj3716F0_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x14];
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    s8 mField28; /* 0x28 */
    char pad29[0x7];
} UnkObj3716F0_sp0;

void func_003716F0(void **arg0)
{
    UnkObj3716F0_sp0 sp0;
    s32 temp_s1;
    void *temp_s0;
    void *temp_t3;
    void *temp_v0;

    temp_t3 = *arg0;
    temp_s1 = ((UnkObj3716F0_temp_t3 *)temp_t3)->mField0C;
    temp_v0 = func_003960C0(((UnkObj3716F0_temp_t3 *)temp_t3)->mField14);
    if (temp_v0 != ((void *)0))
    {
        ((UnkObj3716F0_temp_v0 *)temp_v0)->mField1A0 = (s32) (((UnkObj3716F0_temp_v0 *)temp_v0)->mField1A0 ^ temp_s1);
        if ((((UnkObj3716F0_temp_v0 *)temp_v0)->mField94 == 0x2CB) && (temp_s1 == 1))
        {
            temp_s0 = func_00199580(temp_v0);
            func_00111B00(&sp0);
            sp0.mField28 = (s8) temp_s1;
            sp0.mField18 = 1.5f;
            sp0.mField00 = 0x37F;
            sp0.mField1C = ((UnkObj3716F0_temp_s0 *)temp_s0)->mField00;
            sp0.mField20 = ((UnkObj3716F0_temp_s0 *)temp_s0)->mField04;
            sp0.mField24 = ((UnkObj3716F0_temp_s0 *)temp_s0)->mField08;
            func_00111A00(&sp0);
        }
    }
}

extern f32 data_00669388;
extern s32 data_0066EBA8;

/* Synthesized from m2c (0x00373DD8) */
s32 func_00373DD8(f32 *arg0, f32 fparg0, f32 fparg1)
{
    f32 temp_f0;
    f32 temp_f2;
    f32 temp_f3;
    f32 var_f0;
    s32 var_v0;

    temp_f2 = *arg0;
    temp_f3 = temp_f2 - fparg0;
    temp_f0 = (1.0f / (f32) data_0066EBA8) * data_00669388 * fparg1;
    if (temp_f0 < temp_f3)
    {
        var_f0 = temp_f2 - temp_f0;
        goto block_2;
    }
    if (temp_f3 < -temp_f0)
    {
        var_f0 = temp_f2 + temp_f0;
block_2:
        var_v0 = 0;
        *arg0 = var_f0;
    }
    else
    {
        *arg0 = fparg0;
        var_v0 = 1;
    }
    return var_v0;
}

extern s32 updateframesi;
void func_00111D80(s32, f32);

/* Synthesized from m2c (0x003712A8) */
typedef struct UnkObj3712A8
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
    char pad1C[0xAC];
    f32 mFieldC8; /* 0xC8 */
    char padCC[0x14];
    f32 mFieldE0; /* 0xE0 */
    char padE4[0x148];
    s32 mField22C; /* 0x22C */
    char pad230[0xB4];
    void *mField2E4; /* 0x2E4 */
} UnkObj3712A8;

void func_003712A8(UnkObj3712A8 *arg0)
{
    f32 temp_f0;
    f32 temp_f12;
    f32 temp_f20;
    f32 temp_f21;
    f32 var_f12;
    f32 var_f3;
    s32 var_t1;

    var_f3 = arg0->mFieldE0;
    temp_f20 = var_f3 / (((f32) data_0066EBA8 * 6.2831855f) / 12.0f);
    for (var_t1 = 0; var_t1 < updateframesi; var_t1++)
    {
        temp_f0 = (arg0->mFieldE0) * 0.99974f;
        arg0->mFieldE0 = (arg0->mFieldE0) = temp_f0;
    }
    temp_f21 = 0.5f;
    arg0->mFieldC8 = (f32) (arg0->mFieldC8 + ((1.0f / (f32) data_0066EBA8) * data_00669388 * (arg0->mFieldE0)));
    if (func_00113AC8(((u8 *)arg0) + 0x22C, ((u8 *)arg0) + 0x64, 0x373, 0, (temp_f20 * 2.0f) - temp_f21, 35.0f, 1.0f) != 0)
    {
        temp_f12 = temp_f20 * temp_f21;
        if (*(s32 *)arg0->mField2E4 & 1)
        {
            var_f12 = temp_f12 + temp_f21;
        }
        else
        {
            var_f12 = temp_f12 + 0.6f;
        }
        func_00111D80(arg0->mField22C, var_f12);
        arg0->mField18 = (s32) (arg0->mField18 | 0x40);
    }
    return;
}

void func_0012CFF0(s32, f32);

/* Synthesized from m2c (0x00371DA8) */
typedef struct UnkObj371DA8
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x10];
    s32 mField18; /* 0x18 */
    char pad1C[0x184];
    s32 mField1A0; /* 0x1A0 */
    f32 mField1A4; /* 0x1A4 */
    char pad1A8[0x84];
    s32 mField22C; /* 0x22C */
} UnkObj371DA8;
typedef struct UnkObj371DA8_temp_s0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj371DA8_temp_s0;
typedef struct UnkObj371DA8_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x14];
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    s8 mField28; /* 0x28 */
    char pad29[0x7];
} UnkObj371DA8_sp0;

void func_00371DA8(UnkObj371DA8 *arg0)
{
    UnkObj371DA8_sp0 sp0;
    f32 var_f0;
    f32 var_f20;
    s32 temp_a0;
    s32 temp_s1;
    s32 var_t3;
    void *temp_s0;

    temp_s1 = arg0->mField1A0;
    var_f20 = -1.0f;
    switch (temp_s1)
    {
    case 1:
        temp_s0 = func_00199580();
        func_00111B00(&sp0);
        sp0.mField28 = (s8) temp_s1;
        sp0.mField18 = 1.5f;
        sp0.mField00 = 0x37C;
        sp0.mField1C = ((UnkObj371DA8_temp_s0 *)temp_s0)->mField00;
        sp0.mField20 = ((UnkObj371DA8_temp_s0 *)temp_s0)->mField04;
        sp0.mField24 = ((UnkObj371DA8_temp_s0 *)temp_s0)->mField08;
        func_00111A00(&sp0);
        arg0->mField1A0 = 2;
        break;
    case 2:
        var_t3 = updateframesi;
        if (var_t3 > 0)
        {
            var_f0 = arg0->mField1A4;
            do
            {
                var_t3 -= 1;
                var_f0 *= 1.01f;
            } while (var_t3 != 0);
            arg0->mField1A4 = var_f0;
        }
        if (1.0f < arg0->mField1A4)
        {
            arg0->mField1A4 = (f32) 1.0f;
        }
        func_0012CFF0(arg0->mField04, arg0->mField1A4);
        var_f20 = sqrtf(arg0->mField1A4) * 2.5f;
        if (1.5f < var_f20)
        {
            var_f20 = 1.5f;
        }
        break;
    }
    if (func_00113AC8(((u8 *)arg0) + 0x22C, func_00199580(arg0), 0x37D, 0, var_f20, 4e+01f, 1.0f) != 0)
    {
        arg0->mField18 = (s32) (arg0->mField18 | 0x40);
    }
    temp_a0 = arg0->mField22C;
    if (temp_a0 >= 0)
    {
        func_00111D80(temp_a0, (var_f20 * 0.3f) + 0.7f);
    }
    return;
}

/* Synthesized from m2c (0x00372028) */
typedef struct UnkObj372028
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
    char pad1C[0x54];
    f32 mField70; /* 0x70 */
    char pad74[0x12C];
    s32 mField1A0; /* 0x1A0 */
    f32 mField1A4; /* 0x1A4 */
    char pad1A8[0x84];
    s32 mField22C; /* 0x22C */
} UnkObj372028;

void func_00372028(UnkObj372028 *arg0)
{
    f32 var_f20;
    s32 temp_a0;
    s32 i;

    var_f20 = -1.0f;
    if (arg0->mField1A0 != 0)
    {
        for (i = 0; i < updateframesi; i++)
        {
            arg0->mField1A4 *= 1.01f;
        }
        if (arg0->mField1A4 > 1.0f)
        {
            arg0->mField1A4 = (f32) 1.0f;
        }
        var_f20 = sqrtf(arg0->mField1A4);
        arg0->mField70 = (f32) (arg0->mField70 + (arg0->mField1A4 * 1256.6371f * (1.0f / (f32) data_0066EBA8) * data_00669388));
    }
    if (func_00113AC8(((u8 *)arg0) + 0x22C, func_00199580(arg0), 0x37E, 0, var_f20, 13.0f, 1.0f) != 0)
    {
        arg0->mField18 = (s32) (arg0->mField18 | 0x40);
    }
    temp_a0 = arg0->mField22C;
    if (temp_a0 >= 0)
    {
        func_00111D80(temp_a0, (var_f20 * 0.5f) + 0.5f);
    }
}

extern s32 data_006601B8;
extern s32 data_0069B768;
extern s32 data_0069B790;
extern void * data_00828768;
void *func_0016CC48(s32);
s32 func_0021D038(s32);
void func_0021D060(s32, s32, s32);
void func_0021DD18(s32, s32, void *);

/* Synthesized from m2c (0x00373CD8) */
typedef struct UnkObj373CD8_data_00828768
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj373CD8_data_00828768;
typedef struct UnkObj373CD8_temp_s3
{
    char pad00[0x1E8];
    s32 mField1E8; /* 0x1E8 */
    char pad1EC[0x10];
    s32 mField1FC; /* 0x1FC */
} UnkObj373CD8_temp_s3;

void func_00373CD8(void)
{
    s32 var_s0;
    s32 i;
    void *temp_s3;

    temp_s3 = func_0016CC48(0x13);
    func_00373678();
    func_005D7F08(data_00828768, 0, 0xC);
    for (i = 0; i < 5; i++)
    {
        if ((&data_0069B790)[i] < ((UnkObj373CD8_temp_s3 *)temp_s3)->mField1E8)
        {
            var_s0 = *(s32 *)(((&data_0069B790)[i] * 4) + ((UnkObj373CD8_temp_s3 *)temp_s3)->mField1FC);
        }
        else
        {
            var_s0 = data_006601B8;
        }
        func_0021D060(var_s0, 0x10000000, 0);
        if (func_0021D038(var_s0) != 0)
        {
            func_0021DD18(var_s0, 9, &data_0069B768);
        }
    }
    ((UnkObj373CD8_data_00828768 *)data_00828768)->mField04 = -1;
    ((UnkObj373CD8_data_00828768 *)data_00828768)->mField08 = -1;
    return;
}

void matrixTrans(s32, f32, f32, f32);
void matrixScaleSet(s32, f32, f32, f32);

/* Synthesized from m2c (0x00373E68) */
typedef struct UnkObj373E68
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x20];
    s32 mField28; /* 0x28 */
    char pad2C[0x50];
    void *mField7C; /* 0x7C */
} UnkObj373E68;
typedef struct UnkObj373E68_elem
{
    char pad00[0x4];
    f32 mField04; /* 0x04 */
    char pad08[0x8];
    s32 mField10; /* 0x10 */
} UnkObj373E68_elem;

void func_00373E68(UnkObj373E68 *arg0)
{
    f32 temp_f20;

    temp_f20 = ((UnkObj373E68_elem *)(u8 *)(arg0->mField7C))->mField04;
    sceVu0UnitMatrix(((UnkObj373E68_elem *)(u8 *)(arg0->mField04))->mField10);
    matrixScaleSet(((UnkObj373E68_elem *)(u8 *)(arg0->mField04))->mField10 + 0x40, 1.0f, fabsf(temp_f20 / 0.484f) + 1.0f, 1.0f);
    matrixTrans(((UnkObj373E68_elem *)(u8 *)(arg0->mField04))->mField10 + 0x80, 0.0f, temp_f20, 0.0f);
    arg0->mField28 = (s32) (arg0->mField28 | 0x200000);
    return;
}

extern s32 data_0069A840;
extern s32 levelpads;
s32 *func_001853C0(s32, s32);
s32 padNumFromExtref(s32);

/* Synthesized from m2c (0x00372F90) */
typedef struct UnkObj372F90_var_s1
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj372F90_var_s1;

void func_00372F90(void)
{
    s32 *temp_v0_2;
    s32 temp_s0;
    s32 temp_v0;
    s32 var_s2;

    for (var_s2 = 0; var_s2 < 5; var_s2++)
    {
        temp_s0 = levelpads + (padNumFromExtref(((UnkObj372F90_var_s1 *)((u8 *)&data_0069A840 + var_s2 * 0x8))->mField00) << 5);
        temp_v0 = padNumFromExtref(((UnkObj372F90_var_s1 *)((u8 *)&data_0069A840 + var_s2 * 0x8))->mField04);
        temp_v0_2 = func_001853C0(temp_s0, levelpads + (temp_v0 << 5));
        if (temp_v0_2 != ((void *)0))
        {
            *temp_v0_2 &= 0xFFFEFFFF;
        }
    }
    return;
}

extern s32 data_0069B7C8;
s32 *func_001854C0(s32, s32);

/* Synthesized from m2c (0x00373F28) */
typedef struct UnkObj373F28_var_s1
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj373F28_var_s1;

void func_00373F28(s32 arg0)
{
    s32 *var_s1;
    s32 *temp_v0;
    s32 temp_s0;
    s32 temp_t3;
    s32 var_s2;
    s32 var_t3;

    for (var_s2 = 0; var_s2 < 2; var_s2++)
    {
        temp_s0 = levelpads + (padNumFromExtref(((UnkObj373F28_var_s1 *)((s32 *)((var_s2 * 8) + (u8 *)&data_0069B7C8)))->mField00) << 5);
        temp_v0 = func_001854C0(temp_s0, levelpads + (padNumFromExtref(((UnkObj373F28_var_s1 *)((s32 *)((var_s2 * 8) + (u8 *)&data_0069B7C8)))->mField04) << 5));
        if (temp_v0 != ((void *)0))
        {
            if (arg0)
            {
                var_t3 = (*temp_v0) | 0x10000;
            }
            else
            {
                var_t3 = (*temp_v0) & 0xFFFEFFFF;
            }
            *temp_v0 = var_t3;
        }
    }
    return;
}

/* Synthesized from m2c (0x00370A28) */
typedef struct UnkObj370A28
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0x24];
    u16 mField94; /* 0x94 */
    char pad96[0x112];
    f32 mField1A8; /* 0x1A8 */
    f32 mField1AC; /* 0x1AC */
    f32 mField1B0; /* 0x1B0 */
} UnkObj370A28;
typedef struct UnkObj370A28_sp10
{
    s32 mField00; /* 0x00 */
    char pad04[0x18];
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    s8 mField28; /* 0x28 */
    char pad29[0x7];
} UnkObj370A28_sp10;

typedef struct UnkObj370A28_vec
{
    f32 x;
    f32 y;
    f32 z;
} UnkObj370A28_vec;

void func_00370A28(UnkObj370A28 *arg0)
{
    UnkObj370A28_vec vec0;
    UnkObj370A28_sp10 sp10;

    vec0.x = arg0->mField64 + arg0->mField1A8;
    vec0.y = arg0->mField68 + arg0->mField1AC;
    vec0.z = arg0->mField6C + arg0->mField1B0;
    if (arg0->mField94 == 0x2C3)
    {
        func_00111B00(&sp10);
        sp10.mField28 = 1;
        sp10.mField00 = 0x370;
        sp10.mField1C = vec0.x;
        sp10.mField20 = vec0.y;
        sp10.mField24 = vec0.z;
        func_00111A00(&sp10);
    }
    return;
}

void func_001B2940();

/* Synthesized from m2c (0x00373528) */
typedef struct UnkObj373528
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x8C];
    u16 mField94; /* 0x94 */
    char pad96[0x136];
    f32 mField1CC; /* 0x1CC */
    char pad1D0[0x8];
    f32 mField1D8; /* 0x1D8 */
    f32 mField1DC; /* 0x1DC */
} UnkObj373528;
typedef struct UnkObj373528_elem
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj373528_elem;

void func_00373528(UnkObj373528 *arg0)
{
    u16 temp_t3;

    temp_t3 = arg0->mField94;
    switch (temp_t3)
    {
    case 0xC9:
    case 0xCB:
    case 0xCC:
    case 0xCD:
    case 0xCF:
    case 0xD0:
        ((UnkObj373528_elem *)(u8 *)(arg0->mField04))->mField40 = 3;
        func_0018C3A8(arg0, func_001B2940);
        arg0->mField1D8 = 2.0f;
        arg0->mField1CC = 2.0f;
        arg0->mField1DC = 0.5f;
        break;
    case 0xC8:
        func_0018C3A8(arg0, func_001B2940);
        arg0->mField1D8 = 2.0f;
        arg0->mField1CC = 2.0f;
        arg0->mField1DC = 0.5f;
        break;
    }
    return;
}

extern char data_00669400;

/* Synthesized from m2c (0x00372880) */
typedef struct UnkObj372880
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
    char pad80[0x4C];
    f32 mFieldCC; /* 0xCC */
    f32 mFieldD0; /* 0xD0 */
    char padD4[0xD0];
    f32 mField1A4; /* 0x1A4 */
    char pad1A8[0x1C];
    f32 mField1C4; /* 0x1C4 */
} UnkObj372880;
typedef struct UnkObj372880_temp_t0
{
    char pad00[0x28];
    f32 mField28; /* 0x28 */
    char pad2C[0x14];
    f32 mField40; /* 0x40 */
} UnkObj372880_temp_t0;

void func_00372880(UnkObj372880 *arg0)
{
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    void *temp_t0;

    temp_t0 = arg0->mField7C;
    temp_f3 = data_00669388 * (1.0f / (f32) data_0066EBA8);
    temp_f2 = arg0->mField1A4 - temp_f3;
    arg0->mField1A4 = temp_f2;
    temp_f0 = (*(f32 *)((((s32) ((temp_f2 * 1.6f * 3.1415927f * 325.9493f) + 0.5f) & 0x7FF) * 4) + &data_00669400) + 1.3f) * arg0->mFieldD0 * temp_f3;
    arg0->mFieldCC = (f32) (arg0->mFieldCC + temp_f0);
    temp_f1 = ((UnkObj372880_temp_t0 *)temp_t0)->mField40 + (temp_f0 * arg0->mField1C4);
    ((UnkObj372880_temp_t0 *)temp_t0)->mField40 = temp_f1;
    if (((UnkObj372880_temp_t0 *)temp_t0)->mField28 <= temp_f1)
    {
        arg0->mField1A4 = 0.0f;
        ((UnkObj372880_temp_t0 *)temp_t0)->mField40 = (f32) 1.0f;
        func_0018C060(arg0, 3, 0);
    }
}

s32 func_002752F8(f32 *, f32, f32);
f32 func_003738B8(s32);

/* Synthesized from m2c (0x00373B18) */
typedef struct UnkObj373B18_temp_t3_2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0xC];
    void *mField14; /* 0x14 */
} UnkObj373B18_temp_t3_2;
typedef struct UnkObj373B18_elem
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj373B18_elem;

void func_00373B18(void)
{
    s32 i;
    s32 count = 0;
    f32 total = 0.0f;

    for (i = 0; i < lvnumplayers; i++)
    {
        if ((*(UnkObj373B18_temp_t3_2 *)&players[i]).mField04 >= 0)
        {
            count++;
            total += func_003738B8(((UnkObj373B18_elem *)(*(UnkObj373B18_temp_t3_2 *)&players[i]).mField14)->mField7C);
        }
    }
    total /= (f32)count;
    func_002752F8(data_00828768, total, 1.0f / (f32)data_0066EBA8 * data_00669388 * 3.0f);
    func_00113AC8((u8 *)data_00828768 + 4, 0, 0x25, 0, 0.99f - *(f32 *)data_00828768, 50.0f, 1.0f);
    func_00113AC8((u8 *)data_00828768 + 8, 0, 0x24, 0, *(f32 *)data_00828768 - 0.01f, 50.0f, 1.0f);
}

void func_003721A8();
void func_00372320();
void func_0021E278(s32);

/* Synthesized from m2c (0x003723F0) */
typedef struct UnkObj3723F0_temp_s0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj3723F0_temp_s0;
typedef struct UnkObj3723F0_temp_s0_2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj3723F0_temp_s0_2;
typedef struct UnkObj3723F0_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x18];
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    s8 mField28; /* 0x28 */
    char pad29[0x7];
} UnkObj3723F0_sp0;
typedef struct UnkObj3723F0_sp30
{
    s32 mField00; /* 0x00 */
    char pad04[0x18];
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    s8 mField28; /* 0x28 */
    char pad29[0x7];
} UnkObj3723F0_sp30;

static inline s32 UnkObj3723F0_play(s32 id, f32 *pos)
{
    UnkObj3723F0_sp0 block;

    func_00111B00(&block);
    block.mField00 = id;
    block.mField28 = 1;
    block.mField1C = pos[0];
    block.mField20 = pos[1];
    block.mField24 = pos[2];
    return func_00111A00(&block);
}

void func_003723F0(s32 arg0)
{
    func_0018C060(arg0, 3, func_00372320);
    func_0018C060(arg0, 2, func_003721A8);
    func_0021E278(arg0);
    UnkObj3723F0_play(0x389, (f32 *)func_00199580(arg0));
    UnkObj3723F0_play(0x38A, (f32 *)func_00199580(arg0));
}
