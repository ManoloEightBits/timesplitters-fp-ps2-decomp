#include "common/types.h"
#include "game/unk_00643674.h"

// Functions of 0x00444000..0x00447FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00108000(s32);                      // 0x00108000
s32 func_00159008(s32, void *);               // 0x00159008
void func_001591B8(s32);                      // 0x001591B8
void func_00456388(s32);                      // 0x00456388
void func_004565A8(void *);                   // 0x004565A8
void func_004566B8();                         // 0x004566B8
s32 func_00456C10(void *);                    // 0x00456C10
u8 *MM_FileGetChunk(s32, s32);                  // 0x004BCCE8
void func_004BF9A8(s32, void *, void *, s32); // 0x004BF9A8
void func_005DA918();                         // 0x005DA918
extern s32 data_006B3CD4;
extern s32 data_006B3D18;
extern s32 data_006B4B18;
extern s32 data_006B4B60;
extern s32 data_006B4B80;
extern s32 data_006B4B90;
extern s32 data_006B4BA0;
extern s32 data_006B4BC0;
extern s32 data_006B4D8C;
extern s32 data_006B5B48;
extern s32 data_006B5B4C;
extern s32 data_006B61E0;
extern s32 mmtempbuffer;
extern s32 data_006C4518;
extern s32 data_006C4538;
extern s32 data_006F6800;

s32 func_00446218()
{
    return data_006B3CD4;
}

void func_004462F0()
{
    data_006B5B4C = func_00456C10(&data_006B5B48);
}

void func_004474E0()
{
}

void func_00447500()
{
    func_004BF9A8(data_006B3CD4, &data_006B4BA0, &data_006B4BC0, 0);
}

void func_00447540()
{
    func_00159008(data_006B3CD4, &data_006F6800);
}

void func_00447578(s32 arg0)
{
    func_005DA918(&data_006C4518, MM_FileGetChunk(mmtempbuffer, 0xC77668) + 0x62, 0x20);
    func_00159190(arg0);
}

void func_004475D8()
{
    func_005DA918(MM_FileGetChunk(mmtempbuffer, 0xC77668) + 0x62, &data_006C4518, 0x20);
    func_00159008(data_006B3CD4, &data_006B4BA0);
}

void func_004476C8()
{
    func_00159008(data_006B3CD4, &data_006B4B80);
}

void func_00447700(s32 arg0)
{
    func_005DA918(&data_006C4538, MM_FileGetChunk(mmtempbuffer, 0xC77668) + 0x82, 0xE0);
    func_00159190(arg0);
}

void func_00447760()
{
    func_005DA918(MM_FileGetChunk(mmtempbuffer, 0xC77668) + 0x82, &data_006C4538, 0xE0);
    func_00159008(data_006B3CD4, &data_006B4BA0);
}

void func_00447850()
{
    func_00159008(data_006B3CD4, &data_006B4B90);
}

void func_00447A60()
{
    func_00456388(1);
    func_004565A8(&data_006B61E0);
    func_00159008(data_006B3CD4, &data_006B4B60);
}

void func_00447B00(s32 arg0)
{
    if (data_006B4B18 == 1)
    {
        data_006B4B18 = 0;
        func_004566B8();
    }
    func_00159190(arg0);
}

void func_00447C28()
{
    func_004BF9A8(data_006B3CD4, &data_006B4BA0, &data_006B4BC0, 0);
}

void func_00447CA8()
{
    func_00108000(0);
    data_006B4D8C = 8;
    func_00159008(data_006B3CD4, &data_006B3D18);
}

void func_00447FF8()
{
    func_001591B8(data_006B3CD4);
}

extern s32 data_006B4AE0;
extern s32 data_006B4AE8;

/* Synthesized from m2c (0x00445D88) */
typedef struct UnkObj445D88
{
    char pad00[0x188];
    s32 mField188; /* 0x188 */
} UnkObj445D88;

void func_00445D88(UnkObj445D88 *arg0)
{
    data_006B4AE0 = arg0->mField188;
    func_00159008(data_006B3CD4, &data_006B4AE8);
}

s32 func_0014E8F0(s32, s32, s32, s32, s32, f32);
void func_00150908(void *);
s32 func_00151C98(s32, s32, s32, s32, f32);

