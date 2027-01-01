#include "common/types.h"

// Functions of 0x00138000..0x0013BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00136D50();                 // 0x00136D50
void func_00136D88();                 // 0x00136D88
void GetHeader();                 // 0x001384D0
void Inflate();                 // 0x00138740
void func_001398A8();                 // 0x001398A8
void func_005D7D54(s32, s32, s32);    // 0x005D7D54
void func_005D7F08(void *, s32, s32); // 0x005D7F08
s32 func_005DA074();                  // 0x005DA074
void func_005DA1B8(s32, s32);         // 0x005DA1B8
extern char data_00627E38;
extern s32 data_0060CD08;
extern s32 data_00627DF8;
extern s32 data_00627DFC;
extern s32 data_00628EA0;
extern s32 data_00628F8C;
extern s32 data_00628F90;
extern s32 data_006B3CC8;
extern s32 data_007A099C;
extern s32 data_007A09A0;
extern s32 data_007A09A4;
extern s32 data_007A09A8;
extern s32 data_007A09AC;
extern s32 data_007A09B0;
extern s32 data_007A09B4;
extern s32 data_007BA1A8;

// name: TS2 OPM53 SCUS-97176 symtab FlushOut (file/inflate.c)
void FlushOut()
{
    s32 temp_t3;

    if (data_007A09AC != 0)
    {
        func_005D7D54(data_007A09B4 + data_007A09B0, data_007A09A8, data_007A09AC);
        temp_t3 = data_007A09B0 + data_007A09AC;
        data_007A09AC = 0;
        data_007A09B0 = temp_t3;
    }
}

s32 func_001387E0(s32 arg0, s32 arg1, s32 arg2)
{
    func_00136D50();
    data_007A09B0 = 0;
    data_007A09A8 = data_0060CD08;
    data_007A09B4 = arg2;
    data_007A099C = arg0;
    data_007A09A4 = arg1;
    data_007A09AC = 0;
    data_007A09A0 = 0;
    GetHeader();
    Inflate();
    func_00136D88();
    return data_007A09B0;
}

s8 func_001397F8(s8 **arg0)
{
    return **arg0;
}

s32 func_00139BB0(s32 arg0)
{
    s32 temp_s1;

    temp_s1 = arg0 + 8;
    func_001398A8();
    func_005DA1B8(temp_s1, arg0 + 0x88);
    return temp_s1;
}

s32 func_00139C38(s32 arg0)
{
    return func_005DA074(arg0 + 8) == 0;
}

void func_0013A000()
{
    func_005D7F08(&data_007BA1A8, 0, 0x578);
    data_00627DF8 = 0;
}

void func_0013A040()
{
    data_00627DFC = 0;
}

s32 func_0013A068()
{
    return data_00627DF8;
}

void func_0013A208(s32 arg0, s32 arg1)
{
    s32 *temp_t3;
    u32 temp_a0;

    temp_a0 = arg0 - 1;
    if ((data_00628EA0 & 1) && (temp_a0 < 4U))
    {
        temp_t3 = (temp_a0 * 4) + &data_00627E38;
        *temp_t3 += arg1;
    }
}

s32 func_0013B318()
{
    return data_006B3CC8;
}

s32 func_0013B400()
{
    return (data_00628EA0 & 0x800040) == 0x800040;
}

s32 func_0013B628(s32 arg0)
{
    s32 var_v0;

    switch (arg0)
    {
    case 7:
    case 9:
        var_v0 = 2;
        break;
    case 12:
        var_v0 = 3;
        break;
    default:
    case 3:
    case 4:
    case 5:
    case 6:
    case 8:
    case 10:
    case 11:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
        var_v0 = 1;
        break;
    }
    return var_v0;
}

s32 func_0013BB60()
{
    return 0;
}

void func_0013BB80(s32 arg0)
{
    if (arg0 != data_00628F8C)
    {
        data_00628F8C = arg0;
        data_00628F90 = 0;
    }
}

/* Synthesized from m2c (0x00139C08) */
typedef struct UnkObj139C08
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj139C08;

s32 func_00139C08(UnkObj139C08 *arg0)
{
    return arg0->mField00 == arg0->mField04;
}

/* Synthesized from m2c (0x00139C68) */
typedef struct UnkObj139C68
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj139C68;

void func_00139C68(UnkObj139C68 *arg0, s32 arg1, s32 arg2)
{
    arg0->mField00 = arg1;
    arg0->mField04 = (s32) (arg1 + arg2);
}

/* Synthesized from m2c (0x0013AA90) */
typedef struct UnkObj13AA90
{
    char pad00[0xA68];
    s16 mFieldA68; /* 0xA68 */
} UnkObj13AA90;

s16 func_0013AA90(UnkObj13AA90 *arg0)
{
    return arg0->mFieldA68;
}

extern s32 data_0066EBA8;
const char *func_00104B28(s32);
s32 func_005D9A18(char *, const char *, ...);

