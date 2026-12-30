#include "common/types.h"
#include "game/player.h"

// Functions of 0x0051C000..0x0051FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_0010AAA8(s32);               // 0x0010AAA8
void func_00160E20(s32);              // 0x00160E20
void func_001A6A00(s32, s32);         // 0x001A6A00
void func_001A6A40(s32, s32);         // 0x001A6A40
void func_001A6BA0(s32, s32);         // 0x001A6BA0
void func_001A6D88(s32);              // 0x001A6D88
s32 func_001A6ED8(s32);               // 0x001A6ED8
void func_0028D140(s32, s32, s32);    // 0x0028D140
void func_00517418(void *, s32, s32); // 0x00517418
void func_00517860(void *, s32, s32); // 0x00517860
void func_00517900(void *);           // 0x00517900
s32 func_00518B18(void *, s32);      // 0x00518B18
void func_005206C0(void *);           // 0x005206C0
void func_005D7F08(void *, s32, s32); // 0x005D7F08
extern s32 data_006EDA60;
extern s32 data_006EDC2C;
extern s32 data_006EDDE0;
extern s32 data_006EDE40;
extern s32 data_006EE708;
extern s32 data_006EE738;
extern s32 data_006EE768;
extern s32 data_006EE888;
extern s32 data_008376D0;
extern s32 data_00837D30;
extern s32 data_00837E18;

void func_0051C3E8()
{
    func_005D7F08(&data_008376D0, 0, 0x4C);
    func_00160E20(0x360);
    func_00160E20(0x361);
    func_00160E20(0x362);
    func_00160E20(0x368);
    func_00160E20(0x366);
    func_00160E20(0x368);
    func_00160E20(0x369);
    func_00160E20(0x36A);
    func_00160E20(0x36B);
    func_00160E20(0x36C);
    func_00160E20(0x36D);
    func_00160E20(0x36E);
    func_00160E20(0x36F);
    func_00160E20(0x370);
    func_00160E20(0x371);
    func_00160E20(0x372);
    func_00160E20(0x373);
    func_00160E20(0x374);
}

void func_0051CD20(s32 arg0)
{
    func_00518B18(&data_006EDA60, arg0);
    if (data_00837E18 == 0)
    {
        func_0028D140(0x1059, 0x100, 0);
        data_00837E18 = 1;
    }
}

void func_0051D280()
{
    data_006EDC2C = 0;
    func_00517418(&data_006EDDE0, 1, 1);
}

void func_0051D3E0()
{
    func_001A6D88(func_001A6ED8(0x30303031));
    func_001A6A00(func_001A6ED8(0x30303031), 2);
    func_00517418(&data_006EDE40, 0, 1);
}

void func_0051D698()
{
    s32 temp_v0;

    temp_v0 = func_001A6ED8(0x43445744);
    func_001A6A00(temp_v0, 0x4000);
    func_001A6A40(temp_v0, 2);
    func_001A6BA0(temp_v0, 1);
}

void func_0051E7C0()
{
    func_005D7F08(&data_00837D30, 0, 0x4C);
    func_00160E20(0x363);
    func_00160E20(0x364);
    func_00160E20(0x365);
}

void func_0051E810()
{
    s32 temp_s0;

    func_005206C0(&data_006EE768);
    temp_s0 = func_0010AAA8(0x1A);
    func_00517900(&data_006EE708);
    func_00517900(&data_006EE738);
    func_0010AAA8(temp_s0);
}

void func_0051EB80()
{
    func_005206C0(&data_006EE888);
}

void func_0051EDE8()
{
}

void func_0051EEB8()
{
}

void func_0051F470(s32 arg0, s32 arg1)
{
    func_00517860(&data_006EE708, arg0, arg1);
    func_00517860(&data_006EE738, arg0, arg1);
}

extern s32 data_006EDB08;
extern s32 data_00837E20;
void func_0051D330(s32 arg0)
{
    if (data_00837E20 == 0)
    {
        func_001A6A40(func_001A6ED8(0x30303031), 2);
        func_001A6BA0(func_001A6ED8(0x30303031), 1);
        func_00518B18(&data_006EDB08, arg0);
        func_0028D140(0x105A, 0x100, 0);
        data_00837E20 = 1;
    }
    func_00517418(&data_006EDE40, 1, 0);
}

extern s32 data_006EDC30;
extern s32 data_006EDC90;
extern s32 data_006EDCC0;
extern s32 data_006EDD20;
extern s32 data_006EDD80;
void func_005173C8(void *, f32, f32);
void func_005177F0(void *, f32, f32);
extern s32 data_006EDEA0;
extern s32 data_006EDF00;
extern s32 data_006EDF60;
extern s32 data_006EDFC0;
extern s32 data_006EE020;
extern s32 data_00837E34;
void func_00525580(s32);

/* Synthesized from m2c (0x0051CB18) */
typedef struct UnkObj51CB18_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    char pad08[0x34];
    f32 mField3C; /* 0x3C */
    f32 mField40; /* 0x40 */
} UnkObj51CB18_arg1;

void func_0051CB18(s32 arg0, UnkObj51CB18_arg1 *arg1)
{
    f32 temp_f20;
    f32 temp_f21;

    temp_f21 = arg1->mField00 - arg1->mField3C;
    temp_f20 = arg1->mField04 - arg1->mField40;
    func_005173C8(&data_006EDC30, temp_f21, temp_f20);
    func_005177F0(&data_006EDC90, temp_f21, temp_f20);
    func_005173C8(&data_006EDCC0, temp_f21, temp_f20);
    func_005173C8(&data_006EDD20, temp_f21, temp_f20);
    func_005173C8(&data_006EDD80, temp_f21, temp_f20);
    func_005173C8(&data_006EDDE0, temp_f21, temp_f20);
    func_005173C8(&data_006EDE40, temp_f21, temp_f20);
}

