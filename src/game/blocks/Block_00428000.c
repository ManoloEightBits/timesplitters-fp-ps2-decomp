#include "common/types.h"
#include "game/vertex.h"

// Functions of 0x00428000..0x0042BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void propDelete(s32);  // 0x0018F328
s32 func_0042BBF8(s32 arg0);  // 0x0042BBF8
extern s32 lvlevelnum;
extern s32 data_006B4DAC;
extern s32 data_0082BFB4;
extern s32 data_0082BFB8;

s32 func_0042AB98()
{
    return 0xC;
}

s32 func_0042ABB8()
{
    return 0x96;
}

s32 func_0042ABD8(s32 arg0)
{
    s32 var_v0;

    if (arg0 != 0x63)
    {
        if (arg0 < 0x64)
        {
            var_v0 = 0;
            if (arg0 >= 0xA)
            {
                var_v0 = 1;
                if (arg0 >= 0xC)
                {
                    var_v0 = 0;
                    if (arg0 == 0x24)
                    {
                        goto block_5;
                    }
                }
            }
        }
        else
        {
            var_v0 = 0;
        }
    }
    else
    {
block_5:
        var_v0 = 1;
    }
    return var_v0;
}

s32 func_0042B200()
{
    return 0x96;
}

s32 func_0042B220()
{
    return 1;
}

void func_0042BAC8()
{
    if (lvlevelnum != 0x66)
    {
        if (data_0082BFB4 != 0)
        {
            propDelete(data_0082BFB4);
            data_0082BFB4 = 0;
        }
        data_0082BFB8 = 0;
    }
}

s32 func_0042BB28()
{
    return 5;
}

s32 func_0042BC98()
{
    return func_0042BBF8(data_006B4DAC);
}

void *func_00142138();

/* Synthesized from m2c (0x0042B308) */
typedef struct UnkObj42B308_elem
{
    char pad00[0x6A4];
    s32 mField6A4; /* 0x6A4 */
} UnkObj42B308_elem;

void func_0042B308(s32 arg0)
{
    ((UnkObj42B308_elem *)(u8 *)(func_00142138()))->mField6A4 = arg0;
}

extern char data_006B1FC0;

/* Synthesized from m2c (0x0042B130) */
typedef struct UnkObj42B130_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj42B130_elem;

s32 func_0042B130(s32 arg0)
{
    return ((UnkObj42B130_elem *)(u8 *)(((arg0 * 0x30) + &data_006B1FC0)))->mField0C;
}

extern char data_006D8FD8;
s32 *func_00104B28(s32);

/* Synthesized from m2c (0x0042B240) */
typedef struct UnkObj42B240_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj42B240_elem;

void func_0042B240(s32 arg0)
{
    func_00104B28(((UnkObj42B240_elem *)(u8 *)(((arg0 * 8) + &data_006D8FD8)))->mField04);
}

/* Synthesized from m2c (0x0042B480) */
typedef struct UnkObj42B480
{
    s16 mField00; /* 0x00 */
    char pad02[0x2];
    s32 mField04; /* 0x04 */
} UnkObj42B480;

void func_0042B480(UnkObj42B480 *arg0, u8 *arg1)
{
    s16 *var_t2;
    s32 *var_a0;
    s32 var_t1;

    arg0->mField00 = 0;
    arg0->mField04 = (s32) *arg1;
    var_t1 = 0;
    if (*arg1 != 0)
    {
        var_a0 = ((u8 *)arg0) + 8;
        var_t2 = arg1 + 2;
        do
        {
            var_t1 += 1;
            *var_a0 = (s32) *var_t2;
            var_t2 = (s16 *)((u8 *)var_t2 + 2);
            var_a0 = (s32 *)((u8 *)var_a0 + 4);
        } while (var_t1 < (s32) *arg1);
    }
}

extern char data_0082C520;

/* Synthesized from m2c (0x0042B278) */
s32 func_0042B278(s32 arg0)
{
    return *(s32 *)((arg0 * 4) + (u8 *)&data_0082C520);
}

