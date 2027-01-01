#include "common/types.h"
#include "game/unk_0066B914.h"
#include "game/player.h"
#include "game/unk_0083138C.h"

// Functions of 0x004D4000..0x004D7FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_004D6E10(s32 arg0);  // 0x004D6E10
extern s32 data_006D1EC8;

s32 func_004D4408(s32 arg0)
{
    return *(s32 *)((arg0 * 4) + data_006D1EC8);
}

s32 func_004D5320()
{
    return 1;
}

s32 func_004D62A0(s32 arg0)
{
    s32 var_v0;

    var_v0 = -1;
    if (arg0 != 5)
    {
        if (arg0 == 6)
        {
            var_v0 = 0;
        }
    }
    else
    {
        var_v0 = 1;
    }
    return var_v0;
}

s32 func_004D62E0(s32 arg0)
{
    s32 var_v0;

    var_v0 = -1;
    if (arg0 != 5)
    {
        if (arg0 == 6)
        {
            var_v0 = 0;
        }
    }
    else
    {
        var_v0 = 1;
    }
    return var_v0;
}

void func_004D6EA8()
{
    func_004D6E10(0);
}

void func_004D6ED0()
{
    func_004D6E10(1);
}

void func_004D6EF8()
{
    func_004D6E10(2);
}

void func_004D6F20()
{
    func_004D6E10(3);
}

void func_004D6F48()
{
    func_004D6E10(4);
}

void func_004D6F70()
{
    func_004D6E10(5);
}

void func_004D6F98()
{
    func_004D6E10(6);
}

void func_004D6FC0()
{
    func_004D6E10(7);
}

void func_004D6FE8()
{
    func_004D6E10(8);
}

void func_004D7010()
{
    func_004D6E10(9);
}

void func_004D7038()
{
    func_004D6E10(0xA);
}

void func_004D7060()
{
    func_004D6E10(0xB);
}

void func_004D7088()
{
    func_004D6E10(0xC);
}

void func_004D70B0()
{
    func_004D6E10(0xD);
}

void func_004D70D8()
{
    func_004D6E10(0xE);
}

void func_004D7100()
{
    func_004D6E10(0xF);
}

void func_004D7128()
{
    func_004D6E10(0x10);
}

void func_004D7150()
{
    func_004D6E10(0x11);
}

void func_004D7178()
{
    func_004D6E10(0x12);
}

void func_004D71A0()
{
    func_004D6E10(0x13);
}

void func_004D71C8()
{
    func_004D6E10(0x14);
}

void func_004D71F0()
{
    func_004D6E10(0x15);
}

void func_004D7218()
{
    func_004D6E10(0x16);
}

void func_004D7240()
{
    func_004D6E10(0x17);
}

void func_004D7268()
{
    func_004D6E10(0x18);
}

void func_004D7290()
{
    func_004D6E10(0x19);
}

void func_004D72B8()
{
    func_004D6E10(0x1A);
}

void func_004D72E0()
{
    func_004D6E10(0x1B);
}

void func_004D7308()
{
    func_004D6E10(0x1C);
}

void func_004D7330()
{
    func_004D6E10(0x1D);
}

void func_004D7358()
{
    func_004D6E10(0x1E);
}

void func_004D7380()
{
    func_004D6E10(0x1F);
}

/* Synthesized from m2c (0x004D41D0) */
typedef struct UnkObj4D41D0
{
    char pad00[0x4];
    u8 mField04; /* 0x04 */
    char pad05[0x4B];
    s32 mField50; /* 0x50 */
    char pad54[0x34];
    s32 mField88; /* 0x88 */
} UnkObj4D41D0;

s32 func_004D41D0(UnkObj4D41D0 *arg0)
{
    s32 var_v0;

    var_v0 = 0;
    if ((arg0->mField50 != 0) && (arg0->mField88 != 0))
    {
        var_v0 = arg0->mField04 == 1;
    }
    return var_v0;
}

/* Synthesized from m2c (0x004D61B8) */
typedef struct UnkObj4D61B8
{
    char pad00[0xE];
    s16 mField0E; /* 0x0E */
} UnkObj4D61B8;

s32 func_004D61B8(UnkObj4D61B8 *arg0)
{
    s16 temp_t2;
    s32 var_v0;

    temp_t2 = arg0->mField0E;
    var_v0 = -1;
    switch (temp_t2)                                /* irregular */
    {
    case 5:
block_3:
        var_v0 = 0x80;
        break;
    case 7:
        goto block_3;
    case 6:
    case 8:
        var_v0 = 0x100;
        break;
    }
    return var_v0;
}

s32 func_003960C0(s32);
s32 func_004D6220(s32 arg0, s32 arg1);
void func_004D6858(s32, s32, s32);

/* Synthesized from m2c (0x004D52E8) */
typedef struct UnkObj4D52E8
{
    char pad00[0xC];
    s16 mField0C; /* 0x0C */
} UnkObj4D52E8;

s32 func_004D52E8(UnkObj4D52E8 *arg0)
{
    return func_003960C0(arg0->mField0C + 1) != 0;
}

/* Synthesized from m2c (0x004D6398) */
typedef struct UnkObj4D6398
{
    s32 mField00; /* 0x00 */
    s16 mField04; /* 0x04 */
    s16 mField06; /* 0x06 */
    s32 mField08; /* 0x08 */
} UnkObj4D6398;

void func_004D6398(UnkObj4D6398 *arg0, s32 arg1, s32 arg2)
{
    arg0->mField04 = func_004D62E0(arg1);
    arg0->mField00 = func_004D6220(arg1, arg2);
    arg0->mField06 = -1;
    arg0->mField08 = 0;
}

/* Synthesized from m2c (0x004D68D8) */
typedef struct UnkObj4D68D8
{
    char pad00[0xE4];
    s32 mFieldE4; /* 0xE4 */
} UnkObj4D68D8;

void func_004D68D8(UnkObj4D68D8 *arg0, s32 arg1)
{
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = arg1 + 1;
    temp_s0 = arg0->mFieldE4 + (arg1 * 0x60);
    func_004D6858(temp_s0, temp_s1, 1);
    func_004D6858(temp_s0, temp_s1, 0);
}

/* Synthesized from m2c (0x004D4DC0) */
typedef struct UnkObj4D4DC0_arg3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj4D4DC0_arg3;
typedef struct UnkObj4D4DC0_temp_t3_2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj4D4DC0_temp_t3_2;

