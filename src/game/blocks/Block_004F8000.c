#include "common/types.h"
#include "game/player.h"

// Functions of 0x004F8000..0x004FBFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_006E6494;
extern s32 data_006E64A4;

void func_004F8830()
{
    data_006E64A4 = 1;
}

void func_004F8A28()
{
}

void func_004F8A48()
{
}

void func_004F8A68()
{
}

void func_004F8A88()
{
}

s32 func_004F8AA8()
{
    return data_006E6494;
}

extern s32 data_00836484;
s32 func_004FAB18(s32);
s32 netIsNetGame();

/* Synthesized from m2c (0x004FABE0) */
typedef struct UnkObj4FABE0
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj4FABE0;

s32 func_004FABE0(UnkObj4FABE0 *arg0)
{
    if ((netIsNetGame() != 0) && (data_00836484 == 0))
    {
        return func_004FAB18(arg0->mField14);
    }
    return 1;
}

/* Synthesized from m2c (0x004F96F0) */
typedef struct UnkObj4F96F0
{
    char pad00[0x94];
    u16 mField94; /* 0x94 */
} UnkObj4F96F0;

s32 func_004F96F0(UnkObj4F96F0 *arg0)
{
    s32 var_v0;

    var_v0 = 1;
    if (arg0 != ((void *)0))
    {
        {
            s32 value = ((u32) (arg0->mField94 - 0x14) < 3U);

            var_v0 = value == 0;
        }
    }
    return var_v0;
}

extern void * data_00628F9C;
extern u8 data_00628E9E;
void func_001AF010(void *);
void func_003DD730(void *);
void *func_004FFA60(s32 *, s32, const char *, s32);

/* Synthesized from m2c (0x004F8BC0) */
typedef struct UnkObj4F8BC0_data_00628F9C
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj4F8BC0_data_00628F9C;
typedef struct UnkObj4F8BC0_var_s0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj4F8BC0_var_s0;
typedef struct UnkObj4F8BC0_var_s1
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj4F8BC0_var_s1;
typedef struct UnkObj4F8BC0_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj4F8BC0_elem;
typedef struct UnkObj4F8BC0_sp0
{
    void *mField00; /* 0x00 */
    void *mField04; /* 0x04 */
    char pad08[0x58];
} UnkObj4F8BC0_sp0;

void func_004F8BC0(s32 arg0, s32 arg1)
{
    UnkObj4F8BC0_sp0 sp0;
    void *var_s0;
    void *var_s1;

    var_s1 = ((void *)0);
    var_s0 = func_004FFA60(&arg1, 0, "net/networkGame.c", 0x580);
    if (data_00628E9E == 0x12)
    {
        if (data_00628F9C != ((void *)0))
        {
            var_s1 = ((UnkObj4F8BC0_data_00628F9C *)data_00628F9C)->mField7C;
        }
        if (var_s0 == ((void *)0))
        {
            var_s0 = players->prop;
        }
        func_001AF010(&sp0);
        if ((var_s1 == ((void *)0)) || (((UnkObj4F8BC0_var_s1 *)var_s1)->mField08 != ((UnkObj4F8BC0_elem *)(u8 *)(((UnkObj4F8BC0_var_s0 *)var_s0)->mField7C))->mField08))
        {
            sp0.mField04 = var_s0;
            sp0.mField00 = data_00628F9C;
            func_003DD730(&sp0);
        }
    }
}

extern s32 data_006E6490;
void func_001B6000(s32);

/* Synthesized from m2c (0x004FBF88) */
void func_004FBF88(s32 arg0)
{
    s32 temp_v0;

    temp_v0 = func_004FFA60(&arg0, 0, "net/networkGame.c", 0xB33);
    if (temp_v0 != 0)
    {
        data_006E6490 = 0;
        func_001B6000(temp_v0);
        data_006E6490 = 1;
    }
}

/* Synthesized from m2c (0x004F9D18) */
typedef struct UnkObj4F9D18
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj4F9D18;
typedef struct UnkObj4F9D18_arg1
{
    char pad00[0x20];
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
    char pad2C[0x3C];
    s32 mField68; /* 0x68 */
    s32 mField6C; /* 0x6C */
    s32 mField70; /* 0x70 */
    char pad74[0x38];
    void *mFieldAC; /* 0xAC */
    char padB0[0xAC];
    void *mField15C; /* 0x15C */
    s32 mField160; /* 0x160 */
} UnkObj4F9D18_arg1;
typedef struct UnkObj4F9D18_arg3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj4F9D18_arg3;
typedef struct UnkObj4F9D18_temp_t3
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
} UnkObj4F9D18_temp_t3;

void func_004F9D18(UnkObj4F9D18 *arg0, UnkObj4F9D18_arg1 *arg1, s32 arg2, UnkObj4F9D18_arg3 *arg3)
{
    f32 temp_f1;
    void *temp_t3;

    if (arg1 != ((void *)0))
    {
        *(f32 *)&arg1->mField68 = 0.0f;
        *(f32 *)&arg1->mField6C = 0.0f;
        *(f32 *)&arg1->mField70 = 0.0f;
        temp_f1 = arg3->mField00;
        arg1->mField15C = arg0;
        arg1->mField20 = temp_f1;
        arg0->mField28 = (s32) (arg0->mField28 | 0x10000);
        arg1->mField160 = arg2;
        arg1->mField24 = (f32) arg3->mField04;
        temp_t3 = arg1->mFieldAC;
        arg1->mField28 = (f32) arg3->mField08;
        if (temp_t3 != ((void *)0))
        {
            ((UnkObj4F9D18_temp_t3 *)temp_t3)->mField64 = temp_f1;
            ((UnkObj4F9D18_temp_t3 *)temp_t3)->mField68 = (f32) arg1->mField24;
            ((UnkObj4F9D18_temp_t3 *)temp_t3)->mField6C = (f32) arg1->mField28;
        }
    }
}

extern s32 data_006E649C;
s32 func_004F7528();
s32 netIsNetGameServer();

/* Synthesized from m2c (0x004F8050) */
s32 func_004F8050(void)
{

    if (netIsNetGame() != 0)
    {
        if (netIsNetGameServer() != 0)
        {
            return func_004F7528();
        }
    }
    return data_006E649C;
}

/* Synthesized from m2c (0x004FB228) */
s32 func_004FB228(void)
{
    s32 var_t2;

    if (netIsNetGame() != 0)
    {
        if (netIsNetGameServer() == 0)
        {
            var_t2 = data_006E6490;
            data_006E6490 = 1;
        }
        else
        {
            var_t2 = 0;
        }
    }
    else
    {
        var_t2 = 0;
    }
    return var_t2;
}

extern s32 data_00653B00;
extern s32 data_0083646C;
void func_002325E0(s32);

/* Synthesized from m2c (0x004F8FA0) */
void func_004F8FA0(u8 *arg0)
{
    u8 temp_t0;

    __builtin_memcpy(&temp_t0, arg0, 1);
    data_0083646C = 1;
    func_002325E0(data_00653B00 + (temp_t0 * 0xEB0) + 0xC74);
    data_0083646C = 0;
    return;
}

extern s32 data_00628F8C;
extern s32 data_006A7C70;
extern s32 data_006E64C0;

/* Synthesized from m2c (0x004FB570) */
s32 func_004FB570(void)
{
    s32 n;

    if (netIsNetGame())
    {
        if (netIsNetGameServer() || (data_00628F8C != 6 && data_00628F8C != 7))
        {
            return data_006A7C70++;
        }
        n = data_006E64C0;
        data_006E64C0 = -1;
        return n;
    }
    return 0;
}
