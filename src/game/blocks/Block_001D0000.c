#include "common/types.h"
#include "game/prop.h"
#include "game/view.h"
#include "game/player.h"

// Functions of 0x001D0000..0x001D3FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_00653B00;
extern s32 data_00654110;
extern s32 data_00654114;
extern s32 restart;

void func_001D0120()
{
}

// name: TS2 OPM53 SCUS-97176 symtab chrEnd (chr/chr.c)
void chrEnd()
{
    if (restart == 0)
    {
        data_00653B00 = 0;
    }
}

void func_001D0C90()
{
    data_00654110 = data_00654114;
}

s32 func_001D0CC0()
{
    return data_00654110;
}

void func_001D0CE8(s32 arg0)
{
    data_00654110 = arg0;
}

s32 func_001D2878(s32 arg0)
{
    s32 var_v0;

    switch (arg0)
    {
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x1A:
    case 0x1D:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x29:
    case 0x2A:
    case 0x5F:
    case 0x6B:
    case 0x72:
    case 0x79:
    case 0x7A:
    case 0x7B:
    case 0xA0:
    case 0xA3:
        var_v0 = 1;
        break;
    default:
        var_v0 = 0;
        break;
    }
    return var_v0;
}

s32 func_001D28C8(s32 arg0)
{
    return arg0 == 0x59;
}

s32 func_001D28F0(s32 arg0)
{
    s32 var_v0;

    switch (arg0)
    {
    case 0x12:
    case 0x13:
    case 0x2D:
    case 0x34:
    case 0x36:
    case 0x42:
    case 0x43:
    case 0x45:
    case 0x4A:
    case 0x50:
    case 0x5C:
    case 0x5E:
    case 0x60:
    case 0x62:
    case 0x69:
    case 0x75:
    case 0x97:
    case 0x9C:
    case 0xA2:
    case 0xA8:
    case 0xA9:
    case 0xAA:
        var_v0 = 1;
        break;
    default:
        var_v0 = 0;
        break;
    }
    return var_v0;
}

s32 func_001D2940(s32 arg0)
{
    s32 var_v0;

    if ((arg0 == 0x4A) || (var_v0 = 0, (arg0 == 0x50)))
    {
        var_v0 = 1;
    }
    return var_v0;
}

s32 func_001D2978(s32 arg0)
{
    return arg0 == 0x4E;
}

s32 func_001D3638()
{
    return -1;
}

s32 func_001D3658()
{
    return -1;
}

s32 func_001D3678()
{
    return -1;
}

void func_001D3698()
{
}

s32 func_001D36B8()
{
    return -1;
}

void func_001D3A48()
{
}

/* Synthesized from m2c (0x001D07A0) */
typedef struct UnkObj1D07A0
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    char pad10[0x104];
    s32 mField114; /* 0x114 */
    s32 mField118; /* 0x118 */
    s32 mField11C; /* 0x11C */
} UnkObj1D07A0;

void func_001D07A0(UnkObj1D07A0 *arg0, s32 arg1)
{
    s32 temp_t1;

    temp_t1 = arg0->mField118;
    if (temp_t1 != 0x10)
    {
        arg0->mField114 = temp_t1;
        arg0->mField118 = arg1;
        arg0->mField11C = 0;
        arg0->mField0C = (s32) (arg0->mField0C & 0xFFFDFBFF);
    }
}

extern s32 data_006541B0;

/* Synthesized from m2c (0x001D07E8) */
typedef struct UnkObj1D07E8
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj1D07E8;

s32 func_001D07E8(UnkObj1D07E8 *arg0)
{
    s32 temp_t1;
    s32 var_v0;

    temp_t1 = arg0->mField08;
    if (temp_t1 != 0)
    {
        var_v0 = (ViewDef_s *)temp_t1 - camAllViews;
    }
    else
    {
        var_v0 = -1;
    }
    return var_v0;
}

/* Synthesized from m2c (0x001D37A0) */
typedef struct UnkObj1D37A0
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj1D37A0;

void func_001D37A0(UnkObj1D37A0 *arg0)
{
    data_006541B0 = arg0->mField2C;
}

/* Synthesized from m2c (0x001D0828) */
typedef struct UnkObj1D0828_var_t2
{
    char pad00[0xE1C];
    s32 mFieldE1C; /* 0xE1C */
    s32 mFieldE20; /* 0xE20 */
    char padE24[0x4];
    s32 mFieldE28; /* 0xE28 */
    char padE2C[0x6C];
    s32 mFieldE98; /* 0xE98 */
} UnkObj1D0828_var_t2;

