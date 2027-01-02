#include "common/types.h"
#include "game/player.h"

// Functions of 0x00134000..0x00137FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_001042B0(s32);                          // 0x001042B0
void func_00104418(s32);                         // 0x00104418
s32 memAllocAlign64(s32, s32, s32);                // 0x00107B28
s32 func_00134F90(s32, s32);                     // 0x00134F90
s32 func_001350E0(s32, s32, s32, s32, s32, s32); // 0x001350E0
s32 func_001352C8(s32 arg0);                             // 0x001352C8
s32 fileSize();                             // 0x00135B70
s32 fileLoad(s32, s32, s32 *);              // 0x00135BE8
s32 fileLoadTo(s32, s32, s32);                // 0x00136138
s32 func_002C7610();                             // 0x002C7610
s32 func_002C7788(s32, s32, s32);                // 0x002C7788
s32 func_002C79A0(s32);                         // 0x002C79A0
void func_002C7F00();                            // 0x002C7F00
extern char data_007A0648;
extern s32 data_00627C04;
extern s32 data_00627C08;
extern s32 data_007A0598;
extern s32 data_007A0998;
extern s32 data_007A09C0;

s32 func_00134AE8()
{
    return data_007A0598 & 0x10;
}

void *func_00134F58(s32 arg0)
{
    return (arg0 * 0x1C) + &data_007A0648;
}

s32 func_00135380(s32 arg0, s32 arg1, s32 arg2)
{
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_s0;
    s32 var_s5;
    s32 var_s6;

    temp_v0 = func_001352C8(arg0);
    var_s0 = temp_v0;
    if (temp_v0 == -1)
    {
        var_s6 = 0;
        temp_v0_2 = func_002C7610(arg0, 1);
        var_s5 = 0;
        if (temp_v0_2 >= 0)
        {
            if (arg1 != 0)
            {
                temp_v0_3 = func_002C7788(temp_v0_2, 0, 0);
                var_s5 = temp_v0_3;
                var_s6 = memAllocAlign64(0x40, temp_v0_3, arg2);
            }
            var_s0 = func_001350E0(func_00134F90(arg0, arg2), temp_v0_2, arg1, arg2, var_s6, var_s5);
            if (arg1 != 0)
            {
                func_002C79A0(temp_v0_2);
            }
        }
    }
    return var_s0;
}

void func_001358A8(s32 arg0)
{
    data_00627C08 = arg0;
}

void func_001358D0(s32 arg0)
{
    data_00627C04 = arg0;
}

s32 func_001358F8()
{
    s32 temp_v0;

    temp_v0 = data_00627C04;
    data_00627C04 = -1;
    return temp_v0;
}

// name: TS2 OPM53 SCUS-97176 symtab fileLoad (file/file.c)
s32 fileLoad(s32 arg0, s32 arg1, s32 *arg2)
{
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s1;
    s32 var_s2;

    var_s2 = 0;
    temp_v0 = fileSize();
    var_s1 = temp_v0;
    if (temp_v0 > 0)
    {
        temp_v0_2 = memAllocAlign64(0x40, temp_v0, arg1);
        var_s2 = temp_v0_2;
        var_s1 = fileLoadTo(arg0, temp_v0_2, var_s1);
    }
    if (arg2 != NULL)
    {
        *arg2 = var_s1;
    }
    return var_s2;
}

void func_00136118()
{
}

void func_001363D0()
{
}

void func_00136D28()
{
    func_002C7F00();
}

void func_00136D50()
{
    data_007A09C0 = func_001042B0(4);
}

void func_00136D88()
{
    func_00104418(data_007A09C0);
}

// name: TS2 OPM53 SCUS-97176 symtab AllocReset (file/inflate.c)
void AllocReset()
{
    data_007A0998 = data_007A09C0;
}

extern s32 data_007A063C;
void *func_00134F58(s32);
s32 func_002C7610(s32, s32);
s32 func_002C79A0(s32);
extern s32 * data_007A0990;
s32 func_002C7A08(s32, s32);
s32 func_001356C0();

/* Synthesized from m2c (0x00135928) */
typedef struct UnkObj135928_temp_v0
{
    s32 mField00; /* 0x00 */
    char pad04[0x10];
    s32 mField14; /* 0x14 */
} UnkObj135928_temp_v0;