void func_004D4DC0(s32 arg0, s32 arg1, s32 arg2, UnkObj4D4DC0_arg3 *arg3, s32 arg4, s32 arg5, s32 arg6)
{
    void *temp_t3_2;

    if (arg0 != 0)
    {
        *(s32 *)((arg6 * 4) + arg0) = arg1;
    }
    if (arg2 != 0)
    {
        temp_t3_2 = (arg6 * 0xC) + arg2;
        ((UnkObj4D4DC0_temp_t3_2 *)temp_t3_2)->mField00 = (f32) arg3->mField00;
        ((UnkObj4D4DC0_temp_t3_2 *)temp_t3_2)->mField04 = (f32) arg3->mField04;
        ((UnkObj4D4DC0_temp_t3_2 *)temp_t3_2)->mField08 = (f32) arg3->mField08;
    }
    if (arg4 != 0)
    {
        *(s32 *)((arg6 * 4) + arg4) = arg5;
    }
}

s32 func_004D4210();
s32 func_004D42C8();

/* Synthesized from m2c (0x004D43C0) */
s32 func_004D43C0(void)
{
    s32 temp_s0;
    s32 temp_v0;

    temp_s0 = func_004D42C8();
    temp_v0 = func_004D4210();
    return (temp_v0 >= temp_s0) ? temp_v0 : temp_s0;
}

extern u8 data_00628E9D;

/* Synthesized from m2c (0x004D6170) */
typedef struct UnkObj4D6170
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj4D6170;
typedef struct UnkObj4D6170_elem
{
    char pad00[0x84];
    s32 mField84; /* 0x84 */
} UnkObj4D6170_elem;

s32 func_004D6170(UnkObj4D6170 *arg0)
{
    s32 var_v0;

    var_v0 = 0;
    if ((((UnkObj4D6170_elem *)(u8 *)(arg0->mField7C))->mField84 != 2) || (data_00628E9D != 3))
    {
        var_v0 = 1;
    }
    return var_v0;
}

void func_004D6748(s32 arg0, s32 arg1, u16 *arg2, s32 arg3);
s32 func_004D67A8(s32, s32, void *, s32);
void func_005D7F08(void *, s32, s32);

/* Synthesized from m2c (0x004D6858) */
void func_004D6858(s32 arg0, s32 arg1, s32 arg2)
{
    char sp[0x40];
    func_005D7F08(sp, 0, 0x40);
    func_004D6748(arg0, arg2, sp, func_004D67A8(arg1, arg2, sp, 0x10));
}

s32 *func_004D5340(s32 arg0);

/* Synthesized from m2c (0x004D5390) */
typedef struct UnkObj4D5390
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj4D5390;

void func_004D5390(UnkObj4D5390 *arg0)
{
    (*(s32 (**)(void *))((u8 *)(func_004D5340(arg0->mField08)) + 8))(arg0);
}

struct UnkObj4D4AB8;
s32 func_004D4AB8(struct UnkObj4D4AB8 *arg0);

/* Synthesized from m2c (0x004D53D8) */
typedef struct UnkObj4D53D8
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj4D53D8;
typedef struct UnkObj4D53D8_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj4D53D8_elem;

s32 func_004D53D8(UnkObj4D53D8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    s32 (*temp_t3)(void *, s32, s32, s32, s32);
    s32 var_s0;
    s32 var_v0;

    var_s0 = arg4;
    var_v0 = var_s0;
    if (func_004D4AB8(arg0) == 0)
    {
        temp_t3 = (*(s32 (**)(void *, s32, s32, s32, s32))((u8 *)(func_004D5340(((UnkObj4D53D8_elem *)(u8 *)(arg0->mField04))->mField08)) + 4));
        if (temp_t3 != ((void *)0))
        {
            var_s0 = temp_t3(arg0, arg1, arg2, arg3, var_s0);
        }
        var_v0 = var_s0;
    }
    return var_v0;
}

extern s32 lvinfo;
void func_004D47F0();
s32 memAlloc(s32, s32);
void memFree(s32);
void func_004D4510(s32, s32, s32, s32);
s32 func_004D4918(void *, s32, s32);
void func_004D6060(s32);
s32 func_004D66D0(s32);
struct UnkObj4D6B28;
void func_004D6B28(struct UnkObj4D6B28 *arg0);

/* Synthesized from m2c (0x004D6C58) */
typedef struct UnkObj4D6C58
{
    char pad00[0xE4];
    s32 mFieldE4; /* 0xE4 */
    s32 mFieldE8; /* 0xE8 */
} UnkObj4D6C58;
typedef struct UnkObj4D6C58_temp_s4
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
} UnkObj4D6C58_temp_s4;
typedef struct UnkObj4D6C58_elem
{
    char pad00[0x2];
    s8 mField02; /* 0x02 */
    char pad03[0x4A];
    u8 mField4D; /* 0x4D */
} UnkObj4D6C58_elem;

void func_004D6C58(UnkObj4D6C58 *arg0)
{
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1;
    s32 temp_v0;
    s32 var_s6;
    void *temp_s4;

    if (((UnkObj4D6C58_elem *)(u8 *)(&lvinfo))->mField4D == 3)
    {
        func_004D6B28(arg0);
        for (var_s6 = 0; var_s6 < arg0->mFieldE8; var_s6++)
        {
                if (func_004D66D0((var_s6 + 1)) != 0)
                {
                    temp_s4 = arg0->mFieldE4 + (var_s6 * 0x60);
                    temp_v0 = func_004D4918(arg0, (var_s6 + 1), 0);
                    if (temp_v0 != 0)
                    {
                        temp_s0 = ((temp_v0 * 4) + 0xF) & ~0xF;
                        temp_s1 = memAlloc(temp_s0, 0);
                        temp_s0_2 = memAlloc(temp_s0, 0);
                        func_004D4918(arg0, (var_s6 + 1), temp_s1);
                        func_004D4510(temp_s1, temp_s0_2, temp_v0, (var_s6 + 1));
                        memFree(temp_s0_2);
                        memFree(temp_s1);
                    }
                    ((UnkObj4D6C58_temp_s4 *)temp_s4)->mField04 = var_s6;
                    ((UnkObj4D6C58_temp_s4 *)temp_s4)->mField0C = 1;
                    ((UnkObj4D6C58_temp_s4 *)temp_s4)->mField08 = 0;
                    ((UnkObj4D6C58_temp_s4 *)temp_s4)->mField10 = 2;
                    ((UnkObj4D6C58_temp_s4 *)temp_s4)->mField14 = 3;
                    func_004D68D8(arg0, var_s6);
                    if (((UnkObj4D6C58_elem *)(u8 *)(&lvinfo))->mField02 > 0)
                    {
                        func_004D6060((var_s6 + 1));
                    }
                }
        }
        func_004D47F0();
    }
}

extern s32 lvlevelnum;
void *lvGetLevelSetup(s32);

/* Synthesized from m2c (0x004D4488) */
typedef struct UnkObj4D4488_temp_v0
{
    char pad00[0x12C];
    s32 mField12C; /* 0x12C */
    void *mField130; /* 0x130 */
    char pad134[0x4];
    s32 mField138; /* 0x138 */
} UnkObj4D4488_temp_v0;
typedef struct UnkObj4D4488_var_t2
{
    char pad00[0xA4];
    s32 mFieldA4; /* 0xA4 */
    char padA8[0x4];
    s32 mFieldAC; /* 0xAC */
} UnkObj4D4488_var_t2;