// name: TS2 OPM53 SCUS-97176 symtab gameFormatBagTagTime (game/game.c)
void gameFormatBagTagTime(char *arg0, s32 arg1)
{
    s32 secs = arg1 / data_0066EBA8;
    s32 tenths = ((arg1 % data_0066EBA8) * 100) / (data_0066EBA8 * 10);
    s32 mins = secs / 60;

    if (mins >= 100)
    {
        mins = 99;
    }
    if (arg1 == 0)
    {
        func_005D9A18(arg0, "%s", func_00104B28(0xE38));
    }
    else
    {
        func_005D9A18(arg0, "%d:%02d.%d", mins, secs % 60, tenths);
    }
    return;
}

extern s32 data_0060CD0C;
char *vafmt(const char *, ...);
char *func_005D9DB8(char *, const char *);

// name: TS2 OPM53 SCUS-97176 symtab gameFormatTime (game/game.c)
void gameFormatTime(char *arg0, s32 arg1)
{
    s32 isMode3 = data_0060CD0C == 3;
    s32 secs;
    s32 tenths;
    s32 mins;
    s32 rem_secs;
    s32 hours;

    if (arg1 == 0)
    {
        func_005D9A18(arg0, "%s", func_00104B28(0xE38));
    }
    secs = arg1 / data_0066EBA8;
    mins = secs / 60;
    rem_secs = secs % 60;
    hours = mins / 60;
    tenths = ((arg1 % data_0066EBA8) * 100) / (data_0066EBA8 * 10);
    *arg0 = 0;
    if (hours >= 100)
    {
        hours = 99;
    }
    if (isMode3)
    {
        if (hours > 0)
        {
            func_005D9A18(arg0, "%d:%02d:%02d.%d", hours, mins % 60, rem_secs, tenths);
        }
        else
        {
            func_005D9A18(arg0, "%d:%02d.%d", mins % 60, rem_secs, tenths);
        }
        return;
    }
    if (hours > 0)
    {
        func_005D9DB8(arg0, vafmt("%d h", hours));
    }
    if (hours != 0 || mins > 0)
    {
        func_005D9DB8(arg0, vafmt(" %d %s", mins % 60, func_00104B28(0x1695)));
    }
    if (rem_secs != 0 || tenths != 0)
    {
        func_005D9DB8(arg0, vafmt(" %d.%d %s", rem_secs, tenths, func_00104B28(0x1696)));
    }
}

typedef struct UnkObj628E50
{
    char pad00[0x4D];
    u8 mField4D;
    char pad4E[0x2];
    s32 mField50;
} UnkObj628E50;

extern UnkObj628E50 lvinfo;

s32 func_0013BB20(void)
{
    s32 var_v0 = 0;

    if (lvinfo.mField4D != 0xA)
    {
        var_v0 = lvinfo.mField50 & 0x8000;
    }
    return var_v0;
}

s32 func_0013BBB8(void)
{
    return (lvinfo.mField4D != 0xA) && ((lvinfo.mField50 & 0x40) == 0);
}

extern void * data_007BA19C;
s32 func_001359C8(s32, s32);
void func_001752B8(s32);

