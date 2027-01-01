#include "common/types.h"
#include "game/view.h"

// Functions of 0x00220000..0x00223FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern char data_00803610;
extern s32 data_006601C0;
extern s32 data_006601C4;
extern s32 s_Decals;
extern s32 restart;

// name: TS2 OPM53 SCUS-97176 symtab decalPreload (fx/decal.c)
void decalPreload()
{
}

// name: TS2 OPM53 SCUS-97176 symtab decalEnd (fx/decal.c)
void decalEnd()
{
    if (restart == 0)
    {
        s_Decals = 0;
    }
}

void *func_00223E38()
{
    s32 temp_hi;

    temp_hi = (s32) (data_006601C4 + 1) % 15;
    if (temp_hi == data_006601C0)
    {
        data_006601C0 = (s32) (temp_hi + 1) % 15;
    }
    return (data_006601C4 * 0x64) + &data_00803610;
}

extern void * data_006601A8;
extern void * data_006601AC;

/* Synthesized from m2c (0x00221920) */
typedef struct UnkObj221920_data_006601A8
{
    char pad00[0x20];
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    char pad28[0x8];
    f32 mField30; /* 0x30 */
} UnkObj221920_data_006601A8;

void func_00221920(f32 fparg0, f32 fparg1, f32 fparg2)
{
    ((UnkObj221920_data_006601A8 *)data_006601A8)->mField20 = fparg0;
    ((UnkObj221920_data_006601A8 *)data_006601A8)->mField24 = fparg1;
    ((UnkObj221920_data_006601A8 *)data_006601A8)->mField30 = fparg2;
}

/* Synthesized from m2c (0x00221950) */
typedef struct UnkObj221950
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj221950;
typedef struct UnkObj221950_data_006601A8
{
    char pad00[0x58];
    f32 mField58; /* 0x58 */
    f32 mField5C; /* 0x5C */
    f32 mField60; /* 0x60 */
} UnkObj221950_data_006601A8;

void func_00221950(UnkObj221950 *arg0)
{
    ((UnkObj221950_data_006601A8 *)data_006601A8)->mField58 = (f32) arg0->mField00;
    ((UnkObj221950_data_006601A8 *)data_006601A8)->mField5C = (f32) arg0->mField04;
    ((UnkObj221950_data_006601A8 *)data_006601A8)->mField60 = (f32) arg0->mField08;
}

/* Synthesized from m2c (0x00221990) */
typedef struct UnkObj221990_data_006601A8
{
    char pad00[0x28];
    f32 mField28; /* 0x28 */
    f32 mField2C; /* 0x2C */
} UnkObj221990_data_006601A8;

void func_00221990(f32 fparg0, f32 fparg1)
{
    ((UnkObj221990_data_006601A8 *)data_006601A8)->mField28 = fparg0;
    ((UnkObj221990_data_006601A8 *)data_006601A8)->mField2C = fparg1;
}

/* Synthesized from m2c (0x002219C0) */
typedef struct UnkObj2219C0_data_006601A8
{
    char pad00[0x34];
    f32 mField34; /* 0x34 */
    f32 mField38; /* 0x38 */
} UnkObj2219C0_data_006601A8;

void func_002219C0(f32 fparg0, f32 fparg1)
{
    ((UnkObj2219C0_data_006601A8 *)data_006601A8)->mField34 = fparg0;
    ((UnkObj2219C0_data_006601A8 *)data_006601A8)->mField38 = fparg1;
}

/* Synthesized from m2c (0x002219F0) */
typedef struct UnkObj2219F0_data_006601A8
{
    char pad00[0x3C];
    f32 mField3C; /* 0x3C */
    f32 mField40; /* 0x40 */
    f32 mField44; /* 0x44 */
    f32 mField48; /* 0x48 */
} UnkObj2219F0_data_006601A8;

void func_002219F0(f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3)
{
    ((UnkObj2219F0_data_006601A8 *)data_006601A8)->mField3C = fparg0;
    ((UnkObj2219F0_data_006601A8 *)data_006601A8)->mField40 = fparg1;
    ((UnkObj2219F0_data_006601A8 *)data_006601A8)->mField44 = fparg2;
    ((UnkObj2219F0_data_006601A8 *)data_006601A8)->mField48 = fparg3;
}