/* Synthesized from m2c (0x00446240) */
typedef struct UnkObj446240
{
    char pad00[0x5C];
    f32 mField5C; /* 0x5C */
    f32 mField60; /* 0x60 */
} UnkObj446240;

void func_00446240(UnkObj446240 *arg0)
{
    func_00151C98(0x20000, "", 0, 0, 45.0f);
    func_00150908(arg0);
    func_0014E8F0("", -1, 0x4000, 0, 0, 77.0f);
    arg0->mField5C = (f32) 12.0f;
    arg0->mField60 = (f32) -1e+02f;
}

/* Synthesized from m2c (0x00446138) */
typedef struct UnkObj446138
{
    char pad00[0x188];
    s32 mField188; /* 0x188 */
} UnkObj446138;

void func_00446138(UnkObj446138 *arg0)
{
    data_006B4AE0 = arg0->mField188;
}

void func_004470B0();
extern s32 data_006B61D8;
void func_00152078();
void func_00157FB0(s32);
void func_00470FC8();

/* Synthesized from m2c (0x00447308) */
typedef struct UnkObj447308
{
    char pad00[0x60];
    f32 mField60; /* 0x60 */
} UnkObj447308;

void func_00447308(UnkObj447308 *arg0)
{
    func_00151C98(0, 0, 0, 0, 92.0f);
    func_0014E8F0(0, -1, 4, 0, func_004470B0, 23.0f);
    func_00470FC8();
    data_006B61D8 = 0;
    func_00157FB0(data_00643674);
    arg0->mField60 = (f32) 59.0f;
    func_00152078();
}

void func_00447A30();
s32 func_00104B28(s32);
void *func_0015F330(s32, void *, s32, s32, s32, void *, void *, f32);

/* Synthesized from m2c (0x00447B50) */
typedef struct UnkObj447B50_temp_v0
{
    char pad00[0x224];
    s32 mField224; /* 0x224 */
} UnkObj447B50_temp_v0;

void func_00447B50(s32 arg0)
{
    void *temp_v0;

    func_00151C98(0, func_00104B28(0x1AAF), 0, 0, 0);
    temp_v0 = func_0015F330(arg0, &data_006B61E0, 0x1F, 0, 0, func_00447A60, func_00447A30, 5e+01f);
    ((UnkObj447B50_temp_v0 *)temp_v0)->mField224 = (s32) (((UnkObj447B50_temp_v0 *)temp_v0)->mField224 ^ 2);
}

struct UnkObj446328_arg2;
void func_00446328(s32 arg0, s32 arg1, struct UnkObj446328_arg2 *arg2);
void func_00151568(s32, s32, s32, f32);
void func_00159B80(s32, f32);

/* Synthesized from m2c (0x00446490) */
typedef struct UnkObj446490
{
    char pad00[0x5C];
    f32 mField5C; /* 0x5C */
    f32 mField60; /* 0x60 */
} UnkObj446490;

void func_00446490(UnkObj446490 *arg0)
{
    func_00151C98(0x20000, 0, 0, 0, 3e+01f);
    func_00151568(1, 1, 1, 1.5f);
    func_0014E8F0("", -1, 0x29000, 0, func_00446328, 16.0f);
    func_00159B80(0x20000, 0.0f);
    arg0->mField5C = (f32) 6e+01f;
    arg0->mField60 = (f32) 6e+01f;
    func_00152078();
    return;
}

s32 func_00456A10();

/* Synthesized from m2c (0x00446618) */
void func_00446618(void)
{
    if (func_00456A10() == 0)
    {
        func_00159008(data_006B3CD4, &data_006B4BC0);
    }
}

extern s32 data_006B4B70;
void func_004565F8();
void func_00456648();

/* Synthesized from m2c (0x00447AA8) */
void func_00447AA8(void)
{
    data_006B4B18 = 1;
    func_00456648();
    func_00456388(1);
    func_004565F8();
    func_00159008(data_006B3CD4, &data_006B4B70);
}

void func_00159190(); // 0x00159190

void func_00445C10()
{
    func_00159190();
}

/* Synthesized from m2c (0x00447C68) */
void func_00447C68(void)
{
    func_00456388(0);
    func_00159008(data_006B3CD4, &data_006B4B60);
    return;
}