/* Synthesized from m2c (0x00139528) */
typedef struct UnkObj139528_var_s0
{
    u16 mField00; /* 0x00 */
    char pad02[0x2];
    void *mField04; /* 0x04 */
    char pad08[0x4];
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj139528_var_s0;

// name: TS2 OPM53 SCUS-97176 symtab preloadExecAfter (file/preload.c)
void preloadExecAfter(void)
{
    void *var_s0;

    var_s0 = data_007BA19C;
    if (var_s0 != ((void *)0))
    {
        do
        {
            if (((UnkObj139528_var_s0 *)var_s0)->mField00 == 6)
            {
                ((UnkObj139528_var_s0 *)var_s0)->mField10 = func_001359C8(((UnkObj139528_var_s0 *)var_s0)->mField0C, 0);
                func_001752B8(((UnkObj139528_var_s0 *)var_s0)->mField0C);
            }
            var_s0 = ((UnkObj139528_var_s0 *)var_s0)->mField04;
        } while (var_s0 != ((void *)0));
    }
}

s32 func_0013B438(s32 arg0);       // 0x0013B438
extern char data_00627F18;

void *func_0013B488(s32 arg0)
{
    s32 temp_v0;
    void *var_v0;

    temp_v0 = func_0013B438(arg0);
    if (temp_v0 >= 0)
    {
        var_v0 = (temp_v0 * 0x44) + &data_00627F18;
    }
    else
    {
        var_v0 = NULL;
    }
    return var_v0;
}

extern u8 data_00628E9D;
extern u8 data_00628E9E;
extern s32 data_00653B00;
s32 func_0013A090(s32);

/* Synthesized from m2c (0x0013A260) */
typedef struct UnkObj13A260_elem
{
    char pad00[0xA6C];
    s32 mFieldA6C; /* 0xA6C */
} UnkObj13A260_elem;

s32 func_0013A260(s32 arg0)
{
    s32 var_v0;

    switch (data_00628E9D)
    {
    case 9:
        if (data_00628E9E == 0xA)
        {
        case 1:
        case 2:
        case 5:
        case 6:
        case 10:
            var_v0 = ((UnkObj13A260_elem *)(u8 *)(((arg0 * 0xEB0) + data_00653B00)))->mFieldA6C;
            return var_v0;
        }
        return func_0013A090(data_00653B00 + (arg0 * 0xEB0));
    case 3:
        /* Duplicate return node #6. Try simplifying control flow for better match */
        return func_0013A090(data_00653B00 + (arg0 * 0xEB0));
    default:
        var_v0 = 0;
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return var_v0;
    }
}

extern s32 numpreload;
extern char data_007A09C8;
extern s32 data_007BA198;
extern s32 data_007BA1A0;

/* Synthesized from m2c (0x00138928) */
typedef struct UnkObj138928_var_t2
{
    s16 mField00; /* 0x00 */
    s16 mField02; /* 0x02 */
    char pad04[0x8];
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
} UnkObj138928_var_t2;

// name: TS2 OPM53 SCUS-97176 symtab preloadReset (file/preload.c)
void preloadReset(void)
{
    s32 *var_t2;

    var_t2 = &data_007A09C8;
    do
    {
        ((UnkObj138928_var_t2 *)var_t2)->mField00 = 0;
        ((UnkObj138928_var_t2 *)var_t2)->mField02 = 0;
        ((UnkObj138928_var_t2 *)var_t2)->mField0C = 0;
        ((UnkObj138928_var_t2 *)var_t2)->mField10 = 0;
        ((UnkObj138928_var_t2 *)var_t2)->mField14 = 0;
        var_t2 = (s32 *)((u8 *)var_t2 + 0x18);
    } while ((s32) var_t2 < (s32) (&data_007A09C8 + 0x4FB0));
    numpreload = 0;
    data_007BA198 = 0;
    data_007BA19C = 0;
    data_007BA1A0 = 0;
}

void func_00136118(s32, s32);
void loadbarSetAmountFileDone(f32);
void func_0027BA00(s32);
void emLoadTextureName(s32, s32, s32);
void emLoadTextureNum(s32, s32, s32);

/* Synthesized from m2c (0x00139700) */
typedef struct UnkObj139700_var_s0
{
    s16 mField00; /* 0x00 */
    char pad02[0x2];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    void *mField18; /* 0x18 */
} UnkObj139700_var_s0;

void func_00139700(void)
{
    s16 temp_t3;
    s32 var_s1;
    void *var_s0;

    var_s1 = 0;
    func_0027BA00(9);
    var_s0 = data_007BA1A0;
    if (var_s0 != ((void *)0))
    {
        do
        {
            temp_t3 = ((UnkObj139700_var_s0 *)var_s0)->mField00;
            if (temp_t3 == 3)
            {
                emLoadTextureNum(((UnkObj139700_var_s0 *)var_s0)->mField04, ((UnkObj139700_var_s0 *)var_s0)->mField10, ((UnkObj139700_var_s0 *)var_s0)->mField14);
            }
            else if (temp_t3 == 2)
            {
                func_00136118(((UnkObj139700_var_s0 *)var_s0)->mField08, 0);
                emLoadTextureName(((UnkObj139700_var_s0 *)var_s0)->mField08, ((UnkObj139700_var_s0 *)var_s0)->mField10, ((UnkObj139700_var_s0 *)var_s0)->mField14);
            }
            var_s1 += 1;
            var_s0 = ((UnkObj139700_var_s0 *)var_s0)->mField18;
            loadbarSetAmountFileDone((f32) var_s1 / (f32) data_007BA198);
        } while (var_s0 != ((void *)0));
    }
    loadbarSetAmountFileDone(1.0f);
    return;
}

/* Synthesized from m2c (0x0013A188) */
s32 func_0013A188(s32 arg0)
{
    s32 var_v0;
    u32 temp_a0;

    temp_a0 = arg0 - 1;
    var_v0 = 0;
    if (temp_a0 < 4U)
    {
        var_v0 = *(s32 *)((temp_a0 * 4) + (u8 *)&data_00627E38);
    }
    return var_v0;
}

/* Synthesized from m2c (0x0013A1C8) */
void func_0013A1C8(s32 arg0, s32 arg1)
{
    u32 temp_a0;

    temp_a0 = arg0 - 1;
    if (temp_a0 < 4U)
    {
        *(s32 *)((temp_a0 * 4) + (u8 *)&data_00627E38) = arg1;
    }
}

void func_00391150(s32, s32, f32);

/* Synthesized from m2c (0x0013A6F0) */
typedef struct UnkObj13A6F0
{
    void *mField00; /* 0x00 */
    char pad04[0x80];
    s32 mField84; /* 0x84 */
    char pad88[0x9E4];
    s32 mFieldA6C; /* 0xA6C */
} UnkObj13A6F0;
typedef struct UnkObj13A6F0_temp_a1
{
    char pad00[0x150];
    void *mField150; /* 0x150 */
} UnkObj13A6F0_temp_a1;

void func_0013A6F0(UnkObj13A6F0 *arg0, s32 arg1)
{
    s32 *temp_a1_2;
    void *temp_a1;

    if ((u32) (data_00628F8C - 6) < 2U)
    {
        temp_a1 = arg0->mField00;
        arg0->mFieldA6C = (s32) (arg0->mFieldA6C + arg1);
        if (temp_a1 != ((void *)0))
        {
            temp_a1_2 = ((UnkObj13A6F0_temp_a1 *)temp_a1)->mField150;
            if (temp_a1_2 != ((void *)0))
            {
                func_00391150(0x50, *temp_a1_2, 1.0f);
            }
        }
        func_0013A208(arg0->mField84, arg1);
    }
}

extern s32 lvlevelnum;

/* Synthesized from m2c (0x0013B3A0) */
typedef struct UnkObj13B3A0_elem
{
    char pad00[0x4D];
    u8 mField4D; /* 0x4D */
    char pad4E[0x2];
    s32 mField50; /* 0x50 */
} UnkObj13B3A0_elem;

s32 func_0013B3A0(void)
{
    s32 var_v0;

    var_v0 = 0;
    if ((((UnkObj13B3A0_elem *)(u8 *)((u8 *)&lvinfo))->mField4D == 0xA) && (lvlevelnum != 0x64) && (lvlevelnum != 0x38))
    {
        {
            s32 value = (((UnkObj13B3A0_elem *)(u8 *)((u8 *)&lvinfo))->mField50 & 0x40);

            var_v0 = value == 0;
        }
    }
    return var_v0;
}

void func_001B5280();
void func_00246B50();
void func_002E6468();
void func_003814E0();
void func_0048C560();

/* Synthesized from m2c (0x0013B580) */
void func_0013B580(void)
{
    func_001B5280();
    func_002E6468();
    func_003814E0();
    func_00246B50();
    func_0048C560();
    return;
}

/* Synthesized from m2c (0x0013B4D8) */
typedef struct UnkObj13B4D8_temp_v0
{
    char pad00[0xC];
    u16 mField0C; /* 0x0C */
    u16 mField0E; /* 0x0E */
} UnkObj13B4D8_temp_v0;

u16 func_0013B4D8(s32 arg0, s32 arg1)
{
    u16 var_t3;
    u16 var_v0;
    void *temp_v0;

    temp_v0 = func_0013B488(arg1);
    var_t3 = 0;
    if (temp_v0 != ((void *)0))
    {
        if (!(arg0 != 0))
        {
            var_v0 = ((UnkObj13B4D8_temp_v0 *)temp_v0)->mField0C;
        }
        else
        {
            var_v0 = ((UnkObj13B4D8_temp_v0 *)temp_v0)->mField0E;
        }
        var_t3 = var_v0;
    }
    return var_t3;
}

/* Synthesized from m2c (0x00139C90) */
void *func_00139C90(s32 arg0)
{
    return (arg0 * 0x64) + (u8 *)&data_007BA1A8;
}

/* Synthesized from m2c (0x0013B680) */
void func_0013B680(s32 arg0, s32 arg1)
{
    s32 temp_a1;

    temp_a1 = arg1 + 0xAD0;
    func_005DA1B8(arg0, func_00104B28(temp_a1));
    return;
}

/* Synthesized from m2c (0x0013BBF8) */
typedef struct UnkObj13BBF8_elem
{
    char pad00[0x4D];
    u8 mField4D; /* 0x4D */
    char pad4E[0x2];
    s32 mField50; /* 0x50 */
    s32 mField54; /* 0x54 */
} UnkObj13BBF8_elem;

f32 func_0013BBF8(void)
{
    f32 var_f0;

    var_f0 = 1.6f;
    if (!(((UnkObj13BBF8_elem *)(u8 *)((u8 *)&lvinfo))->mField50 & 0x40))
    {
        if (((UnkObj13BBF8_elem *)(u8 *)((u8 *)&lvinfo))->mField4D == 0xA)
        {
            var_f0 = 4.0f;
            if (!(((UnkObj13BBF8_elem *)(u8 *)((u8 *)&lvinfo))->mField54 & 0x10000))
            {
                var_f0 = 1.75f;
            }
        }
        else
        {
            var_f0 = 3.0f;
        }
    }
    return var_f0;
}

/* Synthesized from m2c (0x0013B5D0) */
s32 func_0013B5D0(s32 arg0, s32 arg1)
{
    if ((u32) (arg0 - 0xB) < 2U)
    {
        if (arg1 >= 0xC)
        {
            if (arg1 >= 0xE)
            {
                if (arg1 != 0x14)
                {
                    return 0;
                }
            }
            return 1;
        }
    }
    return 0;
}

extern void * data_00628F94;
extern s32 data_00628F9C;
extern s32 lvnumplayers;
s32 func_001D2820();

/* Synthesized from m2c (0x0013A798) */
typedef struct UnkObj13A798
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s32 mField08; /* 0x08 */
    char pad0C[0x3C];
    s16 mField48; /* 0x48 */
    char pad4A[0x3A];
    s32 mField84; /* 0x84 */
} UnkObj13A798;
typedef struct UnkObj13A798_data_00628F94
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj13A798_data_00628F94;
typedef struct UnkObj13A798_temp_s1
{
    char pad00[0x84];
    s32 mField84; /* 0x84 */
    char pad88[0x9D2];
    u16 mFieldA5A; /* 0xA5A */
    char padA5C[0xC];
    u16 mFieldA68; /* 0xA68 */
} UnkObj13A798_temp_s1;
typedef struct UnkObj13A798_temp_s2
{
    char pad00[0x4D];
    u8 mField4D; /* 0x4D */
    u8 mField4E; /* 0x4E */
    char pad4F[0x1];
    s32 mField50; /* 0x50 */
    char pad54[0x18];
    s32 mField6C; /* 0x6C */
} UnkObj13A798_temp_s2;
typedef struct UnkObj13A798_temp_t0
{
    char pad00[0x8];
    u16 mField08; /* 0x08 */
} UnkObj13A798_temp_t0;
typedef struct UnkObj13A798_temp_t1
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x3C];
    s16 mField48; /* 0x48 */
} UnkObj13A798_temp_t1;
typedef struct UnkObj13A798_temp_t2_2
{
    char pad00[0x8];
    u16 mField08; /* 0x08 */
} UnkObj13A798_temp_t2_2;