void func_001D0828(s32 arg0)
{
    s32 var_t1;
    void *var_t2;

    var_t2 = players;
    if ((var_t2 != ((void *)0)) && (lvnumplayers > 0))
    {
        var_t1 = lvnumplayers;
        do
        {
            if (((UnkObj1D0828_var_t2 *)var_t2)->mFieldE1C == arg0)
            {
                ((UnkObj1D0828_var_t2 *)var_t2)->mFieldE1C = 0;
            }
            if (((UnkObj1D0828_var_t2 *)var_t2)->mFieldE20 == arg0)
            {
                ((UnkObj1D0828_var_t2 *)var_t2)->mFieldE20 = 0;
            }
            if (((UnkObj1D0828_var_t2 *)var_t2)->mFieldE28 == arg0)
            {
                ((UnkObj1D0828_var_t2 *)var_t2)->mFieldE28 = 0;
            }
            if (((UnkObj1D0828_var_t2 *)var_t2)->mFieldE98 == arg0)
            {
                ((UnkObj1D0828_var_t2 *)var_t2)->mFieldE98 = 0;
            }
            var_t1 -= 1;
            var_t2 += 0x1430;
        } while (var_t1 != 0);
    }
}

/* Synthesized from m2c (0x001D12E0) */
typedef struct UnkObj1D12E0
{
    void *mField00; /* 0x00 */
    char pad04[0x44];
    s16 mField48; /* 0x48 */
    char pad4A[0x99E];
    f32 mField9E8; /* 0x9E8 */
    f32 mField9EC; /* 0x9EC */
} UnkObj1D12E0;
typedef struct UnkObj1D12E0_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj1D12E0_arg1;
typedef struct UnkObj1D12E0_temp_t3
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
} UnkObj1D12E0_temp_t3;

s32 func_001D12E0(UnkObj1D12E0 *arg0, UnkObj1D12E0_arg1 *arg1, f32 *arg2)
{
    s32 var_v0;
    void *temp_t3;

    var_v0 = 0;
    if (arg0->mField48 == 0x46)
    {
        var_v0 = 1;
        temp_t3 = arg0->mField00;
        *arg2 = arg0->mField9EC;
        arg1->mField00 = (f32) (((UnkObj1D12E0_temp_t3 *)temp_t3)->mField64 + arg0->mField9E8);
        arg1->mField04 = (f32) ((UnkObj1D12E0_temp_t3 *)temp_t3)->mField68;
        arg1->mField08 = (f32) ((UnkObj1D12E0_temp_t3 *)temp_t3)->mField6C;
    }
    return var_v0;
}

/* Synthesized from m2c (0x001D0A60) */
void func_001D0A60(void)
{

}

/* Synthesized from m2c (0x001D3618) */
s32 func_001D3618(void)
{
    return -1;
}

void func_001D66C0();
void func_001D6928();
void func_0018B668(s32, s32, void *);

/* Synthesized from m2c (0x001D0A80) */
void func_001D0A80(void)
{
    func_0018B668(8, 3, func_001D66C0);
    func_0018B668(8, 4, func_001D6928);
}

s32 func_001D28F0();    // 0x001D28F0

/* Synthesized from m2c (0x001D29A0) */
s32 func_001D29A0(s32 arg0)
{
    s32 var_s1;

    var_s1 = 0;
    if ((func_001D28F0(arg0) == 0) && (arg0 != 0x4D) && (arg0 != 0x4F))
    {
        var_s1 = arg0 != 0x64;
    }
    return var_s1;
}

s32 func_001D3570(s32 arg0);

/* Synthesized from m2c (0x001D36D8) */
s32 func_001D36D8(s32 arg0, s32 arg1, u32 arg2)
{
    switch (arg2)
    {
    case 0:
        return func_001D3570(arg1);
    case 1:
        return func_001D3618();
    case 2:
        return func_001D3638(arg1);
    case 3:
        return func_001D3658(arg1);
    case 4:
        return func_001D3678(arg1);
    case 5:
        return func_001D36B8(arg1);
    default:
        return -1;
    }
}

/* Synthesized from m2c (0x001D2820) */
s32 func_001D2820(s32 arg0)
{
    switch (arg0)
    {
    case 0x5D:
    case 0x5E:
    case 0x5F:
    case 0x65:
    case 0x9B:
        return 1;
    default:
        return 0;
    }
}

void func_001D3218(s32, s32, s32, f32);

/* Synthesized from m2c (0x001D31E8) */
void func_001D31E8(s32 arg0, s32 arg1, s32 arg2)
{
    func_001D3218(arg0, arg1, arg2 & 0xFFFF, 0.0f);
}