void func_00135928(void)
{
    s32 temp_t3;
    s32 var_s1;
    void *temp_v0;

    var_s1 = 0;
    if (data_007A063C > 0)
    {
        do
        {
            temp_v0 = func_00134F58(var_s1);
            var_s1 += 1;
            temp_t3 = ((UnkObj135928_temp_v0 *)temp_v0)->mField00;
            if (temp_t3 != -1)
            {
                func_002C79A0(temp_t3);
                ((UnkObj135928_temp_v0 *)temp_v0)->mField00 = func_002C7610(((UnkObj135928_temp_v0 *)temp_v0)->mField14, 1);
            }
        } while (var_s1 < data_007A063C);
    }
}

/* Synthesized from m2c (0x00136CB0) */
typedef struct UnkObj136CB0_temp_v0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj136CB0_temp_v0;

// name: TS2 OPM53 SCUS-97176 symtab fileGetSector (file/file.c)
s32 fileGetSector(s32 arg0)
{
    s32 temp_t1;
    void *temp_v0;

    if (data_007A063C != 0)
    {
        temp_v0 = func_001356C0(arg0);
        if (temp_v0 != ((void *)0))
        {
            temp_t1 = *data_007A0990;
            if (temp_t1 != -1)
            {
                return func_002C7A08(temp_t1, ((UnkObj136CB0_temp_v0 *)temp_v0)->mField04);
            }
        }
        /* Duplicate return node #6. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}

s32 func_001359C8();

/* Synthesized from m2c (0x00135C88) */
void func_00135C88(s32 arg0, s32 arg1, s32 arg2)
{
    if (func_001359C8(arg0, arg2) == 0)
    {
        fileLoad(arg0, arg1, arg2);
    }
}

extern s32 data_00627C0C;
extern s32 data_00627C10;
extern s32 data_00627C14;

/* Synthesized from m2c (0x00136398) */
// name: TS2 OPM53 SCUS-97176 symtab packfileRestart (file/file.c)
void packfileRestart(void)
{
    data_00627C0C = 0;
    data_00627C10 = -1;
    data_00627C14 = -1;
}

extern s32 lvlevelnum;
s32 netGetNumLocalPlayers();

/* Synthesized from m2c (0x00135E50) */
s32 func_00135E50(void)
{
    s32 var_v0;

    var_v0 = 0;
    if (lvlevelnum < 0x53)
    {
        {
            s32 value = (netGetNumLocalPlayers() < 2);

            var_v0 = value == 0;
        }
    }
    return var_v0;
}

s32 func_002C7868(s32, s32, s32);

/* Synthesized from m2c (0x00136290) */
s32 func_00136290(s32 arg0, s32 arg1, s32 arg2)
{
    s32 temp_s0;
    s32 temp_v0;

    temp_v0 = func_002C7610(arg0, 1);
    temp_s0 = func_002C7868(temp_v0, arg1, arg2);
    func_002C79A0(temp_v0);
    return temp_s0;
}

s32 func_00136888(s32, s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x00136970) */
s32 func_00136970(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = func_002C7610(arg0, 1);
    if (temp_v0 >= 0)
    {
        temp_s0 = func_002C7788(temp_v0, 0, 0);
        func_002C7788(temp_v0, 0, 1);
        temp_s0_2 = func_00136888(temp_v0, temp_s0, arg1, arg2, arg3, arg4);
        func_002C79A0(temp_v0);
        var_v0 = temp_s0_2;
    }
    else
    {
        var_v0 = -1;
    }
    return var_v0;
}

s32 memAlloc(s32, s32);
s32 func_00134EE8();
void func_005DA1B8(s32, s32);
s32 func_005DA340(s32);

/* Synthesized from m2c (0x00134F90) */
typedef struct UnkObj134F90_temp_s0
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj134F90_temp_s0;

s32 func_00134F90(s32 arg0, s32 arg1)
{
    s32 temp_s2;
    s32 temp_v0;
    s32 temp_v0_2;
    void *temp_s0;

    temp_v0 = func_00134EE8();
    temp_s2 = temp_v0;
    temp_s0 = (temp_v0 * 0x1C) + &data_007A0648;
    temp_v0_2 = memAlloc(func_005DA340(arg0) + 1, arg1);
    ((UnkObj134F90_temp_s0 *)temp_s0)->mField14 = temp_v0_2;
    func_005DA1B8(temp_v0_2, arg0);
    return temp_s2;
}

/* Synthesized from m2c (0x00135B00) */
// name: TS2 OPM53 SCUS-97176 symtab fileSizeSingleFile (file/file.c)
s32 fileSizeSingleFile(s32 arg0)
{
    s32 temp_s0;
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = func_002C7610(arg0, 1);
    if (temp_v0 >= 0)
    {
        temp_s0 = func_002C7788(temp_v0, 0, 0);
        func_002C79A0(temp_v0);
        var_v0 = temp_s0;
    }
    else
    {
        var_v0 = -1;
    }
    return var_v0;
}

extern s32 data_00628F38;
s32 func_001387E0(s32, s32, s32);

/* Synthesized from m2c (0x00136138) */
typedef struct UnkObj136138_temp_v0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x4];
    s32 mField0C; /* 0x0C */
} UnkObj136138_temp_v0;