/* Synthesized from m2c (0x0051D5E8) */
typedef struct UnkObj51D5E8_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    char pad08[0x34];
    f32 mField3C; /* 0x3C */
    f32 mField40; /* 0x40 */
} UnkObj51D5E8_arg1;

void func_0051D5E8(s32 arg0, UnkObj51D5E8_arg1 *arg1)
{
    f32 temp_f20;
    f32 temp_f21;

    temp_f21 = arg1->mField00 - arg1->mField3C;
    temp_f20 = arg1->mField04 - arg1->mField40;
    func_005173C8(&data_006EDEA0, temp_f21, temp_f20);
    func_005173C8(&data_006EDF00, temp_f21, temp_f20);
    func_005173C8(&data_006EDF60, temp_f21, temp_f20);
    func_005173C8(&data_006EDFC0, temp_f21, temp_f20);
    func_005173C8(&data_006EE020, temp_f21, temp_f20);
}

/* Synthesized from m2c (0x0051EDA0) */
typedef struct UnkObj51EDA0
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj51EDA0;

void func_0051EDA0(UnkObj51EDA0 *arg0)
{
    currentplayer = (player_s *)arg0->mField14;
    func_00525580(0);
    data_00837E34 = 1;
}

extern void * data_00838154;
void func_00507F20(f32, f32, f32, f32);

/* Synthesized from m2c (0x0051F500) */
typedef struct UnkObj51F500_data_00838154
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj51F500_data_00838154;

void func_0051F500(void)
{
    if (data_00838154 != ((void *)0))
    {
        func_00507F20(((UnkObj51F500_data_00838154 *)data_00838154)->mField00, ((UnkObj51F500_data_00838154 *)data_00838154)->mField04, ((UnkObj51F500_data_00838154 *)data_00838154)->mField08, ((UnkObj51F500_data_00838154 *)data_00838154)->mField0C);
    }
}

void func_00520630(void *, s32, s32);
void func_00521280(void *, f32, f32, f32, f32);
extern s32 data_006EE7F8;
void func_00520F20(void *, s32, s32, void *);

/* Synthesized from m2c (0x0051E870) */
typedef struct UnkObj51E870_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    char pad10[0x2C];
    f32 mField3C; /* 0x3C */
    f32 mField40; /* 0x40 */
} UnkObj51E870_arg1;

void func_0051E870(s32 arg0, UnkObj51E870_arg1 *arg1, s32 arg2)
{
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f21;
    f32 temp_f21_2;

    temp_f21 = arg1->mField00;
    temp_f20 = arg1->mField04;
    temp_f21_2 = temp_f21 - arg1->mField3C;
    temp_f20_2 = temp_f20 - arg1->mField40;
    func_00521280(&data_006EE768, temp_f21 + 2e+01f, temp_f20 + 2e+01f, arg1->mField08 - 2e+01f, (arg1->mField0C - 35.0f) - 5.0f);
    func_005177F0(&data_006EE708, temp_f21_2, temp_f20_2);
    func_005177F0(&data_006EE738, temp_f21_2, temp_f20_2);
    func_00520630(&data_006EE768, arg0, arg2);
}

/* Synthesized from m2c (0x0051EAD0) */
typedef struct UnkObj51EAD0_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj51EAD0_arg1;

void func_0051EAD0(s32 arg0, UnkObj51EAD0_arg1 *arg1, s32 arg2)
{
    func_00521280(&data_006EE7F8, arg1->mField00 + 2e+01f, arg1->mField04 + 15.0f, arg1->mField08 - 25.0f, arg1->mField0C - 2e+01f);
    func_00520F20(&data_006EE7F8, arg0, arg2, &data_006EE888);
}

/* Synthesized from m2c (0x0051EBB0) */
typedef struct UnkObj51EBB0_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj51EBB0_arg1;

void func_0051EBB0(s32 arg0, UnkObj51EBB0_arg1 *arg1, s32 arg2)
{
    func_00521280(&data_006EE888, arg1->mField00 + 2e+01f, arg1->mField04 + 15.0f, arg1->mField08 - 25.0f, arg1->mField0C - 2e+01f);
    func_00520630(&data_006EE888, arg0, arg2);
}

extern char data_006EE518;
extern s32 data_00837E30;
void func_005204B8(void *, s32);

/* Synthesized from m2c (0x0051E960) */
typedef struct UnkObj51E960_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj51E960_elem;

void func_0051E960(void)
{
    s32 temp_t3;

    temp_t3 = data_00837E30 - 1;
    data_00837E30 = temp_t3;
    if (temp_t3 < 0)
    {
        data_00837E30 = 1;
    }
    func_005204B8(&data_006EE768, ((UnkObj51E960_elem *)(u8 *)(((data_00837E30 * 8) + &data_006EE518)))->mField04);
}

extern f32 data_00837E14;
extern s32 data_00837E1C;
extern s32 data_00837E24;

/* Synthesized from m2c (0x0051E770) */
void func_0051E770(void)
{
    data_00837E24 = 0;
    data_00837E14 = 17.0f;
    data_00837E18 = 0;
    data_00837E20 = 0;
    data_00837E1C = 0;
}

extern s32 data_0066BA00;
extern s32 data_00653B00;
void func_00287AA8(s32);
void *func_003960C0(s32);
void func_00512A08(void *);
void func_00517D10(void *, s32);

