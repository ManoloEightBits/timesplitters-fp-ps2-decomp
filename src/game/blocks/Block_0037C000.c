#include "common/types.h"
#include "game/player.h"

// Functions of 0x0037C000..0x0037FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 memAlloc(s32, s32);       // 0x001079D8
void func_00111F70(s32);           // 0x00111F70
void func_0018C410(s32);           // 0x0018C410
void func_005D7F08(s32, s32, s32); // 0x005D7F08
extern s32 data_0069E374;
extern s32 data_0069E698;
extern s32 data_0069E878;

void func_0037D590()
{
    data_0069E374 = memAlloc(0x140, 1);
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
    data_0069E698 = memAlloc(0x130, 1);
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
    data_0069E878 = memAlloc(0x20, 1);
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

void func_0037C348();
extern f32 data_00669388;
extern s32 data_0066B924;
extern char data_0066BF80;
extern s32 data_0066EBA8;
extern char data_0069DD90;
s32 func_00104B28(s32);
s32 padNumFromExtref(s32);
void func_0018C060(void *, s32, void *);
void func_001D31E8(void **, s32, s32);
void func_00248CC0(s32, s32, s32, f32);
s32 func_00274D68(s32, s32);
void func_0037C238(void);

/* Synthesized from m2c (0x0037C740) */
typedef struct UnkObj37C740_data_0069DDA0
{
    s32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
} UnkObj37C740_data_0069DDA0;
typedef struct UnkObj37C740_temp_s0
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj37C740_temp_s0;
typedef struct UnkObj37C740_temp_s1
{
    void *mField00; /* 0x00 */
    char pad04[0x1C];
    s32 mField20; /* 0x20 */
    char pad24[0x24];
    s16 mField48; /* 0x48 */
} UnkObj37C740_temp_s1;

void func_0037C740(void)
{
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f20;
    s32 temp_t2;
    s32 var_s3;
    void ***var_s2;
    void **temp_s1;
    void *temp_s0;

    temp_f20 = data_00669388 * (1.0f / (f32) data_0066EBA8);
    if (((UnkObj37C740_data_0069DDA0 *)data_0069DDA0)->mField00 == 0)
    {
        var_s3 = lvnumplayers;
        if (var_s3 < data_0066B924)
        {
            var_s2 = (var_s3 * 4) + &data_0066BF80;
            do
            {
                temp_s1 = *var_s2;
                temp_s0 = ((UnkObj37C740_temp_s1 *)temp_s1)->mField00;
                var_s2 = (void ***)((u8 *)var_s2 + 4);
                func_0018C060(temp_s0, 0xA, func_0037C348);
                if (((UnkObj37C740_temp_s1 *)temp_s1)->mField48 == 0x5E)
                {
                    ((UnkObj37C740_temp_s1 *)temp_s1)->mField20 = 0;
                }
                var_s3 += 1;
                ((UnkObj37C740_temp_s0 *)temp_s0)->mField28 = (s32) (((UnkObj37C740_temp_s0 *)temp_s0)->mField28 & ~0x10);
                func_001D31E8(temp_s1, padNumFromExtref(0x41E), 1);
                ((UnkObj37C740_data_0069DDA0 *)data_0069DDA0)->mField00 = 1;
            } while (var_s3 < data_0066B924);
        }
    }
    temp_f0 = ((UnkObj37C740_data_0069DDA0 *)data_0069DDA0)->mField08 + temp_f20;
    ((UnkObj37C740_data_0069DDA0 *)data_0069DDA0)->mField08 = temp_f0;
    if (6e+01f < temp_f0)
    {
        ((UnkObj37C740_data_0069DDA0 *)data_0069DDA0)->mField08 = 0.0f;
        temp_t2 = ((UnkObj37C740_data_0069DDA0 *)data_0069DDA0)->mField10 + 1;
        ((UnkObj37C740_data_0069DDA0 *)data_0069DDA0)->mField14 = 0;
        ((UnkObj37C740_data_0069DDA0 *)data_0069DDA0)->mField10 = temp_t2;
        if (temp_t2 < 5)
        {
            ((UnkObj37C740_data_0069DDA0 *)data_0069DDA0)->mField18 = (s32) *(s32 *)((temp_t2 * 4) + (u8 *)&data_0069DD90);
        }
        else
        {
            ((UnkObj37C740_data_0069DDA0 *)data_0069DDA0)->mField18 = (s32) (((UnkObj37C740_data_0069DDA0 *)data_0069DDA0)->mField18 + 3);
        }
        func_00248CC0(currentplayer->localnum, 3, func_00274D68(func_00104B28(0x681), ((UnkObj37C740_data_0069DDA0 *)data_0069DDA0)->mField10 + 1), 0.0f);
    }
    temp_f1 = ((UnkObj37C740_data_0069DDA0 *)data_0069DDA0)->mField04 - temp_f20;
    ((UnkObj37C740_data_0069DDA0 *)data_0069DDA0)->mField04 = temp_f1;
    if ((((UnkObj37C740_data_0069DDA0 *)data_0069DDA0)->mField14 < ((UnkObj37C740_data_0069DDA0 *)data_0069DDA0)->mField18) && (temp_f1 < 0.0f))
    {
        func_0037C238();
        ((UnkObj37C740_data_0069DDA0 *)data_0069DDA0)->mField04 = (f32) 1e+01f;
    }
}

void func_001117B0(s32);

/* Synthesized from m2c (0x0037D500) */
typedef struct UnkObj37D500_data_0069E374
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0xC];
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    char pad24[0x50];
    s32 mField74; /* 0x74 */
} UnkObj37D500_data_0069E374;