// name: TS2 OPM53 SCUS-97176 symtab fileLoadTo (file/file.c)
s32 fileLoadTo(s32 arg0, s32 arg1, s32 arg2)
{
    s32 temp_a2;
    s32 temp_s0;
    s32 var_t3;
    s32 var_v0;
    void *temp_v0;

    if (data_007A063C != 0)
    {
        temp_v0 = func_001356C0(arg0);
        if (temp_v0 != ((void *)0))
        {
            func_002C7788(*data_007A0990, ((UnkObj136138_temp_v0 *)temp_v0)->mField04, 1);
            temp_a2 = ((UnkObj136138_temp_v0 *)temp_v0)->mField0C;
            if (temp_a2 == 0)
            {
                var_v0 = func_002C7868(*data_007A0990, arg1, arg2);
            }
            else
            {
                temp_s0 = ((arg1 + arg2) - temp_a2) & ~0x1F;
                func_002C7868(*data_007A0990, temp_s0, temp_a2);
                var_v0 = func_001387E0(temp_s0, ((UnkObj136138_temp_v0 *)temp_v0)->mField0C, arg1);
            }
            /* Duplicate return node #4. Try simplifying control flow for better match */
            return var_v0;
        }
    }
    if (data_00628F38 & 0x100000)
    {
        return func_00136290(arg0, arg1, arg2);
    }
    var_t3 = data_007A063C;
    var_v0 = 0;
    if (var_t3 > 0)
    {
        do
        {
            var_t3 -= 1;
        } while (var_t3 != 0);
        var_v0 = 0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x00136368) */
void func_00136368(void)
{
    data_007A063C = 0;
    func_001358F8();
    return;
}

extern s32 data_007A05D8;
s32 *func_00135E98(s32 arg0);
s32 func_00135F68(s32, s32);
void func_005D9A18(void *, const char *, ...);

/* Synthesized from m2c (0x00136068) */
s32 *func_00136068(s32 arg0, s32 arg1)
{
    s32 *var_s3;
    s32 temp_s2;

    temp_s2 = func_00135E98(arg0);
    var_s3 = "";
    if ((arg1 == 1) && (func_00135E50() != 0))
    {
        var_s3 = "/halfres";
    }
    func_005D9A18(&data_007A05D8, "pak/%s%s/l_%d%s.pak", temp_s2, var_s3, arg0, func_00135F68(arg0, arg1));
    return &data_007A05D8;
}

s32 func_00135530(s32);
s32 func_00274388();
s32 func_005DABB8();

/* Synthesized from m2c (0x001356C0) */
s32 func_001356C0(s32 arg0)
{
    s32 temp_v0;

    temp_v0 = func_005DABB8(arg0, "host0:");
    return func_00135530(func_00274388((temp_v0 != 0) ? (temp_v0 + 6) : arg0));
}

s32 func_002C7930(s32, s32, s32);

/* Synthesized from m2c (0x00136300) */
void func_00136300(s32 arg0, s32 arg1, s32 arg2)
{
    s32 temp_v0;

    temp_v0 = func_002C7610(arg0, 0xE);
    func_002C7930(temp_v0, arg1, arg2);
    func_002C79A0(temp_v0);
    return;
}

extern s32 data_00628EA0;

/* Synthesized from m2c (0x00134EB8) */
s32 func_00134EB8(void)
{
    char *tmp1 = ((data_00628EA0 & 0x100000));
    return !(!tmp1);
}

extern s32 data_007A0590;
extern s32 data_007A05B0;

/* Synthesized from m2c (0x00134A78) */
typedef struct UnkObj134A78_temp_t0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x20];
    s32 mField28; /* 0x28 */
} UnkObj134A78_temp_t0;
typedef struct UnkObj134A78_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
} UnkObj134A78_elem;