/* Synthesized from m2c (0x0051E5A0) */
typedef struct UnkObj51E5A0_temp_a0
{
    char pad00[0x70];
    s32 mField70; /* 0x70 */
} UnkObj51E5A0_temp_a0;
typedef struct UnkObj51E5A0_temp_t3_2
{
    s32 mField00; /* 0x00 */
    char pad04[0x28];
    s32 mField2C; /* 0x2C */
} UnkObj51E5A0_temp_t3_2;
typedef struct UnkObj51E5A0_temp_v0
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    char pad2C[0x50];
    void *mField7C; /* 0x7C */
} UnkObj51E5A0_temp_v0;

void func_0051E5A0(void)
{
    s32 *temp_t3_2;
    s32 temp_a0_2;
    s32 var_s0;
    s32 var_s1;
    void *temp_a0;
    void *temp_v0;

    temp_v0 = func_003960C0(0x4E464334);
    temp_a0 = ((UnkObj51E5A0_temp_v0 *)temp_v0)->mField7C;
    if (((UnkObj51E5A0_temp_a0 *)temp_a0)->mField70 != 0)
    {
        func_00517D10(temp_a0, 0);
    }
    func_00512A08(temp_v0);
    var_s1 = lvnumplayers;
    ((UnkObj51E5A0_temp_v0 *)temp_v0)->mField28 = (s32) (((UnkObj51E5A0_temp_v0 *)temp_v0)->mField28 & ~4);
    if (var_s1 < (var_s1 + data_0066BA00))
    {
        var_s0 = var_s1 * 0xEB0;
        do
        {
            temp_t3_2 = data_00653B00 + var_s0;
            temp_a0_2 = ((UnkObj51E5A0_temp_t3_2 *)temp_t3_2)->mField00;
            var_s0 += 0xEB0;
            if (temp_a0_2 != 0)
            {
                if (((UnkObj51E5A0_temp_t3_2 *)temp_t3_2)->mField2C & 4)
                {
                    func_00287AA8(temp_a0_2);
                }
            }
            var_s1 += 1;
        } while (var_s1 < (lvnumplayers + data_0066BA00));
    }
}

void func_00507E48(s32);
void func_00507C98();

/* Synthesized from m2c (0x0051F4D0) */
void func_0051F4D0(void)
{
    func_00507C98();
    func_00507E48(1);
}

extern s32 lvlevelnum;
s32 func_003927A0();

/* Synthesized from m2c (0x0051F8F8) */
s32 func_0051F8F8(void)
{
    if (lvlevelnum == 0x16)
    {
        return ~func_003927A0() == 0;
    }
    return 0;
}

extern s32 data_006EE628;
s32 func_00516328(s32, s32);

/* Synthesized from m2c (0x0051EE08) */
typedef struct UnkObj51EE08
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj51EE08;

void func_0051EE08(UnkObj51EE08 *arg0, s32 arg1)
{
    s32 var_a1;
    s32 temp_s0;

    temp_s0 = arg0->mField7C;
    switch (arg1)                                   /* irregular */
    {
    case 0x1124:
        var_a1 = 2;
        func_00516328(temp_s0, var_a1);
        return;
    case 0x1234:
        var_a1 = 1;
        /* Duplicate return node #5. Try simplifying control flow for better match */
        func_00516328(temp_s0, var_a1);
        return;
    case 0x112C:
        func_00518B18(&data_006EE628, temp_s0);
        func_0051EDA0(temp_s0);
        return;
    }
}

s32 func_00396398(s32, void **, s32);
void func_0039A870(s32);
void func_00517840(void *, s32);

/* Synthesized from m2c (0x0051CBF0) */
typedef struct UnkObj51CBF0_elem
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj51CBF0_elem;

void func_0051CBF0(void)
{
    char sp[0x20];
    s32 temp_a0;
    s32 temp_v0;
    s32 var_s0;
    void **var_s1;

    temp_v0 = func_00396398(0x524F4F46, sp, 7);
    var_s0 = temp_v0;
    if (temp_v0 > 0)
    {
        var_s1 = sp;
        do
        {
            var_s0 -= 1;
            temp_a0 = ((UnkObj51CBF0_elem *)(u8 *)(*var_s1))->mField7C;
            var_s1 += 1;
            func_0039A870(temp_a0);
        } while (var_s0 != 0);
    }
    func_00517418(&data_006EDC30, 1, 1);
    func_00517840(&data_006EDC90, 1);
}

void func_0039A7C8(s32);

/* Synthesized from m2c (0x0051CC88) */
typedef struct UnkObj51CC88_elem
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj51CC88_elem;

void func_0051CC88(void)
{
    char sp[0x20];
    s32 temp_a0;
    s32 temp_v0;
    s32 var_s0;
    void **var_s1;

    temp_v0 = func_00396398(0x524F4F46, sp, 7);
    var_s0 = temp_v0;
    if (temp_v0 > 0)
    {
        var_s1 = sp;
        do
        {
            var_s0 -= 1;
            temp_a0 = ((UnkObj51CC88_elem *)(u8 *)(*var_s1))->mField7C;
            var_s1 += 1;
            func_0039A7C8(temp_a0);
        } while (var_s0 != 0);
    }
    func_00517418(&data_006EDC30, 0, 1);
    func_00517840(&data_006EDC90, 0);
}

u32 newrnd();
extern s32 data_0083814C;