/* Synthesized from m2c (0x00447E78) */
void func_00447E78(void)
{
    data_006B4D8C = 0xA;
    func_00159008(data_006B3CD4, &data_006B3D18);
    return;
}

extern s32 data_006B3F68;

/* Synthesized from m2c (0x00447EC0) */
void func_00447EC0(void)
{
    func_00159008(data_006B3CD4, &data_006B3F68);
    return;
}

/* Synthesized from m2c (0x00447A30) */
void func_00447A30(s32 arg0)
{
    func_00159190(arg0);
    return;
}

void func_00151FB8();

/* Synthesized from m2c (0x00447638) */
void func_00447638(s32 arg0)
{
    func_00151C98(0, func_00104B28(0x284), 0, 0, 0);
    func_00151FB8();
    func_0015F330(arg0, &data_006C4518, 0x20, 0, 0, func_004475D8, func_00447578, 5e+01f);
    return;
}

/* Synthesized from m2c (0x004477C0) */
void func_004477C0(s32 arg0)
{
    func_00151C98(0, func_00104B28(0x285), 0, 0, 0);
    func_00151FB8();
    func_0015F330(arg0, &data_006C4538, 0xE0, 0, 0, func_00447760, func_00447700, 5e+01f);
    return;
}

void func_0014F1C8(f32);
void func_001515B0(s32, f32, f32);
void func_00151740(s32);
void func_00157BA0(void *, s32, s32);
void func_00158030(s32);
s32 func_00445DC8(void *);

/* Synthesized from m2c (0x00446160) */
typedef struct UnkObj446160
{
    char pad00[0x188];
    s32 mField188; /* 0x188 */
} UnkObj446160;

void func_00446160(UnkObj446160 *arg0)
{
    func_00151C98(0xA000, func_00104B28(0x407), func_00445D88, 0, 94.799995f);
    func_001515B0(1, 1.5f, 1.5f);
    func_00151740(0x30000);
    func_00445DC8(arg0);
    func_0014F1C8(0.29999998f);
    arg0->mField188 = (s32) data_006B4AE0;
    func_00157BA0(arg0, data_006B4AE0, 0);
    func_00158030(data_00643674);
    func_00152078();
}

extern s32 data_006B4B40;
extern s32 data_006B4B50;
void func_0014C798(s32, void *, s32);
void func_00158400(s32, void *);

/* Synthesized from m2c (0x004473B0) */
void func_004473B0(s32 arg0)
{
    func_00151C98(0x40000000, func_00104B28(0x1AAD), 0, 0, 0);
    func_0014C798(arg0, &data_006B4B40, 2);
    func_0014C798(arg0, &data_006B4B50, 2);
    func_00158400(arg0, &data_006B4B40);
    func_00152078();
    return;
}

/* Synthesized from m2c (0x00447448) */
void func_00447448(s32 arg0)
{
    func_00151C98(0x40000000, func_00104B28(0x1AAD), 0, 0, 0);
    func_0014C798(arg0, &data_006B4B40, 2);
    func_0014C798(arg0, &data_006B4B50, 2);
    func_00158400(arg0, &data_006B4B40);
    func_00152078();
    return;
}

void func_00443ED0(s32, s32, s32);

/* Synthesized from m2c (0x004446D8) */
void func_004446D8(s32 arg0, s32 arg1, s32 arg2)
{
    func_00443ED0(arg0, arg2, 1);
    return;
}

void func_00446550();
void func_0014CE58(void *);
void func_0014DF90(s32, f32);
void func_0014E008();
void *func_00456B60();

/* Synthesized from m2c (0x00446860) */
typedef struct UnkObj446860
{
    char pad00[0x60];
    f32 mField60; /* 0x60 */
} UnkObj446860;
typedef struct UnkObj446860_temp_s2
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj446860_temp_s2;

void func_00446860(UnkObj446860 *arg0)
{
    s32 var_s1;
    void *temp_s2;

    temp_s2 = func_00456B60();
    func_00151C98(0x28000, 0, func_00446550, func_00446618, 92.0f);
    func_0014DF90(0, 43.0f);
    for (var_s1 = 0; var_s1 < ((UnkObj446860_temp_s2 *)temp_s2)->mField20; var_s1++)
    {
        func_0014E8F0(((void *)((var_s1 * 0x170) + (u8 *)(temp_s2 + 0x2C))), var_s1, 0x4000, 0, 0, 5.0f);
    }
    func_0014E008();
    func_0014CE58(arg0);
    arg0->mField60 = (f32) 11.0f;
    func_00157FB0(data_00643674);
    func_00152078();
    return;
}