/* Synthesized from m2c (0x00221A28) */
typedef struct UnkObj221A28_data_006601A8
{
    char pad00[0x50];
    s32 mField50; /* 0x50 */
} UnkObj221A28_data_006601A8;

void func_00221A28(s32 arg0)
{
    ((UnkObj221A28_data_006601A8 *)data_006601A8)->mField50 = arg0;
}

/* Synthesized from m2c (0x00221A50) */
typedef struct UnkObj221A50_data_006601A8
{
    char pad00[0x70];
    f32 mField70; /* 0x70 */
} UnkObj221A50_data_006601A8;

void func_00221A50(f32 fparg0)
{
    if (data_006601A8 != ((void *)0))
    {
        ((UnkObj221A50_data_006601A8 *)data_006601A8)->mField70 = fparg0;
    }
}

/* Synthesized from m2c (0x00221AF0) */
typedef struct UnkObj221AF0_data_006601A8
{
    char pad00[0x54];
    s32 mField54; /* 0x54 */
} UnkObj221AF0_data_006601A8;

void func_00221AF0(s32 arg0)
{
    if (data_006601A8 != ((void *)0))
    {
        ((UnkObj221AF0_data_006601A8 *)data_006601A8)->mField54 = arg0;
    }
}

/* Synthesized from m2c (0x00221D78) */
typedef struct UnkObj221D78_data_006601AC
{
    char pad00[0x24];
    s32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
} UnkObj221D78_data_006601AC;

void func_00221D78(s32 arg0, f32 fparg0)
{
    ((UnkObj221D78_data_006601AC *)data_006601AC)->mField24 = arg0;
    ((UnkObj221D78_data_006601AC *)data_006601AC)->mField28 = fparg0;
}

/* Synthesized from m2c (0x00221DA8) */
typedef struct UnkObj221DA8_data_006601AC
{
    char pad00[0x60];
    f32 mField60; /* 0x60 */
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    f32 mField70; /* 0x70 */
    f32 mField74; /* 0x74 */
} UnkObj221DA8_data_006601AC;

void func_00221DA8(f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4, f32 fparg5)
{
    ((UnkObj221DA8_data_006601AC *)data_006601AC)->mField60 = fparg0;
    ((UnkObj221DA8_data_006601AC *)data_006601AC)->mField64 = fparg1;
    ((UnkObj221DA8_data_006601AC *)data_006601AC)->mField68 = fparg2;
    ((UnkObj221DA8_data_006601AC *)data_006601AC)->mField6C = fparg3;
    ((UnkObj221DA8_data_006601AC *)data_006601AC)->mField70 = fparg4;
    ((UnkObj221DA8_data_006601AC *)data_006601AC)->mField74 = fparg5;
}

/* Synthesized from m2c (0x00221DE8) */
typedef struct UnkObj221DE8_data_006601AC
{
    char pad00[0x70];
    f32 mField70; /* 0x70 */
    char pad74[0x4];
    f32 mField78; /* 0x78 */
} UnkObj221DE8_data_006601AC;

void func_00221DE8(f32 fparg0, f32 fparg1)
{
    ((UnkObj221DE8_data_006601AC *)data_006601AC)->mField78 = fparg0;
    ((UnkObj221DE8_data_006601AC *)data_006601AC)->mField70 = fparg1;
}

/* Synthesized from m2c (0x00221E18) */
typedef struct UnkObj221E18_data_006601AC
{
    char pad00[0x78];
    f32 mField78; /* 0x78 */
    f32 mField7C; /* 0x7C */
    f32 mField80; /* 0x80 */
    f32 mField84; /* 0x84 */
} UnkObj221E18_data_006601AC;

