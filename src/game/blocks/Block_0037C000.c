#include "common/types.h"
#include "game/player.h"

// Functions of 0x0037C000..0x0037FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_001079D8(s32, s32);       // 0x001079D8
void func_00111F70(s32);           // 0x00111F70
void func_0018C410(s32);           // 0x0018C410
void func_005D7F08(s32, s32, s32); // 0x005D7F08
extern s32 data_0069E374;
extern s32 data_0069E698;
extern s32 data_0069E878;

void func_0037D590()
{
    data_0069E374 = func_001079D8(0x140, 1);
    func_0018C410(0x111);
    func_0018C410(0x112);
    func_0018C410(0x113);
    func_0018C410(0x114);
    func_00111F70(0xD7D);
    func_00111F70(0xD7C);
    func_00111F70(0xD7E);
    func_00111F70(0xD7F);
    func_00111F70(0x1623);
}

void func_0037F738()
{
    data_0069E698 = func_001079D8(0x130, 1);
    func_00111F70(0xD82);
}

void func_0037F778()
{
    func_005D7F08(data_0069E698, 0, 0x124);
}

void func_0037F7B0()
{
}

void func_0037FF00()
{
    func_005D7F08(data_0069E878, 0, 0x14);
}

extern void * data_0069DDA0;

/* Synthesized from m2c (0x0037C988) */
typedef struct UnkObj37C988_data_0069DDA0
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj37C988_data_0069DDA0;

void func_0037C988(void)
{
    ((UnkObj37C988_data_0069DDA0 *)data_0069DDA0)->mField0C = (s32) (((UnkObj37C988_data_0069DDA0 *)data_0069DDA0)->mField0C - 1);
}

/* Synthesized from m2c (0x0037C9B8) */
typedef struct UnkObj37C9B8_data_0069DDA0
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj37C9B8_data_0069DDA0;

s32 func_0037C9B8(void)
{
    return ((UnkObj37C9B8_data_0069DDA0 *)data_0069DDA0)->mField0C;
}

/* Synthesized from m2c (0x0037D9D8) */
typedef struct UnkObj37D9D8_data_0069E374
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj37D9D8_data_0069E374;

void func_0037D9D8(s32 *arg0, f32 *arg1, f32 *arg2)
{
    UnkObj37D9D8_data_0069E374 *p = (UnkObj37D9D8_data_0069E374 *)data_0069E374;
    *arg0 = p->mField08;
    *arg1 = (f32) p->mField04;
    *arg2 = (f32) p->mField00;
}

/* Synthesized from m2c (0x0037EC08) */
typedef struct UnkObj37EC08_data_0069E374
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj37EC08_data_0069E374;

s32 func_0037EC08(void)
{
    return ((UnkObj37EC08_data_0069E374 *)data_0069E374)->mField0C;
}

/* Synthesized from m2c (0x0037F218) */
typedef struct UnkObj37F218_data_0069E374
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
} UnkObj37F218_data_0069E374;

s32 func_0037F218(void)
{
    return ((UnkObj37F218_data_0069E374 *)data_0069E374)->mField30;
}

/* Synthesized from m2c (0x0037F710) */
typedef struct UnkObj37F710_data_0069E698
{
    char pad00[0x11C];
    s32 mField11C; /* 0x11C */
} UnkObj37F710_data_0069E698;

s32 func_0037F710(void)
{
    return ((UnkObj37F710_data_0069E698 *)data_0069E698)->mField11C;
}

extern s32 data_008292BC;
extern s32 data_008292C0;
void func_002E77E8(s32, s32);

/* Synthesized from m2c (0x0037F6C0) */

void func_0037F6C0(void)
{
    func_002E77E8((s32)players->prop->chrdata, 0);
    data_008292BC = 0;
    data_008292C0 = 0;
}

extern s32 data_00628E50;

/* Synthesized from m2c (0x0037FF38) */
typedef struct UnkObj37FF38_data_0069E878
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj37FF38_data_0069E878;
typedef struct UnkObj37FF38_elem
{
    char pad00[0x50];
    s32 mField50; /* 0x50 */
    char pad54[0x14];
    s32 mField68; /* 0x68 */
} UnkObj37FF38_elem;

s32 func_0037FF38(void)
{
    s32 var_v0;

    if (((UnkObj37FF38_elem *)(u8 *)(&data_00628E50))->mField50 & 0x40)
    {
        var_v0 = 0;
        if (((UnkObj37FF38_elem *)(u8 *)(&data_00628E50))->mField68 == 0x13)
        {
            var_v0 = ((UnkObj37FF38_data_0069E878 *)data_0069E878)->mField10;
        }
    }
    else
    {
        var_v0 = 0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x0037F1C0) */
typedef struct UnkObj37F1C0_data_0069E374
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj37F1C0_data_0069E374;

s32 func_0037F1C0(void)
{
    return ((UnkObj37F1C0_data_0069E374 *)data_0069E374)->mField2C;
}

/* Synthesized from m2c (0x0037FEC8) */


void func_0037FEC8(void)
{
    data_0069E878 = func_001079D8(0x20, 1);
}


void *func_003960C0(s32);

/* Synthesized from m2c (0x0037FF90) */
typedef struct UnkObj37FF90_temp_s0
{
    char pad00[0x1CC];
    f32 mField1CC; /* 0x1CC */
} UnkObj37FF90_temp_s0;
typedef struct UnkObj37FF90_temp_v0
{
    char pad00[0x1CC];
    f32 mField1CC; /* 0x1CC */
} UnkObj37FF90_temp_v0;

s32 func_0037FF90(void)
{
    s32 var_v0;
    void *temp_s0;
    void *temp_v0;

    temp_s0 = func_003960C0(0x53505247);
    temp_v0 = func_003960C0(0x53505232);
    if (!(((UnkObj37FF90_temp_s0 *)temp_s0)->mField1CC <= 0.0f) || (var_v0 = 1, !(((UnkObj37FF90_temp_v0 *)temp_v0)->mField1CC <= 0.0f)))
    {
        var_v0 = 0;
    }
    return var_v0;
}
