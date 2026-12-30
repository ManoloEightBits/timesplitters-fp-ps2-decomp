#include "common/types.h"

// Functions of 0x001E0000..0x001E3FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_001E3398();      // 0x001E3398
extern s32 data_007FD314;
extern s32 data_007FD320;
extern s32 data_007FD330;

s32 func_001E3398()
{
    return data_007FD320;
}

s32 func_001E33C0()
{
    return data_007FD330;
}

s32 func_001E33E8()
{
    return 0x1E;
}

s32 func_001E3408(s32 arg0)
{
    return data_007FD314 + ((func_001E3398() + arg0) * 0x230);
}

extern s32 gameframe;
extern s32 data_007FD310;
void func_00113C40(s32, f32, f32, f32);

/* Synthesized from m2c (0x001E2698) */
void func_001E2698(void)
{
    if (gameframe >= data_007FD310)
    {
        func_00113C40(0xCFB, 0.1f, 0.95f, 1.05f);
        data_007FD310 = gameframe + 0xA;
    }
}

extern u8 data_00628E9D;
void func_001E37E8();
void func_001E3668();

/* Synthesized from m2c (0x001E39E0) */
void func_001E39E0(void)
{
    if (data_00628E9D == 0xA)
    {
        func_001E37E8();
        return;
    }
    func_001E3668();
    return;
}

/* Synthesized from m2c (0x001E3BC8) */
typedef struct UnkObj1E3BC8
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
} UnkObj1E3BC8;

void func_001E3BC8(UnkObj1E3BC8 *arg0, s32 arg1)
{
    switch (arg1)
    {
    case 18:
        arg0->mField00 = (s32) (arg0->mField00 + 1);
        break;
    case 14:
        arg0->mField10 = (s32) (arg0->mField10 + 1);
        break;
    case 16:
        arg0->mField04 = (s32) (arg0->mField04 + 1);
        break;
    case 17:
        arg0->mField08 = (s32) (arg0->mField08 + 1);
        break;
    case 19:
        arg0->mField0C = (s32) (arg0->mField0C + 1);
        break;
    case 32:
        arg0->mField14 = (s32) (arg0->mField14 + 1);
        break;
    case 33:
        arg0->mField18 = (s32) (arg0->mField18 + 1);
        break;
    }
}

void func_005D7F08(s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x001E3C78) */

void func_001E3C78(s32 arg0, s32 arg1)
{
    s32 i;
    s32 first = func_001E3398();
    s32 end = func_001E33C0() + 1;

    ((void (*)(s32, s32, s32))func_005D7F08)(arg1, 0, 0x1C);
    for (i = first; i < end; i++)
    {
        s32 *item = (s32 *)(data_007FD314 + i * 0x230);

        if (item[0] != -1 && item[0x15C / 4] == arg0)
        {
            func_001E3BC8(arg1, item[0]);
        }
    }
}

extern s32 roomprops;
s32 func_0016CD30(s32, s32);
s32 func_0016CD80(s32, s32);
void func_0019E470(s32, s32, void *, s32, f32);
f32 func_001BC4C8(s32, s32, s32, s32, s32, f32);
void func_002041B0(s32, f32);
s32 func_00205E78(s32, s32, s32, s32, void *, f32);
s32 newrnd();
s32 netGetNumLocalPlayers();

/* Synthesized from m2c (0x001E31D8) */
typedef struct UnkObj1E31D8
{
    char pad00[0xF4];
    s32 mFieldF4; /* 0xF4 */
} UnkObj1E31D8;
typedef struct UnkObj1E31D8_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj1E31D8_arg1;
typedef struct UnkObj1E31D8_elem
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj1E31D8_elem;
typedef struct UnkObj1E31D8_sp0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj1E31D8_sp0;

void func_001E31D8(UnkObj1E31D8 *arg0, UnkObj1E31D8_arg1 *arg1, s32 arg2)
{
    UnkObj1E31D8_sp0 sp0;
    f32 temp_f20;
    s32 temp_s0;

    if (arg2 & 4)
    {
        sp0.mField00 = arg1->mField00 * 1.5f;
        sp0.mField04 = arg1->mField04 * 1.5f;
        sp0.mField08 = arg1->mField08 * 1.5f;
        func_00205E78(0, 0x6C, (!(netGetNumLocalPlayers() ^ 1)) ? 0 : 0x80000, (((u8 *)arg0) + 0x20), &sp0, 0.0f);
    }
    if (arg2 & 1)
    {
        func_002041B0(func_00205E78(0, 0x11, (!(netGetNumLocalPlayers() ^ 1)) ? 0 : 0x80000, ((u8 *)arg0) + 0x20, ((void *)0), 0.0f), 0.5f);
    }
    s32 var_t3 = arg2 & 2;
    if (var_t3)
    {
        temp_s0 = func_0016CD30(arg0->mFieldF4, 1);
        temp_f20 = func_001BC4C8(temp_s0, func_0016CD80(arg0->mFieldF4, 1), ((UnkObj1E31D8_elem *)(u8 *)((*(void **)((u8 *)(*(s32 *)((arg0->mFieldF4 * 4) + roomprops)) + 4))))->mField40, (((u8 *)arg0) + 0x20), 0, 0.0f);
        sp0.mField00 = arg1->mField00 * 0.15f;
        var_t3 = arg2 & 2;
        sp0.mField04 = arg1->mField04 * 0.15f;
        sp0.mField08 = arg1->mField08 * 0.15f;
        func_0019E470(0xD, (((u8 *)arg0) + 0x20), &sp0, (newrnd() & 7) + 4, temp_f20);
    }
    return;
}

extern char data_00800860;
extern s32 levelprops;
void func_0021D570(s32, void *, s32, s32, s32);
void func_0021D988(void *);
void func_0021DF00(f32);
void func_0021E108(f32, f32);
void func_0021E170(f32);