void func_00221E18(f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3)
{
    ((UnkObj221E18_data_006601AC *)data_006601AC)->mField78 = fparg0;
    ((UnkObj221E18_data_006601AC *)data_006601AC)->mField7C = fparg1;
    ((UnkObj221E18_data_006601AC *)data_006601AC)->mField80 = fparg2;
    ((UnkObj221E18_data_006601AC *)data_006601AC)->mField84 = fparg3;
}

/* Synthesized from m2c (0x00221E50) */
typedef struct UnkObj221E50
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj221E50;
typedef struct UnkObj221E50_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj221E50_arg1;
typedef struct UnkObj221E50_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj221E50_arg2;
typedef struct UnkObj221E50_arg3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj221E50_arg3;
typedef struct UnkObj221E50_data_006601AC
{
    char pad00[0x9C];
    f32 mField9C; /* 0x9C */
    f32 mFieldA0; /* 0xA0 */
    f32 mFieldA4; /* 0xA4 */
    f32 mFieldA8; /* 0xA8 */
    f32 mFieldAC; /* 0xAC */
    f32 mFieldB0; /* 0xB0 */
    f32 mFieldB4; /* 0xB4 */
    f32 mFieldB8; /* 0xB8 */
    f32 mFieldBC; /* 0xBC */
    f32 mFieldC0; /* 0xC0 */
    f32 mFieldC4; /* 0xC4 */
    f32 mFieldC8; /* 0xC8 */
} UnkObj221E50_data_006601AC;

void func_00221E50(UnkObj221E50 *arg0, UnkObj221E50_arg1 *arg1, UnkObj221E50_arg2 *arg2, UnkObj221E50_arg3 *arg3)
{
    ((UnkObj221E50_data_006601AC *)data_006601AC)->mField9C = (f32) arg0->mField00;
    ((UnkObj221E50_data_006601AC *)data_006601AC)->mFieldA0 = (f32) arg0->mField04;
    ((UnkObj221E50_data_006601AC *)data_006601AC)->mFieldA4 = (f32) arg0->mField08;
    ((UnkObj221E50_data_006601AC *)data_006601AC)->mFieldA8 = (f32) arg1->mField00;
    ((UnkObj221E50_data_006601AC *)data_006601AC)->mFieldAC = (f32) arg1->mField04;
    ((UnkObj221E50_data_006601AC *)data_006601AC)->mFieldB0 = (f32) arg1->mField08;
    ((UnkObj221E50_data_006601AC *)data_006601AC)->mFieldB4 = (f32) arg2->mField00;
    ((UnkObj221E50_data_006601AC *)data_006601AC)->mFieldB8 = (f32) arg2->mField04;
    ((UnkObj221E50_data_006601AC *)data_006601AC)->mFieldBC = (f32) arg2->mField08;
    ((UnkObj221E50_data_006601AC *)data_006601AC)->mFieldC0 = (f32) arg3->mField00;
    ((UnkObj221E50_data_006601AC *)data_006601AC)->mFieldC4 = (f32) arg3->mField04;
    ((UnkObj221E50_data_006601AC *)data_006601AC)->mFieldC8 = (f32) arg3->mField08;
}

/* Synthesized from m2c (0x00221ED8) */
typedef struct UnkObj221ED8_data_006601AC
{
    char pad00[0x88];
    f32 mField88; /* 0x88 */
    f32 mField8C; /* 0x8C */
    f32 mField90; /* 0x90 */
    f32 mField94; /* 0x94 */
} UnkObj221ED8_data_006601AC;

void func_00221ED8(f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3)
{
    ((UnkObj221ED8_data_006601AC *)data_006601AC)->mField88 = fparg0;
    ((UnkObj221ED8_data_006601AC *)data_006601AC)->mField8C = fparg1;
    ((UnkObj221ED8_data_006601AC *)data_006601AC)->mField90 = fparg2;
    ((UnkObj221ED8_data_006601AC *)data_006601AC)->mField94 = fparg3;
}

/* Synthesized from m2c (0x00221F10) */
typedef struct UnkObj221F10_data_006601AC
{
    char pad00[0x98];
    f32 mField98; /* 0x98 */
} UnkObj221F10_data_006601AC;

