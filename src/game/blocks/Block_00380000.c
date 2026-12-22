#include "common/types.h"
#include "game/player.h"

// Functions of 0x00380000..0x00383FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_0037A1E0();     // 0x0037A1E0
void func_0037B9B8();     // 0x0037B9B8
void func_00383E48(s32);  // 0x00383E48
extern s32 data_00628EB8;
extern s32 data_00828798;
extern s32 data_0082879C;

void func_00380AB0()
{
    func_00383E48(data_00628EB8);
}

s32 func_00380AE0()
{
    return data_00828798;
}

s32 func_00380B08()
{
    return data_0082879C;
}

void func_00381720()
{
    if (data_00628EB8 == 0xA)
    {
        func_0037B9B8();
    }
}

s32 func_003834A8()
{
    return data_00628EB8;
}

s32 func_00383BC0()
{
    s32 var_v0;

    switch (data_00628EB8)
    {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 15:
    case 16:
    case 18:
    case 19:
    case 20:
        var_v0 = 1;
        break;
    default:
        var_v0 = 0;
        break;
    }
    return var_v0;
}

void func_00383DF8()
{
    if ((u32) (data_00628EB8 - 6) < 3U)
    {
        func_0037A1E0();
    }
}

extern s32 data_0066EBA8;

/* Synthesized from m2c (0x00383DB8) */
typedef struct UnkObj383DB8
{
    char pad00[0x4];
    u32 mField04; /* 0x04 */
    char pad08[0x8];
    s32 mField10; /* 0x10 */
} UnkObj383DB8;

s32 func_00383DB8(UnkObj383DB8 *arg0)
{
    s32 var_v0;

    if ((u32) arg0->mField04 < 2U)
    {
        var_v0 = arg0->mField10 * data_0066EBA8;
    }
    else
    {
        var_v0 = arg0->mField10;
    }
    return var_v0;
}

extern char data_008287A0;
extern char data_008289A0;

/* Synthesized from m2c (0x00381AC0) */

void func_00381AC0(s8 **arg0, s8 **arg1, s32 arg2)
{
    s32 temp_t0;
    s8 *temp_t1;
    s8 *temp_t3;

    *arg0 = ((void *)0);
    temp_t0 = arg2 * 0xFF;
    *arg1 = ((void *)0);
    temp_t3 = temp_t0 + &data_008287A0;
    if (*temp_t3 != 0)
    {
        *arg0 = temp_t3;
    }
    temp_t1 = (currentplayer->mField04 * 0x1FE) + temp_t0 + &data_008289A0;
    if (*temp_t1 != 0)
    {
        *arg1 = temp_t1;
    }
}

/* Synthesized from m2c (0x00380340) */
typedef struct UnkObj380340_arg1
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    char pad24[0x9B8];
    s32 mField9DC; /* 0x9DC */
} UnkObj380340_arg1;

void func_00380340(s32 arg0, UnkObj380340_arg1 *arg1)
{
    data_00828798 += 0x19;
    if (arg1->mField20 != 1)
    {
        arg1->mField9DC = 1;
    }
}

typedef struct UnkObj383C18
{
    char pad00[0xA0];
    u32 mFieldA0; /* 0xA0 */
} UnkObj383C18;
u32 func_00383C18(UnkObj383C18 *arg0, u32 arg1)
{
    return (arg0->mFieldA0 & (1 << arg1)) != 0;
}

/* Synthesized from m2c (0x003826D0) */


s32 func_003826D0(s32 arg0)
{
    f32 temp_f2;

    temp_f2 = (f32) data_0066EBA8;
    return (s32) (((f32) (s32) (((f32) arg0 * 1e+01f) / temp_f2) * temp_f2) / 1e+01f);
}