extern char data_0082C568;

/* Synthesized from m2c (0x0042B2A8) */
s32 func_0042B2A8(s32 arg0)
{
    return *(s32 *)((arg0 * 4) + (u8 *)&data_0082C568);
}

s32 *func_0042B000();

/* Synthesized from m2c (0x0042B060) */
s32 func_0042B060(void)
{
    s32 temp_v0;

    temp_v0 = func_0042B000();
    return (temp_v0 == 0) ? 0 : (temp_v0 + 0x14);
}

void func_0042AC38(s32);
u32 func_0042B098(s32 arg0, s32 arg1);

/* Synthesized from m2c (0x0042B100) */
void func_0042B100(s32 arg0, s32 arg1)
{
    func_0042AC38(func_0042B098(arg0, arg1));
}

/* Synthesized from m2c (0x0042B2D8) */
typedef struct UnkObj42B2D8_elem
{
    char pad00[0x6A4];
    s32 mField6A4; /* 0x6A4 */
} UnkObj42B2D8_elem;

s32 func_0042B2D8(void)
{
    return ((UnkObj42B2D8_elem *)(u8 *)(func_00142138()))->mField6A4;
}

extern s32 data_006B3CDC;
extern s32 data_006B4D80;
void func_0042BE68();
s32 func_00151C38();
void func_0044BB90();

/* Synthesized from m2c (0x0042BDF8) */
typedef struct UnkObj42BDF8_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj42BDF8_elem;

void func_0042BDF8(void)
{
    if (func_00151C38() == 0)
    {
        if (((UnkObj42BDF8_elem *)(u8 *)(&data_006B4D80))->mField0C == 1)
        {
            ((UnkObj42BDF8_elem *)(u8 *)(&data_006B4D80))->mField0C = 0;
            data_006B3CDC = 0;
            func_0042BE68();
            return;
        }
        func_0044BB90();
    }
    return;
}

extern s32 data_0082C5A8;
void func_005D7F08(void *, s32, s32);

/* Synthesized from m2c (0x0042BA40) */
void func_0042BA40(s32 arg0)
{
    func_005D7F08(&data_0082C5A8, arg0 & 0xFF, 4);
    return;
}

extern s32 data_006B3CD4;
void func_00159008(s32, s32);
void func_0044DC80();

/* Synthesized from m2c (0x0042BDA0) */
void func_0042BDA0(void)
{
    if (func_00151C38() == 0)
    {
        func_0044DC80();
        data_006B3CDC = 0;
        func_00159008(data_006B3CD4, 0);
    }
    return;
}

extern u8 data_006B4E06;

/* Synthesized from m2c (0x0042BD18) */
s32 func_0042BD18(void)
{
    return (!(data_006B4E06 != 4)) ? 4 : 2;
}

extern s32 data_006B3D18;

/* Synthesized from m2c (0x0042BEE8) */
void func_0042BEE8(void)
{
    func_00159008(data_006B3CD4, &data_006B3D18);
    return;
}

/* Synthesized from m2c (0x0042B000) */
typedef struct UnkObj42B000_var_v0
{
    char pad00[0x1];
    s8 mField01; /* 0x01 */
    char pad02[0x2];
    s32 mField04; /* 0x04 */
} UnkObj42B000_var_v0;

s32 *func_0042B000(s32 arg0, s32 arg1)
{
    s32 *var_v0;
    u32 var_t2;

    var_v0 = &data_006B1FC0;
    var_t2 = 0;
loop_1:
    if ((((UnkObj42B000_var_v0 *)var_v0)->mField04 != arg0) || ((arg1 >= 0) && (((UnkObj42B000_var_v0 *)var_v0)->mField01 != arg1)))
    {
        var_t2 += 1;
        var_v0 = (s32 *)((u8 *)var_v0 + 0x30);
        if (var_t2 >= 0x96U)
        {
            var_v0 = ((void *)0);
        }
        else
        {
            goto loop_1;
        }
    }
    return var_v0;
}