void func_00221F10(f32 fparg0)
{
    ((UnkObj221F10_data_006601AC *)data_006601AC)->mField98 = fparg0;
}

/* Synthesized from m2c (0x00221F38) */
typedef struct UnkObj221F38_data_006601AC
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj221F38_data_006601AC;

void func_00221F38(s32 arg0)
{
    ((UnkObj221F38_data_006601AC *)data_006601AC)->mField10 = arg0;
}

/* Synthesized from m2c (0x00220F30) */
void func_00220F30(void)
{

}

extern s32 s_DecalsToGroup;
extern char data_00803BF0;
extern s32 data_00804624;
void decalAddToDrawList();

/* Synthesized from m2c (0x00223330) */
typedef struct UnkObj223330
{
    char pad00[0x90];
    u16 mField90; /* 0x90 */
    char pad92[0x7];
    u8 mField99; /* 0x99 */
} UnkObj223330;

// name: TS2 OPM53 SCUS-97176 symtab decalConfirmUsed (fx/decal.c)
void decalConfirmUsed(UnkObj223330 *arg0)
{
    s32 *temp_t2;

    if (arg0->mField90 != 1)
    {
        temp_t2 = (((u8) arg0->mField99 >> 4) * 4) + &data_00803BF0;
        *temp_t2 = (s32) (*temp_t2 + 1) % (s32) s_DecalsToGroup;
    }
    else
    {
        data_00804624 = 0;
    }
    decalAddToDrawList(arg0, arg0->mField99);
}

extern void * data_006601B0;

/* Synthesized from m2c (0x00222050) */
typedef struct UnkObj222050_data_006601B0
{
    char pad00[0x2C];
    f32 mField2C; /* 0x2C */
    s32 mField30; /* 0x30 */
    s32 mField34; /* 0x34 */
} UnkObj222050_data_006601B0;

void func_00222050(s32 arg0, s32 arg1, f32 fparg0)
{
    ((UnkObj222050_data_006601B0 *)data_006601B0)->mField34 = arg1;
    ((UnkObj222050_data_006601B0 *)data_006601B0)->mField30 = arg0;
    ((UnkObj222050_data_006601B0 *)data_006601B0)->mField2C = fparg0;
}

f32 func_00277F18();
void func_00278488(void *, f32, f32);

/* Synthesized from m2c (0x002216A0) */
typedef struct UnkObj2216A0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj2216A0;
typedef struct UnkObj2216A0_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj2216A0_arg1;

void func_002216A0(UnkObj2216A0 *arg0, UnkObj2216A0_arg1 *arg1, f32 fparg0, f32 fparg1, f32 fparg2)
{
    arg1->mField00 = (f32) arg0->mField00;
    arg1->mField04 = (f32) arg0->mField04;
    arg1->mField08 = (f32) arg0->mField08;
    func_00278488(arg1, func_00277F18() * 6.2831855f, fparg2 + (fparg0 * 3.1415927f * fparg1));
    return;
}

/* Synthesized from m2c (0x00221A80) */
typedef struct UnkObj221A80_data_006601A8
{
    char pad00[0x74];
    f32 mField74; /* 0x74 */
    f32 mField78; /* 0x78 */
} UnkObj221A80_data_006601A8;

void func_00221A80(f32 fparg0, f32 fparg1)
{
    if (data_006601A8 != ((void *)0))
    {
        ((UnkObj221A80_data_006601A8 *)data_006601A8)->mField74 = fparg0;
        ((UnkObj221A80_data_006601A8 *)data_006601A8)->mField78 = fparg1;
    }
}

/* Synthesized from m2c (0x00221AB8) */
typedef struct UnkObj221AB8_data_006601A8
{
    char pad00[0x7C];
    f32 mField7C; /* 0x7C */
    f32 mField80; /* 0x80 */
} UnkObj221AB8_data_006601A8;

void func_00221AB8(f32 fparg0, f32 fparg1)
{
    if (data_006601A8 != ((void *)0))
    {
        ((UnkObj221AB8_data_006601A8 *)data_006601A8)->mField7C = fparg0;
        ((UnkObj221AB8_data_006601A8 *)data_006601A8)->mField80 = fparg1;
    }
}