s32 func_004D4488(s32 arg0)
{
    s32 temp_a7;
    s32 var_t0;
    s32 var_t1;
    void *temp_v0;
    void *var_t2;

    temp_v0 = lvGetLevelSetup(lvlevelnum);
    temp_a7 = ((UnkObj4D4488_temp_v0 *)temp_v0)->mField12C;
    var_t0 = 0;
    var_t1 = 0;
    if (temp_a7 > 0)
    {
        var_t2 = ((UnkObj4D4488_temp_v0 *)temp_v0)->mField130;
        do
        {
            if (((UnkObj4D4488_var_t2 *)var_t2)->mFieldAC == arg0)
            {
                var_t1 = ((UnkObj4D4488_temp_v0 *)temp_v0)->mField138 + (((UnkObj4D4488_var_t2 *)var_t2)->mFieldA4 * 0x220);
                break;
            }
            var_t0 += 1;
            var_t2 += 0xB4;
        } while (var_t0 < temp_a7);
    }
    return var_t1;
}

extern s32 data_006D1940;

/* Synthesized from m2c (0x004D5340) */
s32 *func_004D5340(s32 arg0)
{
    s32 *var_t2;
    s32 *var_v0;

    var_t2 = &data_006D1940;
    var_v0 = NULL;
    do
    {
        if (*var_t2 == arg0)
        {
            var_v0 = var_t2;
            break;
        }
        var_t2 = (s32 *)((u8 *)var_t2 + 0xC);
    } while (!((s32) var_t2 >= (s32) ((u8 *)&data_006D1940 + 0x60)));
    return var_v0;
}

extern s32 data_006A7C78;

/* Synthesized from m2c (0x004D4628) */
typedef struct UnkObj4D4628_elem
{
    char pad00[0xE4];
    s32 mFieldE4; /* 0xE4 */
    s32 mFieldE8; /* 0xE8 */
} UnkObj4D4628_elem;

s32 func_004D4628(s32 arg0)
{
    s32 *var_t2;
    s32 var_t1;
    s32 var_v0;

    var_v0 = arg0 + 1;
    var_t1 = var_v0;
    if (var_v0 < ((UnkObj4D4628_elem *)(u8 *)(&data_006A7C78))->mFieldE8)
    {
        var_t2 = (var_v0 * 0x60) + ((UnkObj4D4628_elem *)(u8 *)(&data_006A7C78))->mFieldE4 + 0x14;
        while (!(var_t1 >= ((UnkObj4D4628_elem *)(u8 *)(&data_006A7C78))->mFieldE8))
        {
            if (*var_t2 == 3)
            {
                var_v0 = var_t1;
                break;
            }
            var_t2 = (s32 *)((u8 *)var_t2 + 0x60);
            var_t1 += 1;
        }
    }
    return var_v0;
}

extern s32 levelpads;
void *padPtrFromExtref(s32);
void *func_004D0DB8(s32);

/* Synthesized from m2c (0x004D4FB8) */
typedef struct UnkObj4D4FB8
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj4D4FB8;
typedef struct UnkObj4D4FB8_temp_v0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4D4FB8_temp_v0;
typedef struct UnkObj4D4FB8_var_s0
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x24];
    s32 mField30; /* 0x30 */
} UnkObj4D4FB8_var_s0;
typedef struct UnkObj4D4FB8_elem
{
    char pad00[0x8];
    s16 mField08; /* 0x08 */
} UnkObj4D4FB8_elem;

s32 func_004D4FB8(UnkObj4D4FB8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    s32 temp_a3;
    s32 temp_a5;
    s32 temp_a6;
    s32 temp_t2;
    s32 var_s1;
    s32 var_s2;
    void *temp_v0;
    void *var_s0;

    var_s1 = 0;
    var_s2 = arg4;
    temp_v0 = func_004D0DB8(arg0->mField08);
    for (var_s1 = 0; var_s1 < ((UnkObj4D4FB8_temp_v0 *)temp_v0)->mField04; var_s1++)
    {
        temp_a6 = arg4;
        temp_a5 = ((UnkObj4D4FB8_elem *)(u8 *)(padPtrFromExtref(((UnkObj4D4FB8_var_s0 *)((void *)((var_s1 * 4) + (u8 *)temp_v0)))->mField08)))->mField08 - 0x3E9;
        temp_t2 = ((UnkObj4D4FB8_var_s0 *)((void *)((var_s1 * 4) + (u8 *)temp_v0)))->mField30;
        temp_a3 = levelpads + (temp_a5 << 5);
        if (!temp_t2)
        {
            func_004D4DC0(arg3, 0, arg2, temp_a3 + 0xC, arg1, temp_a5, temp_a6);
            arg4 += 1;
        }
    }
    return arg4;
}

extern s32 roombb;
struct UnkObj4D73A8;
struct UnkObj4D73A8_arg1;
s32 func_004D73A8(struct UnkObj4D73A8 *arg0, struct UnkObj4D73A8_arg1 *arg1);

/* Synthesized from m2c (0x004D7458) */
typedef struct UnkObj4D7458
{
    char pad00[0x30];
    s8 mField30; /* 0x30 */
    char pad31[0x3];
    s32 mField34; /* 0x34 */
} UnkObj4D7458;
typedef struct UnkObj4D7458_var_s0
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj4D7458_var_s0;

void func_004D7458(UnkObj4D7458 *arg0)
{
    s32 var_s2;

    for (var_s2 = 0; var_s2 < arg0->mField30; var_s2++)
    {
        if (func_004D73A8(arg0, roombb + (((UnkObj4D7458_var_s0 *)((void *)((var_s2 * 4) + (u8 *)(((u8 *)arg0) + 0x30))))->mField08 * 0xB4) + 0x10) != 0)
        {
            arg0->mField34 = (s32) ((UnkObj4D7458_var_s0 *)((void *)((var_s2 * 4) + (u8 *)(((u8 *)arg0) + 0x30))))->mField08;
        }
    }
    return;
}

/* Synthesized from m2c (0x004D6748) */
typedef struct UnkObj4D6748_var_a0
{
    u16 mField00; /* 0x00 */
} UnkObj4D6748_var_a0;

void func_004D6748(s32 arg0, s32 arg1, u16 *arg2, s32 arg3)
{
    void *var_a0;
    u16 *var_a2;

    var_a2 = arg2;
    s32 var_a3;
    var_a3 = arg3;
    if (var_a3 > 0)
    {
        var_a0 = arg0 + 0x40;
        do
        {
            switch (arg1)                           /* irregular */
            {
            case 1:
                (*(u16 *)((u8 *)var_a0 - 0x20)) = (u16) *var_a2;
                break;
            case 0:
                ((UnkObj4D6748_var_a0 *)var_a0)->mField00 = (u16) *var_a2;
                break;
            }
            var_a0 += 2;
            var_a3 -= 1;
            var_a2 += 2;
        } while (var_a3 != 0);
    }
}