void func_0037D500(void)
{
    func_005D7F08(data_0069E374, 0, 0x134);
    ((UnkObj37D500_data_0069E374 *)data_0069E374)->mField74 = 4;
    ((UnkObj37D500_data_0069E374 *)data_0069E374)->mField08 = 1;
    func_001117B0(0);
    ((UnkObj37D500_data_0069E374 *)data_0069E374)->mField18 = (f32) -0.36f;
    ((UnkObj37D500_data_0069E374 *)data_0069E374)->mField1C = (f32) 0.01f;
    ((UnkObj37D500_data_0069E374 *)data_0069E374)->mField20 = (f32) -0.93f;
}

/* Synthesized from m2c (0x0037F1E8) */
typedef struct UnkObj37F1E8_data_0069E374
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj37F1E8_data_0069E374;

s32 func_0037F1E8(void)
{
    return 3 - ((UnkObj37F1E8_data_0069E374 *)data_0069E374)->mField28;
}

extern char data_0069E1F8;
s32 func_0037E990(s32);

/* Synthesized from m2c (0x0037EC30) */
typedef struct UnkObj37EC30_data_0069E374
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
    char pad30[0x3C];
    s32 mField6C; /* 0x6C */
} UnkObj37EC30_data_0069E374;
typedef struct UnkObj37EC30_elem
{
    char pad00[0x44];
    s32 mField44; /* 0x44 */
} UnkObj37EC30_elem;

s32 func_0037EC30(void)
{
    s32 temp_t3;
    s32 var_s0;
    s32 var_s1;
    s32 var_v0;

    var_v0 = 0;
    var_s1 = 0;
    if (((UnkObj37EC30_data_0069E374 *)data_0069E374)->mField6C != 0)
    {
        var_s0 = 0;
        if (*(s32 *)((((UnkObj37EC30_data_0069E374 *)data_0069E374)->mField2C * 0x4C) + (u8 *)&data_0069E1F8) > 0)
        {
            do
            {
                temp_t3 = var_s0 * 4;
                var_s0 += 1;
                var_s1 += func_0037E990(((UnkObj37EC30_elem *)(u8 *)((temp_t3 + data_0069E374)))->mField44);
            } while (var_s0 < *(s32 *)((((UnkObj37EC30_data_0069E374 *)data_0069E374)->mField2C * 0x4C) + (u8 *)&data_0069E1F8));
        }
        var_v0 = var_s1;
    }
    return var_v0;
}

void func_001B3C58(void **);
void func_0012D3F0(void *, s32, f32, f32);
u32 func_00277E40();
void func_0037CBF8(void *, void *);