void matrixRotX(void *, f32);
void matrixRotY(void *, f32);
void matrixRotZ(void *, f32);
void matrixVecMul(void *, s32);
void sceVu0MulMatrix(void *, void *, void *);

/* Synthesized from m2c (0x00221748) */
typedef struct UnkObj221748_sp0
{
    char pad00[0x40];
} UnkObj221748_sp0;
typedef struct UnkObj221748_sp40
{
    s32 mField00; /* 0x00 */
    char pad04[0x3C];
} UnkObj221748_sp40;

void func_00221748(s32 arg0, f32 fparg0, f32 fparg1, f32 fparg2)
{
    UnkObj221748_sp0 sp0;
    UnkObj221748_sp40 sp40;

    matrixRotZ(&sp0, fparg2);
    matrixRotY(&sp40, fparg1);
    sceVu0MulMatrix(&sp0, &sp0, &sp40);
    matrixRotX(&sp40, fparg0);
    sceVu0MulMatrix(&sp0, &sp0, &sp40);
    matrixVecMul(&sp0, arg0);
}

void func_005D7F08(s32, s32, s32);

/* Synthesized from m2c (0x002217F0) */
typedef struct UnkObj2217F0_data_006601A8
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x18];
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    char pad28[0x8];
    f32 mField30; /* 0x30 */
    char pad34[0x18];
    s32 mField4C; /* 0x4C */
    char pad50[0x4];
    s32 mField54; /* 0x54 */
    f32 mField58; /* 0x58 */
    f32 mField5C; /* 0x5C */
    f32 mField60; /* 0x60 */
} UnkObj2217F0_data_006601A8;

void func_002217F0(void *arg0, s32 arg1, s32 arg2, s32 arg3, f32 fparg0, f32 fparg1, f32 fparg2)
{
    data_006601A8 = arg0;
    func_005D7F08(arg0, 0, 0x84);
    ((UnkObj2217F0_data_006601A8 *)data_006601A8)->mField4C = arg1;
    ((UnkObj2217F0_data_006601A8 *)data_006601A8)->mField00 = arg2;
    ((UnkObj2217F0_data_006601A8 *)data_006601A8)->mField04 = arg3;
    ((UnkObj2217F0_data_006601A8 *)data_006601A8)->mField20 = fparg0;
    ((UnkObj2217F0_data_006601A8 *)data_006601A8)->mField24 = fparg1;
    ((UnkObj2217F0_data_006601A8 *)data_006601A8)->mField30 = fparg2;
    ((UnkObj2217F0_data_006601A8 *)data_006601A8)->mField58 = (f32) 1.0f;
    ((UnkObj2217F0_data_006601A8 *)data_006601A8)->mField54 = -1;
    ((UnkObj2217F0_data_006601A8 *)data_006601A8)->mField60 = ((UnkObj2217F0_data_006601A8 *)data_006601A8)->mField5C = (f32) 1.0f;
    return;
}

/* Synthesized from m2c (0x00221B20) */
typedef struct UnkObj221B20_data_006601AC
{
    s32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    char pad08[0x4];
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
    char pad20[0x80];
    f32 mFieldA0; /* 0xA0 */
} UnkObj221B20_data_006601AC;

void func_00221B20(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, f32 fparg0, f32 fparg1)
{
    data_006601AC = arg0;
    func_005D7F08(arg0, 0, 0xCC);
    ((UnkObj221B20_data_006601AC *)data_006601AC)->mField14 = arg2;
    ((UnkObj221B20_data_006601AC *)data_006601AC)->mField00 = arg3;
    ((UnkObj221B20_data_006601AC *)data_006601AC)->mField04 = fparg0;
    ((UnkObj221B20_data_006601AC *)data_006601AC)->mField10 = arg4;
    ((UnkObj221B20_data_006601AC *)data_006601AC)->mField18 = arg5;
    ((UnkObj221B20_data_006601AC *)data_006601AC)->mField1C = fparg1;
    ((UnkObj221B20_data_006601AC *)data_006601AC)->mField0C = arg1;
    if ((u32) (arg1 - 5) < 2U)
    {
        ((UnkObj221B20_data_006601AC *)data_006601AC)->mFieldA0 = (f32) 1.0f;
    }
    return;
}