/* Synthesized from m2c (0x0051FE78) */
void func_0051FE78(void)
{
    f32 var_f1;
    u32 temp_v0;

    temp_v0 = newrnd();
    var_f1 = (f32) (u32) temp_v0;
    data_0083814C = (s32) ((2.0f * (var_f1 * 2.3283064e-10f)) + 0.5f) + 0x1131;
}

/* Synthesized from m2c (0x0051D2C0) */
void func_0051D2C0(void)
{

    data_006EDC2C = 0;
    if (data_00837E1C == 0)
    {
        func_0028D140(0x1061, 0x100, 0);
        data_00837E1C = 1;
    }
    func_00517418(&data_006EDDE0, 0, 1);
}

extern s32 data_006EE558;
extern s32 data_00838150;
s32 func_00104B28(s32);
s32 func_00513F70(void *, s32, s32);
void func_00516C78(void *);
s32 func_005DA340(s32);

/* Synthesized from m2c (0x0051FB90) */
typedef struct UnkObj51FB90
{
    char pad00[0x10];
    void *mField10; /* 0x10 */
    char pad14[0x30];
    s32 mField44; /* 0x44 */
} UnkObj51FB90;
typedef struct UnkObj51FB90_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    char pad10[0x4];
    s32 mField14; /* 0x14 */
} UnkObj51FB90_arg1;
typedef struct UnkObj51FB90_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj51FB90_elem;

void func_0051FB90(UnkObj51FB90 *arg0, UnkObj51FB90_arg1 *arg1, s32 arg2, s32 arg3)
{
    s32 temp_s0;
    s32 *temp_t3;
    s32 temp_s1;

    temp_s0 = (*(s32 *)arg0->mField10 == 0x544F5353) ? 0x1134 : 0x1135;
    temp_s1 = func_005DA340(func_00104B28(temp_s0));
    ((UnkObj51FB90_elem *)(u8 *)(&data_006EE558))->mField04 = (s32) arg1->mField00;
    ((UnkObj51FB90_elem *)(u8 *)(&data_006EE558))->mField08 = (s32) arg1->mField08;
    ((UnkObj51FB90_elem *)(u8 *)(&data_006EE558))->mField0C = (s32) arg1->mField04;
    ((UnkObj51FB90_elem *)(u8 *)(&data_006EE558))->mField10 = (s32) arg1->mField0C;
    func_00513F70(arg0, temp_s0, arg3);
    data_00838150 = 0;
    if (arg0->mField44 >= temp_s1)
    {
        arg1->mField14 = (s32) (arg1->mField14 & ~2);
        func_00516C78(arg0);
        temp_t3 = arg0->mField10;
        if ((temp_t3 != ((void *)0)) && (*temp_t3 == 0x544F5353))
        {
            func_00516328(arg0, 4);
        }
        else
        {
            func_00516328(arg0, 6);
        }
    }
}

s32 func_00375A08(s32);
void func_00375BF8(s32, f32);
s32 func_005129D0(void *);

/* Synthesized from m2c (0x0051F9C0) */
void func_0051F9C0(void)
{
    s32 var_a0;

    if ((currentplayer != ((void *)0)) && (currentplayer->movementtype == 0x2000))
    {
        func_00512A08(func_005129D0(currentplayer));
    }
    if (func_00375A08(0xB) == 0)
    {
        func_00375BF8(0xB, 0.0f);
        var_a0 = 2;
    }
    else
    {
        if (func_00375A08(7) == 0)
        {
            func_00375BF8(7, 0.0f);
        }
        else
        {
            func_00375BF8(9, 0.0f);
        }
        var_a0 = 5;
    }
    func_00507E48(var_a0);
}

/* Synthesized from m2c (0x0051CEC0) */
typedef struct UnkObj51CEC0_temp_t2
{
    char pad00[0x94];
    u16 mField94; /* 0x94 */
    char pad96[0x136];
    f32 mField1CC; /* 0x1CC */
} UnkObj51CEC0_temp_t2;
typedef struct UnkObj51CEC0_temp_t2_2
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
    char pad1C[0x60];
    void *mField7C; /* 0x7C */
    char pad80[0x14];
    u16 mField94; /* 0x94 */
} UnkObj51CEC0_temp_t2_2;
typedef struct UnkObj51CEC0_temp_t3
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj51CEC0_temp_t3;
typedef struct UnkObj51CEC0_sp0
{
    char pad00[0x20];
} UnkObj51CEC0_sp0;

void func_0051CEC0(void)
{
    UnkObj51CEC0_sp0 sp0;
    s32 temp_v0;
    s32 i;
    s32 j;
    s32 k;
    void *temp_t2;
    void *temp_t2_2;

    for (i = 0; i < 5; i++)
    {
        temp_v0 = func_00396398(i + 0x4C415331, &sp0, 5);
        for (j = 0; j < temp_v0; j++)
        {
            temp_t2 = ((void **)&sp0)[j];
            if (((((UnkObj51CEC0_temp_t2 *)temp_t2)->mField94 == 0x4E2) || (((UnkObj51CEC0_temp_t2 *)temp_t2)->mField94 == 0x4E3)) && (((UnkObj51CEC0_temp_t2 *)temp_t2)->mField1CC > 0.0f))
            {
                for (k = 0; k < temp_v0; k++)
                {
                    temp_t2_2 = ((void **)&sp0)[k];
                    if ((((UnkObj51CEC0_temp_t2_2 *)temp_t2_2)->mField94 == 0x4E1) && (((UnkObj51CEC0_temp_t2_2 *)temp_t2_2)->mField7C != ((void *)0)))
                    {
                        ((UnkObj51CEC0_temp_t3 *)((UnkObj51CEC0_temp_t2_2 *)temp_t2_2)->mField7C)->mField04 = 0;
                        ((UnkObj51CEC0_temp_t2_2 *)temp_t2_2)->mField18 |= 0x40;
                    }
                }
            }
        }
    }
    func_00517418(&data_006EDD20, 1, 1);
    return;
}