void func_0013A798(UnkObj13A798 *arg0, s32 arg1, s32 arg2)
{
    UnkObj13A798_temp_s1 *chr;

    if (arg0 != NULL && ((UnkObj13A798_temp_s2 *)&lvinfo)->mField4E == 0x12 && arg0->mField00 != data_00628F9C)
    {
        return;
    }
    if (((UnkObj13A798_temp_s2 *)&lvinfo)->mField4E == 0x13 && ((UnkObj13A798_temp_t1 *)((arg1 * 0xEB0) + data_00653B00))->mField08 >= lvnumplayers && func_001D2820(((UnkObj13A798_temp_t1 *)((arg1 * 0xEB0) + data_00653B00))->mField48))
    {
        return;
    }
    if (arg0 != NULL && ((UnkObj13A798_temp_s2 *)&lvinfo)->mField4E == 0x13 && arg0->mField08 >= lvnumplayers && func_001D2820(arg0->mField48))
    {
        ((UnkObj13A798_temp_t0 *)((arg1 * 2) + ((UnkObj13A798_data_00628F94 *)data_00628F94)->mField7C + 0xA10))->mField08 += arg2;
        return;
    }
    if ((u32) (data_00628F8C - 6) < 2)
    {
        chr = (void *)(data_00653B00 + arg1 * 0xEB0);
        chr->mFieldA5A++;
        if (((UnkObj13A798_temp_s2 *)&lvinfo)->mField6C != 0 && (s16) chr->mFieldA68 > 0)
        {
            chr->mFieldA68--;
        }
        if (arg0 != NULL)
        {
            ((UnkObj13A798_temp_t2_2 *)((arg1 * 2) + ((u8 *)arg0) + 0xA10))->mField08 += arg2;
        }
        if (((UnkObj13A798_temp_s2 *)&lvinfo)->mField4D == 9 && ((UnkObj13A798_temp_s2 *)&lvinfo)->mField6C == 0 && ((UnkObj13A798_temp_s2 *)&lvinfo)->mField4E != 0xA)
        {
            if (((UnkObj13A798_temp_s2 *)&lvinfo)->mField50 & 0x10)
            {
                func_0013A208(chr->mField84, -arg2);
            }
            if ((void *)arg0 == (void *)chr)
            {
                if (((UnkObj13A798_temp_s2 *)&lvinfo)->mField50 & 0x20)
                {
                    func_0013A208(chr->mField84, -arg2);
                }
            }
            else if (arg0 != NULL && arg0->mField84 != chr->mField84)
            {
                func_0013A208(arg0->mField84, arg2);
            }
        }
    }
}