s32 func_00134A78(s32 arg0)
{
    s32 var_v0;
    void *temp_t0;

    if (data_007A0590 > 0)
    {
        temp_t0 = (arg0 * 4) + (u8 *)&data_007A0598;
        {
            UnkObj134A78_elem *elem0 = (UnkObj134A78_elem *)(((UnkObj134A78_temp_t0 *)temp_t0)->mField04 + (((UnkObj134A78_temp_t0 *)temp_t0)->mField28 * 0x18));

            var_v0 = ((UnkObj134A78_elem *)(u8 *)(&data_007A0598))->mField18 + ((elem0->mField14 + 0x3F) & ~0x3F);
        }
    }
    else
    {
        var_v0 = data_007A05B0;
    }
    return var_v0;
}

extern s32 lvinfo;
s32 func_00134378(s32 arg0);
s32 func_00134E18(s32 arg0, s32 arg1);
void func_003B83B8();

/* Synthesized from m2c (0x001344A0) */
typedef struct UnkObj1344A0_var_t3
{
    char pad00[0x4D];
    u8 mField4D; /* 0x4D */
} UnkObj1344A0_var_t3;
typedef struct UnkObj1344A0_elem
{
    char pad00[0x4D];
    u8 mField4D; /* 0x4D */
} UnkObj1344A0_elem;

void func_001344A0(void)
{
    s32 *var_t3;
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = func_00134378(0);
    if (temp_v0 != -1)
    {
        if (func_00134E18(temp_v0, 0) == 1)
        {
            if (((UnkObj1344A0_elem *)(u8 *)(&lvinfo))->mField4D == 0xA)
            {
                var_t3 = &lvinfo;
                if (lvnumplayers >= 2)
                {
                    func_003B83B8();
                    goto block_5;
                }
                goto block_6;
            }
        }
        else
        {
            goto block_5;
        }
    }
    else
    {
block_5:
        var_t3 = &lvinfo;
block_6:
        if ((((UnkObj1344A0_var_t3 *)(&lvinfo))->mField4D == 0xA) && (lvnumplayers > 1))
        {
            temp_v0_2 = func_00134378(1);
            if ((temp_v0_2 != -1) && (func_00134E18(temp_v0_2, 0) == 1))
            {
                func_003B83B8();
            }
        }
    }
    return;
}

extern char data_006AF940;
s32 func_00135DA0(void);
s32 func_00309A48();
s32 func_003B0398(s32);

/* Synthesized from m2c (0x00135E98) */
s32 *func_00135E98(s32 arg0)
{
    s32 *var_v0;

    if (func_00309A48() != 0)
    {
        char *tmp2 = ((((func_003B0398(arg0) * 0x24)) + &data_006AF940));
        var_v0 = (*(s32 **)((u8 *)tmp2 + 8));
    }
    else if (data_00628EA0 & 0x40)
    {
        if (lvlevelnum < 0x46)
        {
            var_v0 = "chal1";
        }
        else
        {
            var_v0 = "chal2";
        }
    }
    else if (func_00135DA0() != 0)
    {
        var_v0 = "story";
    }
    else if (lvlevelnum < 0x28)
    {
        var_v0 = "arc1";
    }
    else
    {
        var_v0 = "arcade";
    }
    return var_v0;
}

extern s32 restart;
void func_002C6D78();

/* Synthesized from m2c (0x001366F8) */
typedef struct UnkObj1366F8_var_s0
{
    s32 mField00; /* 0x00 */
    char pad04[0x14];
    s32 mField18; /* 0x18 */
} UnkObj1366F8_var_s0;