s32 func_0039BC18(s32);

/* Synthesized from m2c (0x0051CD88) */
typedef struct UnkObj51CD88_temp_s0
{
    s32 mField00; /* 0x00 */
    char pad04[0xC];
    s32 mField10; /* 0x10 */
} UnkObj51CD88_temp_s0;
typedef struct UnkObj51CD88_sp0
{
    char pad00[0x10];
} UnkObj51CD88_sp0;

void func_0051CD88(void)
{
    UnkObj51CD88_sp0 sp0;
    s32 temp_v0;
    s32 var_s1;
    void *temp_s0;

    temp_v0 = func_00396398(0x47313031, &sp0, 4);
    for (var_s1 = 0; var_s1 < temp_v0; var_s1++)
    {
        temp_s0 = (*(void **)((u8 *)(*((void **)((var_s1 * 4) + (u8 *)&sp0))) + 0x7C));
        if ((func_0039BC18(((UnkObj51CD88_temp_s0 *)temp_s0)->mField00) != 0) && (((UnkObj51CD88_temp_s0 *)temp_s0)->mField10 != 9))
        {
            ((UnkObj51CD88_temp_s0 *)temp_s0)->mField10 = 1;
        }
    }
    func_00517418(&data_006EDCC0, 1, 1);
    return;
}

extern s32 data_00837EA0;

/* Synthesized from m2c (0x0051FFE8) */
void func_0051FFE8(void)
{
    s32 var_s1;

    func_005D7F08(&data_00837EA0, 0, 0x2AC);
    func_00160E20(0x380);
    func_00160E20(0x37D);
    func_00160E20(0x37E);
    func_00160E20(0x37F);
    func_00160E20(0x364);
    func_00160E20(0x385);
    for (var_s1 = 0; var_s1 < 2; var_s1++)
    {
        func_00160E20(*((s32 *)((var_s1 * 8) + (u8 *)&data_006EE518)));
    }
    return;
}

extern s32 data_006EDB40;
extern s32 data_0066B924;
extern char data_0066BF80;
s32 padPtrFromNum(s32);
s32 padGetHallNum(s32);
s32 func_001892E8(s32);
void func_001D07A0(void *, s32);
s32 func_00287A30(s32);
void *func_00396AC8(s32);

/* Synthesized from m2c (0x0051E430) */
typedef struct UnkObj51E430
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj51E430;
typedef struct UnkObj51E430_temp_a0
{
    char pad00[0x14];
    void *mField14; /* 0x14 */
} UnkObj51E430_temp_a0;
typedef struct UnkObj51E430_temp_s0
{
    void *mField00; /* 0x00 */
    char pad04[0xD4];
    void *mFieldD8; /* 0xD8 */
    s32 mFieldDC; /* 0xDC */
} UnkObj51E430_temp_s0;
typedef struct UnkObj51E430_temp_s1
{
    char pad00[0xC1C];
    void *mFieldC1C; /* 0xC1C */
} UnkObj51E430_temp_s1;
typedef struct UnkObj51E430_temp_s1_2
{
    s32 mField00; /* 0x00 */
    char pad04[0x680];
    s32 mField684; /* 0x684 */
} UnkObj51E430_temp_s1_2;
typedef struct UnkObj51E430_temp_s2
{
    char pad00[0x14];
    void *mField14; /* 0x14 */
    char pad18[0x60];
    s32 mField78; /* 0x78 */
} UnkObj51E430_temp_s2;
typedef struct UnkObj51E430_temp_t0
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj51E430_temp_t0;
typedef struct UnkObj51E430_temp_t2
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    char pad10[0x4];
    void *mField14; /* 0x14 */
} UnkObj51E430_temp_t2;

void func_0051E430(UnkObj51E430 *arg0)
{
    s32 var_s0;
    void *temp_s0;
    void *temp_s1;
    void *temp_s1_2;
    void *temp_s2;
    void *temp_t0;
    void *temp_t2;

    temp_s2 = arg0->mField7C;
    if (data_00837E14 == -1.0f)
    {
        temp_s0 = func_00396AC8(0x4147554E);
        temp_s1 = (*(void **)((u8 *)(((UnkObj51E430_temp_a0 *)((UnkObj51E430_temp_s2 *)temp_s2)->mField14)->mField14) + 0x7C));
        func_001D07A0(((UnkObj51E430_temp_s2 *)temp_s2)->mField14, 0x80);
        temp_t2 = ((UnkObj51E430_temp_s2 *)temp_s2)->mField14;
        ((UnkObj51E430_temp_s1 *)temp_s1)->mFieldC1C = (void *) ((UnkObj51E430_temp_s0 *)temp_s0)->mField00;
        *(f32 *)&((UnkObj51E430_temp_s0 *)temp_s0)->mFieldDC = 0.0f;
        ((UnkObj51E430_temp_t2 *)temp_t2)->mField0C = (s32) (((UnkObj51E430_temp_t2 *)temp_t2)->mField0C | 0x80);
        temp_t0 = ((UnkObj51E430_temp_s0 *)temp_s0)->mField00;
        ((UnkObj51E430_temp_s0 *)temp_s0)->mFieldD8 = (void *) ((UnkObj51E430_temp_t2 *)temp_t2)->mField14;
        ((UnkObj51E430_temp_t0 *)temp_t0)->mField28 = (s32) (((UnkObj51E430_temp_t0 *)temp_t0)->mField28 | 0x04000000);
    }
    else
    {
        func_00518B18(&data_006EDB40, temp_s2);
        func_0039A870(((UnkObj51E430_temp_s2 *)temp_s2)->mField78);
        func_00375BF8(7, 0);
    }
    var_s0 = lvnumplayers;
    if (var_s0 < data_0066B924)
    {
        do
        {
            temp_s1_2 = *(s32 *)((var_s0 * 4) + &data_0066BF80);
            if (func_001892E8(padGetHallNum(padPtrFromNum(((UnkObj51E430_temp_s1_2 *)temp_s1_2)->mField684))) != 0xF)
            {
                if (func_00287A30(((UnkObj51E430_temp_s1_2 *)temp_s1_2)->mField00) != 0)
                {
                    var_s0 = (var_s0 - 1);
                }
                else
                {
                    var_s0 = var_s0;
                }
            }
            var_s0 += 1;
        } while (var_s0 < data_0066B924);
    }
    return;
}