extern s32 data_0060CD0C;
s32 miscTextureGetNum(s32);

/* Synthesized from m2c (0x00429FC8) */
typedef struct UnkObj429FC8
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
    s32 mField20; /* 0x20 */
} UnkObj429FC8;

void func_00429FC8(UnkObj429FC8 *arg0)
{
    s32 var_a0;

    arg0->mField08 = 0;
    arg0->mField1C = 0;
    arg0->mField0C = (f32) -0.225f;
    arg0->mField20 = 0;
    arg0->mField10 = (f32) 1.5f;
    arg0->mField00 = (f32) 1.58f;
    arg0->mField04 = (f32) 0.71099997f;
    if (data_0060CD0C == 4)
    {
        arg0->mField14 = miscTextureGetNum(6);
        var_a0 = 8;
    }
    else
    {
        arg0->mField14 = miscTextureGetNum(5);
        var_a0 = 4;
    }
    arg0->mField18 = miscTextureGetNum(var_a0);
}

extern char data_006287E0;

/* Synthesized from m2c (0x0042BBF8) */
typedef struct UnkObj42BBF8_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    char pad10[0x4];
    s32 mField14; /* 0x14 */
    char pad18[0x6E];
    u8 mField86; /* 0x86 */
} UnkObj42BBF8_elem;

s32 func_0042BBF8(s32 arg0)
{
    s32 var_t0;
    s32 var_v0;

    var_t0 = 0;
    var_v0 = 8;
    if (arg0 != 0x10)
    {
        if (((UnkObj42BBF8_elem *)(u8 *)(&data_006B4D80))->mField0C == 5)
        {
            var_t0 = ((UnkObj42BBF8_elem *)(u8 *)(&data_006B4D80))->mField86 == 0x10;
        }
        switch (((UnkObj42BBF8_elem *)(u8 *)(&data_006B4D80))->mField0C) /* irregular */
        {
        case 12:
            break;
        case 11:
            var_t0 = 2;
            break;
        case 13:
            var_t0 = 3;
            break;
        }
        var_v0 = ((UnkObj42BBF8_elem *)(u8 *)(((((arg0 * 0xF) + var_t0) * 4) + &data_006287E0)))->mField14;
    }
    return var_v0;
}

extern s32 data_006B3CD0;

/* Synthesized from m2c (0x0042BCC8) */
s32 func_0042BCC8(void)
{
    s32 var_v0;

    var_v0 = 0xA;
    if (lvlevelnum != 0x66)
    {
        var_v0 = func_0042BC98() - data_006B3CD0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x0042B098) */
typedef struct UnkObj42B098_var_t2
{
    char pad00[0x1];
    s8 mField01; /* 0x01 */
    char pad02[0x2];
    s32 mField04; /* 0x04 */
} UnkObj42B098_var_t2;

u32 func_0042B098(s32 arg0, s32 arg1)
{
    u8 *var_t2;
    s8 temp_t3;
    u32 var_v0;

    var_t2 = &data_006B1FC0;
    var_v0 = 0;
    while (1)
    {
        if (!((((UnkObj42B098_var_t2 *)var_t2)->mField04 != arg0) || ((arg1 >= 0) && (temp_t3 = ((UnkObj42B098_var_t2 *)var_t2)->mField01, (temp_t3 != arg1)) && (temp_t3 != -1))))
        {
            break;
        }
        var_v0 += 1;
        var_t2 += 0x30;
        if (var_v0 >= 0x96U)
        {
            var_v0 = -1U;
            break;
        }
    }
    return var_v0;
}

extern s32 data_006B3C78;
extern s32 data_006B4E24;

/* Synthesized from m2c (0x0042B9E8) */
s32 func_0042B9E8(void)
{
    s32 *var_t2;
    s32 temp_t3;
    s32 var_t0;
    s32 var_v0;

    var_t2 = &data_006B3C78;
    var_t0 = 0;
    while (1)
    {
        temp_t3 = *var_t2;
        if (temp_t3 == data_006B4E24)
        {
            var_v0 = var_t0;
            break;
        }
        var_t0 += 1;
        var_t2 = (s32 *)((u8 *)var_t2 + 4);
        if (var_t0 >= 0xC)
        {
            var_v0 = -1;
            break;
        }
    }
    return var_v0;
}

extern char data_006B5B58;

/* Synthesized from m2c (0x0042AD78) */
typedef struct UnkObj42AD78
{
    char pad00[0x108];
    s32 mField108; /* 0x108 */
} UnkObj42AD78;
typedef struct UnkObj42AD78_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x570];
    u8 mField57C; /* 0x57C */
} UnkObj42AD78_elem;

