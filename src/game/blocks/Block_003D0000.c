#include "common/types.h"

// Functions of 0x003D0000..0x003D3FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 memAlloc(s32, s32); // 0x001079D8
extern s32 data_0066B95C;
extern s32 data_0066B960;
extern s8 data_00628E52;

void func_003D0778()
{
    data_0066B95C = memAlloc(0x550, 1);
    if (data_00628E52 > 0)
    {
        data_0066B960 = memAlloc(0x970, 1);
    }
}

struct UnkObj3D1068;
void func_003D1068(struct UnkObj3D1068 *arg0, s32 arg1);
void *func_003D1378(s32);

/* Synthesized from m2c (0x003D1AF0) */
typedef struct UnkObj3D1AF0
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj3D1AF0;
typedef struct UnkObj3D1AF0_temp_v0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj3D1AF0_temp_v0;

s32 func_003D1AF0(UnkObj3D1AF0 *arg0, s32 arg1)
{
    s32 temp_s0;
    s32 var_v0;
    void *temp_v0;

    var_v0 = 0;
    if (arg1 == 3)
    {
        temp_s0 = arg0->mField7C;
        temp_v0 = func_003D1378(temp_s0);
        if ((temp_v0 != ((void *)0)) && (((UnkObj3D1AF0_temp_v0 *)temp_v0)->mField04 & 1))
        {
            func_003D1068(temp_s0, temp_v0);
        }
        var_v0 = -2;
    }
    return var_v0;
}

/* Synthesized from m2c (0x003D1AB0) */
typedef struct UnkObj3D1AB0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj3D1AB0;
typedef struct UnkObj3D1AB0_elem
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj3D1AB0_elem;

s32 func_003D1AB0(UnkObj3D1AB0 *arg0, s32 arg1)
{
    s32 var_v0;

    var_v0 = 0;
    if (arg1 == 1)
    {
        var_v0 = ((((UnkObj3D1AB0_elem *)(u8 *)(arg0->mField7C))->mField20 ^ 4) != 0) ? 0 : -1;
    }
    return var_v0;
}

s32 func_003D3EF0(s32 arg0);

/* Synthesized from m2c (0x003D3F30) */
void func_003D3F30(s32 arg0)
{
    func_003D3EF0((arg0 == 1) ? 2 : 1);
}

s32 *func_003D04E8();

/* Synthesized from m2c (0x003D04B8) */
s32 func_003D04B8(void)
{
    return *func_003D04E8();
}

/* Synthesized from m2c (0x003D1348) */
typedef struct UnkObj3D1348_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj3D1348_elem;

s32 func_003D1348(s32 arg0)
{
    return ((UnkObj3D1348_elem *)(u8 *)(func_003D1378(arg0)))->mField08;
}

/* Synthesized from m2c (0x003D1240) */
typedef struct UnkObj3D1240_data_0066B960
{
    char pad00[0x960];
    s32 mField960; /* 0x960 */
    s32 mField964; /* 0x964 */
} UnkObj3D1240_data_0066B960;

s32 func_003D1240(s32 arg0, void **arg1)
{
    s32 var_v0;

    var_v0 = 0;
    switch (arg0)
    {
    case 1:
        *arg1 = data_0066B960;
        var_v0 = ((UnkObj3D1240_data_0066B960 *)data_0066B960)->mField960;
        break;
    case 2:
        var_v0 = ((UnkObj3D1240_data_0066B960 *)data_0066B960)->mField964;
        *arg1 = data_0066B960 + 0x4B0;
        break;
    }
    return var_v0;
}

extern char data_0066BBC0;

/* Synthesized from m2c (0x003D3EF0) */
typedef struct UnkObj3D3EF0_elem
{
    char pad00[0xA0];
    s32 mFieldA0; /* 0xA0 */
} UnkObj3D3EF0_elem;

s32 func_003D3EF0(s32 arg0)
{
    int tmp1 = ((arg0 * 8) + &data_0066BBC0);
    return ((UnkObj3D3EF0_elem *)(u8 *)((*(void **)((u8 *)((*(void **)((u8 *)tmp1 + 4))) + 0x7C))))->mFieldA0 & 4;
}

/* Synthesized from m2c (0x003D3F68) */
typedef struct UnkObj3D3F68_elem
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj3D3F68_elem;

s32 func_003D3F68(s32 arg0)
{
    int tmp1 = ((arg0 * 8) + &data_0066BBC0);
    return (((s32) ((UnkObj3D3F68_elem *)(u8 *)((*(void **)((u8 *)tmp1 + 4))))->mField28 >> 7) ^ 1) & 1;
}

/* Synthesized from m2c (0x003D3FA8) */
typedef struct UnkObj3D3FA8
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj3D3FA8;
typedef struct UnkObj3D3FA8_elem
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj3D3FA8_elem;