typedef struct PreloadEntry_s
{
    u16 type;
    u16 unk2;
    s32 unk4;
    s32 unk8;
    char *name;
    s32 unk10;
    s32 unk14;
} PreloadEntry_s;

// name: TS2 OPM53 SCUS-97176 symtab preloadGetFile (file/preload.c)
PreloadEntry_s *preloadGetFile(char *arg0)
{
    s32 i;

    if (arg0 == NULL)
    {
        return NULL;
    }
    for (i = 0; i < numpreload; i++)
    {
        if (((PreloadEntry_s *)&data_007A09C8)[i].type == 0 && func_005DA074(((PreloadEntry_s *)&data_007A09C8)[i].name, arg0) == 0)
        {
            return &((PreloadEntry_s *)&data_007A09C8)[i];
        }
    }
    return NULL;
}

// name: TS2 OPM53 SCUS-97176 symtab preloadGetFileLocal (file/preload.c)
PreloadEntry_s *preloadGetFileLocal(char *arg0)
{
    s32 i;

    if (arg0 == NULL)
    {
        return NULL;
    }
    for (i = 0; i < numpreload; i++)
    {
        if (((PreloadEntry_s *)&data_007A09C8)[i].type == 4 && func_005DA074(((PreloadEntry_s *)&data_007A09C8)[i].name, arg0) == 0)
        {
            return &((PreloadEntry_s *)&data_007A09C8)[i];
        }
    }
    return NULL;
}

// name: TS2 OPM53 SCUS-97176 symtab preloadGetObAfter (file/preload.c)
PreloadEntry_s *preloadGetObAfter(char *arg0)
{
    s32 i;

    if (arg0 == NULL)
    {
        return NULL;
    }
    for (i = 0; i < numpreload; i++)
    {
        if (((PreloadEntry_s *)&data_007A09C8)[i].type == 6 && func_005DA074(((PreloadEntry_s *)&data_007A09C8)[i].name, arg0) == 0)
        {
            return &((PreloadEntry_s *)&data_007A09C8)[i];
        }
    }
    return NULL;
}