s32 func_0042AD78(UnkObj42AD78 *arg0)
{
    s32 temp_t2;

    temp_t2 = arg0->mField108;
    return ((UnkObj42AD78_elem *)(u8 *)((temp_t2 + &data_006B5B58)))->mField57C + ((UnkObj42AD78_elem *)(u8 *)(((temp_t2 * 4) + (u8 *)arg0)))->mField08;
}

s32 func_001D2820();

/* Synthesized from m2c (0x0042BD50) */
s32 func_0042BD50(void)
{
    s32 var_t3;

    if ((data_006B4E06 == 0x13) && !(func_001D2820() == 0))
    {
        var_t3 = 0;
    }
    else
    {
        var_t3 = 1;
    }
    return var_t3;
}

extern s32 mmtempbuffer;
void *MM_FileGetChunk(s32, s32);

/* Synthesized from m2c (0x0042B340) */
typedef struct UnkObj42B340_elem
{
    char pad00[0x244];
    s32 mField244; /* 0x244 */
} UnkObj42B340_elem;

s32 func_0042B340(void)
{
    s32 var_v0;

    if ((lvlevelnum != 0x64) || (((((UnkObj42B340_elem *)(u8 *)(MM_FileGetChunk(mmtempbuffer, 0xC77668)))->mField244 & 0x8000) != 0)))
    {
        var_v0 = 1;
    }
    else
    {
        var_v0 = 0;
    }
    return var_v0;
}

extern s32 data_0074DED0;

/* Synthesized from m2c (0x0042B898) */
typedef struct UnkObj42B898_elem
{
    char pad00[0x85];
    u8 mField85; /* 0x85 */
    char pad86[0xE];
    s32 mField94; /* 0x94 */
    s32 mField98; /* 0x98 */
} UnkObj42B898_elem;

s32 func_0042B898(void)
{
    s32 *var_t2;
    s32 var_t1;
    s32 var_v0;

    if (((UnkObj42B898_elem *)(u8 *)(&data_006B4D80))->mField85 != 2)
    {
        var_v0 = 0;
        if (((UnkObj42B898_elem *)(u8 *)(&data_006B4D80))->mField85 == 9)
        {
            var_t1 = ((UnkObj42B898_elem *)(u8 *)(&data_006B4D80))->mField94;
            goto block_3;
        }
    }
    else
    {
        var_t1 = ((UnkObj42B898_elem *)(u8 *)(&data_006B4D80))->mField98;
block_3:
        var_v0 = 0;
        var_t2 = &data_0074DED0;
        while (1)
        {
            if (*var_t2 == var_t1)
            {
                break;
            }
            var_v0 += 1;
            var_t2 += 1;
            if (var_v0 >= 0xB)
            {
                var_v0 = -1;
                break;
            }
        }
    }
    return var_v0;
}

extern char data_006A7110;
extern s32 data_006A7440;
extern s32 data_006B3C10;
extern u8 data_00628E9D;
extern s8 data_006B4E04;
s32 *func_0042B4E0(void);
s32 *func_0042ECF0();
void *lvGetARCADESetup(s8);
void *func_00383E48(s32);
s32 func_0042EC08();
s32 netIsNetGame();
s32 netIsNetGameClient();
extern char data_006B1170;