void func_0051EC58(s32 arg0);
void func_0051F558();
extern s32 data_00837E3C;
void func_00512160(void *, void *, s32, s32, s32, s32, f32, f32, f32, f32);
void func_00512218(s32, void *, void *, s32);
void func_00512240(s32, s32);
s32 func_00512990(void *, s32);

/* Synthesized from m2c (0x0051FCF0) */
typedef struct UnkObj51FCF0
{
    char pad00[0x1A];
    u16 mField1A; /* 0x1A */
    char pad1C[0x4];
    s32 mField20; /* 0x20 */
} UnkObj51FCF0;

void func_0051FCF0(UnkObj51FCF0 *arg0)
{
    s32 var_s1;
    s32 var_s3;
    s32 temp_v0;

    arg0->mField20 = 0;
    arg0->mField1A = (u16) (arg0->mField1A | 7);
    if (data_00837E3C == 0)
    {
        var_s1 = 5;
        func_0051F4D0();
        var_s3 = 4;
    }
    else
    {
        var_s1 = 7;
        var_s3 = 6;
    }
    func_00512160(&data_00837EA0, arg0, var_s1, 0x112B, 0, 0, 5e+01f, 1e+02f, 2e+02f, 1.8e+02f);
    temp_v0 = func_00512990(arg0, var_s1);
    func_00512218(temp_v0, func_0051EC58, func_0051FB90, 0);
    func_00512240(temp_v0, 3);
    func_00512160(&data_00837EA0, arg0, var_s3, 0x1246, 0, 0, 2e+01f, 2e+01f, 2.2e+02f, 2.2e+02f);
    temp_v0 = func_00512990(arg0, var_s3);
    func_00512218(temp_v0, func_0051F500, func_0051F558, 0);
    func_00512240(temp_v0, 1);
    data_00837E3C = 1;
    return;
}

void func_0051E9C0();
void func_0051EA20();
extern s32 data_006EE528;
extern char data_00837E40;
void func_00512260(void *, s32, s32, s32, f32, f32);
void func_00517748(void *, f32 *, s32, void *, s32);
void func_005202A0(void *, void *, s32, s32, s32, s32, s32, s32, s32);
void func_00520810(void *, void *, s32, s32, s32, s32, s32, s32, s32);
void func_00520960(void *, void *);

/* Synthesized from m2c (0x0051EED8) */
typedef struct UnkObj51EED8_temp_v0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj51EED8_temp_v0;
typedef struct UnkObj51EED8_temp_v0_2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj51EED8_temp_v0_2;
typedef struct UnkObj51EED8_temp_v0_3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj51EED8_temp_v0_3;
typedef struct UnkObj51EED8_var_s0
{
    u8 mField00; /* 0x00 */
    char pad01[0x13];
    u8 mField14; /* 0x14 */
} UnkObj51EED8_var_s0;
typedef struct UnkObj51EED8_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj51EED8_elem;
typedef struct UnkObj51EED8_sp10
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj51EED8_sp10;