/* Synthesized from m2c (0x004D50B0) */
typedef struct UnkObj4D50B0_temp_t2
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    char pad2C[0x38];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0xC];
    void *mField7C; /* 0x7C */
    char pad80[0x128];
    f32 mField1A8; /* 0x1A8 */
    f32 mField1AC; /* 0x1AC */
    f32 mField1B0; /* 0x1B0 */
} UnkObj4D50B0_temp_t2;
typedef struct UnkObj4D50B0_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4D50B0_elem;
typedef struct UnkObj4D50B0_sp0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj4D50B0_sp0;

s32 func_004D50B0(void **arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    UnkObj4D50B0_sp0 sp0;
    void *temp_t2;

    temp_t2 = *arg0;
    ((UnkObj4D50B0_temp_t2 *)temp_t2)->mField28 = (s32) (((UnkObj4D50B0_temp_t2 *)temp_t2)->mField28 & ~0x10);
    sp0.mField00 = ((UnkObj4D50B0_temp_t2 *)temp_t2)->mField1A8 + ((UnkObj4D50B0_temp_t2 *)temp_t2)->mField64;
    sp0.mField04 = ((UnkObj4D50B0_temp_t2 *)temp_t2)->mField1AC + ((UnkObj4D50B0_temp_t2 *)temp_t2)->mField68;
    sp0.mField08 = ((UnkObj4D50B0_temp_t2 *)temp_t2)->mField1B0 + ((UnkObj4D50B0_temp_t2 *)temp_t2)->mField6C;
    func_004D4DC0(arg3, temp_t2, arg2, &sp0, arg1, ((UnkObj4D50B0_elem *)(u8 *)(((UnkObj4D50B0_temp_t2 *)temp_t2)->mField7C))->mField04, arg4);
    return arg4 + 1;
}

/* Synthesized from m2c (0x004D73A8) */
typedef struct UnkObj4D73A8
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0x138];
    f32 mField1A8; /* 0x1A8 */
    f32 mField1AC; /* 0x1AC */
    f32 mField1B0; /* 0x1B0 */
} UnkObj4D73A8;
typedef struct UnkObj4D73A8_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj4D73A8_arg1;

typedef struct UnkObj4D73A8_vec
{
    f32 x;
    f32 y;
    f32 z;
} UnkObj4D73A8_vec;

s32 func_004D73A8(UnkObj4D73A8 *arg0, UnkObj4D73A8_arg1 *arg1)
{
    UnkObj4D73A8_vec vec0;
    s32 var_v0;

    vec0.x = arg0->mField64 + arg0->mField1A8;
    vec0.y = arg0->mField68 + arg0->mField1AC;
    vec0.z = arg0->mField6C + arg0->mField1B0;
    if (!(arg1->mField00 <= arg0->mField64 + arg0->mField1A8) || ((var_v0 = 0, (arg0->mField64 + arg0->mField1A8 <= arg1->mField0C)) && (arg1->mField04 <= arg0->mField68 + arg0->mField1AC) && (arg0->mField68 + arg0->mField1AC <= arg1->mField10) && (arg1->mField08 <= arg0->mField6C + arg0->mField1B0) && (var_v0 = 1, !(arg0->mField6C + arg0->mField1B0 <= arg1->mField14))))
    {
        var_v0 = 0;
    }
    return var_v0;
}

void *func_004CE5E8(s32);

/* Synthesized from m2c (0x004D4AB8) */
typedef struct UnkObj4D4AB8
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj4D4AB8;
typedef struct UnkObj4D4AB8_temp_v0
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    char pad14[0x4];
    s32 mField18; /* 0x18 */
} UnkObj4D4AB8_temp_v0;

s32 func_004D4AB8(UnkObj4D4AB8 *arg0)
{
    s32 var_v0;
    void *temp_v0;

    temp_v0 = func_004CE5E8(arg0->mField08);
    if (((UnkObj4D4AB8_temp_v0 *)temp_v0)->mField18 != 1)
    {
        ((s32 (*)())((UnkObj4D4AB8_temp_v0 *)temp_v0)->mField10)(temp_v0);
        var_v0 = ((UnkObj4D4AB8_temp_v0 *)temp_v0)->mField18 == 1;
    }
    else
    {
        var_v0 = 1;
    }
    return var_v0;
}

s32 func_004D79D8(s32 arg0, s32 arg1);
s32 func_004D7A58(s32 arg0, s32 arg1);
s32 func_004D7AD8(s32, s32);

/* Synthesized from m2c (0x004D7BD8) */
typedef struct UnkObj4D7BD8
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj4D7BD8;

s32 func_004D7BD8(UnkObj4D7BD8 *arg0, s32 arg1, s32 arg2)
{
    if (arg0->mField08 != 0 && func_004D79D8(arg1, arg2) == 0)
        return 0;
    if (arg0->mField0C != 0 && func_004D7A58(arg1, arg2) == 0)
        return 0;
    return func_004D7AD8(arg1, arg2) != 0;
}

s32 func_00383EE8();

/* Synthesized from m2c (0x004D5480) */
typedef struct UnkObj4D5480_temp_t3
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4D5480_temp_t3;
typedef struct UnkObj4D5480_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4D5480_elem;

s32 func_004D5480(s32 arg0, s32 arg1, s32 arg2)
{
    s32 temp_s0;
    s32 temp_v0;
    s32 var_s1;
    s32 var_s2;
    s32 var_s3;
    s32 var_v0;
    void *temp_t3;

    var_s3 = 0;
    temp_s0 = func_00383EE8() * 4;
    temp_t3 = *(s32 *)(temp_s0 + data_006D1EC8);
    var_v0 = 0;
    if (temp_t3 != ((void *)0))
    {
        var_s2 = 0;
        if (((UnkObj4D5480_temp_t3 *)temp_t3)->mField04 > 0)
        {
            var_s1 = 0;
            do
            {
                var_s2 += 1;
                temp_v0 = func_004D53D8(**(s32 **)(temp_s0 + data_006D1EC8) + var_s1, arg0, arg1, arg2, var_s3);
                var_s3 = temp_v0;
                var_s1 += 0xC;
            } while (var_s2 < ((UnkObj4D5480_elem *)(u8 *)(*(s32 *)(temp_s0 + data_006D1EC8)))->mField04);
        }
        var_v0 = var_s3;
    }
    return var_v0;
}