s32 func_003D3FA8(UnkObj3D3FA8 *arg0)
{
    char *tmp3 = ((((((*(s32 *)((u8 *)(arg0->mField7C) + 0x84))) * 8)) + &data_0066BBC0));
    {
        s32 value = (((UnkObj3D3FA8_elem *)(u8 *)((*(void **)((u8 *)tmp3 + 4))))->mField28 & 0x80);

        return value == 0;
    }
}

void *padPtrFromNum(s32);
struct UnkObj3D1550_arg1;
void *func_003D1550(s32 arg0, struct UnkObj3D1550_arg1 *arg1);
void func_005D7F08(void *, s32, s32);

/* Synthesized from m2c (0x003D1068) */
typedef struct UnkObj3D1068
{
    char pad00[0x84];
    s32 mField84; /* 0x84 */
    char pad88[0x608];
    s32 mField690; /* 0x690 */
} UnkObj3D1068;
typedef struct UnkObj3D1068_temp_s0
{
    char pad00[0xC];
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj3D1068_temp_s0;
typedef struct UnkObj3D1068_temp_s0_2
{
    void *mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj3D1068_temp_s0_2;
typedef struct UnkObj3D1068_temp_t2
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0x15C];
    f32 mField1CC; /* 0x1CC */
} UnkObj3D1068_temp_t2;
typedef struct UnkObj3D1068_temp_t3_2
{
    void *mField00; /* 0x00 */
    char pad04[0x20];
    s32 mField24; /* 0x24 */
} UnkObj3D1068_temp_t3_2;
typedef struct UnkObj3D1068_temp_t3_3
{
    char pad00[0x14];
    void *mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
} UnkObj3D1068_temp_t3_3;
typedef struct UnkObj3D1068_var_t2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x6];
    s16 mField0E; /* 0x0E */
} UnkObj3D1068_var_t2;

void func_003D1068(UnkObj3D1068 *arg0, s32 arg1)
{
    void *sp0;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f2;
    f32 var_f20;
    s16 temp_t3;
    s32 var_s4;
    s32 var_s5;
    s32 var_t0;
    s32 var_v0;
    void ***var_t1;
    void **temp_t3_2;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s1;
    void *temp_t2;
    void *temp_t3_3;
    void *var_s3;
    void *var_t2;

    var_s3 = ((void *)0);
    var_s4 = 0;
    var_s5 = -1;
    sp0 = ((void *)0);
    temp_s0 = padPtrFromNum(arg0->mField690);
    var_f20 = 3.4028235e+38f;
    if (arg1 != 0)
    {
        var_v0 = func_003D1240(arg0->mField84, &sp0);
        if (var_v0 > 0)
        {
            var_t2 = sp0;
            do
            {
                if (var_t2 == arg1)
                {
                    var_s4 = 1;
                }
                else if ((var_s4 != 0) || (var_t2 == ((void *)0)) || !(((UnkObj3D1068_var_t2 *)var_t2)->mField04 & 1))
                {
                    for (var_t0 = 0; var_t0 < (((UnkObj3D1068_var_t2 *)var_t2)->mField0E); var_t0++)
                    {
                        temp_t3_2 = *((void ***)((var_t0 * 0x14) + (u8 *)(var_t2 + 0x14)));
                        temp_t2 = ((UnkObj3D1068_temp_t3_2 *)temp_t3_2)->mField00;
                        if (!(((UnkObj3D1068_temp_t2 *)temp_t2)->mField1CC <= 0.0f) && !(((UnkObj3D1068_temp_t3_2 *)temp_t3_2)->mField24 & 8))
                        {
                            temp_f2 = ((UnkObj3D1068_temp_t2 *)temp_t2)->mField64 - ((UnkObj3D1068_temp_s0 *)temp_s0)->mField0C;
                            temp_f1 = ((UnkObj3D1068_temp_t2 *)temp_t2)->mField68 - ((UnkObj3D1068_temp_s0 *)temp_s0)->mField10;
                            temp_f0 = ((UnkObj3D1068_temp_t2 *)temp_t2)->mField6C - ((UnkObj3D1068_temp_s0 *)temp_s0)->mField14;
                            temp_f0_2 = (temp_f2 * temp_f2) + (temp_f1 * temp_f1) + (temp_f0 * temp_f0);
                            if (temp_f0_2 < var_f20)
                            {
                                var_f20 = temp_f0_2;
                                var_s3 = var_t2;
                                var_s5 = var_t0;
                            }
                        }
                    }
                }
                var_v0 -= 1;
                var_t2 += 0x12C;
            } while (var_v0 != 0);
        }
        if (var_s3 != ((void *)0))
        {
            temp_s0_2 = func_003D1550(arg0, arg1);
            temp_t3_3 = var_s3 + (var_s5 * 0x14);
            temp_s1 = ((UnkObj3D1068_temp_t3_3 *)temp_t3_3)->mField14;
            ((UnkObj3D1068_temp_t3_3 *)temp_t3_3)->mField18 = 0;
            ((UnkObj3D1068_temp_t3_3 *)temp_t3_3)->mField14 = arg0;
            func_005D7F08(temp_t3_3 + 0x1C, 0, 0xA);
            ((UnkObj3D1068_temp_s0_2 *)temp_s0_2)->mField00 = temp_s1;
            ((UnkObj3D1068_temp_s0_2 *)temp_s0_2)->mField04 = 0;
            func_005D7F08(temp_s0_2 + 8, 0, 0xA);
        }
    }
    return;
}