/* Synthesized from m2c (0x001E0070) */
typedef struct UnkObj1E0070_temp_t2
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj1E0070_temp_t2;

void func_001E0070(s32 arg0, s32 arg1, s32 arg2, u32 arg3, f32 fparg0)
{
    f32 temp_f20;
    f32 temp_f22;
    f32 var_f0;
    u32 temp_v0;
    void *temp_t2;
    void *var_s0;

    if ((fparg0 > 0.0f) && (arg0 != -1))
    {
        var_s0 = ((void *)0);
        if (arg3 != 0)
        {
            temp_t2 = levelprops + ((arg3 >> 0x16) * 0x300);
            var_s0 = ((((UnkObj1E0070_temp_t2 *)temp_t2)->mField2C ^ arg3) == 0) ? temp_t2 : ((void *)0);
        }
        temp_f20 = 0.5f;
        func_0021D570(0, (arg0 * 0x84) + &data_00800860, 0, arg1, arg2);
        temp_f22 = fparg0 * temp_f20;
        func_0021DF00(temp_f20);
        func_0021E170(2.0f);
        temp_v0 = newrnd();
        var_f0 = (f32) (u32) temp_v0;
        func_0021E108(temp_f22 + (var_f0 * 2.3283064e-10f * fparg0 * 0.5f), 1.0f);
        if (var_s0 != ((void *)0))
        {
            func_0021D988(var_s0);
        }
    }
    return;
}

typedef struct UnkObj1E3E40_arg0 {
    u8 pad00[0x64];
    f32 mField64;
    f32 mField68;
    f32 mField6C;
} UnkObj1E3E40_arg0;

typedef struct UnkObj1E3E40_item {
    s32 mField00;
    u8 pad04[0x1C];
    f32 mField20;
    f32 mField24;
    f32 mField28;
    u8 pad2C[0x80];
    u8 *mFieldAC;
    u8 padB0[0xAC];
    s32 mField15C;
    u8 pad160[0x30];
    u8 *mField190;
    u8 *mField194;
    u8 pad198[0x98];
} UnkObj1E3E40_item;

void func_001E3E40(UnkObj1E3E40_arg0 *arg0, UnkObj1E3BC8 *arg1, f32 radius)
{
    s32 first = func_001E3398();
    s32 end = func_001E33C0() + 1;
    s32 i;
    *(s32 *)((u8 *)arg1 + 0x00) = 0;
    *(s32 *)((u8 *)arg1 + 0x04) = 0;
    *(s32 *)((u8 *)arg1 + 0x08) = 0;
    *(s32 *)((u8 *)arg1 + 0x0C) = 0;
    *(s32 *)((u8 *)arg1 + 0x14) = 0;
    *(s32 *)((u8 *)arg1 + 0x10) = 0;
    *(s32 *)((u8 *)arg1 + 0x18) = 0;
    for (i = first; i < end; i++)
    {
        UnkObj1E3E40_item *item = (UnkObj1E3E40_item *)(data_007FD314 + i * 0x230);
        if (item->mField00 != -1)
        {
            f32 dx = arg0->mField64 - item->mField20;
            f32 dy = arg0->mField68 - item->mField24;
            f32 dz = arg0->mField6C - item->mField28;
            if ((dx * dx + dy * dy + dz * dz) < (radius * radius))
            {
                func_001E3BC8(arg1, item->mField00);
            }
        }
    }
}

#ifdef NON_MATCHING
/* 80/80 insns; count in $v0 vs $s0 */
void func_001E43D0(s32 arg0)
{
    s32 first = func_001E3398();
    s32 end = func_001E33C0() + 1;
    if (first < end)
    {
        UnkObj1E3E40_item *item = (UnkObj1E3E40_item *)data_007FD314 + first;
        s32 i;
        for (i = first; i < end; i++, item++)
        {
            if (item->mField00 != -1)
            {
                if (arg0 != 0 && item->mField15C == arg0)
                {
                    if (item->mFieldAC != NULL)
                    {
                        *(s32 *)(item->mFieldAC + 0x2C0) |= 0x40000000;
                    }
                    if (item->mField190 != NULL)
                    {
                        *(s32 *)(item->mField190 + 0x2C0) |= 0x40000000;
                    }
                    if (item->mField194 != NULL)
                    {
                        *(s32 *)(item->mField194 + 0x2C0) |= 0x40000000;
                    }
                }
                else
                {
                    if (item->mFieldAC != NULL)
                    {
                        *(s32 *)(item->mFieldAC + 0x2C0) &= ~0x40000000;
                    }
                    if (item->mField190 != NULL)
                    {
                        *(s32 *)(item->mField190 + 0x2C0) &= ~0x40000000;
                    }
                    if (item->mField194 != NULL)
                    {
                        *(s32 *)(item->mField194 + 0x2C0) &= ~0x40000000;
                    }
                }
            }
        }
    }
}
#endif

/* Synthesized from m2c (0x001E35C0) */
typedef struct UnkObj1E35C0_var_t2
{
    s32 mField00; /* 0x00 */
    char pad04[0x104];
    s32 mField108; /* 0x108 */
} UnkObj1E35C0_var_t2;

s32 func_001E35C0(s32 arg0)
{
    s32 n = 0;
    s32 i = func_001E3398();
    s32 end = func_001E33C0() + 1;

    for (; i < end; i++)
    {
        u8 *obj = (u8 *)(i * 0x230 + data_007FD314);

        if (*(s32 *)obj == 0x10 && *(s32 *)(obj + 0x108) && *(s32 *)(obj + 0x108) == arg0)
        {
            n++;
        }
    }
    return n;
}