// name: TS2 OPM53 SCUS-97176 symtab packfileEnd (file/file.c)
void packfileEnd(void)
{
    s32 var_s1;
    s32 temp_t3;
    u8 *var_s0;
    s32 temp_t3_2;

    data_00627C14 = -1;
    data_00627C0C = 0;
    data_00627C14 = data_00627C10 = -1;
    if (restart == 0)
    {
        var_s1 = 0;
        if (data_007A063C > 0)
        {
            var_s0 = &data_007A0648;
            do
            {
                temp_t3 = data_007A063C;
                if (((UnkObj1366F8_var_s0 *)var_s0)->mField18 != 2)
                {
                    temp_t3_2 = ((UnkObj1366F8_var_s0 *)var_s0)->mField00;
                    if (temp_t3_2 >= 0)
                    {
                        func_002C79A0(temp_t3_2);
                        ((UnkObj1366F8_var_s0 *)var_s0)->mField00 = -1;
                    }
                }
                temp_t3 = data_007A063C;
                var_s1 += 1;
                var_s0 += 0x1C;
            } while (var_s1 < temp_t3);
        }
    }
    func_002C6D78();
}

void func_005D7D54(s32, s32, s32);

/* Synthesized from m2c (0x00135D08) */
s32 func_00135D08(s32 arg0)
{
    s32 sp0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s0;

    temp_v0 = func_001359C8(arg0, &sp0);
    if (temp_v0 != 0)
    {
        temp_v0_2 = memAlloc(sp0, 2);
        var_s0 = temp_v0_2;
        func_005D7D54(temp_v0_2, temp_v0, sp0);
    }
    else
    {
        var_s0 = fileLoad(arg0, 2, 0);
    }
    func_00136118(arg0, 0);
    return var_s0;
}

/* Synthesized from m2c (0x00136A40) */
typedef struct UnkObj136A40_temp_v0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj136A40_temp_v0;

s32 func_00136A40(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    void *temp_v0;

    if (data_007A063C != 0)
    {
        temp_v0 = func_001356C0(arg0);
        if (temp_v0 != ((void *)0))
        {
            if (func_002C7788(*(s32 *)data_007A0990, ((UnkObj136A40_temp_v0 *)temp_v0)->mField04, 1) == ((UnkObj136A40_temp_v0 *)temp_v0)->mField04)
            {
                return func_00136888(*(s32 *)data_007A0990, ((UnkObj136A40_temp_v0 *)temp_v0)->mField08, arg1, arg2, arg3, arg4);
            }
            return -1;
        }
        /* Duplicate return node #7. Try simplifying control flow for better match */
        return func_00136970(arg0, arg1, arg2, arg3, arg4);
    }
    return func_00136970(arg0, arg1, arg2, arg3, arg4);
}

extern s32 data_007A0640;
void func_005D7F08(s32 *, s32, s32);

/* Synthesized from m2c (0x001363F0) */
void func_001363F0(void)
{
    s32 temp_t3;
    s32 var_s1;

    for (var_s1 = 0; var_s1 < data_007A063C; var_s1++)
    {
        temp_t3 = *((s32 *)((u8 *)&data_007A0648 + (var_s1 * 0x1C)));
        if (temp_t3 >= 0)
        {
            func_002C79A0(temp_t3);
        }
    }
    data_00627C0C = 0;
    data_00627C10 = -1;
    data_00627C14 = -1;
    data_007A0640 = 0;
    data_007A063C = 0;
    func_005D7F08(&data_007A0648, 0, 0x348);
    func_001363D0();
}

/* Synthesized from m2c (0x001367C8) */
void func_001367C8(void)
{
    s32 temp_t3;
    s32 var_s1;

    for (var_s1 = 0; var_s1 < data_007A063C; var_s1++)
    {
        temp_t3 = *((s32 *)((var_s1 * 0x1C) + (u8 *)&data_007A0648));
        if (temp_t3 >= 0)
        {
            func_002C79A0(temp_t3);
        }
    }
    data_007A0640 = 0;
    data_007A063C = 0;
    func_005D7F08(&data_007A0648, 0, 0x348);
    func_00135380("pak/demos.pak", 0, 1);
    return;
}

void func_00135710(s32 arg0);
s32 func_002C7E20(s32);

/* Synthesized from m2c (0x00134288) */
typedef struct UnkObj134288_var_s0
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    char pad24[0x4];
    s32 mField28; /* 0x28 */
} UnkObj134288_var_s0;
typedef struct UnkObj134288_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0x18];
    s32 mField1C; /* 0x1C */
} UnkObj134288_elem;