/* Synthesized from m2c (0x001D37C8) */

void *func_001D37C8(void)
{
    void *var_v0;

    var_v0 = propFromHandle64A4D4((u32 *)&data_006541B0);
    return var_v0;
}

/* Synthesized from m2c (0x001D08E0) */
typedef struct UnkObj1D08E0_arg1
{
    char pad00[0x8];
    void *mField08; /* 0x08 */
} UnkObj1D08E0_arg1;
typedef struct UnkObj1D08E0_temp_a1
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj1D08E0_temp_a1;

s32 func_001D08E0(s32 arg0, UnkObj1D08E0_arg1 *arg1)
{
    void *temp_a1;
    if (arg1 != ((void *)0))
    {
        temp_a1 = arg1->mField08;
        if (temp_a1 != ((void *)0))
        {
            if (((UnkObj1D08E0_temp_a1 *)temp_a1)->mField20 == 0x400000)
            {
                return 1;
            }
        }
    }
    return 0;
}

extern s32 data_00653AF8;
extern s32 data_00653AFC;
extern s32 data_007FAC10;
extern s32 data_007FACB0;
extern s32 data_007FCE70;
extern s32 data_00628E48;
extern s32 data_006875D0;
extern s32 data_006875D4;
extern s32 lvlevelnum;
extern s32 data_006B4D8C;
s32 memAlloc(s32, s32);
void chrRestart();
s32 func_00306130();
void func_005D7F08(void *, s32, s32);

/* Synthesized from m2c (0x001D0B30) */
// name: TS2 OPM53 SCUS-97176 symtab chrReset (chr/chr.c)
void chrReset(void)
{
    s32 *var_t2;
    s32 *var_t3_2;
    s32 temp_s0;
    s32 var_t0;
    s32 var_t3;

    temp_s0 = (lvlevelnum == 0x65) ? 4 : 0x20;
    if (data_00628E48 != 0)
    {
        func_005D7F08(&data_007FAC10, 0, 0xA0);
        func_005D7F08(&data_007FACB0, 0, 0x21C0);
        data_00653B00 = memAlloc(((temp_s0 * 0xEB0) + 0xF) & ~0xF, 1);
        var_t2 = &data_007FCE70;
        var_t3 = 0xB0;
        do
        {
            *var_t2 = 0;
            var_t3 -= 1;
            var_t2 += 1;
        } while (var_t3 >= 0);
        data_00653AF8 = (data_006875D0 & (data_006875D4 & func_00306130()) & 0x1000) && (lvlevelnum != 0x65 || data_006B4D8C == 5);
        data_00653AFC = 0;
        chrRestart();
    }
    return;
}

/* Synthesized from m2c (0x001D3570) */
s32 func_001D3570(s32 arg0)
{
    s32 var_v0;

    var_v0 = -1;
    switch (arg0)
    {
    case 0x17:
        var_v0 = 0x5CA;
        break;
    case 0x16:
        var_v0 = 0x5C2;
        break;
    case 0x18:
        var_v0 = 0x5C7;
        break;
    case 0x1D:
        var_v0 = 0x5CF;
        break;
    case 0x21:
        var_v0 = 0x5D2;
        break;
    case 0x23:
        var_v0 = 0x5D7;
        break;
    case 0x25:
        var_v0 = 0x5E1;
        break;
    case 0x26:
        var_v0 = 0x5DC;
        break;
    case 0x27:
        var_v0 = 0x5E4;
        break;
    case 0x29:
        var_v0 = 0x5E7;
        break;
    case 0x2A:
        var_v0 = 0x5ED;
        break;
    case 0x5F:
        var_v0 = 0x628;
        break;
    }
    return var_v0;
}

f32 func_00118B28(f32 *, f32 *, f32 *, s32, s32);
void func_00191DF8(void *, void *, s32, s32);
void matrixVecMulAligned(s32, f32 *);
void func_00276488(void *, f32 *);

/* Synthesized from m2c (0x001D1340) */
typedef struct UnkObj1D1340
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x5C];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
} UnkObj1D1340;
typedef struct UnkObj1D1340_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj1D1340_arg1;
typedef struct UnkObj1D1340_temp_s0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    char pad18[0x4];
    u16 mField1C; /* 0x1C */
    u16 mField1E; /* 0x1E */
} UnkObj1D1340_temp_s0;
typedef struct UnkObj1D1340_temp_s3
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x8];
    s32 mField10; /* 0x10 */
} UnkObj1D1340_temp_s3;
typedef struct UnkObj1D1340_sp0
{
    char pad00[0x40];
} UnkObj1D1340_sp0;
typedef struct UnkObj1D1340_sp40
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj1D1340_sp40;
typedef struct UnkObj1D1340_sp50
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj1D1340_sp50;
typedef struct UnkObj1D1340_sp60
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj1D1340_sp60;