/* Synthesized from m2c (0x00447EF8) */
typedef struct UnkObj447EF8
{
    char pad00[0x214];
    s32 mField214; /* 0x214 */
} UnkObj447EF8;

void func_00447EF8(UnkObj447EF8 *arg0)
{
    ((void (*)(s32, s32, s32, s32, f32))func_00151C98)(0x0800A000, func_00104B28(0x403), 0, 0, 45.0f);
    arg0->mField214 = 9;
    func_00151568(1, 1, 1, 2.0f);
    func_00151740(0x32200);
    func_0014E8F0(func_00104B28(0x408), -1, 0, func_00447EC0, 0, 0);
    func_0014E8F0(func_00104B28(0x409), -1, 0, func_00447E78, 0, 0);
    func_00158030(data_00643674);
    func_00152078();
    return;
}

void func_00447BE8(void);
void func_0014F430(s32);
void func_0055CC68(s32);
s32 func_00565100();

/* Synthesized from m2c (0x00447CF0) */
typedef struct UnkObj447CF0
{
    char pad00[0x214];
    s32 mField214; /* 0x214 */
} UnkObj447CF0;

void func_00447CF0(UnkObj447CF0 *arg0)
{
    func_0055CC68(0);
    ((void (*)(s32, s32, s32, s32, f32))func_00151C98)(0xA000, func_00104B28(0x1AAB), 0, 0, 4e+01f);
    arg0->mField214 = 9;
    func_00151740(0x30200);
    func_00151568(1, 1, 1, 2.0f);
    func_0014E8F0(func_00104B28(0x1AAB), 0, 0x32404, ((void *)0), 0, 0);
    func_0014F430(0);
    if (func_00565100() == 0)
    {
        func_0014E8F0(func_00104B28(0x1AAC), -1, 0x32000, func_00447C28, 0, 0);
    }
    func_0014E8F0(func_00104B28(0x1AAD), -1, 0x32000, func_00447C68, 0, 0);
    func_0014E8F0(func_00104B28(0x1AAF), -1, 0x32000, func_00447BE8, 0, 0);
    *(f32 *)&data_006B5B48 = 0.0f;
    data_006B5B4C = 0;
    func_00158030(data_00643674);
    func_00152078();
    return;
}

void func_004454B0();
extern char data_006B1FC0;
void func_0014DF50(s32, f32);
void func_0014F210();
void func_001516F0(s32, f32, f32);
void func_00159588(s32, s32, s32, s32);

/* Synthesized from m2c (0x00445C38) */
typedef struct UnkObj445C38_elem
{
    char pad00[0x1C];
    s32 mField1C; /* 0x1C */
} UnkObj445C38_elem;

void func_00445C38(void)
{
    func_00151C98(0x100, func_00104B28(0x28A), 0, func_00445C10, 7e+01f);
    func_001516F0(1, 2.0f, 2.0f);
    func_0014F1C8(3.0f);
    func_0014E8F0(0, data_006B4AE0, 0x8004, 0, func_004454B0, 2e+01f);
    func_0014F210();
    func_0014F430(1);
    func_0014DF50(0, 42.0f);
    func_0014F210();
    ((UnkObj445C38_elem *)(u8 *)(func_0014E8F0(func_00104B28((((struct { char pad00[0x8]; s16 f; char end[0x26]; } *)&data_006B1FC0)[data_006B4AE0].f)), -1, 0x4C04, 0, ((void *)0), 0.0f)))->mField1C = 0x15;
    func_0014F210();
    func_0014E008();
    func_00159588(1, func_00104B28(0x19C8), 0, 0);
    func_00158030(data_00643674);
    func_00152078();
}

extern s32 data_006B4BB0;

/* Synthesized from m2c (0x00447BE8) */
void func_00447BE8(void)
{
    *(u8 *)&data_006B61E0 = 0;
    func_00159008(data_006B3CD4, &data_006B4BB0);
    return;
}