/* Synthesized from m2c (0x0042B608) */
typedef struct UnkObj42B608_temp_v0
{
    char pad00[0x24];
    s32 mField24; /* 0x24 */
} UnkObj42B608_temp_v0;
typedef struct UnkObj42B608_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x4];
    s32 mField0C; /* 0x0C */
    char pad10[0x10];
    s32 mField20; /* 0x20 */
} UnkObj42B608_elem;

s32 *func_0042B608(s32 arg0)
{
    s32 pick = func_0042EC08();

    if (netIsNetGame() != 0 && (netIsNetGameClient() != 0 || lvlevelnum < 0x65) && arg0 == 0)
    {
        return &data_006B3C10;
    }
    if (((struct { char pad00[0xC]; s32 mField0C; char pad10[0x10]; s32 mField20; char pad24[0x60]; s8 mField84; } *)&data_006B4D80)->mField0C == 6)
    {
        UnkObj42B608_temp_v0 *item = func_00383E48(((struct { char pad00[0xC]; s32 mField0C; char pad10[0x10]; s32 mField20; char pad24[0x60]; s8 mField84; } *)&data_006B4D80)->mField20);

        if (item->mField24 != -1)
        {
            return (s32 *)(&data_006A7110 + item->mField24 * 0x44);
        }
        return (s32 *)((u8 *)item + 0x28);
    }
    if (pick == 0 || (((struct { char pad00[0xC]; s32 mField0C; char pad10[0x10]; s32 mField20; char pad24[0x60]; s8 mField84; } *)&data_006B4D80)->mField0C == 9 && data_00628E9D == 0xA))
    {
        if (((struct { char pad00[0xC]; s32 mField0C; char pad10[0x10]; s32 mField20; char pad24[0x60]; s8 mField84; } *)&data_006B4D80)->mField0C == 9 || ((((struct { char pad00[0xC]; s32 mField0C; char pad10[0x10]; s32 mField20; char pad24[0x60]; s8 mField84; } *)&data_006B4D80)->mField0C == 11 || ((struct { char pad00[0xC]; s32 mField0C; char pad10[0x10]; s32 mField20; char pad24[0x60]; s8 mField84; } *)&data_006B4D80)->mField0C == 13 || ((struct { char pad00[0xC]; s32 mField0C; char pad10[0x10]; s32 mField20; char pad24[0x60]; s8 mField84; } *)&data_006B4D80)->mField0C == 12) && ((struct { char pad00[0xC]; s32 mField0C; char pad10[0x10]; s32 mField20; char pad24[0x60]; s8 mField84; } *)&data_006B4D80)->mField84 == 0x64))
        {
            return func_0042B4E0();
        }
        return (s32 *)(&data_006A7110 + ((UnkObj42B608_elem *)lvGetARCADESetup(((struct { char pad00[0xC]; s32 mField0C; char pad10[0x10]; s32 mField20; char pad24[0x60]; s8 mField84; } *)&data_006B4D80)->mField84))->mField04 * 0x44);
    }
    if (pick < 10)
    {
        return (s32 *)((u8 *)&data_006A7440 + pick * 0x44);
    }
    return func_0042ECF0();
}

/* Synthesized from m2c (0x0042B168) */
typedef struct UnkObj42B168_var_s0
{
    char pad00[0x1];
    s8 mField01; /* 0x01 */
    char pad02[0x2];
    s32 mField04; /* 0x04 */
    char pad08[0x4];
    s32 mField0C; /* 0x0C */
} UnkObj42B168_var_s0;