s32 func_001D1340(UnkObj1D1340 *arg0, UnkObj1D1340_arg1 *arg1)
{
    UnkObj1D1340_sp0 sp0;
    UnkObj1D1340_sp40 sp40;
    UnkObj1D1340_sp50 sp50;
    UnkObj1D1340_sp60 sp60;
    s32 sp70;
    f32 temp_f0;
    f32 var_f20;
    s32 *temp_s4;
    s32 temp_s5;
    s32 var_s2;
    void *temp_s0;
    void *temp_s3;

    temp_s3 = arg0->mField04;
    var_f20 = 3.4028235e+38f;
    temp_s4 = ((UnkObj1D1340_temp_s3 *)temp_s3)->mField04;
    sp70 = -1;
    temp_s5 = (u8 *)temp_s4 - (*temp_s4 * 0xB0);
    func_00191DF8(&sp0, arg0, 0, 0);
    sp40.mField00 = arg1->mField00 - arg0->mField64;
    sp40.mField04 = arg1->mField04 - arg0->mField68;
    sp40.mField08 = arg1->mField08 - arg0->mField6C;
    func_00276488(&sp0, &sp40);
    for (var_s2 = 0; var_s2 < *temp_s4; var_s2++)
    {
        temp_s0 = *((void **)((var_s2 * 0xB0) + (u8 *)(temp_s5 + 0xA0)));
        if (temp_s0 != ((void *)0))
        {
            sp50.mField00 = ((UnkObj1D1340_temp_s0 *)temp_s0)->mField00;
            sp50.mField04 = ((UnkObj1D1340_temp_s0 *)temp_s0)->mField04;
            sp50.mField08 = ((UnkObj1D1340_temp_s0 *)temp_s0)->mField08;
            sp60.mField00 = ((UnkObj1D1340_temp_s0 *)temp_s0)->mField0C;
            sp60.mField04 = ((UnkObj1D1340_temp_s0 *)temp_s0)->mField10;
            sp60.mField08 = ((UnkObj1D1340_temp_s0 *)temp_s0)->mField14;
            matrixVecMulAligned(((UnkObj1D1340_temp_s3 *)temp_s3)->mField10 + (((UnkObj1D1340_temp_s0 *)temp_s0)->mField1C << 6), &sp50);
            matrixVecMulAligned(((UnkObj1D1340_temp_s3 *)temp_s3)->mField10 + (((UnkObj1D1340_temp_s0 *)temp_s0)->mField1E << 6), &sp60);
            temp_f0 = func_00118B28(&sp40, &sp50, &sp60, 0, 0);
            if (temp_f0 < var_f20)
            {
                var_f20 = temp_f0;
                sp70 = var_s2;
            }
        }
    }
    return sp70;
}

void propDelete();
void func_001E39E0(s32);
void func_00239DD0(void *);
s32 func_004EEA40(void *);
void func_004EF4E0(void *);

/* Synthesized from m2c (0x001D3A68) */
typedef struct UnkObj1D3A68
{
    s32 mField00; /* 0x00 */
    char pad04[0xB34];
    s32 mFieldB38; /* 0xB38 */
    char padB3C[0x90];
    void *mFieldBCC; /* 0xBCC */
} UnkObj1D3A68;
typedef struct UnkObj1D3A68_temp_a0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj1D3A68_temp_a0;
typedef struct UnkObj1D3A68_temp_t3
{
    char pad00[0x40];
    u32 mField40; /* 0x40 */
} UnkObj1D3A68_temp_t3;

void func_001D3A68(UnkObj1D3A68 *arg0)
{
    UnkObj1D3A68_temp_a0 *prop = arg0->mFieldBCC;
    void *sound;

    if (prop != NULL)
    {
        UnkObj1D3A68_temp_t3 *set = prop->mField7C;

        if (set != NULL && set->mField40 < 2U)
        {
            propDelete(arg0->mFieldBCC);
            arg0->mFieldBCC = NULL;
        }
        else
        {
            arg0->mFieldBCC = NULL;
        }
    }
    sound = (u8 *)arg0 + 0x4C;
    arg0->mFieldB38 = 0;
    if (func_004EEA40(sound) != 0)
    {
        func_004EF4E0(sound);
    }
    func_001E39E0(arg0->mField00);
    func_00239DD0((u8 *)arg0 + 0xC74);
    return;
}