/* Synthesized from m2c (0x00221D10) */
typedef struct UnkObj221D10_data_006601AC
{
    char pad00[0x34];
    s32 mField34; /* 0x34 */
} UnkObj221D10_data_006601AC;
typedef struct UnkObj221D10_var_t1
{
    char pad00[0x38];
    f32 mField38; /* 0x38 */
    f32 mField3C; /* 0x3C */
} UnkObj221D10_var_t1;

void func_00221D10(s32 arg0, s32 arg1, s32 arg2)
{
    f32 *temp_t2;
    s32 var_t0;

    for (var_t0 = 0; var_t0 < arg2; var_t0++)
    {
        temp_t2 = (var_t0 * 4) + arg0;
        ((UnkObj221D10_var_t1 *)((void *)((u8 *)data_006601AC + (var_t0 * 8))))->mField38 = (f32) *temp_t2;
        ((UnkObj221D10_var_t1 *)((void *)((u8 *)data_006601AC + (var_t0 * 8))))->mField3C = (f32) *(f32 *)(arg1 + (var_t0 * 4));
    }
    ((UnkObj221D10_data_006601AC *)data_006601AC)->mField34 = arg2;
}

/* Synthesized from m2c (0x00221F60) */
typedef struct UnkObj221F60_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj221F60_arg1;
typedef struct UnkObj221F60_data_006601B0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
} UnkObj221F60_data_006601B0;

void func_00221F60(void *arg0, UnkObj221F60_arg1 *arg1, s32 arg2, s32 arg3, s32 arg4, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4)
{
    data_006601B0 = arg0;
    func_005D7F08(arg0, 0, 0x38);
    ((UnkObj221F60_data_006601B0 *)data_006601B0)->mField00 = (f32) arg1->mField00;
    ((UnkObj221F60_data_006601B0 *)data_006601B0)->mField14 = arg3;
    __typeof__(arg1->mField04) tmp1 = arg1->mField04;
    ((UnkObj221F60_data_006601B0 *)data_006601B0)->mField04 = (f32) tmp1;
    ((UnkObj221F60_data_006601B0 *)data_006601B0)->mField08 = (f32) arg1->mField08;
    ((UnkObj221F60_data_006601B0 *)data_006601B0)->mField18 = arg4;
    ((UnkObj221F60_data_006601B0 *)data_006601B0)->mField0C = fparg0;
    ((UnkObj221F60_data_006601B0 *)data_006601B0)->mField10 = (f32) arg2;
    ((UnkObj221F60_data_006601B0 *)data_006601B0)->mField1C = fparg1;
    ((UnkObj221F60_data_006601B0 *)data_006601B0)->mField20 = fparg2;
    ((UnkObj221F60_data_006601B0 *)data_006601B0)->mField24 = fparg3;
    ((UnkObj221F60_data_006601B0 *)data_006601B0)->mField28 = fparg4;
    return;
}

s32 miscTextureGetNum(s32);
s32 func_00175C08(s32, s32, s32);
s32 func_001C64A0();
void func_0021F110(void *, s32);
void func_0021F6E8(void *, s32);
void func_0021FB00(void *, s32);
void func_002202B0(void *, s32);
void func_00220640(void *, s32);
void func_00220F50(void *, s32);
void dlSetBlend(s32);

