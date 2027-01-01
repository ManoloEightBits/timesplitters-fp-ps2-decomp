#include "common/types.h"

// Functions of 0x00224000..0x00227FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_00660360;
extern s32 weather;
extern s32 restart;

// name: TS2 OPM53 SCUS-97176 symtab roomfxEnd (fx/roomfx.c)
void roomfxEnd()
{
    if (restart == 0)
    {
        data_00660360 = 0;
    }
}

void func_00227550()
{
}

s32 func_00227F90(s32 arg0)
{
    return data_00660360 + (arg0 * 0x28);
}

void *func_00227FF8()
{
    return &weather;
}

/* Synthesized from m2c (0x00224EF0) */
typedef struct UnkObj224EF0
{
    char pad00[0xA0];
    f32 mFieldA0; /* 0xA0 */
} UnkObj224EF0;

void func_00224EF0(UnkObj224EF0 *arg0, f32 fparg0)
{
    arg0->mFieldA0 = fparg0;
}

/* Synthesized from m2c (0x00225288) */
typedef struct UnkObj225288
{
    char pad00[0x94];
    u16 mField94; /* 0x94 */
    char pad96[0x1E];
    f32 mFieldB4; /* 0xB4 */
} UnkObj225288;

s32 func_00225288(UnkObj225288 *arg0)
{
    s32 var_v0;

    var_v0 = 0;
    if ((arg0->mFieldB4 > 0.0f) || (arg0->mField94 & 6))
    {
        var_v0 = 1;
    }
    return var_v0;
}

void decalRemoveFromDrawList();

/* Synthesized from m2c (0x00224DC8) */
typedef struct UnkObj224DC8
{
    char pad00[0x96];
    s16 mField96; /* 0x96 */
} UnkObj224DC8;

void func_00224DC8(UnkObj224DC8 *arg0)
{
    if (arg0 != ((void *)0))
    {
        arg0->mField96 = -1;
        decalRemoveFromDrawList();
    }
}

struct UnkObj227400;
struct UnkObj227400_arg1;
void func_00227400(struct UnkObj227400 *arg0, struct UnkObj227400_arg1 *arg1, s32 arg2, u32 arg3);
void func_001802B0(void *, f32);

/* Synthesized from m2c (0x00227660) */
typedef struct UnkObj227660
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x2C];
    s32 mField34; /* 0x34 */
} UnkObj227660;
typedef struct UnkObj227660_temp_a0
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj227660_temp_a0;
typedef struct UnkObj227660_temp_a1
{
    char pad00[0x1C];
    s32 mField1C; /* 0x1C */
} UnkObj227660_temp_a1;
typedef struct UnkObj227660_temp_t2
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj227660_temp_t2;

void func_00227660(UnkObj227660 *arg0)
{
    void *temp_a0;
    void *temp_a1;
    void *temp_t2;
    void *temp_t3;

    if (arg0 != ((void *)0))
    {
        temp_t3 = arg0->mField04;
        if (temp_t3 != ((void *)0))
        {
            func_001802B0(temp_t3, 1.0f);
            temp_a0 = arg0->mField04;
            temp_t2 = ((UnkObj227660_temp_a0 *)temp_a0)->mField04;
            if (((UnkObj227660_temp_t2 *)temp_t2)->mField08 == 0)
            {
                temp_a1 = data_00660360 + (arg0->mField34 * 0x28);
                if (((UnkObj227660_temp_t2 *)temp_t2)->mField0C & 0x100000)
                {
                    func_00227400(temp_a0, temp_a1, arg0, ((UnkObj227660_temp_a1 *)temp_a1)->mField1C);
                }
            }
        }
    }
}

/* Synthesized from m2c (0x00227FC0) */
typedef struct UnkObj227FC0_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj227FC0_elem;

// name: TS2 OPM53 SCUS-97176 symtab weatherGetCurrentWeatherData (fx/weather.c)
s32 weatherGetCurrentWeatherData(void)
{
    return ((UnkObj227FC0_elem *)(u8 *)(&weather))->mField04 + (((UnkObj227FC0_elem *)(u8 *)(&weather))->mField08 * 0x28);
}

extern s32 data_006875D0;
extern s32 data_006875D4;
extern s32 lvlevelnum;
extern s32 data_006B4D8C;
s32 func_00306130();

/* Synthesized from m2c (0x00226C48) */
s32 func_00226C48(void)
{
    s32 var_v0;

    var_v0 = 0;
    if ((data_006875D0 & (data_006875D4 & func_00306130()) & 0x20) && ((lvlevelnum != 0x65) || (data_006B4D8C == 5)))
    {
        var_v0 = 1;
    }
    return var_v0;
}

extern char data_00655200;
void func_002238E8(s32, s32, void *, void *, void *, void *, void *, void *);
s32 func_00223D88(s32);
void *func_00223E38();
void func_00223EB0(void *, s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x00224188) */
typedef struct UnkObj224188_temp_v0
{
    s16 mField00; /* 0x00 */
    char pad02[0x2];
    s16 mField04; /* 0x04 */
} UnkObj224188_temp_v0;
typedef struct UnkObj224188_elem
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj224188_elem;

void func_00224188(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    s32 temp_s1;
    void *temp_v0;

    if (func_00223D88(arg3) != 0)
    {
        temp_v0 = func_00223E38();
        ((UnkObj224188_temp_v0 *)temp_v0)->mField04 = 0;
        ((UnkObj224188_temp_v0 *)temp_v0)->mField00 = 0;
        temp_s1 = ((UnkObj224188_elem *)(u8 *)(((arg0 << 6) + &data_00655200)))->mField18 == 1;
        func_002238E8(arg0, arg1, temp_v0 + 8, temp_v0 + 0x10, temp_v0 + 0x14, temp_v0 + 0x20, temp_v0 + 0xC, temp_v0 + 0x18);
        func_00223EB0(temp_v0, arg2, arg3, arg4, arg5, temp_s1);
    }
    return;
}