// name: TS2 OPM53 SCUS-97176 symtab preloadGetTexName (file/preload.c)
PreloadEntry_s *preloadGetTexName(char *arg0)
{
    s32 i;

    if (arg0 == NULL)
    {
        return NULL;
    }
    for (i = 0; i < numpreload; i++)
    {
        if (((PreloadEntry_s *)&data_007A09C8)[i].type == 2 && func_005DA074(((PreloadEntry_s *)&data_007A09C8)[i].name, arg0) == 0)
        {
            return &((PreloadEntry_s *)&data_007A09C8)[i];
        }
    }
    return NULL;
}

/* Synthesized from m2c (0x0013BC78) */
s32 func_0013BC78(s32 arg0, s32 arg1)
{
    s32 var_v0;

    if ((arg0 != 0x3A) && (arg0 != 0x19) && (arg0 != 0x3B))
    {
        switch (arg1)
        {
        case 0x71:
            goto case1_0x71;
        case 0x76:
            goto case1_0x76;
        case 0x77:
            goto case1_0x77;
        case 0x78:
            goto case1_0x78;
        case 0x79:
            goto case1_0x79;
        case 0x7A:
            goto case1_0x7A;
        case 0x7B:
            goto case1_0x7B;
        case 0x7C:
            goto case1_0x7C;
        case 0x7D:
            goto case1_0x7D;
        case 0x7E:
            goto case1_0x7E;
        case 0x7F:
            goto case1_0x7F;
        case 0x80:
            goto case1_0x80;
        case 0x81:
            goto case1_0x81;
        case 0x82:
            goto case1_0x82;
        case 0x83:
            goto case1_0x83;
        case 0x84:
            goto case1_0x84;
        case 0x85:
            goto case1_0x85;
        case 0x86:
            goto case1_0x86;
        case 0x87:
            goto case1_0x87;
        case 0x88:
            goto case1_0x88;
        case 0x89:
            goto case1_0x89;
        case 0x8A:
            goto case1_0x8A;
        case 0x8B:
            goto case1_0x8B;
        case 0x8C:
            goto case1_0x8C;
        case 0x8D:
            goto case1_0x8D;
        case 0x8E:
            goto case1_0x8E;
        case 0x8F:
            goto case1_0x8F;
        case 0x90:
            goto case1_0x90;
        case 0x91:
            goto case1_0x91;
        case 0x92:
            goto case1_0x92;
        case 0x93:
            goto case1_0x93;
        case 0x94:
            goto case1_0x94;
        case 0x95:
            goto case1_0x95;
        case 0x96:
            goto case1_0x96;
        case 0x97:
            goto case1_0x97;
        case 0x98:
            goto case1_0x98;
        case 0x99:
            goto case1_0x99;
        case 0x9A:
            goto case1_0x9A;
        case 0x9C:
            goto case1_0x9C;
        case 0xA0:
            goto case1_0xA0;
        case 0xA3:
            goto case1_0xA3;
        default:
            var_v0 = 0;
            break;
        }
    }
    else
    {
case1_0x71:;
case1_0x76:;
case1_0x77:;
case1_0x78:;
case1_0x79:;
case1_0x7A:;
case1_0x7B:;
case1_0x7C:;
case1_0x7D:;
case1_0x7E:;
case1_0x7F:;
case1_0x80:;
case1_0x81:;
case1_0x82:;
case1_0x83:;
case1_0x84:;
case1_0x85:;
case1_0x86:;
case1_0x87:;
case1_0x88:;
case1_0x89:;
case1_0x8A:;
case1_0x8B:;
case1_0x8C:;
case1_0x8D:;
case1_0x8E:;
case1_0x8F:;
case1_0x90:;
case1_0x91:;
case1_0x92:;
case1_0x93:;
case1_0x94:;
case1_0x95:;
case1_0x96:;
case1_0x97:;
case1_0x98:;
case1_0x99:;
case1_0x9A:;
case1_0x9C:;
case1_0xA0:;
case1_0xA3:;
        return 1;
    }
    return var_v0;
}

extern char data_007A5978;
s32 fileGetSector(void *);
void func_001395A0(void *);

/* Synthesized from m2c (0x00139648) */
typedef struct UnkObj139648_temp_s0
{
    s16 mField00; /* 0x00 */
    char pad02[0x2];
    s32 mField04; /* 0x04 */
    char pad08[0x4];
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    void *mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
} UnkObj139648_temp_s0;
typedef struct UnkObj139648_sp0
{
    char pad00[0x80];
} UnkObj139648_sp0;