/* Synthesized from m2c (0x00220890) */
typedef struct UnkObj220890
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    void *mField0C; /* 0x0C */
    char pad10[0x3C];
    s32 mField4C; /* 0x4C */
    char pad50[0x30];
    s32 mField80; /* 0x80 */
    char pad84[0x4];
    void *mField88; /* 0x88 */
} UnkObj220890;
typedef struct UnkObj220890_temp_s0
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
} UnkObj220890_temp_s0;
typedef struct UnkObj220890_temp_s2
{
    s32 mField00; /* 0x00 */
    char pad04[0x8];
    u32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
} UnkObj220890_temp_s2;
typedef struct UnkObj220890_temp_t3
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj220890_temp_t3;
typedef struct UnkObj220890_temp_t3_2
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj220890_temp_t3_2;
typedef struct UnkObj220890_elem
{
    char pad00[0x50];
    s32 mField50; /* 0x50 */
} UnkObj220890_elem;

void func_00220890(UnkObj220890 *arg0)
{
    UnkObj220890_temp_s2 *kind;
    s32 texture;

    if (arg0->mField88 != ((void *)0) && !(((UnkObj220890_temp_t3 *)arg0->mField88)->mField28 & 1) && !(arg0->mField04 & 0x10000000))
    {
        return;
    }
    if ((arg0->mField08 & 8) && currentview != ((void *)0) && currentview == (void *)func_001C64A0())
    {
        return;
    }
    if (arg0->mField4C > 0)
    {
        kind = *(UnkObj220890_temp_s2 **)((u8 *)arg0->mField0C + 0x4C);
        if (kind->mField14 == 0)
        {
            dlSetBlend(1);
        }
        else
        {
            dlSetBlend(2);
        }
        if (kind->mField00 & 1)
        {
            texture = miscTextureGetNum(kind->mField10);
        }
        else if (arg0->mField88 != ((void *)0))
        {
            UnkObj220890_temp_s0 *mesh = *(UnkObj220890_temp_s0 **)((u8 *)((UnkObj220890_temp_t3_2 *)arg0->mField88)->mField04 + 4);

            texture = *(s32 *)(func_00175C08(kind->mField10, mesh->mField14, mesh->mField10) * 0x10 + mesh->mField10);
        }
        else
        {
            texture = kind->mField10;
        }
        switch (kind->mField0C)
        {
        case 3:
            func_0021F110(arg0, texture);
            break;
        case 2:
            func_00220640(arg0, texture);
            break;
        case 0:
        case 4:
            func_002202B0(arg0, texture);
            break;
        case 5:
            func_0021F6E8(arg0, texture);
            break;
        case 6:
            func_0021FB00(arg0, texture);
            break;
        }
    }
    if (((UnkObj220890_elem *)arg0->mField0C)->mField50 != 0)
    {
        func_00220F50(arg0, ((UnkObj220890_elem *)arg0->mField0C)->mField50);
    }
    arg0->mField80 |= 1 << currentview->num;
    return;
}

extern char data_00803C28;
extern s32 data_00804628;

/* Synthesized from m2c (0x00223178) */
typedef struct UnkObj223178
{
    char pad00[0x80];
    void *mField80; /* 0x80 */
    void *mField84; /* 0x84 */
    void *mField88; /* 0x88 */
    void *mField8C; /* 0x8C */
    char pad90[0x2];
    u16 mField92; /* 0x92 */
    char pad94[0x5];
    u8 mField99; /* 0x99 */
} UnkObj223178;
typedef struct UnkObj223178_temp_t0
{
    char pad00[0x84];
    void *mField84; /* 0x84 */
} UnkObj223178_temp_t0;
typedef struct UnkObj223178_temp_t2_2
{
    char pad00[0x88];
    void *mField88; /* 0x88 */
} UnkObj223178_temp_t2_2;
typedef struct UnkObj223178_temp_t2_4
{
    char pad00[0x8C];
    void *mField8C; /* 0x8C */
} UnkObj223178_temp_t2_4;
typedef struct UnkObj223178_temp_t3
{
    char pad00[0x80];
    s32 mField80; /* 0x80 */
} UnkObj223178_temp_t3;
typedef struct UnkObj223178_temp_t3_2
{
    char pad00[0x80];
    void *mField80; /* 0x80 */
} UnkObj223178_temp_t3_2;