extern f32 data_00615DD8;
extern f32 data_00645104;
void func_0010A328(f32, f32, f32);
void func_0010A8A8(s32, s32, s32, f32);
s32 func_0010AAA8(s32);
s32 func_00279C78(s32, f32);
f32 func_00446970(s32, s32, s32, s32, s32, s32, s32, f32, f32, f32);
s32 func_0010D158(s32, s32, s32, f32, f32);

/* Synthesized from m2c (0x00446F50) */
typedef struct UnkObj446F50_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj446F50_arg1;

f32 func_00446F50(s32 arg0, UnkObj446F50_arg1 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    f32 temp_f20;
    f32 temp_f20_2;
    s32 temp_s2;
    f32 temp_f21;

    temp_f20 = arg1->mField04;
    temp_f21 = func_00446970(0, 0, func_00279C78(arg2, *(f32 *)&data_006B61D8 * *(f32 *)&data_006B61D8), arg5, arg4, arg5, 0, arg1->mField00, temp_f20, arg1->mField0C - arg1->mField04);
    temp_s2 = arg0 + 4;
    temp_f20_2 = (arg1->mField08 - temp_f21) - data_00645104;
    func_0010AAA8(3);
    temp_f20 = ((arg1->mField04 + arg1->mField0C) * 0.5f) - (data_00615DD8 * 2.0f);
    func_0010A8A8(temp_s2, 0, 1, temp_f20_2);
    func_0010D158(temp_s2, arg2, arg3, temp_f21, temp_f20);
    func_0010A328(1.0f, 1.0f, 1.0f);
    return temp_f21;
}

extern s32 data_006B4D80;
s32 func_00141FF8(s32);

/* Synthesized from m2c (0x00444870) */
typedef struct UnkObj444870_elem
{
    char pad00[0xBB4];
    s8 mFieldBB4; /* 0xBB4 */
} UnkObj444870_elem;

s32 func_00444870(void)
{
    void *tmp1 = &data_006B4D80;
    s32 var_s0;
    s32 var_s1;
    s8 temp_t2;

    var_s0 = 0;
    var_s1 = 0;
    do
    {
        temp_t2 = ((UnkObj444870_elem *)(u8 *)((var_s0 + func_00141FF8((*(s32 *)((u8 *)tmp1 + 0x14))))))->mFieldBB4;
        var_s0 += 1;
        if (temp_t2 != 0)
        {
            var_s1 = (var_s1 + 1);
        }
    } while (var_s0 < 0x3B);
    return var_s1;
}

void *func_0014F290(f32);

/* Synthesized from m2c (0x00447888) */
void func_00447888(void)
{
    f32 temp_f21;
    s32 temp_v0;

    ((void (*)(s32, s32, s32, s32, f32))func_00151C98)(0x8000, func_00104B28(0x1AAC), 0, func_00447500, 6e+01f);
    func_00151568(1, 1, 1, 2.5f);
    func_0014E8F0(func_00104B28(0x283), -1, 0x30006, NULL, 0, 0);
    func_0014F290(2.0f);
    func_0014E8F0(func_00104B28(0x284), -1, 0x30000, func_004476C8, 0, 0);
    func_0014E8F0(func_00104B28(0x285), -1, 0x30000, func_00447850, 0, 0);
    temp_v0 = MM_FileGetChunk(mmtempbuffer, 0xC77668);
    func_005DA918(&data_006C4518, temp_v0 + 0x62, 0x20);
    func_005DA918(&data_006C4538, temp_v0 + 0x82, 0xE0);
    func_0014F290(2.0f);
    func_0014E8F0(func_00104B28(0x286), -1, 0x30002, func_00447540, 0, 0);
    func_00158030(data_00643674);
    func_00157FB0(data_00643674);
    return;
}

typedef struct UnkObj444E48
{
    char pad00[0xF0];
    f32 mFieldF0; /* 0xF0: opacity */
} UnkObj444E48;

typedef struct UnkObj444E48_arg1
{
    char pad00[0x14];
    s32 mField14; /* 0x14: number of the item */
} UnkObj444E48_arg1;

typedef struct UnkObj444E48_arg2
{
    f32 mField00; /* 0x00: left */
    f32 mField04; /* 0x04: top */
    f32 mField08; /* 0x08: right */
    f32 mField0C; /* 0x0C: bottom */
} UnkObj444E48_arg2;

