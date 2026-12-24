#include "common/types.h"
#include "game/view.h"

// Functions of 0x00308000..0x0030BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 lvlevelnum;
extern s32 data_008275E0;
extern s32 data_008275E4;

void func_00308F88()
{
}

s32 func_003099E8()
{
    return 0;
}

s32 func_00309A08()
{
    return 0;
}

void func_00309A28()
{
}

s32 func_00309AC0()
{
    return (u32) (lvlevelnum - 0x65) < 2U;
}

void func_00309AF0()
{
    data_008275E0 = 0;
    data_008275E4 = 0;
}

extern s32 data_0066EBAC;
extern s32 data_0066EBB0;
s32 func_0013B340();
void func_001982D0();
void func_001C6100();
void func_0022F950();
void func_002611F8();
void dlSetClip(s32, s32, s32, s32);
void func_004E5EB0();

/* Synthesized from m2c (0x00308860) */
void func_00308860(void)
{
    if (func_0013B340() != 0)
    {
        dlSetClip(0, 0, data_0066EBAC, data_0066EBB0);
        func_0022F950();
        func_004E5EB0();
        func_001982D0();
        func_002611F8();
        func_001C6100();
    }
    return;
}

void func_00328B68();

/* Synthesized from m2c (0x00309990) */
void func_00309990(s32 arg0)
{
    if ((lvlevelnum == 0xB) && (arg0 == 2))
    {
        func_00328B68(arg0, 1);
    }
}

void func_0035C0A8();
void *func_00183250();

/* Synthesized from m2c (0x00309828) */
typedef struct UnkObj309828_temp_v0
{
    char pad00[0xC];
    u32 mField0C; /* 0x0C */
} UnkObj309828_temp_v0;
typedef struct UnkObj309828_temp_v0_3
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj309828_temp_v0_3;

void func_00309828(s32 arg0)
{
    void *o;
    u32 id;

    switch (lvlevelnum)
    {
    case 11:
        if (arg0 == 0)
        {
            func_00328B68(0, 0);
            func_00328B68(2, 0);
            func_00328B68(1, 0);
        }
        break;
    case 34:
        o = func_00183250();
        if ((o != ((void *)0)) && (arg0 == 0) && ((id = ((UnkObj309828_temp_v0 *)o)->mField0C), ((id < 0x1A6U) || ((u32) (id - 0x39E) < 0x78U) || ((u32) (id - 0x464) < 0xC5U) || ((u32) (id - 0x6D9) < 0x33U) || ((u32) (id - 0x9DF) < 0xB7U))))
        {
            func_00328B68(0, 0);
            func_00328B68(2, 0);
            func_00328B68(1, 0);
        }
        break;
    case 33:
        o = func_00183250();
        if ((o != ((void *)0)) && (arg0 == 0) && ((id = ((UnkObj309828_temp_v0_3 *)o)->mField0C), (((u32) (id - 0x14B) < 0x5AU) || ((u32) (id - 0x2A9) < 0x5A0U))))
        {
            func_00328B68(0, 0);
            func_00328B68(2, 0);
            func_00328B68(1, 0);
        }
        break;
    case 17:
        if ("mine cart ride" != ((void *)0))
        {
            func_0035C0A8();
        }
        break;
    }
}

extern s32 data_00628E50;
extern u8 data_00628E9D;
void func_001128F0();
void windowSetCurrent(s32);
void func_0014B478();
void camTick();
void particleTick();
void func_0027C5E8();
void func_00110E90();
void func_00112138();
void func_00124248();
void func_00127398();
void func_0013ACC0(s32);
void func_00163378();
void func_0016F800();
void func_001858C8();
void func_00191288();
void func_00196CE8();
void func_001BB408();
void func_001D92C0();
void func_001F9608();
void weatherTick();
void func_0023E920();
void func_0023FC60();
void func_002866E0();
void func_0028EAE0();
void func_002F59C8();
void func_002F59E8();
void func_0038BD10();
void func_00466CC8();
void func_00485A78();
void creditsTick();
void func_004E0960();
s32 func_004F5550();
s32 func_004F58D8(s32);

