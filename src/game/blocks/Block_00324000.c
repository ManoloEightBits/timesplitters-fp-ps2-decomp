#include "common/types.h"
#include "game/player.h"

// Functions of 0x00324000..0x00327FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00375A08(s32); // 0x00375A08

void func_00326908()
{
    func_00375A08(5);
}

/* Synthesized from m2c (0x00324748) */
s32 func_00324748(void)
{
    s32 var_v0;
    u32 temp_t2;

    temp_t2 = currentplayer->mFieldDF8;
    switch (temp_t2)
    {
    case 0x3E:
    case 0x3F:
    case 0x40:
    case 0x55:
    case 0x58:
        var_v0 = 1;
        break;
    case 0x41:
    case 0x42:
        var_v0 = 2;
        break;
    case 0x44:
    case 0x45:
    case 0x48:
    case 0x49:
    case 0x4A:
    case 0x4B:
    case 0x4D:
    case 0x51:
    case 0x52:
    case 0x53:
        var_v0 = 3;
        break;
    default:
        var_v0 = 0;
        break;
    case 0x1:
    case 0x5:
    case 0x7:
    case 0x9:
    case 0xA:
    case 0xB:
    case 0xD:
    case 0xE:
    case 0xF:
    case 0x10:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1A:
    case 0x1B:
    case 0x1C:
    case 0x1D:
    case 0x1F:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2F:
    case 0x33:
    case 0x5C:
        var_v0 = 4;
        break;
    }
    return var_v0;
}

void func_0018C060();

/* Synthesized from m2c (0x00327408) */
typedef struct UnkObj327408
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj327408;

void func_00327408(UnkObj327408 *arg0)
{
    arg0->mField18 = (s32) (arg0->mField18 | 2);
    func_0018C060(arg0, 3, 0);
}

extern s32 data_00827B98;
void func_00327860();
void func_003278F8();
s32 func_003273B8();
void func_00327440(s32);
s32 func_003275D8();
void func_00327638(s32);
void func_003279C0();
void func_00327A28(s32);

/* Synthesized from m2c (0x00327F58) */
typedef struct UnkObj327F58_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x10];
    s32 mField18; /* 0x18 */
} UnkObj327F58_elem;

void func_00327F58(s32 arg0, s32 arg1)
{
    switch (arg1)
    {
    case 1:
        func_00327440(((UnkObj327F58_elem *)(u8 *)(&data_00827B98))->mField04);
        func_00327638(((UnkObj327F58_elem *)(u8 *)(&data_00827B98))->mField18);
        func_00327A28(0);
        func_003278F8();
        break;
    case 2:
        ((UnkObj327F58_elem *)(u8 *)(&data_00827B98))->mField04 = func_003273B8();
        ((UnkObj327F58_elem *)(u8 *)(&data_00827B98))->mField18 = func_003275D8();
        func_003279C0();
        func_00327860();
        break;
    }
}

void func_00375BF8(s32, f32);
s32 func_003960C0(s32);

/* Synthesized from m2c (0x00326270) */
void func_00326270(void)
{
    if (func_003960C0(0x53525432) == 0)
    {
        func_00375BF8(0xC, 0.0f);
    }
    return;
}

extern void * data_00827B90;

/* Synthesized from m2c (0x003273B8) */
typedef struct UnkObj3273B8_data_00827B90
{
    char pad00[0x668];
    s32 mField668; /* 0x668 */
} UnkObj3273B8_data_00827B90;
typedef struct UnkObj3273B8_elem
{
    char pad00[0xA0];
    s32 mFieldA0; /* 0xA0 */
} UnkObj3273B8_elem;

s32 func_003273B8(void)
{
    s32 temp_v0;

    temp_v0 = ((UnkObj3273B8_elem *)(u8 *)((*(void **)((u8 *)(func_003960C0(0x574E4C46)) + 0x7C))))->mFieldA0;
    return (((UnkObj3273B8_data_00827B90 *)data_00827B90)->mField668 != 0) ? (temp_v0 | 0x80) : temp_v0;
}

/* Synthesized from m2c (0x003275D8) */
typedef struct UnkObj3275D8_temp_s0
{
    char pad00[0xA0];
    s32 mFieldA0; /* 0xA0 */
} UnkObj3275D8_temp_s0;
typedef struct UnkObj3275D8_elem
{
    char pad00[0xA0];
    s32 mFieldA0; /* 0xA0 */
} UnkObj3275D8_elem;

s32 func_003275D8(void)
{
    void *temp_s0;

    temp_s0 = (*(void **)((u8 *)(func_003960C0(0x43594556)) + 0x7C));
    return ((UnkObj3275D8_temp_s0 *)temp_s0)->mFieldA0 | (((UnkObj3275D8_elem *)(u8 *)((*(void **)((u8 *)(func_003960C0(0x544C4452)) + 0x7C))))->mFieldA0 << 8);
}

/* Synthesized from m2c (0x00327CF8) */
typedef struct UnkObj327CF8_data_00827B90
{
    char pad00[0x658];
    void *mField658; /* 0x658 */
} UnkObj327CF8_data_00827B90;
typedef struct UnkObj327CF8_elem
{
    char pad00[0x10];
    f32 mField10; /* 0x10 */
} UnkObj327CF8_elem;

s32 func_00327CF8(void)
{
    s32 var_v0;

    var_v0 = 1;
    if (!(0.1f < ((UnkObj327CF8_elem *)(u8 *)((*(void **)((u8 *)(((UnkObj327CF8_data_00827B90 *)data_00827B90)->mField658) + 0x7C))))->mField10))
    {
        var_v0 = 0;
    }
    return var_v0;
}

extern s32 data_0068AB38;
extern s32 data_0069C2C8;
void func_00327D48(s32);
u8 func_00327B38();
void func_00327C08(u8);
s32 func_00375980(void *);

/* Synthesized from m2c (0x00327DA0) */
typedef struct UnkObj327DA0
{
    char pad00[0xA];
    u8 mField0A; /* 0x0A */
} UnkObj327DA0;

void func_00327DA0(UnkObj327DA0 *arg0, s32 arg1)
{
    switch (arg1)                                   /* irregular */
    {
    case 1:
        func_00327C08(arg0->mField0A);
        func_00327D48(0);
        return;
    case 3:
        if (func_00375980(&data_0068AB38) != 0)
        {
            func_00375BF8(data_0069C2C8, 0);
            return;
        }
        return;
    case 2:
        do {
            char *tmp1 = func_00327B38();
            arg0->mField0A = tmp1;
            func_00327CF8();
        } while (0);
        break;
    }
}