typedef struct UnkObj444E48_item
{
    char pad00[0x1];
    s8 mField01; /* 0x01 */
    char pad02[0x2];
    s32 mField04; /* 0x04 */
    char pad08[0x4];
    s32 mField0C; /* 0x0C: number of the texture, or -1 */
    s32 mField10; /* 0x10: texture to use instead */
    char pad14[0x1C];
} UnkObj444E48_item;

typedef struct UnkObj444E48_texture
{
    char pad00[0x4C];
    u16 mField4C; /* 0x4C: width */
    char pad4E[0x4];
    u16 mField52; /* 0x52: height */
    char pad54[0x14];
} UnkObj444E48_texture;

extern char data_006B1FC0;
extern s32 *thistexbuf;
s32 func_00306518(s32, s8);
s32 miscTextureGetNum(s32);
void func_0044DF10(s32, s32, s32, s32, s32, f32);
void dlSetBlend(s32);
void dlSelectTextureKick(s32);
void func_002DB8F0(s32, s32, s32, s32, s32, s32, s32, s32, f32, f32, f32, f32);

/* 0x00444E48: draws the picture of an item in a rectangle; without one of its own, a frame and the item's other
   picture, fainter. */
void func_00444E48(UnkObj444E48 *arg0, UnkObj444E48_arg1 *arg1, UnkObj444E48_arg2 *arg2)
{
    s32 texture;
    s32 width;
    s32 height;
    f32 left;
    f32 right;
    s32 number;
    UnkObj444E48_item *item;
    UnkObj444E48_texture *entry;
    u32 colour;
    s32 kind;
    s32 **list = &thistexbuf;

    colour = ((u32)(arg0->mFieldF0 * 127.0f) << 24) | 0x7F7F7F;
    number = arg1->mField14;
    left = arg2->mField00;
    right = arg2->mField08;
    item = &((UnkObj444E48_item *)&data_006B1FC0)[number];
    kind = item->mField04;
    if (func_00306518(kind, item->mField01) != 0 && item->mField0C != -1)
    {
        texture = miscTextureGetNum(item->mField0C);
    }
    else
    {
        func_0044DF10(left - 4.0f, arg2->mField04 - 4.0f, right + 4.0f, arg2->mField0C + 4.0f, 0xA, arg0->mFieldF0);
        texture = miscTextureGetNum(((UnkObj444E48_item *)&data_006B1FC0)[number].mField10);
        colour = ((u32)(arg0->mFieldF0 * 96.0f) << 24) | 0x7F7F7F;
    }
    entry = (UnkObj444E48_texture *)(texture * sizeof(UnkObj444E48_texture) + **list);
    width = entry->mField4C * 16;
    height = entry->mField52 * 16;
    dlSetBlend(1);
    dlSelectTextureKick(texture);
    func_002DB8F0(0, 0, width, height, colour, colour, colour, colour, left - 5.0f, arg2->mField04 - 5.0f, right + 5.0f, arg2->mField0C + 5.0f);
}

void dlFillRectangle(s32, s32, s32, s32, s32);
void dlDrawLine(s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x00446328) */
typedef struct UnkObj446328_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj446328_arg2;

void func_00446328(s32 arg0, s32 arg1, UnkObj446328_arg2 *arg2)
{
    s32 x;
    s32 y;

    if (data_006B5B4C == 2)
    {
        x = (s32)(arg2->mField00 + (((arg2->mField08 - arg2->mField00) - 100.0f) * 0.5f));
        y = (s32)(arg2->mField04 + (((arg2->mField0C - arg2->mField04) - 20.0f) * 0.5f));
        dlFillRectangle(x, y, (s32)((f32)x + (*(f32 *)&data_006B5B48 * 100.0f)), y + 20, 0x1836607F);
        dlDrawLine(x, y, x + 100, y, 0x7F7F7F7F);
        dlDrawLine(x, y, x, y + 20, 0x7F7F7F7F);
        dlDrawLine(x, y + 20, x + 100, y + 20, 0x7F7F7F7F);
        dlDrawLine(x + 100, y, x + 100, y + 20, 0x7F7F7F7F);
    }
    return;
}