/* Synthesized from m2c (0x003080B0) */
typedef struct UnkObj3080B0_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0x49];
    u8 mField4D; /* 0x4D */
    char pad4E[0x2];
    s32 mField50; /* 0x50 */
    char pad54[0x761C];
    s32 mField7670; /* 0x7670 */
} UnkObj3080B0_elem;

// name: TS2 OPM53 SCUS-97176 symtab lvTickAfter (lv/lv.c)
void lvTickAfter(void)
{
    s32 var_a0;

    func_00163378();
    switch (((UnkObj3080B0_elem *)(u8 *)(&lvlevelnum))->mField00)
    {
    case 0x65:
        windowSetCurrent((s32)currentview + 0x224);
        func_00196CE8();
        func_00191288();
        func_00112138();
        func_001128F0();
        func_00127398();
        func_00124248();
        func_0027C5E8();
        particleTick();
        return;
    case 0x66:
        windowSetCurrent((s32)currentview + 0x224);
        func_00485A78();
        camTick();
        /* Duplicate return node #3. Try simplifying control flow for better match */
        func_00196CE8();
        func_00191288();
        func_00112138();
        func_001128F0();
        func_00127398();
        func_00124248();
        func_0027C5E8();
        particleTick();
        return;
    case 0x67:
        windowSetCurrent((s32)currentview + 0x224);
        func_00112138();
        func_001128F0();
        func_0014B478();
        return;
    case 0x68:
        windowSetCurrent((s32)currentview + 0x224);
        creditsTick();
        func_00196CE8();
        func_00191288();
        func_00112138();
        func_001128F0();
        return;
    case 0x69:
        camTick();
        return;
    case 0x6A:
    case 0x6B:
        windowSetCurrent((s32)currentview + 0x224);
        return;
    default:
        windowSetCurrent((s32)currentview + 0x224);
        func_0016F800();
        if (((UnkObj3080B0_elem *)(u8 *)(&data_00628E50))->mField50 & 0x20000000)
        {
            func_001D92C0();
            func_0023FC60();
            particleTick();
            weatherTick();
            func_00196CE8();
            func_00191288();
            func_00112138();
            func_001F9608();
            func_001128F0();
            func_0028EAE0();
            func_0027C5E8();
            return;
        }
        func_0023FC60();
        particleTick();
        func_001BB408();
        weatherTick();
        func_0023E920();
        func_00196CE8();
        func_00191288();
        func_002F59E8();
        func_002866E0();
        func_001D92C0();
        func_002F59C8();
        func_004E0960();
        func_00112138();
        func_001128F0();
        func_0028EAE0();
        func_0027C5E8();
        func_0038BD10();
        func_001858C8();
        func_00110E90();
        func_00466CC8();
        if (((UnkObj3080B0_elem *)(u8 *)(&data_00628E50))->mField4D == 0xA)
        {
            if (((UnkObj3080B0_elem *)(u8 *)(&lvlevelnum))->mField00 == 0x38)
            {
                creditsTick();
            }
        }
        if (data_00628E9D != 0xA)
        {
            var_a0 = 0;
            if (func_004F5550() != 0)
            {
                var_a0 = func_004F58D8(0) != 0;
            }
            func_0013ACC0(var_a0);
        }
        return;
    }
}

extern s32 data_008275E8;

/* Synthesized from m2c (0x00309BD0) */
typedef struct UnkObj309BD0_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj309BD0_elem;

void func_00309BD0(void)
{
    UnkObj309BD0_elem *tmp2 = ((UnkObj309BD0_elem *)(u8 *)(&data_008275E8));
    *(f32 *)&tmp2->mField04 = 0.0f;
    *(f32 *)&tmp2->mField00 = 0.0f;
}