void func_00139648(s32 arg0, s32 arg1, s32 arg2)
{
    UnkObj139648_sp0 sp0;
    s32 temp_v0;
    void *temp_s0;

    temp_s0 = (data_007BA198 * 0x1C) + &data_007A5978;
    ((UnkObj139648_temp_s0 *)temp_s0)->mField04 = arg0;
    ((UnkObj139648_temp_s0 *)temp_s0)->mField00 = 3;
    ((UnkObj139648_temp_s0 *)temp_s0)->mField10 = arg1;
    func_005D9A18(&sp0, "host0:textures/%06x%s", arg0, ".raw");
    temp_v0 = fileGetSector(&sp0);
    ((UnkObj139648_temp_s0 *)temp_s0)->mField14 = arg2;
    ((UnkObj139648_temp_s0 *)temp_s0)->mField0C = temp_v0;
    ((UnkObj139648_temp_s0 *)temp_s0)->mField14 = arg2;
    ((UnkObj139648_temp_s0 *)temp_s0)->mField18 = 0.0f;
    data_007BA198 += 1;
    func_001395A0(temp_s0);
}

/* Synthesized from m2c (0x0013B438) */
s32 func_0013B438(s32 arg0)
{
    void *tmp1 = &data_00627F18;
    s16 temp_t3;
    s32 var_t1;

    var_t1 = 0;
    s32 var_v0;
    while (1)
    {
        temp_t3 = *((s16 *)((u8 *)(tmp1 + 6) + var_t1 * 0x44));
        if (arg0 == temp_t3)
        {
            var_v0 = var_t1;
            break;
        }
        var_t1 = var_t1 + 1;
        if (var_t1 >= 0xD)
        {
            var_v0 = -1;
            break;
        }
    }
    return var_v0;
}

extern char data_006287E0;

/* Synthesized from m2c (0x0013B530) */
s32 func_0013B530(s32 arg0)
{
    s32 var_v0;
    void *tmp1 = &data_006287E0;
    s32 temp_t3;
    s32 var_t1;

    var_t1 = 0;
    while (1)
    {
        temp_t3 = *((s32 *)((u8 *)(tmp1 + 8) + var_t1 * 0x3C));
        if (temp_t3 == arg0)
        {
            var_v0 = var_t1;
            break;
        }
        var_t1 += 1;
        if (var_t1 >= 0x11)
        {
            var_v0 = -1;
            break;
        }
    }
    return var_v0;
}

extern s32 data_0066B924;
extern u8 data_006E5A10[];
extern u8 data_006E41B0[];
extern s32 players;

s32 netIsNetGame(void);
s32 func_004F6C18(s32);
void func_005DA918(void *, void *, s32);
s32 netIsNetGameServer(void);
void func_004F8750(void);

typedef struct UnkObj139D88_net1
{
    u8 pad00[0x04];
    s32 *mField04; /* 0x04 */
    u8 pad08[0x120];
} UnkObj139D88_net1;

typedef struct UnkObj139D88_net2
{
    u8 pad00[0x34];
    u8 mField34; /* 0x34 */
    u8 pad35[0x2D7];
} UnkObj139D88_net2;

typedef struct UnkObj139D88_chr0
{
    u8 pad00[0x150];
    s32 mField150; /* 0x150 */
} UnkObj139D88_chr0;

typedef struct UnkObj139D88_chr
{
    UnkObj139D88_chr0 *mField00; /* 0x00 */
    u8 pad04[0x04];
    s32 mField08;               /* 0x08 */
    u8 pad0C[0x3C];
    u16 mField48;               /* 0x48 */
    u8 pad4A[0x26];
    void *mField70;             /* 0x70 */
    u8 pad74[0x10];
    s32 mField84;               /* 0x84 */
    u8 pad88[0x990];
    u16 mFieldA18[0x20];        /* 0xA18 */
    u16 mFieldA58;              /* 0xA58 */
    u16 mFieldA5A;              /* 0xA5A */
    u8 padA5C[0x0C];
    u16 mFieldA68;              /* 0xA68 */
    u8 padA6A[0x02];
    s32 mFieldA6C;              /* 0xA6C */
    s32 mFieldA70;              /* 0xA70 */
    s32 mFieldA74;              /* 0xA74 */
    s32 mFieldA78;              /* 0xA78 */
    u8 padA7C[0x199];
    u8 mFieldC15;               /* 0xC15 */
    u8 padC16[0x29A];
} UnkObj139D88_chr;

typedef struct UnkObj139D88_score
{
    u8 mField00;                /* 0x00 */
    u8 mField01;                /* 0x01 */
    u16 mField02[0x0E];         /* 0x02 */
    u16 mField1E;               /* 0x1E */
    u8 mField20[0x2A];          /* 0x20 */
    u16 mField4A;               /* 0x4A */
    u16 mField4C;               /* 0x4C */
    u8 pad4E[0x02];
    s32 mField50;               /* 0x50 */
    s32 mField54;               /* 0x54 */
    s32 mField58;               /* 0x58 */
    s32 mField5C;               /* 0x5C */
    u16 mField60;               /* 0x60 */
    u8 mField62;                /* 0x62 */
    u8 pad63;
} UnkObj139D88_score;

typedef struct UnkObj139D88_player
{
    u8 pad00[0x04];
    s32 mField04; /* 0x04 */
    u8 pad08[0x04];
    s32 mField0C; /* 0x0C */
    u8 pad10[0x1420];
} UnkObj139D88_player;