extern s32 data_00660364;
extern s32 data_00628E48;
extern s32 bgNumRooms;
s32 memAlloc(s32, s32);
void roomfxRestart();

/* Synthesized from m2c (0x00227368) */
// name: TS2 OPM53 SCUS-97176 symtab roomfxReset (fx/roomfx.c)
void roomfxReset(void)
{
    data_00660360 = memAlloc(((bgNumRooms * 0x28) + 0x37) & ~0xF, data_00628E48 != 0);
    data_00660364 = 0;
    roomfxRestart();
    return;
}

extern s32 levelvolumes;

/* Synthesized from m2c (0x002274B8) */
s32 func_002274B8(s32 arg0, s32 *arg1, s32 *arg2)
{
    s32 var_v0;
    u32 temp_t2;

    if ((levelvolumes != 0) && (lvlevelnum != 0x66))
    {
        temp_t2 = (*(u32 *)((u8 *)((levelvolumes + (arg0 * 0x1C))) - 8));
        var_v0 = 1;
        char *tmp3 = ((arg0 * 0x28) + data_00660360);
        *arg1 = ((temp_t2 >> 0x19) << 0x18) | (((temp_t2 >> 0x11) & 0xFF) << 0x10) | ((temp_t2 >> 1) & 0xFF00);
        *arg2 = (s32) (*(u8 *)((u8 *)tmp3 + 0x1C));
    }
    else
    {
        var_v0 = 0;
    }
    return var_v0;
}

extern s32 s_MaxNumDecals;
extern s32 s_Decals;
extern char data_00803610;

/* Synthesized from m2c (0x00224E10) */
typedef struct UnkObj224E10_temp_t3_2
{
    char pad00[0x96];
    s16 mField96; /* 0x96 */
    char pad98[0x4];
    s32 mField9C; /* 0x9C */
} UnkObj224E10_temp_t3_2;
typedef struct UnkObj224E10_var_t2
{
    char pad00[0x2C];
    void *mField2C; /* 0x2C */
} UnkObj224E10_var_t2;

void func_00224E10(s32 arg0)
{
    s32 *var_t2;
    s32 *temp_t3_3;
    s32 temp_t2;
    s32 var_s0;
    s32 var_s1;
    void *temp_t3_2;

    for (var_s1 = 0; var_s1 < s_MaxNumDecals; var_s1++)
    {
        temp_t3_2 = ((var_s1 * 0xB8)) + s_Decals;
        temp_t2 = ((UnkObj224E10_temp_t3_2 *)temp_t3_2)->mField9C;
        if (temp_t2 == arg0)
        {
            ((UnkObj224E10_temp_t3_2 *)temp_t3_2)->mField96 = -1;
            decalRemoveFromDrawList(temp_t3_2);
        }
    }
    var_t2 = &data_00803610;
    do
    {
        temp_t3_3 = ((UnkObj224E10_var_t2 *)var_t2)->mField2C;
        if ((temp_t3_3 != ((void *)0)) && (*temp_t3_3 == arg0))
        {
            ((UnkObj224E10_var_t2 *)var_t2)->mField2C = ((void *)0);
        }
        var_t2 += 25;
    } while ((s32) var_t2 < (s32) (&data_00803610 + 0x5DC));
    return;
}

extern s32 roombb;
s32 func_00279A60(s32, s32, f32);

/* Synthesized from m2c (0x002275D0) */
typedef struct UnkObj2275D0_elem
{
    char pad00[0x1C];
    s32 mField1C; /* 0x1C */
    char pad20[0x92];
    u16 mFieldB2; /* 0xB2 */
} UnkObj2275D0_elem;

s32 func_002275D0(s32 arg0, s32 arg1)
{
    UnkObj2275D0_elem *e;

    if (lvlevelnum == 0x64)
    {
        e = (UnkObj2275D0_elem *)(roombb + arg1 * 0xB4);
        if (e->mFieldB2 & 0x80)
        {
            arg0 = func_00279A60(((UnkObj2275D0_elem *)func_00227F90(arg1))->mField1C, arg0, 0.6f);
        }
    }
    return arg0;
}

/* Synthesized from m2c (0x00227400) */
typedef struct UnkObj227400
{
    char pad00[0x30];
    u32 mField30; /* 0x30 */
    s32 mField34; /* 0x34 */
} UnkObj227400;
typedef struct UnkObj227400_arg1
{
    char pad00[0x10];
    u32 mField10; /* 0x10 */
} UnkObj227400_arg1;

void func_00227400(UnkObj227400 *arg0, UnkObj227400_arg1 *arg1, s32 arg2, u32 arg3)
{
    unsigned int blue = arg3 & 0xFF; /* not u32: the registers change */

    *(volatile s32 *)&arg0->mField34 = ((((blue * (arg1->mField10 & 0xFF)) / 255U) | ((((arg3 >> 0x18) * (arg1->mField10 >> 0x18)) / 255U) << 0x18) | ((((((arg3 >> 0x10) & 0xFF) * ((arg1->mField10 >> 0x10) & 0xFF)) / 255U) << 0x10) | (((((arg3 >> 8) & 0xFF) * ((arg1->mField10 >> 8) & 0xFF)) / 255U) << 8))));
    *(u32 *)&arg0->mField30 = arg3;
    return;
}