/* Synthesized from m2c (0x004D5908) */
typedef struct UnkObj4D5908_temp_t3
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4D5908_temp_t3;
typedef struct UnkObj4D5908_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4D5908_elem;

s32 func_004D5908(s32 arg0, s32 arg1)
{
    s32 temp_s0;
    s32 var_s1;
    s32 var_s2;
    s32 var_t2;
    s32 var_v0;
    void *temp_t3;

    var_v0 = 0;
    var_t2 = 0;
    temp_s0 = arg1 * 4;
    temp_t3 = *(s32 *)(temp_s0 + data_006D1EC8);
    if (temp_t3 != ((void *)0))
    {
        var_s2 = 0;
        if (((UnkObj4D5908_temp_t3 *)temp_t3)->mField04 > 0)
        {
            var_s1 = 0;
            do
            {
                var_s2 += 1;
                var_v0 = func_004D53D8(**(s32 **)(temp_s0 + data_006D1EC8) + var_s1, arg0, 0, 0, var_v0);
                var_s1 += 0xC;
            } while (var_s2 < ((UnkObj4D5908_elem *)(u8 *)(*(s32 *)(temp_s0 + data_006D1EC8)))->mField04);
        }
        var_t2 = var_v0;
    }
    return var_t2;
}

/* Synthesized from m2c (0x004D6220) */
s32 func_004D6220(s32 arg0, s32 arg1)
{
    s32 ret = -1;

    switch (arg0)
    {
    case 5:
        ret = arg1 * 2;
        break;
    case 6:
        ret = arg1 * 2 + 1;
        break;
    case 7:
        ret = arg1 * 3;
        break;
    case 8:
        ret = arg1 * 3 + 1;
        break;
    case 9:
        ret = arg1 * 3 + 2;
        break;
    }
    return ret;
}

/* Synthesized from m2c (0x004D6B28) */
typedef struct UnkObj4D6B28
{
    char pad00[0xE4];
    s32 mFieldE4; /* 0xE4 */
    s32 mFieldE8; /* 0xE8 */
} UnkObj4D6B28;

void func_004D6B28(UnkObj4D6B28 *arg0)
{
    s32 *temp_s0_2;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s3;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s1;

    var_s1 = 0;
    temp_v0 = func_004D43C0();
    arg0->mFieldE8 = temp_v0;
    arg0->mFieldE4 = memAlloc(temp_v0 * 0x60, 1);
    *(void **)&data_006D1EC8 = (void *)(memAlloc(((arg0->mFieldE8 * 4) + 0xF) & ~0xF, 1));
    if (arg0->mFieldE8 > 0)
    {
        do
        {
            temp_s3 = var_s1 + 1;
            temp_v0_2 = func_004D4918(arg0, temp_s3, 0);
            if (temp_v0_2 != 0)
            {
                temp_s0 = ((s32)*(void **)&data_006D1EC8);
                temp_s1 = var_s1 * 4;
                *(s32 *)(temp_s1 + temp_s0) = memAlloc(0x10, 1);
                temp_s0_2 = *(s32 *)(temp_s1 + ((s32)*(void **)&data_006D1EC8));
                *temp_s0_2 = memAlloc(((temp_v0_2 * 0xC) + 0xF) & ~0xF, 1);
            }
            var_s1 = temp_s3;
        } while (temp_s3 < arg0->mFieldE8);
    }
    return;
}

extern s32 levelplacementpads;
extern s32 leveldynaplacepads;
extern s32 numpads;
typedef struct UnkObj4D59E0_name
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    char pad18[0x8];
} UnkObj4D59E0_name;
typedef struct UnkObj4D59E0_prop
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
} UnkObj4D59E0_prop;

/* Synthesized from m2c (0x004D59E0) */

s32 func_004D59E0(s32 *arg0, void **arg1, s32 arg2)
{
    UnkObj4D59E0_prop *prop = *(UnkObj4D59E0_prop **)arg1;
    f32 nearest = 3.4028235e+38f;
    s32 best = 0;
    s32 i;

    if (arg2 == 1)
    {
        if (arg0[0] >= 0x1F40 && arg0[0] < 0x209E)
        {
            return ((UnkObj4D59E0_name *)levelplacementpads)[arg0[0] - 0x1F40].mField00;
        }
        if (arg0[0] >= 0x209E && arg0[0] < 0x20B2)
        {
            return ((UnkObj4D59E0_name *)leveldynaplacepads)[arg0[0] - 0x209E].mField00;
        }
        if (arg0[0] >= 0 && arg0[0] < numpads)
        {
            return ((UnkObj4D59E0_name *)levelpads)[arg0[0]].mField00;
        }
        return -1;
    }
    for (i = 0; i < arg2; i++)
    {
        UnkObj4D59E0_name *name = (UnkObj4D59E0_name *)(arg0[i] * 0x20 + levelpads);
        f32 dx = prop->mField64 - name->mField0C;
        f32 dy = prop->mField68 - name->mField10;
        f32 dz = prop->mField6C - name->mField14;
        f32 distance = dx * dx + dy * dy + dz * dz;

        if (distance < nearest)
        {
            nearest = distance;
            best = arg0[i];
        }
    }
    if (best >= 0x1F40 && best < 0x209E)
    {
        return ((UnkObj4D59E0_name *)levelplacementpads)[best - 0x1F40].mField00;
    }
    if (best >= 0x209E && best < 0x20B2)
    {
        return ((UnkObj4D59E0_name *)leveldynaplacepads)[best - 0x209E].mField00;
    }
    if (best >= 0 && best < numpads)
    {
        return ((UnkObj4D59E0_name *)levelpads)[best].mField00;
    }
    return -1;
}

typedef struct UnkObj4D7948_info
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
    s32 mField80; /* 0x80 */
    char pad84[0x8];
} UnkObj4D7948_info;
typedef struct UnkObj4D7948_slot
{
    s32 mField00; /* 0x00 */
    char pad04[0x84];
    s32 mField88; /* 0x88 */
} UnkObj4D7948_slot;
typedef struct UnkObj4D7948_slots
{
    char pad00[0xB4];
    UnkObj4D7948_slot mFieldB4[1]; /* 0xB4 */
    char pad140[0x1810];
    s32 mField1950; /* 0x1950 */
} UnkObj4D7948_slots;
typedef struct UnkObj4D7948_save
{
    char pad00[0x128];
    UnkObj4D7948_info *mField128; /* 0x128 */
} UnkObj4D7948_save;

/* Synthesized from m2c (0x004D7948) */

s32 func_004D7948(s32 arg0)
{
    s32 i;
    UnkObj4D7948_save *save = (UnkObj4D7948_save *)&data_006A7C78;
    s32 n = data_0083138C->mField1950;

    for (i = 0; i < n; i++)
    {
        UnkObj4D7948_info *info = &save->mField128[((UnkObj4D7948_slots *)data_0083138C)->mFieldB4[i].mField88];

        if (((UnkObj4D7948_slots *)data_0083138C)->mFieldB4[i].mField00 != 3 && info->mField80 == 7 && info->mField7C == arg0)
        {
            return 0;
        }
    }
    return n != 0;
}