s32 func_0042B168(s32 arg0, s32 arg1)
{
    s32 *var_s0;
    s32 var_v0;

    var_s0 = &data_006B1FC0;
    while (1)
    {
        if (((UnkObj42B168_var_s0 *)var_s0)->mField04 != arg0)
        {
            var_s0 += 12;
            goto block_10;
        }
        if (func_0042ABD8(arg0) == 0)
        {
            var_v0 = ((UnkObj42B168_var_s0 *)var_s0)->mField0C;
            break;
        }
        if (arg1 == ((UnkObj42B168_var_s0 *)var_s0)->mField01)
        {
            var_v0 = ((UnkObj42B168_var_s0 *)var_s0)->mField0C;
            break;
        }
        var_s0 += 12;
block_10:
        if (!(!((u32) var_s0 >= (u32) ((u8 *)&data_006B1FC0 + 0x1C20))))
        {
            var_v0 = -1;
            break;
        }
    }
    return var_v0;
}

void propDelete(s32);  // 0x0018F328
s32 func_0042BBF8(s32 arg0);  // 0x0042BBF8
extern s32 lvlevelnum;
extern s32 data_006B4DAC;
extern s32 data_0082BFB4;
extern s32 data_0082BFB8;
void *func_00142138();
extern char data_006B1FC0;
extern char data_006D8FD8;
s32 *func_00104B28(s32);
extern char data_0082C520;
extern char data_0082C568;
s32 *func_0042B000();
void func_0042AC38(s32);
u32 func_0042B098(s32 arg0, s32 arg1);
extern s32 data_006B3CDC;
extern s32 data_006B4D80;
s32 func_00151C38();
void func_0044BB90();
extern s32 data_0082C5A8;
void func_005D7F08(void *, s32, s32);
extern s32 data_006B3CD4;
void func_00159008(s32, s32);
void func_0044DC80();
extern u8 data_006B4E06;
extern s32 data_006B3D18;
extern s32 data_0060CD0C;
s32 miscTextureGetNum(s32);
extern char data_006287E0;
extern s32 data_006B3CD0;
extern s32 data_006B3C78;
extern s32 data_006B4E24;
extern char data_006B5B58;
s32 func_001D2820();
extern s32 mmtempbuffer;
extern s32 data_0074DED0;
extern char data_006A7110;
extern s32 data_006A7440;
extern s32 data_006B3C10;
extern u8 data_00628E9D;
extern s8 data_006B4E04;

s32 *func_0042ECF0();
void *lvGetARCADESetup(s8);
void *func_00383E48(s32);
s32 func_0042EC08();
s32 netIsNetGame();
s32 netIsNetGameClient();
extern char data_006B1170;
extern s32 data_006B3CE0;
extern s32 data_006B3CF0;
extern s32 data_006B4D60;
extern s32 data_006B4D50;
void func_0052E4C8(s32, void *, void *, void *);
void func_0042BE68(void)
{
    if (!data_006B3CDC)
    {
        data_006B3CDC = 1;
        func_0052E4C8(data_006B3CD4, &data_006B4D50, &data_006B3CE0, &data_006B3CF0);
        return;
    }
    func_00159008(data_006B3CD4, &data_006B4D60);
    return;
}

extern s32 data_006B4E10;
extern s32 data_0074DF00;
extern s32 data_0066EBA8;

/* Synthesized from m2c (0x0042B910) */
s32 func_0042B910(void)
{
    s32 i;
    s32 rate;

    for (i = 0; i < 7; i++)
    {
        if (((s32 *)&data_0074DF00)[i] == data_006B4E10 / (data_0066EBA8 * 60))
        {
            return i;
        }
    }
    rate = data_0066EBA8 == 60 ? 50 : 60;
    for (i = 0; i < 7; i++)
    {
        if (((s32 *)&data_0074DF00)[i] == data_006B4E10 / (rate * 60))
        {
            return i;
        }
    }
    return -1;
}

void func_002E0B58(s32, s32, s32, s32, s32);
void func_002E0F48();
void func_002E10E0();

/* Synthesized from m2c (0x00428540) */
typedef struct UnkObj428540_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj428540_arg2;
typedef struct UnkObj428540_arg3
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj428540_arg3;