void func_0051EED8(s32 arg0)
{
    UnkObj51EED8_sp10 sp10;
    s32 *var_s0;
    u32 var_s5;
    void *temp_v0;

    var_s5 = 0;
    func_005D7F08(&data_006EE768, 0, 0x90);
    func_005D7F08(&data_006EE7F8, 0, 0x90);
    func_005D7F08(&data_006EE888, 0, 0x90);
    func_00512160(&data_00837EA0, arg0, 1, 0x1246, ((void *)0), 0, 5.0f, 2e+01f, 2e+02f, 162.0f);
    temp_v0 = func_00512990(arg0, 1);
    func_00512218(temp_v0, func_0051E810, func_0051E870, 0);
    func_005202A0(&data_006EE768, temp_v0, (s32) (((UnkObj51EED8_temp_v0 *)temp_v0)->mField00 + 64.0f + 15.0f), (s32) (((UnkObj51EED8_temp_v0 *)temp_v0)->mField04 + 5.0f), (s32) (((UnkObj51EED8_temp_v0 *)temp_v0)->mField08 - 1e+01f), (s32) ((((UnkObj51EED8_temp_v0 *)temp_v0)->mField0C - 3e+01f) - 5.0f), ((UnkObj51EED8_elem *)(u8 *)(((data_00837E30 * 8) + &data_006EE518)))->mField04, 0x1A, 0xF);
    sp10.mField00 = ((UnkObj51EED8_temp_v0 *)temp_v0)->mField00 + 2e+01f;
    sp10.mField04 = (((UnkObj51EED8_temp_v0 *)temp_v0)->mField0C - 5.0f) - 35.0f;
    sp10.mField08 = ((UnkObj51EED8_temp_v0 *)temp_v0)->mField00 + 2e+01f + 6e+01f;
    sp10.mField0C = ((UnkObj51EED8_temp_v0 *)temp_v0)->mField0C - 2e+01f;
    func_00517748(&data_006EE738, &sp10, 0x1121, func_0051E960, 0x364);
    sp10.mField00 += 6e+01f;
    sp10.mField08 += 5e+01f;
    func_00517748(&data_006EE708, &sp10, 0x1120, func_0051E9C0, 0x364);
    func_00512160(&data_00837EA0, arg0, 2, 0x1124, ((void *)0), 0, 5.0f, 2e+01f, 2.5e+02f, 1.5e+02f);
    temp_v0 = func_00512990(arg0, 2);
    func_00512218(temp_v0, func_0051EA20, func_0051EAD0, 0);
    func_00520810(&data_006EE7F8, temp_v0, (s32) (((UnkObj51EED8_temp_v0_2 *)temp_v0)->mField00 + 1e+01f), (s32) (((UnkObj51EED8_temp_v0_2 *)temp_v0)->mField04 + 5.0f), (s32) (((UnkObj51EED8_temp_v0_2 *)temp_v0)->mField08 - 1e+01f), (s32) (((UnkObj51EED8_temp_v0_2 *)temp_v0)->mField0C - 5.0f), 0x1A, 0xF, 3);
    var_s0 = &data_006EE528;
    do
    {
        var_s5 += 1;
        ((UnkObj51EED8_var_s0 *)var_s0)->mField14 = (u8) ((UnkObj51EED8_var_s0 *)var_s0)->mField00;
        func_00520960(&data_006EE7F8, var_s0);
        var_s0 += 6;
    } while (var_s5 < 2U);
    func_00512160(&data_00837EA0, arg0, 3, 0x1124, ((void *)0), 0, 5.0f, 2e+01f, 2.5e+02f, 1.5e+02f);
    temp_v0 = func_00512990(arg0, 3);
    func_00512218(temp_v0, func_0051EB80, func_0051EBB0, 0);
    func_005202A0(&data_006EE888, temp_v0, (s32) (((UnkObj51EED8_temp_v0_3 *)temp_v0)->mField00 + 1e+01f), (s32) (((UnkObj51EED8_temp_v0_3 *)temp_v0)->mField04 + 5.0f), (s32) (((UnkObj51EED8_temp_v0_3 *)temp_v0)->mField08 - 1e+01f), (s32) (((UnkObj51EED8_temp_v0_3 *)temp_v0)->mField0C - 5.0f), 0, 0x1A, 0xF);
    func_00512260(&data_00837E40, 0x380, 0x1234, 2, 55.0f, 35.0f);
    func_00512260(&data_00837E40 + 0x18, 0x37D, 0x1124, 2, 95.0f, 35.0f);
    func_00512260(&data_00837E40 + 0x30, 0x37E, 0x1243, 2, 135.0f, 35.0f);
    func_00512260(&data_00837E40 + 0x48, 0x37F, 0x112C, 2, 55.0f, 75.0f);
    func_00512160(&data_00837EA0, arg0, 0, 0x123C, &data_00837E40, 4, 16.0f, 32.0f, 1.9e+02f, 1.9e+02f);
    func_00512240(func_00512990(arg0, 0), 3);
    return;
}

extern s32 data_006ED168;
extern s32 data_008374A0;
extern s32 data_008374A4;
extern f32 data_00837D24;
extern f32 data_00837D28;
extern s32 data_00837D2C;
extern s32 data_00837D1C;
extern s32 data_00837D20;

/* Synthesized from m2c (0x0051C360) */
typedef struct UnkObj51C360_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj51C360_elem;

void func_0051C360(void)
{
    data_00837D1C = 0;
    data_00837D24 = 5.0f;
    data_00837D20 = data_008374A4 = 0;
    data_00837D28 = 5.5f;
    ((UnkObj51C360_elem *)(u8 *)(&data_006ED168))->mField14 = (s32) (((UnkObj51C360_elem *)(u8 *)(&data_006ED168))->mField14 & ~1);
    data_00837D2C = data_008374A0 = 0;
}

void func_003C7B28(s32);
static inline s32 flagSet(s64 flags, s64 mask)
{
    return (flags & mask) != 0;
}

/* Synthesized from m2c (0x0051D0D8) */
typedef struct UnkObj51D0D8_temp_a0
{
    s32 mField00; /* 0x00 */
    char pad04[0xC];
    s64 mField10; /* 0x10 */
} UnkObj51D0D8_temp_a0;

void func_0051D0D8(void)
{
    s32 i;

    func_00517418(&data_006EDD80, 1, 1);
    func_00517418(&data_006EDDE0, 1, 1);
    for (i = lvnumplayers; i < data_0066B924; i++)
    {
        if (flagSet(((UnkObj51D0D8_temp_a0 *)((void **)&data_0066BF80)[i])->mField10, 1LL << 0x2E))
        {
            func_003C7B28(((UnkObj51D0D8_temp_a0 *)((void **)&data_0066BF80)[i])->mField00);
        }
    }
}

extern s32 gameframe;
void func_0010D4B0(s32, s32, s32, f32, f32);
void func_005141A0(s32, f32, f32);
void func_00515BB8(s32, s32, s32, s32);