s32 func_004D5B50(s16, s32, s32);

/* Synthesized from m2c (0x004D5C30) */
typedef struct UnkObj4D5C30
{
    char pad00[0x8];
    void *mField08; /* 0x08 */
    char pad0C[0x2];
    s16 mField0E; /* 0x0E */
} UnkObj4D5C30;
typedef struct UnkObj4D5C30_var_s1
{
    char pad00[0xC];
    s16 mField0C; /* 0x0C */
} UnkObj4D5C30_var_s1;

void func_004D5C30(UnkObj4D5C30 *arg0, s32 arg1, s32 arg2)
{
    u32 temp_s0;
    void *var_s1;

    var_s1 = arg0->mField08;
    s32 var_s3 = 0;
    s32 *var_s2;
    if (arg0->mField0E > 0)
    {
        s16 *kind = var_s1;
        var_s2 = ((u8 *)arg0) + 0x14;
        do
        {
            temp_s0 = *var_s2;
            if (func_004D5B50(((UnkObj4D5C30_var_s1 *)kind)->mField0C, arg1, arg2) != 0)
            {
                ((UnkObj4D5C30_var_s1 *)kind)->mField0C = func_004D59E0(arg1, temp_s0, arg2);
            }
            var_s2 += 5;
            var_s3 += 1;
            kind += 1;
        } while (var_s3 < arg0->mField0E);
    }
    return;
}

s32 func_004D4BC8(s32, s32, s32);
s32 func_004D4A50(s32);
void func_004D5CF8(s32 arg0);
void func_004D6638(s32);

/* Synthesized from m2c (0x004D4C78) */
typedef struct UnkObj4D4C78_temp_a2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4D4C78_temp_a2;
typedef struct UnkObj4D4C78_elem
{
    char pad00[0x2];
    s8 mField02; /* 0x02 */
} UnkObj4D4C78_elem;

s32 func_004D4C78(void)
{
    s32 temp_a0;
    s32 temp_s1;
    s32 temp_s4;
    s32 temp_s6;
    s32 temp_s7;
    s32 temp_v0;
    s32 var_s0;
    s32 var_s2;
    s32 var_s3;
    s32 ptr;
    void *temp_a2;

    var_s3 = 0;
    temp_v0 = func_00383EE8();
    temp_s4 = temp_v0 * 4;
    ptr = *(s32 *)(temp_s4 + data_006D1EC8);
    temp_a2 = (void *)ptr;
    if (((void *)0) != temp_a2)
    {
        temp_s6 = ((UnkObj4D4C78_temp_a2 *)temp_a2)->mField04;
        temp_s7 = temp_v0 + 1;
        for (var_s0 = 0; var_s0 < temp_s6; var_s0++)
        {
            temp_s1 = **(s32 **)(temp_s4 + data_006D1EC8) + ((var_s0 * 0xC));
            temp_a0 = temp_s1;
            if ((func_004D4A50(temp_a0)) && (((UnkObj4D4C78_elem *)(u8 *)(&lvinfo))->mField02 > 0))
            {
                func_004D5CF8(temp_s7);
                func_004D6638(temp_s7);
            }
            if (func_004D4AB8(temp_s1))
            {
                var_s3 = (var_s3 + 1);
            }
            else
            {
                var_s3 = var_s3;
            }
        }
        return func_004D4BC8(temp_v0, var_s3, temp_s6);
    }
    return 0;
}

  // 0x004D6E10
extern s32 data_006D1EC8;
s32 func_003960C0(s32);
s32 func_004D6220(s32 arg0, s32 arg1);
void func_004D6858(s32, s32, s32);
s32 func_004D4210();
s32 func_004D42C8();
extern u8 data_00628E9D;
void func_004D6748(s32 arg0, s32 arg1, u16 *arg2, s32 arg3);
s32 func_004D67A8(s32, s32, void *, s32);
void func_005D7F08(void *, s32, s32);
s32 *func_004D5340(s32 arg0);
extern s32 lvinfo;
void func_004D47F0();
s32 memAlloc(s32, s32);
void memFree(s32);
void func_004D4510(s32, s32, s32, s32);
s32 func_004D4918(void *, s32, s32);
void func_004D6060(s32);
s32 func_004D66D0(s32);
extern s32 lvlevelnum;
void *lvGetLevelSetup(s32);
extern s32 data_006D1940;
extern s32 data_006A7C78;
extern s32 levelpads;
void *padPtrFromExtref(s32);
void *func_004D0DB8(s32);
extern s32 roombb;
void *func_004CE5E8(s32);


s32 func_004D7AD8(s32, s32);
s32 func_00383EE8();
extern s32 levelplacementpads;
extern s32 leveldynaplacepads;
extern s32 numpads;
s32 func_004D5B50(s16, s32, s32);
s32 func_004D4BC8(s32, s32, s32);
s32 func_004D4A50(s32);

void func_004D6638(s32);
typedef struct UnkObj4D6940
{
    char pad00[0x128];
    s32 mField128; /* 0x128 */
    char pad12C[0x4];
    s32 mField130; /* 0x130 */
    s32 mField134; /* 0x134 */
    void *mField138; /* 0x138 */
} UnkObj4D6940;
typedef struct UnkObj4D6940_elem
{
    char pad00[0xC];
    s16 mField0C; /* 0x0C */
    char pad0E[0x9E];
    s32 mFieldAC; /* 0xAC */
} UnkObj4D6940_elem;
typedef struct UnkObj4D6940_var_t1_f
{
    s32 mField00; /* 0x00 */
    u8 mField04; /* 0x04 */
    char pad05[0x84];
    s32 mField8C; /* 0x8C */
} UnkObj4D6940_var_t1_f;
s32 func_004D6940(UnkObj4D6940 *arg0, s32 arg1)
{
    s32 temp_a6;
    s32 var_t0;
    s32 var_v0;
    s8 var_t3;
    void *var_t1;
    var_t0 = 0;
    if (0 < arg0->mField134)
    {
        __typeof__(arg0->mField130) tmp3 = arg0->mField130;
        temp_a6 = tmp3;
        __typeof__(arg0->mField138) tmp6 = arg0->mField138;
        __typeof__(arg1) tmp2 = arg1;
        var_t1 = tmp6;
        while (1)
        {
            __typeof__(((UnkObj4D6940_var_t1_f *)var_t1)) tmp4 = ((UnkObj4D6940_var_t1_f *)var_t1);
            __typeof__((temp_a6 + (tmp4->mField00 * 0xB4))) tmp8 = (temp_a6 + (tmp4->mField00 * 0xB4));
            __typeof__(((tmp4->mField00 * 0xB4) + temp_a6)) tmp5 = tmp8;
            if (((UnkObj4D6940_elem *)(u8 *)(tmp5))->mFieldAC == tmp2)
            {
                __typeof__(((UnkObj4D6940_var_t1_f *)var_t1)) tmp1 = ((UnkObj4D6940_var_t1_f *)var_t1);
                var_t3 = var_t0 < arg0->mField134;
                if (1 == tmp1->mField04)
                {
                    __typeof__(((UnkObj4D6940_var_t1_f *)var_t1)) tmp7 = ((UnkObj4D6940_var_t1_f *)var_t1);
                    __typeof__((temp_a6 + (tmp7->mField8C * 0xB4))) tmp9 = (temp_a6 + (tmp7->mField8C * 0xB4));
                    var_v0 = arg0->mField128 + (((UnkObj4D6940_elem *)(u8 *)(tmp9))->mField0C * 0x8C);
                }
                else
                {
                    goto block_7;
                }
                break;
            }
block_7:
            var_t0 += ((1));
            var_t1 += 0x220;
            var_t3 = var_t0 < arg0->mField134;
            if (!(var_t3))
            {
                goto block_8;
            }
        }
    }
    else
    {
block_8:
        var_v0 = 0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x004D4160) */
typedef struct UnkObj4D4160
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x10];
    u8 mField1C; /* 0x1C */
} UnkObj4D4160;
typedef struct UnkObj4D4160_var_t1
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x10];
    u8 mField1C; /* 0x1C */
} UnkObj4D4160_var_t1;
typedef struct UnkObj4D4160_elem
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj4D4160_elem;