// name: TS2 OPM53 SCUS-97176 symtab decalRemoveFromDrawList (fx/decal.c)
void decalRemoveFromDrawList(UnkObj223178 *arg0)
{
    s32 *temp_t2;
    s32 temp_t2_3;
    u8 temp_t1;
    void *temp_t0;
    void *temp_t2_2;
    void *temp_t2_4;
    void *temp_t3;
    void *temp_t3_2;

    temp_t0 = arg0->mField80;
    temp_t3 = arg0->mField84;
    if (temp_t0 == ((void *)0))
    {
        if (temp_t3 == ((void *)0))
        {
            temp_t1 = arg0->mField99;
            if (temp_t1 != 0)
            {
                temp_t2 = (((arg0->mField92 * 0xD5) + temp_t1) * 4) + &data_00803C28;
                if (*temp_t2 == arg0)
                {
                    *temp_t2 = 0;
                }
            }
        }
        else
        {
            goto block_11;
        }
    }
    else
    {
        if (temp_t3 == ((void *)0))
        {
            *(void **)((((arg0->mField92 * 0xD5) + arg0->mField99) * 4) + &data_00803C28) = temp_t0;
            (*(void **)((u8 *)(arg0->mField80) + 0x84)) = ((void *)0);
            goto block_16;
        }
block_11:
        if (!(temp_t0 != ((void *)0)))
        {
            ((UnkObj223178_temp_t3 *)temp_t3)->mField80 = 0;
            arg0->mField84 = ((void *)0);
        }
        else
        {
            ((UnkObj223178_temp_t0 *)temp_t0)->mField84 = temp_t3;
            temp_t3_2 = arg0->mField84;
            arg0->mField84 = ((void *)0);
            ((UnkObj223178_temp_t3_2 *)temp_t3_2)->mField80 = temp_t0;
block_16:
            arg0->mField80 = ((void *)0);
        }
    }
    temp_t2_2 = arg0->mField8C;
    if (temp_t2_2 != ((void *)0))
    {
        ((UnkObj223178_temp_t2_2 *)temp_t2_2)->mField88 = (void *) arg0->mField88;
    }
    else
    {
        temp_t2_3 = data_00804628;
        data_00804628 = (((s32) arg0 ^ temp_t2_3) == 0) ? 0 : temp_t2_3;
    }
    temp_t2_4 = arg0->mField88;
    if (temp_t2_4 != ((void *)0))
    {
        ((UnkObj223178_temp_t2_4 *)temp_t2_4)->mField8C = (void *) arg0->mField8C;
    }
    arg0->mField88 = arg0->mField8C = ((void *)0);
    arg0->mField99 = 0U;
}

extern s32 s_MovingPropRoom;

/* Synthesized from m2c (0x00222F80) */
typedef struct UnkObj222F80
{
    char pad00[0x30];
    s8 mField30; /* 0x30 */
    char pad31[0x3];
    s32 mField34; /* 0x34 */
} UnkObj222F80;

// name: TS2 OPM53 SCUS-97176 symtab decalGetRoomFromProp (fx/decal.c)
s32 decalGetRoomFromProp(UnkObj222F80 *arg0)
{
    return (arg0->mField34 == 0xD5 || arg0->mField30 > 1) ? s_MovingPropRoom : arg0->mField34;
}

/* Synthesized from m2c (0x002218B8) */
void func_002218B8(s32 *arg0, s32 arg1, s32 *arg2)
{
    typedef struct
    {
        s32 v[33];
    }
    Set;
    data_006601A8 = (void *)arg0;
    *(Set *)arg0 = *(Set *)arg2;
    (*(s32 *)((u8 *)data_006601A8 + 0x4C)) = arg1;
}

/* Synthesized from m2c (0x00221BF0) */
typedef struct { s32 v[51]; } UnkObj221BF0_s204;

void func_00221BF0(s32 arg0, s32 arg1)
{
    s32 temp_t3;
    s32 var_a0;
    s32 var_a1;

    var_a0 = arg0;
    var_a1 = arg1;
    data_006601AC = var_a0;
    *(UnkObj221BF0_s204 *)(var_a0) = *(UnkObj221BF0_s204 *)(var_a1);
}
