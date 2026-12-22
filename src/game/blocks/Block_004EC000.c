#include "common/types.h"

// Functions of 0x004EC000..0x004EFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_004EF288(s32, s32);                 // 0x004EF288
s32 func_004EFA18(s32);                       // 0x004EFA18
void func_004EFC38();                         // 0x004EFC38
extern s32 data_0060CD0C;

s32 func_004EDCE0()
{
    return (data_0060CD0C < 0) ? 0 : data_0060CD0C;
}

void func_004EF218(s32 arg0, s32 arg1)
{
    if (func_004EFA18(arg1) == 0)
    {
        func_004EF288(arg0, arg1);
    }
}

void func_004EF6A0(s32 *arg0, s32 arg1)
{
    *arg0 = arg1;
}

void func_004EFCB8()
{
    func_004EFC38();
}

void func_004EDF18(s16);

/* Synthesized from m2c (0x004EDEF0) */
typedef struct UnkObj4EDEF0
{
    char pad00[0x48];
    s16 mField48; /* 0x48 */
} UnkObj4EDEF0;

void func_004EDEF0(UnkObj4EDEF0 *arg0)
{
    func_004EDF18(arg0->mField48);
}

extern char data_006D91A8;
void func_005DA1B8(s32, s32);

/* Synthesized from m2c (0x004EDDB8) */
typedef struct UnkObj4EDDB8_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4EDDB8_elem;

void func_004EDDB8(s32 arg0)
{
    func_005DA1B8(arg0, ((UnkObj4EDDB8_elem *)(u8 *)(((func_004EDCE0() * 8) + &data_006D91A8)))->mField04);
}

extern char data_006E1A90;
void func_00294960(s32);

/* Synthesized from m2c (0x004EF8E8) */
typedef struct UnkObj4EF8E8
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4EF8E8;
typedef struct UnkObj4EF8E8_elem
{
    char pad00[0x80];
    s32 mField80; /* 0x80 */
} UnkObj4EF8E8_elem;

void func_004EF8E8(UnkObj4EF8E8 *arg0)
{
    s32 *temp_s2;
    s32 temp_t2;
    s32 var_s1;
    void **var_s0;

    temp_s2 = (arg0->mField04 * 0x4E0) + &data_006E1A90;
    var_s1 = 0;
    if (*temp_s2 > 0)
    {
        var_s0 = ((u8 *)arg0) + 8;
        do
        {
            temp_t2 = ((UnkObj4EF8E8_elem *)(u8 *)(*var_s0))->mField80;
            var_s0 = (void **)((u8 *)var_s0 + 4);
            if (temp_t2 != 0)
            {
                func_00294960(temp_t2);
            }
            var_s1 += 1;
        } while (var_s1 < *temp_s2);
    }
}

void func_002948A8(s32);

/* Synthesized from m2c (0x004EF980) */
typedef struct UnkObj4EF980
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4EF980;
typedef struct UnkObj4EF980_elem
{
    char pad00[0x80];
    s32 mField80; /* 0x80 */
} UnkObj4EF980_elem;

void func_004EF980(UnkObj4EF980 *arg0)
{
    s32 *temp_s2;
    s32 temp_t2;
    s32 var_s1;
    void **var_s0;

    temp_s2 = (arg0->mField04 * 0x4E0) + &data_006E1A90;
    var_s1 = 0;
    if (*temp_s2 > 0)
    {
        var_s0 = ((u8 *)arg0) + 8;
        do
        {
            temp_t2 = ((UnkObj4EF980_elem *)(u8 *)(*var_s0))->mField80;
            var_s0 = (void **)((u8 *)var_s0 + 4);
            if (temp_t2 != 0)
            {
                func_002948A8(temp_t2);
            }
            var_s1 += 1;
        } while (var_s1 < *temp_s2);
    }
}

void func_00290C10(s32, s32);

/* Synthesized from m2c (0x004EFF68) */
typedef struct UnkObj4EFF68
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4EFF68;
typedef struct UnkObj4EFF68_elem
{
    char pad00[0x80];
    s32 mField80; /* 0x80 */
} UnkObj4EFF68_elem;