typedef struct UnkObj428540_point
{
    f32 x;
    f32 y;
    f32 z;
    f32 u;
    f32 v;
    s32 mField14;
} UnkObj428540_point;

typedef struct UnkObj428540_grid
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    UnkObj428540_point points[10][10]; /* 0x0C */
} UnkObj428540_grid;

void func_00428540(s32 arg0, u32 arg1, UnkObj428540_arg2 *arg2, UnkObj428540_arg3 *arg3, f32 fparg0, f32 fparg1)
{
    UnkObj428540_grid *grid = (UnkObj428540_grid *)arg3;
    s32 i;
    s32 j;
    s32 column;
    UnkObj428540_point *q;
    UnkObj428540_grid *row;
    UnkObj428540_point *p;
    f32 y0;
    f32 y1;
    f32 limit = arg2->mField04 + (grid->mField08 * fparg0 - 2.0f * grid->mField08 * fparg1 * fparg0);

    for (i = 0; i < ((s32 *)arg3)[0] - 1; i++)
    {
        y0 = arg2->mField04 + grid->points[0][i].y * fparg0;
        if (y0 > limit)
        {
            y1 = arg2->mField04 + grid->points[0][i + 1].y * fparg0;
            if (y1 < limit)
            {
                y1 = limit;
            }
            func_002E0B58(2, 0x92, 0, grid->mField04 * 2, arg0);
            for (j = 0; j < grid->mField04; j++)
            {
                column = i * 0x18;
                row = (UnkObj428540_grid *)((u8 *)grid + column);
                p = &grid->points[j][i];
                q = (UnkObj428540_point *)(j * 0xF0 + (s32)row + 0x24);
                vertexPutBatch(arg2->mField00 + p->x * fparg0, y0, arg2->mField08 + p->z * fparg0);
                vertexTexture(p->u, p->v);
                vertexColour(arg1);
                vertexPutBatch(arg2->mField00 + q->x * fparg0, y1, arg2->mField08 + q->z * fparg0);
                vertexTexture(p->u, p->v);
                vertexColour(arg1);
            }
            func_002E0F48();
        }
    }
}

s32 fptoui(f32);

/* Synthesized from m2c (0x00428178) */
typedef struct UnkObj428178_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj428178_arg2;

typedef struct UnkObj428178_point
{
    f32 x;
    f32 y;
    f32 z;
    f32 u;
    f32 v;
    s32 mField14;
} UnkObj428178_point;

typedef struct UnkObj428178_grid
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    UnkObj428178_point points[10][10]; /* 0x0C */
} UnkObj428178_grid;

void func_00428178(s32 arg0, u32 arg1, UnkObj428178_arg2 *arg2, s32 *arg3, f32 fparg0)
{
    UnkObj428178_grid *grid = (UnkObj428178_grid *)arg3;
    s32 j;
    s32 i;
    u32 a = arg1 >> 24;
    f32 scale = 1.0f / grid->mField08;
    s32 r = arg1 & 0xFF;
    s32 g = (arg1 >> 8) & 0xFF;
    s32 b = (arg1 >> 16) & 0xFF;

    for (i = 0; i < grid->mField04 - 1; i++)
    {
        func_002E0B58(2, 0x91, 0, grid->mField00 * 2, arg0);
        for (j = 0; j < grid->mField00; j++)
        {
            UnkObj428178_point *p = &grid->points[i][j];
            UnkObj428178_point *q = &grid->points[i + 1][j];

            {
                f32 t = p->x * scale * 32.0f;
                u32 cr = (u32)(r + t);
                u32 cg = (u32)(g + t);
                u32 cb = (u32)(b + t);
                u32 c = (cr & 0xFF) | ((a & 0xFF) << 24) | (((cb & 0xFF) << 16) | ((cg & 0xFF) << 8));
            
                vertexPut(arg2->mField00 + p->x * fparg0, arg2->mField04 + p->y * fparg0, arg2->mField08 + p->z * fparg0);
                vertexColour(c);
                vertexTexture(p->u, p->v);
            }
            {
                f32 t = q->x * scale * 32.0f;
                u32 cr = (u32)(r + t);
                u32 cg = (u32)(g + t);
                u32 cb = (u32)(b + t);
                u32 c = (cr & 0xFF) | ((a & 0xFF) << 24) | (((cb & 0xFF) << 16) | ((cg & 0xFF) << 8));
            
                vertexPut(arg2->mField00 + q->x * fparg0, arg2->mField04 + q->y * fparg0, arg2->mField08 + q->z * fparg0);
                vertexTexture(p->u, p->v);
                vertexColour(c);
            }
        }
        func_002E0F48();
    }
}