/* Synthesized from m2c (0x0037CD28) */
typedef struct UnkObj37CD28_data_0069DDA0
{
    char pad00[0x1C];
    s32 mField1C; /* 0x1C */
    char pad20[0xC];
    f32 mField2C; /* 0x2C */
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
} UnkObj37CD28_data_0069DDA0;
typedef struct UnkObj37CD28_temp_a1
{
    char pad00[0x78];
    s32 mField78; /* 0x78 */
} UnkObj37CD28_temp_a1;
typedef struct UnkObj37CD28_temp_s0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
    char pad80[0x18C];
    void *mField20C; /* 0x20C */
} UnkObj37CD28_temp_s0;
typedef struct UnkObj37CD28_temp_s1
{
    char pad00[0xBBC];
    f32 mFieldBBC; /* 0xBBC */
    f32 mFieldBC0; /* 0xBC0 */
    f32 mFieldBC4; /* 0xBC4 */
} UnkObj37CD28_temp_s1;

void func_0037CD28(void **arg0)
{
    f32 var_f0;
    u32 temp_v0;
    void *temp_a1;
    void *temp_s0;
    void *temp_s1;

    temp_s0 = *arg0;
    temp_a1 = ((UnkObj37CD28_temp_s0 *)temp_s0)->mField20C;
    temp_s1 = ((UnkObj37CD28_temp_s0 *)temp_s0)->mField7C;
    if ((temp_a1 != ((void *)0)) && (((UnkObj37CD28_temp_a1 *)temp_a1)->mField78 != 0))
    {
        func_0037CBF8(temp_s0, temp_a1);
        ((UnkObj37CD28_data_0069DDA0 *)data_0069DDA0)->mField2C = (f32) ((UnkObj37CD28_temp_s1 *)temp_s1)->mFieldBBC;
        ((UnkObj37CD28_data_0069DDA0 *)data_0069DDA0)->mField30 = (f32) ((UnkObj37CD28_temp_s1 *)temp_s1)->mFieldBC0;
        ((UnkObj37CD28_data_0069DDA0 *)data_0069DDA0)->mField1C = (s32) (((UnkObj37CD28_data_0069DDA0 *)data_0069DDA0)->mField1C + 1);
        ((UnkObj37CD28_data_0069DDA0 *)data_0069DDA0)->mField34 = (f32) ((UnkObj37CD28_temp_s1 *)temp_s1)->mFieldBC4;
    }
    temp_v0 = func_00277E40();
    var_f0 = (f32) (u32) temp_v0;
    func_0012D3F0(temp_s0, 0x26, 0.333f, (var_f0 * 2.3283064e-10f * 0.2f) + 1.5f);
    func_001B3C58(arg0);
}

/* Synthesized from m2c (0x0037D610) */
typedef struct UnkObj37D610
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
} UnkObj37D610;
typedef struct UnkObj37D610_data_0069E374
{
    char pad00[0x7C];
    f32 mField7C; /* 0x7C */
    f32 mField80; /* 0x80 */
    f32 mField84; /* 0x84 */
} UnkObj37D610_data_0069E374;

void func_0037D610(UnkObj37D610 *arg0)
{
    f32 temp_f2;

    ((UnkObj37D610_data_0069E374 *)data_0069E374)->mField7C = (f32) arg0->mField64;
    temp_f2 = arg0->mField68;
    ((UnkObj37D610_data_0069E374 *)data_0069E374)->mField80 = temp_f2;
    ((UnkObj37D610_data_0069E374 *)data_0069E374)->mField84 = (f32) (arg0->mField6C + 2.5f);
    ((UnkObj37D610_data_0069E374 *)data_0069E374)->mField80 = (f32) (temp_f2 + 1.0f);
}

extern s32 data_0069E690;

/* Synthesized from m2c (0x0037F668) */
void func_0037F668(void)
{
    s32 *var_s0;
    s32 var_s1;

    var_s0 = &data_0069E690;
    var_s1 = 1;
    do
    {
        var_s1 -= 1;
        func_0018C410(*var_s0);
        int tmp1 = ((u8 *)var_s0 + 4);
        var_s0 = (s32 *)tmp1;
    } while (var_s1 >= 0);
    func_0018C410(0xFB);
}

void func_00119A28(void *, void *, void *);
s32 func_00119BC8(void *, void *);

/* Synthesized from m2c (0x0037F9E0) */
typedef struct UnkObj37F9E0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj37F9E0;
typedef struct UnkObj37F9E0_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj37F9E0_arg1;
typedef struct UnkObj37F9E0_data_0069E698
{
    char pad00[0x120];
    s32 mField120; /* 0x120 */
} UnkObj37F9E0_data_0069E698;
typedef struct UnkObj37F9E0_sp0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj37F9E0_sp0;
typedef struct UnkObj37F9E0_sp10
{
    s32 mField00; /* 0x00 */
    char pad04[0x3C];
} UnkObj37F9E0_sp10;