s32 func_004D4160(UnkObj4D4160 *arg0)
{
    void *tmp1 = &data_006A7C78;
    s32 var_t0;
    s32 var_v0;
    void *var_t1;
    var_t0 = 0;
    if (((UnkObj4D4160_elem *)(u8 *)(tmp1))->mField28 > 0)
    {
        var_t1 = (*(void **)((u8 *)tmp1 + 0x24));
        while (1)
        {
            if (!((var_t1 == arg0) || (((UnkObj4D4160_var_t1 *)var_t1)->mField1C != arg0->mField1C) || (var_v0 = 1, (arg0->mField08 == ((UnkObj4D4160_var_t1 *)var_t1)->mField08))))
            {
                break;
            }
            var_t0 += 1;
            var_t1 += 0x20;
            if (var_t0 >= ((UnkObj4D4160_elem *)(u8 *)(tmp1))->mField28)
            {
                goto block_6;
            }
        }
    }
    else
    {
block_6:
        var_v0 = 0;
    }
    return var_v0;
}

s32 func_003D1498(s32);

/* Synthesized from m2c (0x004D5CF8) */
typedef struct UnkObj4D5CF8_elem
{
    char pad00[0xEC];
    s32 mFieldEC; /* 0xEC */
    s32 mFieldF0; /* 0xF0 */
} UnkObj4D5CF8_elem;
typedef struct UnkObj4D5CF8_sp0
{
    char pad00[0x30];
} UnkObj4D5CF8_sp0;

void func_004D5CF8(s32 arg0)
{
    void *tmp1 = &data_006A7C78;
    UnkObj4D5CF8_sp0 sp0;
    s32 temp_s0;
    s32 temp_t2;
    s32 temp_v0;
    s32 var_s1;
    var_s1 = 0;
    if (((UnkObj4D5CF8_elem *)(u8 *)(tmp1))->mFieldF0 > 0)
    {
        do
        {
            temp_t2 = var_s1 * 0x10;
            var_s1 += 1;
            temp_s0 = func_003D1498(*(s32 *)(((UnkObj4D5CF8_elem *)(u8 *)(tmp1))->mFieldEC + temp_t2));
            temp_v0 = func_004D5908(&sp0, arg0 - 1);
            if (temp_v0 == 0)
            {
                break;
            }
            func_004D5C30(temp_s0, &sp0, temp_v0);
        } while (var_s1 < ((UnkObj4D5CF8_elem *)(u8 *)(tmp1))->mFieldF0);
    }
}

s32 func_004CE250();

/* Synthesized from m2c (0x004D79D8) */
typedef struct UnkObj4D79D8_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj4D79D8_elem;

s32 func_004D79D8(s32 arg0, s32 arg1)
{
    void *tmp1 = &data_006A7C78;
    if (((UnkObj4D79D8_elem *)(u8 *)(((arg1 * 0x18) + *(s32 *)((func_004CE250() * 4) + (*(s32 *)((u8 *)tmp1 + 0x144))))))->mField08 != 0)
    {
        return func_004D7948(0);
    }
    return 0;
}

/* Synthesized from m2c (0x004D7A58) */
typedef struct UnkObj4D7A58_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj4D7A58_elem;

s32 func_004D7A58(s32 arg0, s32 arg1)
{
    void *tmp1 = &data_006A7C78;
    if (((UnkObj4D7A58_elem *)(u8 *)(((arg1 * 0x18) + *(s32 *)((func_004CE250() * 4) + (*(s32 *)((u8 *)tmp1 + 0x144))))))->mField0C != 0)
    {
        return func_004D7948(1);
    }
    return 0;
}

typedef struct UnkObj4D7AD8_elem
{
    u8 pad00[0x10];
    s32 mField10;  /* 0x10 */
    u8 pad14[0x9C];
    u8 mFieldB0;   /* 0xB0 */
    u8 padB1[0x7B];
    s32 mField12C; /* 0x12C */
    s32 mField130; /* 0x130 */
    u8 pad134[0x10];
    s32 mField144; /* 0x144 */
} UnkObj4D7AD8_elem;

typedef struct UnkObj4D7AD8_temp_v0
{
    u8 pad00[0x10];
    s32 (*mField10)(void *); /* 0x10 */
} UnkObj4D7AD8_temp_v0;

typedef struct UnkObj4D7AD8_arr
{
    u8 pad00[0x10];
    s32 mField10;  /* 0x10 */
    u8 pad14[0x04];
} UnkObj4D7AD8_arr;