/* Synthesized from m2c (0x0042B3A0) */
typedef struct { s32 v[17]; } UnkObj42B3A0_s68;
void func_0042B3A0(s32 *arg0)
{
    s32 *var_a0;
    s32 *var_a0_2;
    s32 *var_t3;
    s32 *var_v0;
    s32 temp_s0;

    temp_s0 = func_0042EC08();
    if (netIsNetGame() != 0)
    {
        var_a0 = arg0;
        var_t3 = &data_006B3C10;
        *(UnkObj42B3A0_s68 *)(var_t3) = *(UnkObj42B3A0_s68 *)(var_a0);

    }
    else if (temp_s0 >= 0xA)
    {
        var_v0 = func_0042ECF0();
        var_a0_2 = arg0;
        *(UnkObj42B3A0_s68 *)(var_v0) = *(UnkObj42B3A0_s68 *)(var_a0_2);

    }
    return;
}

extern s32 data_006A7374;
extern s32 data_0082BBF0;
void memset(void *, s32, s32);

/* Synthesized from m2c (0x0042B4E0) */
s32 *func_0042B4E0(void)
{
    typedef struct
    {
        s32 x0;
        s32 n;
        s32 v[15];
    }
    Set;
    u8 *c = (u8 *)MM_FileGetChunk(mmtempbuffer, 0xC77668);
    s32 n;
    if (c)
    {
        n = (*(s16 *)((u8 *)c + 0x40));
        memset(&data_0082BBF0, 0, 0x44);
        if (n >= 0xA)
        {
            func_0042B480(&data_0082BBF0, c + 0x42);
        }
        else
        {
            *(Set *)&data_0082BBF0 = ((Set *)&data_006A7440)[n];
        }
        if (data_00628E9D == 0xA)
        {
            ((Set *)&data_0082BBF0)->v[((Set *)&data_0082BBF0)->n++] = 0x38;
        }
        return (s32 *)&data_0082BBF0;
    }
    return (s32 *)&data_006A7374;
}

/* Synthesized from m2c (0x0042ADB8) */
typedef struct UnkObj42ADB8
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x100];
    s32 mField108; /* 0x108 */
} UnkObj42ADB8;
void func_0042ADB8(UnkObj42ADB8 *arg0)
{
    typedef struct
    {
        s32 who[300];
        s8 slot[0xC4];
        s32 n;
        s32 x578;
        u8 first[0x40];
        u8 num[0x40];
    }
    G;
    s32 i;
    s32 t = 0;
    for (i = 0; i < ((G *)&data_006B5B58)->n; i++)
    {
        if (((G *)&data_006B5B58)->who[i] == (*(s32 *)((u8 *)arg0 + 0)) && ((*(s32 *)((u8 *)arg0 + 4)) < 0 || ((G *)&data_006B5B58)->slot[i] == (*(s32 *)((u8 *)arg0 + 4))))
        {
            (*(s32 *)((u8 *)arg0 + 0x108)) = t;
            ((s32 *)((u8 *)arg0 + 8))[t] = i - ((G *)&data_006B5B58)->first[t];
            return;
        }
        if (i - ((G *)&data_006B5B58)->first[t] == ((G *)&data_006B5B58)->num[t] - 1)
        {
            t++;
        }
    }
}