void func_004EFF68(UnkObj4EFF68 *arg0, s32 arg1)
{
    s32 *temp_s2;
    s32 temp_t2;
    s32 var_s1;
    void **var_s0;

    var_s1 = 0;
    temp_s2 = (arg0->mField04 * 0x4E0) + &data_006E1A90;
    if (*temp_s2 > 0)
    {
        var_s0 = ((u8 *)arg0) + 8;
        do
        {
            temp_t2 = ((UnkObj4EFF68_elem *)(u8 *)(*var_s0))->mField80;
            var_s0 = (void **)((u8 *)var_s0 + 4);
            if (temp_t2 != 0)
            {
                func_00290C10(temp_t2, arg1);
            }
            var_s1 += 1;
        } while (var_s1 < *temp_s2);
    }
}

void func_004EB008();
void func_0018C060();

/* Synthesized from m2c (0x004ECA18) */
typedef struct UnkObj4ECA18
{
    char pad00[0x16C];
    s32 mField16C; /* 0x16C */
} UnkObj4ECA18;

void func_004ECA18(UnkObj4ECA18 *arg0)
{
    if (arg0->mField16C == 0)
    {
        func_0018C060(arg0, 6, func_004EB008);
    }
}

void func_004EB2B0();

/* Synthesized from m2c (0x004ECA68) */
typedef struct UnkObj4ECA68
{
    char pad00[0x16C];
    s32 mField16C; /* 0x16C */
} UnkObj4ECA68;

void func_004ECA68(UnkObj4ECA68 *arg0)
{
    if (arg0->mField16C == 0)
    {
        func_0018C060(arg0, 6, func_004EB2B0);
    }
}

void func_004EC060();

/* Synthesized from m2c (0x004ECAB8) */
typedef struct UnkObj4ECAB8
{
    char pad00[0x16C];
    s32 mField16C; /* 0x16C */
} UnkObj4ECAB8;

void func_004ECAB8(UnkObj4ECAB8 *arg0)
{
    if (arg0->mField16C == 0)
    {
        func_0018C060(arg0, 6, func_004EC060);
    }
}

void func_004EC858();

/* Synthesized from m2c (0x004ECDD0) */
typedef struct UnkObj4ECDD0
{
    char pad00[0x16C];
    s32 mField16C; /* 0x16C */
} UnkObj4ECDD0;

void func_004ECDD0(UnkObj4ECDD0 *arg0)
{
    if (arg0->mField16C == 0)
    {
        func_0018C060(arg0, 6, func_004EC858);
    }
}

extern char data_006D7948;

/* Synthesized from m2c (0x004EDCA0) */
s32 func_004EDCA0(u32 arg0)
{
    s32 var_v0;

    if (arg0 < 0xCAU)
    {
        var_v0 = *(s32 *)((arg0 * 4) + (u8 *)&data_006D7948);
    }
    else
    {
        var_v0 = 0xAC44;
    }
    return var_v0;
}

extern char data_008361D8;
extern s32 data_008361E4;

/* Synthesized from m2c (0x004EF6C0) */
s32 func_004EF6C0(void)
{
    s32 var_v0;

    if (data_008361E4 != 0)
    {
        data_008361E4 = data_008361E4 - 1;
        var_v0 = *(s32 *)((data_008361E4 * 4) + (u8 *)&data_008361D8);
    }
    else
    {
        var_v0 = -1;
    }
    return var_v0;
}

extern s32 data_00835EB0;
extern s32 data_00835EC0;
extern s32 data_008362E8;
void func_0027C138(void *, s32, void *, s32);

/* Synthesized from m2c (0x004EFC38) */
void func_004EFC38(void)
{
    s32 *var_t2;
    s32 var_t1;

    func_0027C138(&data_00835EB0, 0x48, &data_00835EC0, 0xB);
    data_008361E4 = 3;
    var_t2 = &data_008361D8;
    var_t1 = 0;
    do
    {
        *var_t2 = var_t1 + 0xE5;
        var_t1 += 1;
        var_t2 = (s32 *)((u8 *)var_t2 + 4);
    } while (var_t1 < 3);
    data_008362E8 = 8;
}