s32 func_00134288(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    s32 *var_s0;
    s32 temp_t3;
    s32 var_s1;

    if (arg3 != 0)
    {
        var_s0 = &data_007A0598;
        if (((UnkObj134288_elem *)(u8 *)(&data_007A0598))->mField1C != -1)
        {
            func_002C7E20(((UnkObj134288_elem *)(u8 *)(&data_007A0598))->mField1C);
        }
        for (var_s1 = 0; var_s1 < 2; var_s1++)
        {
            temp_t3 = ((UnkObj134288_var_s0 *)((s32 *)((var_s1 * 4) + (u8 *)&data_007A0598)))->mField20;
            if (temp_t3 != -1)
            {
                func_00135710(temp_t3);
            }
            ((UnkObj134288_var_s0 *)((s32 *)((var_s1 * 4) + (u8 *)&data_007A0598)))->mField28 = ((UnkObj134288_var_s0 *)((s32 *)((var_s1 * 4) + (u8 *)&data_007A0598)))->mField20 = -1;
        }
        ((UnkObj134288_elem *)(u8 *)(&data_007A0598))->mField00 = 1;
        ((UnkObj134288_elem *)(u8 *)(&data_007A0598))->mField1C = -1;
    }
    return arg3;
}

s32 func_00134C50(s32);

/* Synthesized from m2c (0x00134D88) */
typedef struct UnkObj134D88_var_s1
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x20];
    s32 mField28; /* 0x28 */
} UnkObj134D88_var_s1;

void func_00134D88(void)
{
    s32 *var_s1;
    s32 temp_t3;
    s32 var_s0;

    var_s1 = &data_007A0598;
    if (&data_007A0598 != (s32 *)-4)
    {
        s32 *tmp1 = var_s1;
        for (var_s0 = 0; var_s0 < 2; var_s0++)
        {
            temp_t3 = ((UnkObj134D88_var_s1 *)tmp1)->mField28;
            if (temp_t3 != -1)
            {
                func_00134C50(*(s32 *)((temp_t3 * 0x18) + ((UnkObj134D88_var_s1 *)tmp1)->mField04));
            }
            tmp1 += 1;
        }
    }
    return;
}

/* Synthesized from m2c (0x00134038) */
typedef struct UnkObj134038_temp_t2
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x4];
    s32 mField0C; /* 0x0C */
} UnkObj134038_temp_t2;
typedef struct UnkObj134038_var_s0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0xC];
    s32 mField14; /* 0x14 */
} UnkObj134038_var_s0;

void func_00134038(s32 arg0, void *arg1, s32 arg2)
{
    s32 var_s1;
    void *temp_t2;

    for (var_s1 = 0; var_s1 < arg2; var_s1++)
    {
        if (((UnkObj134038_var_s0 *)((void *)((u8 *)arg1 + (var_s1 * 0x18))))->mField00 != 0x454D5059)
        {
            ((UnkObj134038_var_s0 *)((void *)((u8 *)arg1 + (var_s1 * 0x18))))->mField14 = fileSizeSingleFile(((UnkObj134038_var_s0 *)((void *)((u8 *)arg1 + (var_s1 * 0x18))))->mField04);
        }
    }
    temp_t2 = (arg0 * 4) + (u8 *)&data_007A0598;
    ((UnkObj134038_temp_t2 *)temp_t2)->mField04 = arg1;
    ((UnkObj134038_temp_t2 *)temp_t2)->mField0C = arg2;
    return;
}

extern u8 data_00628E9D;