/* Synthesized from m2c (0x0051EC58) */

void func_0051EC58(s32 arg0)
{
    s32 *box = (s32 *)&data_006EE558;

    func_00515BB8(box[1] + 0xF, box[3] + 0x23, box[1] + 0x78, box[3] + 0x14);
    func_005141A0(arg0, (f32)(box[1] + 0x11), (f32)(box[3] + 0x14));
    if (data_00838150 != 0)
    {
        s32 font = func_0010AAA8(0x1A);

        if (gameframe >> 5 & 1)
        {
            func_0010D4B0(func_00104B28(0x1137), 0, 0, (f32)(box[1] + 0xF), (f32)(box[3] + 0x2D));
        }
        else
        {
            func_0010D4B0(func_00104B28(0x1137), 0x7F17177F, 0x7F, (f32)(box[1] + 0xF), (f32)(box[3] + 0x2D));
        }
        func_0010AAA8(font);
    }
}

void func_003C7B60(s32);
/* Synthesized from m2c (0x0051D1B8) */
typedef struct UnkObj51D1B8_temp_a0
{
    s32 mField00; /* 0x00 */
    char pad04[0xC];
    s64 mField10; /* 0x10 */
} UnkObj51D1B8_temp_a0;

void func_0051D1B8(void)
{
    s32 i;

    func_00517418(&data_006EDD80, 0, 1);
    for (i = lvnumplayers; i < data_0066B924; i++)
    {
        if (flagSet(((UnkObj51D1B8_temp_a0 *)((void **)&data_0066BF80)[i])->mField10, 1LL << 0x2E))
        {
            func_003C7B60(((UnkObj51D1B8_temp_a0 *)((void **)&data_0066BF80)[i])->mField00);
        }
    }
}

/* Synthesized from m2c (0x0051D6F8) */
typedef struct UnkObj51D6F8_temp_a0
{
    s32 mField00; /* 0x00 */
    char pad04[0xC];
    s64 mField10; /* 0x10 */
} UnkObj51D6F8_temp_a0;

void func_0051D6F8(void)
{
    s32 i;

    func_00517418(&data_006EE020, 1, 1);
    for (i = lvnumplayers; i < data_0066B924; i++)
    {
        if (flagSet(((UnkObj51D6F8_temp_a0 *)((void **)&data_0066BF80)[i])->mField10, 1LL << 0x2E))
        {
            func_003C7B28(((UnkObj51D6F8_temp_a0 *)((void **)&data_0066BF80)[i])->mField00);
        }
    }
}

/* Synthesized from m2c (0x0051D7C0) */
typedef struct UnkObj51D7C0_temp_a0
{
    s32 mField00; /* 0x00 */
    char pad04[0xC];
    s64 mField10; /* 0x10 */
} UnkObj51D7C0_temp_a0;

void func_0051D7C0(void)
{
    s32 i;

    func_00517418(&data_006EE020, 0, 1);
    for (i = lvnumplayers; i < data_0066B924; i++)
    {
        if (flagSet(((UnkObj51D7C0_temp_a0 *)((void **)&data_0066BF80)[i])->mField10, 1LL << 0x2E))
        {
            func_003C7B60(((UnkObj51D7C0_temp_a0 *)((void **)&data_0066BF80)[i])->mField00);
        }
    }
}

typedef struct UnkObj51CFC8_sub {
    s32 mField00;
    s32 mField04;
    s32 mField08;
    s32 mField0C;
} UnkObj51CFC8_sub;

typedef struct UnkObj51CFC8 {
    u8 pad00[0x18];
    s32 mField18;
    u8 pad1C[0x60];
    UnkObj51CFC8_sub *mField7C;
    u8 pad80[0x14];
    u16 mField94;
    u8 pad96[0x136];
    f32 mField1CC;
} UnkObj51CFC8;

void func_0051CFC8(void)
{
    s32 i;
    for (i = 0; i < 5; i++)
    {
        void *sp[5];
        s32 n = func_00396398(i + 0x4C415331, sp, 5);
        s32 j;
        for (j = 0; j < n; j++)
        {
            UnkObj51CFC8 *a = (UnkObj51CFC8 *)sp[j];
            if ((u32)(a->mField94 - 0x4E2) < 2U && a->mField1CC > 0.0f)
            {
                s32 k;
                for (k = 0; k < n; k++)
                {
                    UnkObj51CFC8 *b = (UnkObj51CFC8 *)sp[k];
                    if (b->mField94 == 0x4E1)
                    {
                        UnkObj51CFC8_sub *sub = b->mField7C;
                        if (sub != NULL)
                        {
                            sub->mField0C = 0;
                            sub->mField04 = 2;
                            b->mField18 |= 0x40;
                        }
                    }
                }
            }
        }
    }
    func_00517418(&data_006EDD20, 0, 1);
}

/* Synthesized from m2c (0x0051CE48) */
typedef struct UnkObj51CE48_temp_t2
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj51CE48_temp_t2;
typedef struct UnkObj51CE48_sp0
{
    char pad00[0x10];
} UnkObj51CE48_sp0;

void func_0051CE48(void)
{
    UnkObj51CE48_sp0 sp0;
    s32 n = func_00396398(0x47313031, &sp0, 4);
    s32 i;

    for (i = 0; i < n; i++)
    {
        *(s32 *)(*(s32 *)(((s32 *)&sp0)[i] + 0x7C) + 0x10) = 8;
    }
    func_00517418(&data_006EDCC0, 0, 1);
}