#ifdef NON_MATCHING
/* 64/64 insns; commutative addu $s0,$s0,$t7 vs $t7,$t7,$s0 */
s32 func_004D7AD8(s32 arg0, s32 arg1)
{
    __typeof__(data_006A7C78) *tmp1 = &data_006A7C78;
    s32 idx;
    s32 temp_s4;
    s32 (*temp_t3)(void *);
    s32 var_s0;
    s32 var_s1;
    s8 var_t2;
    void *temp_v0;
    u16 var_v0;

    var_s1 = 0;
    idx = func_004CE250();
    temp_s4 = ((UnkObj4D7AD8_elem *)(u8 *)((arg1 * 0x18) + *(s32 *)((idx * 4) + (*(s32 *)((u8 *)tmp1 + 0x144)))))->mField10;
    if (((UnkObj4D7AD8_elem *)(u8 *)(tmp1))->mField12C > 0)
    {
        var_s0 = 0;
loop_2:
        if (((UnkObj4D7AD8_elem *)(u8 *)(((*(s32 *)((u8 *)tmp1 + 0x130)) + var_s0)))->mFieldB0 & arg0)
        {
            temp_v0 = func_004CE5E8(var_s1);
            var_t2 = 0;
            temp_t3 = ((UnkObj4D7AD8_temp_v0 *)temp_v0)->mField10;
            if (temp_t3 != NULL)
            {
                var_t2 = temp_t3(temp_v0) != 0;
            }
            if (temp_s4)
            {
                if (!(!var_t2))
                {
                    goto block_7;
                }
                var_v0 = 0;
            }
            else
            {
                if (var_t2 == 0)
                {
block_7:
                    goto block_8;
                }
                var_v0 = 1;
            }
        }
        else
        {
block_8:
            var_s0 += 0xB4;
            var_s1 += 1;
            if (var_s1 >= ((UnkObj4D7AD8_elem *)(u8 *)(tmp1))->mField12C)
            {
                goto block_9;
            }
            goto loop_2;
        }
    }
    else
    {
block_9:
        var_v0 = temp_s4 != 0;
    }
    return var_v0;
}
#endif

/* Synthesized from m2c (0x004D4438) */
typedef struct UnkObj4D4438_elem
{
    char pad00[0x12C];
    s32 mField12C; /* 0x12C */
    s32 mField130; /* 0x130 */
} UnkObj4D4438_elem;

s32 func_004D4438(s32 arg0)
{
    void *tmp1 = &data_006A7C78;
    s32 var_t1;
    s32 var_t2;
    s32 var_v0;
    var_t1 = 0;
    if (((UnkObj4D4438_elem *)(u8 *)(tmp1))->mField12C > 0)
    {
        var_t2 = ((UnkObj4D4438_elem *)(u8 *)(tmp1))->mField130;
        while (1)
        {
            var_v0 = var_t1;
            if (var_t2 == arg0)
            {
                break;
            }
            var_t1 = var_t1 + 1;
            var_t2 += 0xB4;
            if (var_t1 >= ((UnkObj4D4438_elem *)(u8 *)(tmp1))->mField12C)
            {
                goto block_4;
            }
        }
    }
    else
    {
block_4:
        var_v0 = -1;
    }
    return var_v0;
}

/* Synthesized from m2c (0x004D6320) */
typedef struct UnkObj4D6320
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s16 mField08; /* 0x08 */
    s16 mField0A; /* 0x0A */
} UnkObj4D6320;

void func_004D6320(UnkObj4D6320 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    arg0->mField00 = arg1;
    arg0->mField08 = func_004D62A0(arg2);
    arg0->mField0A = arg4;
    arg0->mField04 = func_004D6220(arg2, arg3);
}

extern s32 roomprops;
s32 moveFindRoom(s32, f32, f32);

/* Synthesized from m2c (0x004D6E10) */
typedef struct UnkObj4D6E10_temp_v0_2
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj4D6E10_temp_v0_2;

void func_004D6E10(s32 arg0)
{
    s32 *p;
    u32 n = moveFindRoom((s32)currentplayer + 0xAC, 0.1f, 0.1f);

    if (n)
    {
        p = ((s32 ***)roomprops)[n][1];
        s32 set = p[16] & (1 << arg0);

        if (set)
        {
            p[16] &= ~(1 << arg0);
        }
        else
        {
            p[16] |= 1 << arg0;
        }
    }
}

extern char data_006D19A0;

/* Synthesized from m2c (0x004D7C70) */
typedef struct UnkObj4D7C70_temp_a0
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj4D7C70_temp_a0;
typedef struct UnkObj4D7C70_temp_s0
{
    char pad00[0x144];
    s32 mField144; /* 0x144 */
} UnkObj4D7C70_temp_s0;

s32 func_004D7C70(s32 arg0, s32 arg1)
{
    struct { s32 a; s32 (*f)(s32, s32); } *t;
    s32 (**f)(s32, s32);
    s32 i;
    s32 arg2;
    s32 *e = (s32 *)(((s32 *)((UnkObj4D7C70_temp_s0 *)data_0066B914)->mField144)[func_004CE250()] + arg1 * 0x18);

    if (((UnkObj4D7C70_temp_a0 *)e)->mField10)
    {
        return func_004D7BD8(e, arg0, arg1);
    }
    t = (void *)&data_006D19A0;
    f = &t->f;
    for (i = 0; i < 3; i++)
    {
        if ((*f)(arg0, arg1))
        {
            return 1;
        }
        f += 2;
    }
    return 0;
}

void *func_004CE658(s32);

/* Synthesized from m2c (0x004D4B20) */
void func_004D4B20(s32 arg0)
{
    s32 n = arg0 + 1;
    u8 *p;
    u8 *e;
    s32 i;

    func_004D4408(arg0);
    p = (u8 *)func_004D4488(n);
    if (func_004D41D0(p))
    {
        for (i = 0; i < (*(s32 *)((u8 *)p + 0x88)); i++)
        {
            e = (u8 *)func_004CE658(((s32 *)(p + 0x8C))[i]);
            if ((*(s32 *)((u8 *)e + 0x10)))
            {
                (*(s32 (**)(void *))(e + 0x10))(e);
            }
        }
    }
}

extern s32 data_00831390;
extern s32 data_00831394;
extern f32 data_00831398;
void func_00113AC8(void *, s32, s32, s32, f32, f32, f32);
s32 weatherIsInsideWeatherBounds(void *, s8, void *, void *);
void func_002752F8(f32 *, f32, f32);

/* Synthesized from m2c (0x004D7F70) */
void func_004D7F70(void)
{
    f32 in;
    f32 all;
    s32 i;
    u8 *p;

    if (data_00831390 == -1)
    {
        return;
    }
    in = 0.0f;
    all = 0.0f;
    for (i = 0; i < lvnumplayers; i++)
    {
        p = (u8 *)(i * 0x1430 + (s32)players);
        if ((*(s32 *)((u8 *)p + 4)) >= 0)
        {
            if (weatherIsInsideWeatherBounds(p + 0xB8, (*(s8 *)((u8 *)((*(s32 *)((u8 *)p + 0x14))) + 0x30)), (void *)((*(s32 *)((u8 *)p + 0x14)) + 0x38), p))
            {
                in += 1.0f;
            }
            all += 1.0f;
        }
    }
    func_002752F8(&data_00831398, sqrtf(in / all), 0.025f);
    func_00113AC8(&data_00831394, 0, data_00831390, 0, data_00831398 + 0.3f, 50.0f, 1.0f);
}