/* Synthesized from m2c (0x00135DA0) */
s32 func_00135DA0(void)
{
    s32 var_v0;

    if ((data_00628E9D == 0xA) && !(lvlevelnum == 0x64))
    {
        var_v0 = 1;
    }
    else
    {
        var_v0 = 0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x00135DE8) */
typedef struct UnkObj135DE8_elem
{
    char pad00[0x4D];
    u8 mField4D; /* 0x4D */
    char pad4E[0x2];
    s32 mField50; /* 0x50 */
} UnkObj135DE8_elem;

s32 func_00135DE8(void)
{
    s32 var_v0;

    if (((((UnkObj135DE8_elem *)(u8 *)(&lvinfo))->mField4D == 0xA) && (lvlevelnum != 0x64) && !(((UnkObj135DE8_elem *)(u8 *)(&lvinfo))->mField50 & 0x40)) && !(lvlevelnum == 0x38))
    {
        var_v0 = 0;
    }
    else
    {
        var_v0 = 1;
    }
    return var_v0;
}

void func_002C7A98(s32, s32);
void func_002C7BF8(s32, s32);

/* Synthesized from m2c (0x00136B78) */
typedef struct UnkObj136B78_temp_v0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj136B78_temp_v0;

void func_00136B78(s32 arg0, s32 arg1)
{
    void *temp_v0;

    if (data_007A063C != 0)
    {
        temp_v0 = func_001356C0(arg0);
        if (temp_v0 == 0) { func_002C7BF8(arg0, arg1); return; } func_002C7A98(*(s32 *)data_007A0990, ((UnkObj136B78_temp_v0 *)temp_v0)->mField04 + arg1);
    }
    else func_002C7BF8(arg0, arg1);
}

void func_001306E0();
void func_00134998(s32, s32);
s32 func_00141468();
void func_001414B8(s32);

/* Synthesized from m2c (0x00134E18) */
s32 func_00134E18(s32 arg0, s32 arg1)
{
    s32 now = func_00141468();
    if (now == arg0) return 0;
    if (data_00628EA0 & 0x200) return 0;
    if (now != -1 && func_00134C50(now) == -5) return 0;
    func_001306E0();
    func_00134998(arg0, arg1);
    func_001414B8(arg0);
    return 1;
}

void memFree(s32);

/* Synthesized from m2c (0x00135710) */
typedef struct UnkObj135710_temp_s0
{
    s32 mField00; /* 0x00 */
    char pad04[0x8];
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    char pad14[0x4];
    s32 mField18; /* 0x18 */
} UnkObj135710_temp_s0;
typedef struct UnkObj135710_temp_s0_2
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    char pad10[0x4];
    s32 mField14; /* 0x14 */
} UnkObj135710_temp_s0_2;
typedef struct UnkObj135710_temp_t1
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
} UnkObj135710_temp_t1;

void func_00135710(s32 arg0)
{
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_t1;

    temp_s0 = (arg0 * 0x1C) + &data_007A0648;
    temp_a0 = ((UnkObj135710_temp_s0 *)temp_s0)->mField00;
    if (temp_a0 != -1)
    {
        func_002C79A0(temp_a0);
    }
    if (((UnkObj135710_temp_s0 *)temp_s0)->mField18 == 0)
    {
        if (((UnkObj135710_temp_s0 *)temp_s0)->mField0C == 0)
        {
            temp_a0_2 = ((UnkObj135710_temp_s0 *)temp_s0)->mField10;
            if (temp_a0_2 != 0)
            {
                memFree(temp_a0_2);
                goto block_6;
            }
        }
        else
        {
block_6:
        }
        temp_s0_2 = (arg0 * 0x1C) + (u8 *)&data_007A0648;
        temp_a0_3 = ((UnkObj135710_temp_s0_2 *)temp_s0_2)->mField14;
        if (temp_a0_3 != 0)
        {
            memFree(temp_a0_3);
        }
        temp_a0_4 = ((UnkObj135710_temp_s0_2 *)temp_s0_2)->mField0C;
        if (temp_a0_4 != 0)
        {
            memFree(temp_a0_4);
        }
    }
    data_00627C14 = -1;
    temp_t1 = (arg0 * 0x1C) + &data_007A0648;
    data_00627C0C = 0;
    *(f32 *)&((UnkObj135710_temp_t1 *)temp_t1)->mField14 = 0.0f;
    data_00627C10 = -1;
    ((UnkObj135710_temp_t1 *)temp_t1)->mField10 = 0;
    ((UnkObj135710_temp_t1 *)temp_t1)->mField0C = 0;
    ((UnkObj135710_temp_t1 *)temp_t1)->mField08 = 0;
    ((UnkObj135710_temp_t1 *)temp_t1)->mField18 = -1;
    data_00627C14 = -1;
    ((UnkObj135710_temp_t1 *)temp_t1)->mField10 = 0;
    return;
}

s32 func_005DA074(s32, s32);

/* Synthesized from m2c (0x001352C8) */