extern u8 data_00628E9D;

/* Synthesized from m2c (0x001D2AA8) */
typedef struct UnkObj1D2AA8
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
    s64 mField10; /* 0x10 */
    s64 mField18; /* 0x18 */
    char pad20[0x28];
    s16 mField48; /* 0x48 */
} UnkObj1D2AA8;

static inline s32 bit(s64 a, s64 b) { return (a & b) != 0; }
static inline s32 allowed(u8 *p) { if ((data_00628E9D == 0xA && ((*(s64 *)((u8 *)p + 0x10)) & 2)) || (data_00628E9D != 0xA && ((*(s64 *)((u8 *)p + 0x18)) & 2))) { return 1; } return 0; }

s32 func_001D2AA8(UnkObj1D2AA8 *arg0)
{
    if (*(s16 *)((u8 *)arg0 + 0x48) == 0x15 && !bit((*(s64 *)((u8 *)arg0 + 0x10)), (s64)1 << 0x27))
    {
        return 0;
    }
    if (!allowed((u8 *)arg0) || (*(s32 *)((u8 *)arg0 + 8)) < lvnumplayers)
    {
        return 1;
    }
    return 0;
}

s32 func_003839D8(void *);
void func_0023DF00(void *);
extern s32 data_00628EA0;

/* Synthesized from m2c (0x001D0920) */
typedef struct UnkObj1D0920
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x3C];
    s16 mField48; /* 0x48 */
    char pad4A[0xBAE];
    void *mFieldBF8; /* 0xBF8 */
} UnkObj1D0920;
s32 func_001D0920(UnkObj1D0920 *arg0)
{
    switch ((*(s16 *)((u8 *)arg0 + 0x48)))
    {
    case 0x34:
    case 0x2D:
        if (!((*(s32 *)((u8 *)((*(s32 *)((u8 *)arg0 + 0xBF8))) + 0x54)) & 0x80))
        {
            return 5;
        }
        break;
    case 0x36:
        if (lvlevelnum == 0xE)
        {
            func_0023DF00((u8 *)arg0 + 0xC74);
        }
        if (!((*(s32 *)((u8 *)((*(s32 *)((u8 *)arg0 + 0xBF8))) + 0x54)) & 0x80))
        {
            return 5;
        }
        break;
    }
    if (lvlevelnum == 0x64)
    {
        return 3;
    }
    if (lvlevelnum == 0x11 && (arg0 == NULL || (*(s32 *)((u8 *)arg0 + 8)) >= lvnumplayers) && ((*(s32 *)((u8 *)arg0 + 0xBF8)) == 0 || !((*(s32 *)((u8 *)((*(s32 *)((u8 *)arg0 + 0xBF8))) + 0x54)) & 0x80)))
    {
        return 7;
    }
    if (data_00628EA0 & 0x40)
    {
        return func_003839D8(arg0);
    }
    return -1;
}

void matrixVecMul(s32, s32);

/* Synthesized from m2c (0x001D1018) */
typedef struct UnkObj1D1018_arg1
{
    char pad00[0x3C];
    s8 mField3C; /* 0x3C */
    s8 mField3D; /* 0x3D */
} UnkObj1D1018_arg1;
typedef struct UnkObj1D1018_arg2
{
    char pad00[0x3D];
    s8 mField3D; /* 0x3D */
} UnkObj1D1018_arg2;
typedef struct UnkObj1D1018_arg3
{
    char pad00[0x3D];
    s8 mField3D; /* 0x3D */
} UnkObj1D1018_arg3;

void func_001D1018(s32 arg0, UnkObj1D1018_arg1 *arg1, UnkObj1D1018_arg2 *arg2, UnkObj1D1018_arg3 *arg3, u32 arg4, s32 arg5)
{
    s8 var_a0;

    if (arg1->mField3C != 0)
    {
        switch (arg4)
        {
        case 16:
            var_a0 = arg1->mField3D;
            matrixVecMul(arg5 + (var_a0 << 6), arg0);
            return;
        case 0:
            var_a0 = arg2->mField3D;
            matrixVecMul(arg5 + (var_a0 << 6), arg0);
            return;
        case 8:
            var_a0 = arg3->mField3D;
            matrixVecMul(arg5 + (var_a0 << 6), arg0);
            return;
        }
    }
    else
    {
        var_a0 = arg1->mField3D;
        matrixVecMul(arg5 + (var_a0 << 6), arg0);
    }
}