#ifdef NON_MATCHING
/* 159 vs 157 insns; players vs data_006E41B0 hoisting */
void func_00139D88(void)
{
    s32 count;
    s32 i;

    if (netIsNetGame() != 0)
    {
        count = 8;
    }
    else
    {
        count = data_0066B924;
    }
    if (data_00628E9D != 0xA)
    {
        for (i = 0; i < count; i++)
        {
            s32 *ptr;
            if (netIsNetGame() == 0 ||
                (func_004F6C18(i) != 0 &&
                 (ptr = ((UnkObj139D88_net1 *)data_006E5A10)[i].mField04) != NULL &&
                 (((UnkObj139D88_net2 *)data_006E41B0)[*ptr].mField34 & 0x10)))
            {
                UnkObj139D88_chr *chr = (UnkObj139D88_chr *)(data_00653B00 + i * 0xEB0);
                UnkObj139D88_score *score = &((UnkObj139D88_score *)&data_007BA1A8)[i];
                s32 j;

                score->mField00 = (u8)chr->mField08;
                score->mField01 = (u8)chr->mField84;
                if (data_00627DFC == 0)
                {
                    for (j = 0; j < count; j++)
                    {
                        score->mField02[j] = chr->mFieldA18[j];
                    }
                    score->mField4A = chr->mFieldA5A;
                }
                if (netIsNetGame() != 0)
                {
                    score->mField1E = chr->mFieldA58;
                }
                if (chr->mField00->mField150 != 0)
                {
                    UnkObj139D88_player *pl = (UnkObj139D88_player *)(players + chr->mField08 * 0x1430);
                    if (pl->mField04 >= 0)
                    {
                        pl->mField0C |= 0x40000;
                    }
                }
                func_005DA918(score->mField20, chr->mField70, 0x2A);
                score->mField50 = chr->mFieldA6C;
                score->mField4C = chr->mFieldA68;
                score->mField54 = chr->mFieldA70;
                score->mField60 = chr->mField48;
                score->mField58 = chr->mFieldA74;
                score->mField5C = chr->mFieldA78;
                score->mField62 = chr->mFieldC15;
            }
        }
        data_00627DF8 = 1;
        if (netIsNetGame() != 0 && netIsNetGameServer() != 0)
        {
            func_004F8750();
        }
    }
}
#endif

/* Synthesized from m2c (0x0013B340) */
s32 func_0013B340(void)
{
    s32 res = 0;

    if (!(data_00628EA0 & 0x20000000) && (((struct { s32 at; } *)&lvlevelnum)->at == 0x64 || lvlevelnum < 0x64 || lvlevelnum >= 0x6C))
    {
        res = 1;
    }
    return res;
}

/* Synthesized from m2c (0x00139858) */
typedef struct UnkObj139858
{
    char pad00[0x108];
    s32 mField108; /* 0x108 */
} UnkObj139858;
typedef struct { char pad[0x88]; s8 data[0x80]; s32 n; } UnkObj139858_t;

s32 func_00139858(UnkObj139858 *arg0, s8 arg1)
{
    UnkObj139858_t *p = (UnkObj139858_t *)arg0;

    if (p->n < 0x7F)
    {
        p->data[p->n++] = arg1;
        return 1;
    }
    return 0;
}

s32 func_00141FF8(s32);

/* Synthesized from m2c (0x0013BCE0) */
void func_0013BCE0(s32 arg0, s32 arg1, s32 arg2)
{
    typedef struct
    {
        char pad[0xC0C];
        s32 bits[16][4];
    }
    Set;
    s32 bit = arg1 % 32;
    s32 word = arg1 >> 5;
    s32 i;
    if ((u32)arg1 < 0x80)
    {
        for (i = 0; i <= arg2 - 1; i++)
        {
            ((Set *)func_00141FF8(arg0))->bits[i][word] |= 1 << bit;
        }
    }
}

extern s32 data_00627C20;

/* Synthesized from m2c (0x00138998) */
typedef struct UnkObj138998
{
    char pad00[0x2];
    u16 mField02; /* 0x02 */
    void *mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj138998;
void preloadInsert(UnkObj138998 *arg0)
{
    typedef struct N
    {
        u16 a;
        u16 flags;
        struct N *next;
        s32 key;
    }
    N;
    N *n = (N *)arg0;
    N *cur;
    N *prev;
    s32 done = 0;
    s32 key;
    if ((*(N **)&data_007BA19C) == NULL)
    {
        (*(N **)&data_007BA19C) = n;
    }
    else if (key = n->key, (*(N **)&data_007BA19C)->key >= key)
    {
        n->next = (*(N **)&data_007BA19C);
        (*(N **)&data_007BA19C) = n;
    }
    else
    {
        prev = (*(N **)&data_007BA19C);
        cur = (*(N **)&data_007BA19C)->next;
        while (cur != NULL && !done)
        {
            if (cur->key >= key)
            {
                n->next = cur;
                done = 1;
                prev->next = n;
            }
            else
            {
                prev = cur;
                cur = cur->next;
            }
        }
        if (!done)
        {
            n->next = NULL;
            prev->next = n;
        }
    }
    if (data_00627C20)
    {
        n->flags |= 4;
    }
}
