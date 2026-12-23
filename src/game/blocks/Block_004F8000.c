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
s32 func_004F5550();

/* Synthesized from m2c (0x004FABE0) */
typedef struct UnkObj4FABE0
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj4FABE0;

s32 func_004FABE0(UnkObj4FABE0 *arg0)
{
    if ((func_004F5550() != 0) && (data_00836484 == 0))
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