s32 func_001352C8(s32 arg0)
{
    typedef struct { char pad00[0x14]; s32 name; char pad18[4]; } File;
    s32 found = -1;
    s32 i;

    for (i = 0; i < data_007A063C; i++)
    {
        s32 name = ((File *)&data_007A0648)[i].name;

        if (name != 0 && func_005DA074(arg0, name) == 0)
        {
            found = i;
            break;
        }
    }
    return found;
}

/* Synthesized from m2c (0x00134338) */
typedef struct UnkObj134338_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj134338_elem;

s32 func_00134338(void)
{
    void *tmp1 = &data_007A0598;
    return ((UnkObj134338_elem *)(u8 *)((((*(s32 *)((u8 *)tmp1 + 0x2C)) * 0x18) + (*(s32 *)((u8 *)tmp1 + 8)))))->mField0C;
}

#ifdef NON_MATCHING
/* 15/15 insns; register swaps ($t4/$t5) on alignment expression */
s32 AllocMem(s32 arg0)
{
    s32 ret = data_007A0998;
    s32 aligned = arg0 + 3;

    aligned &= ~3;
    data_007A0998 = ret + aligned;
    return ret;
}
#endif

/* Synthesized from m2c (0x00135820) */
typedef struct UnkObj135820_temp_t3
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
    void *mField10; /* 0x10 */
} UnkObj135820_temp_t3;

s32 func_00135820(s32 arg0, s32 arg1)
{
    s32 key = func_00274388(arg1);
    s32 i;

    for (i = 0; i < ((UnkObj135820_temp_t3 *)(0x1C * arg0 + &data_007A0648))->mField08; i++)
    {
        if (((s32 *)((UnkObj135820_temp_t3 *)(0x1C * arg0 + &data_007A0648))->mField10)[i * 4] == key)
        {
            return i;
        }
    }
    return -1;
}

extern s32 data_00653B00;
s32 func_00134410(s32);

/* Synthesized from m2c (0x00134378) */
typedef struct UnkObj134378_elem
{
    char pad00[0x684];
    s32 mField684; /* 0x684 */
    char pad688[0xD84];
    s32 mField140C; /* 0x140C */
} UnkObj134378_elem;

s32 func_00134378(s32 arg0)
{
    s32 got;

    if (data_00628EA0 & 0x20000200)
    {
        return -1;
    }
    if (((UnkObj134378_elem *)(arg0 * 0xEB0 + data_00653B00))->mField684 != -1)
    {
        got = func_00134410(((UnkObj134378_elem *)(arg0 * 0x1430 + (s32)players))->mField140C);
        if (got != -1)
        {
            return got;
        }
    }
    return -1;
}

s32 *func_00135480(s32 arg0, s32 arg1);

/* Synthesized from m2c (0x00136C08) */
typedef struct UnkObj136C08_temp_v0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj136C08_temp_v0;

void func_00136C08(s32 arg0, s32 arg1, s32 arg2)
{
    void *temp_v0;

    if (data_007A063C != 0)
    {
        temp_v0 = func_00135480(func_00274388(), arg2);
        if (temp_v0 != ((void *)0))
        {
            func_002C7A98(*(s32 *)data_007A0990, ((UnkObj136C08_temp_v0 *)temp_v0)->mField04 + arg1);
            return;
        }
        func_002C7BF8(arg0, arg1);
    }
    else
    {
        func_002C7BF8(arg0, arg1);
    }
}

/* Synthesized from m2c (0x00135480) */
typedef struct UnkObj135480_temp_t2
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
    void *mField10; /* 0x10 */
} UnkObj135480_temp_t2;

s32 *func_00135480(s32 arg0, s32 arg1)
{
    s32 i;
    s32 n;
    s32 *p;
    void *bank = (arg1 * 0x1C) + &data_007A0648;

    p = ((UnkObj135480_temp_t2 *)bank)->mField10;
    if (arg1 == data_00627C04)
    {
        return NULL;
    }
    n = ((UnkObj135480_temp_t2 *)bank)->mField08;
    for (i = 0; i < n; i++)
    {
        if (*p == arg0)
        {
            data_00627C14 = data_00627C10;
            data_00627C0C = p;
            data_00627C10 = arg1;
            data_007A0990 = (arg1 * 0x1C) + &data_007A0648;
            return p;
        }
        p += 4;
    }
    return NULL;
}