/* Synthesized from m2c (0x003D3FF0) */
typedef struct UnkObj3D3FF0_temp_t2
{
    char pad00[0x1C];
    s32 mField1C; /* 0x1C */
    char pad20[0x80];
    s32 mFieldA0; /* 0xA0 */
} UnkObj3D3FF0_temp_t2;

s32 func_003D3FF0(s32 arg0)
{
    s32 var_v0;
    void *temp_t2;

    void *tmp3 = ((arg0 * 8) + &data_0066BBC0);
    temp_t2 = (*(void **)((u8 *)((*(void **)((u8 *)tmp3 + 4))) + 0x7C));
    if (((((UnkObj3D3FF0_temp_t2 *)temp_t2))->mField1C == arg0) && !(!((((UnkObj3D3FF0_temp_t2 *)temp_t2))->mFieldA0 & 1)))
    {
        var_v0 = 1;
    }
    else
    {
        var_v0 = 0;
    }
    return var_v0;
}

extern u8 data_00628E9D;
extern s32 data_0066B924;
extern char data_0066BF80;
extern s32 lvlevelnum;
extern s32 lvnumplayers;
void *lvGetLevelSetup(s32);
void func_003D0EA8(s32, s32);
void func_003D12A0(s32);

/* Synthesized from m2c (0x003D07D8) */
typedef struct UnkObj3D07D8_data_0066B960
{
    char pad00[0x960];
    s32 mField960; /* 0x960 */
    s32 mField964; /* 0x964 */
    s32 mField968; /* 0x968 */
} UnkObj3D07D8_data_0066B960;
typedef struct UnkObj3D07D8_temp_t0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s16 mField08; /* 0x08 */
    u16 mField0A; /* 0x0A */
    s32 mField0C; /* 0x0C */
} UnkObj3D07D8_temp_t0;
typedef struct UnkObj3D07D8_temp_v0
{
    char pad00[0xEC];
    s32 mFieldEC; /* 0xEC */
    s32 mFieldF0; /* 0xF0 */
} UnkObj3D07D8_temp_v0;
typedef struct UnkObj3D07D8_var_t1
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x4];
    u16 mField0C; /* 0x0C */
    s16 mField0E; /* 0x0E */
} UnkObj3D07D8_var_t1;

void func_003D07D8(void)
{
    typedef struct { s32 mField00; s32 mField04; char pad08[4]; u16 mField0C; u16 mField0E; char pad10[0x11C]; } Slot;
    typedef struct { s32 mField00; s32 mField04; s16 kind; u16 mField0A; s32 mField0C; } Item;
    typedef struct { Slot slots[4]; Slot more[4]; s32 count; s32 others; s32 total; } Board;
    UnkObj3D07D8_temp_v0 *map = (UnkObj3D07D8_temp_v0 *)lvGetLevelSetup(lvlevelnum);
    s32 i;

    if (map != ((void *)0) && map->mFieldF0 > 0 && data_00628E9D == 3)
    {
        for (i = 0; i < map->mFieldF0; i++)
        {
            Item *item = &((Item *)map->mFieldEC)[i];
            Slot *slot;
            s32 id;

            switch (item->kind)
            {
            case 1:
                slot = &((Board *)data_0066B960)->slots[((Board *)data_0066B960)->count++];
                break;
            case 0:
                slot = &((Board *)data_0066B960)->more[((Board *)data_0066B960)->others++];
                break;
            default:
                continue;
            }
            id = item->mField00;
            slot->mField00 = id;
            slot->mField0C = item->mField0A;
            slot->mField0E = 0;
            slot->mField04 = item->mField0C;
            func_003D0EA8(id, item->mField04);
        }
        ((Board *)data_0066B960)->total = ((Board *)data_0066B960)->count + ((Board *)data_0066B960)->others;
        for (i = lvnumplayers; i < data_0066B924; i++)
        {
            func_003D12A0(((s32 *)&data_0066BF80)[i]);
        }
    }
    return;
}

/* Synthesized from m2c (0x003D1550) */
typedef struct UnkObj3D1550_arg1
{
    char pad00[0xE];
    s16 mField0E; /* 0x0E */
} UnkObj3D1550_arg1;
typedef struct UnkObj3D1550_var_t2
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj3D1550_var_t2;

void *func_003D1550(s32 arg0, UnkObj3D1550_arg1 *arg1)
{
    s32 i;

    for (i = 0; i < arg1->mField0E; i++)
    {
        s32 *entry = (s32 *)((u8 *)arg1 + 0x14 + i * 0x14);

        if (*entry == arg0)
        {
            return entry;
        }
    }
    return 0;
}