s32 func_0037F9E0(UnkObj37F9E0 *arg0, UnkObj37F9E0_arg1 *arg1)
{
    UnkObj37F9E0_sp0 sp0;
    UnkObj37F9E0_sp10 sp10;
    s32 var_s0;
    s32 var_s1;
    s32 var_t3;
    void *temp_a1_2;

    var_s1 = 0;
    sp0.mField00 = arg1->mField00 - arg0->mField00;
    sp0.mField04 = arg1->mField04 - arg0->mField04;
    sp0.mField08 = arg1->mField08 - arg0->mField08;
    func_00119A28(&sp10, arg0, &sp0);
    if (((UnkObj37F9E0_data_0069E698 *)data_0069E698)->mField120 > 0)
    {
        var_s0 = 0;
        while (1)
        {
            temp_a1_2 = data_0069E698 + var_s0 + 4;
            var_s0 += 0x1C;
            if (!(func_00119BC8(&sp10, temp_a1_2) == 0))
            {
                var_t3 = var_s1;
                break;
            }
            var_s1 += 1;
            if (var_s1 >= ((UnkObj37F9E0_data_0069E698 *)data_0069E698)->mField120)
            {
                goto block_4;
            }
        }
    }
    else
    {
block_4:
        var_t3 = -1;
    }
    return var_t3;
}

extern s32 updateframesi;
void func_0037F240(void);

/* Synthesized from m2c (0x0037F598) */
void func_0037F598(void)
{
    s32 temp_t1;

    temp_t1 = data_008292BC + updateframesi;
    data_008292BC = temp_t1;
    if ((data_0066EBA8 * 5) < temp_t1)
    {
        func_0037F240();
        data_008292BC = 0;
    }
    return;
}

void func_0037BFB8();
void func_0037C0B0();
void func_0018C3A8(void *, void *);

/* Synthesized from m2c (0x0037C238) */
typedef struct UnkObj37C238_data_0069DDA0
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj37C238_data_0069DDA0;
typedef struct UnkObj37C238_var_s0
{
    void *mField00; /* 0x00 */
    char pad04[0x1C];
    s32 mField20; /* 0x20 */
    char pad24[0x24];
    s16 mField48; /* 0x48 */
    char pad4A[0x992];
    s32 mField9DC; /* 0x9DC */
} UnkObj37C238_var_s0;
typedef struct UnkObj37C238_var_s1
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    char pad14[0x14];
    s32 mField28; /* 0x28 */
} UnkObj37C238_var_s1;

void func_0037C238(void)
{
    s32 var_t1;
    void **var_t2;
    void *var_s0;
    void *var_s1;
    var_s0 = ((void *)0);
    var_t1 = lvnumplayers;
    var_s1 = ((void *)0);
    if (var_t1 < data_0066B924)
    {
        var_t2 = (var_t1 * 4) + &data_0066BF80;
        do
        {
            var_s0 = *var_t2;
            var_t2 += 1;
            if (!(!((((UnkObj37C238_var_s0 *)var_s0)->mField48 == 0x5E) && (((UnkObj37C238_var_s0 *)var_s0)->mField20 == 0))))
            {
                var_s1 = ((UnkObj37C238_var_s0 *)var_s0)->mField00;
                break;
            }
            var_t1 += 1;
        } while (!(var_t1 >= data_0066B924));
    }
    if (var_s1 != ((void *)0))
    {
        func_0018C3A8(var_s1, func_0037C0B0);
        func_0018C060(var_s1, 3, func_0037BFB8);
        ((UnkObj37C238_var_s1 *)var_s1)->mField28 = (s32) (((UnkObj37C238_var_s1 *)var_s1)->mField28 | 0x04000001);
        ((UnkObj37C238_var_s1 *)var_s1)->mField10 = (s32) (((UnkObj37C238_var_s1 *)var_s1)->mField10 | 0xFFFF);
        if (((UnkObj37C238_var_s0 *)var_s0)->mField20 != 1)
        {
            ((UnkObj37C238_var_s0 *)var_s0)->mField9DC = 1;
        }
        ((UnkObj37C238_data_0069DDA0 *)data_0069DDA0)->mField14 = (s32) (((UnkObj37C238_data_0069DDA0 *)data_0069DDA0)->mField14 + 1);
    }
    return;
}
