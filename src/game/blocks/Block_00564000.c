#include "common/types.h"

// Functions of 0x00564000..0x00567FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00564088(s32, s32);          // 0x00564088
void func_00565258(s32);               // 0x00565258
void func_005964C0(s32, s32);          // 0x005964C0
void func_00596CF0(s32, const char *); // 0x00596CF0
void func_005D7D54(s32, s32, s32);     // 0x005D7D54
extern s32 * data_006FE558;
extern s32 data_0066EBA8;
extern s32 data_006FE9FC;
extern s32 data_006FEA08;
extern s32 data_006FEA0C;
extern s32 data_006FEA14;
extern s32 data_006FEA18;
extern s32 data_006FEA34;
extern s32 data_006FEB00;
extern s32 data_006FEE04;
extern s32 data_0070B768;
extern s32 data_0084C6F0;
extern s32 data_0084C6F4;
extern s32 data_0084C6F8;
extern s32 data_0084C708;
extern s32 data_0084C7D0;
extern s32 data_0084C7F0;
extern s32 data_0084C7F4;
extern s32 data_0084C7F8;
extern s32 data_0084C7FC;
extern s32 data_0084C800;
extern s32 data_0084C808;
extern s32 data_0084C80C;
extern s32 data_0084C810;
extern s32 data_0084C818;

s32 func_00564058(s32 *arg0)
{
    *arg0 = data_0084C6F0;
    return data_0084C6F4;
}

void func_005640F8()
{
    func_00596CF0(data_006FEE04, "http://largedownloads.ea.com/pub/misc/TSFP/");
    func_005964C0(data_006FEE04, 0x4696);
}

void func_00564140()
{
}

s32 func_00564160()
{
    return 0;
}

void func_00564180()
{
}

void func_005641A0()
{
}

void func_005641C0()
{
}

void func_005641E0()
{
}

s32 func_00564200()
{
    return 2;
}

void *func_00564220(s32 *arg0)
{
    *arg0 = 0;
    return &data_0084C6F8;
}

void func_00564248()
{
}

s32 func_00564268()
{
    return 0;
}

void func_00564288()
{
}

void func_005642A8()
{
}

void func_005642C8()
{
    func_005D7F08(&data_0084C708, 0, 0xC8);
}

void func_00564300()
{
}

void func_00564320()
{
}

s32 func_00564340()
{
    return 1;
}

void *func_00564420()
{
    return &data_0084C7D0;
}

s32 func_00564830(s32 *arg0)
{
    if (data_0084C7F0 == -1)
    {
        *arg0 = data_0084C7F4;
    }
    return data_0084C7F0;
}

s32 func_00564A08()
{
    return data_0084C7F8;
}

s32 func_00564BF0()
{
    return data_0084C7FC;
}

s32 func_00564DC8(s32 *arg0)
{
    *arg0 = data_0084C808;
    return data_0084C800;
}

s32 func_00564FA8(s32 *arg0)
{
    *arg0 = data_0084C808;
    return data_0084C80C;
}

s32 func_005650D8(s32 *arg0)
{
    *arg0 = 0;
    return data_0084C810;
}

s32 func_00565100()
{
    return 0;
}

s32 func_00565120()
{
    return 0;
}

s32 func_00565140()
{
    return 1;
}

void func_00565160()
{
}

void func_005654F0()
{
    func_00565258(1);
}

void func_00565518()
{
    func_00565258(2);
}

s32 func_00565540()
{
    return data_0084C818 == 2;
}

void func_00565570()
{
}

s32 func_005675D8(s32 arg0, s32 arg1, s32 *arg2)
{
    s32 temp_t2;
    s32 var_v0;

    if (data_006FEA08 != 0)
    {
        *arg2 = data_006FEA14;
        var_v0 = -1;
        if (data_006FEA0C != 0)
        {
            func_005D7D54(arg1, data_006FEA18, data_006FEA0C * 0x78);
            var_v0 = data_006FEA0C;
        }
    }
    else
    {
        temp_t2 = data_006FEB00 + 1;
        data_006FEB00 = temp_t2;
        if ((data_0066EBA8 * 0x1E) < temp_t2)
        {
            data_006FEA14 = 1;
            var_v0 = -1;
        }
        else
        {
            var_v0 = 0;
        }
    }
    return var_v0;
}

void func_00567690()
{
}

void func_00567D60(s32 arg0, s32 arg1, s32 arg2)
{
    if (data_006FE9FC != 0)
    {
        func_005D7D54(arg2, data_006FEA34 + (arg1 * 0x78) + 0x60, 8);
        return;
    }
    func_005D7F08(arg2, 0, 8);
}

/* Synthesized from m2c (0x00565180) */
s32 func_00565180(u32 arg0)
{
    s32 var_v0;

    switch (arg0)
    {
    case 1:
        var_v0 = 0x15;
        break;
    default:
        var_v0 = 1;
        break;
    case 4:
        var_v0 = 0x14;
        break;
    case 5:
        var_v0 = 0xC;
        break;
    case 6:
        var_v0 = 0xB;
        break;
    case 7:
        var_v0 = 0xD;
        break;
    case 8:
        var_v0 = 0x3C;
        break;
    case 9:
        var_v0 = 0x32;
        break;
    case 2:
    case 10:
        var_v0 = 0xE;
        break;
    case 0:
    case 11:
        var_v0 = 0xA;
        break;
    }
    return var_v0;
}

s32 func_00562F78(const char *, s32, const char *);

/* Synthesized from m2c (0x00565210) */
void func_00565210(s32 arg0)
{
    func_00562F78("SendFeedback", arg0, "Failed to send feedback");
    data_0084C818 = 2;
}

extern s32 data_006FEA00;

/* Synthesized from m2c (0x005672A8) */
s32 func_005672A8(void)
{
    s32 var_v0;

    if (data_006FE9FC != 0)
    {
        if (data_006FEA00 != 0)
        {
            var_v0 = data_006FEA00;
        }
        else
        {
            var_v0 = -1;
        }
    }
    else
    {
        var_v0 = -1;
    }
    return var_v0;
}

void func_005D9A18(void *, const char *, ...);

/* Synthesized from m2c (0x00565738) */
typedef struct UnkObj565738
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj565738;

void func_00565738(UnkObj565738 *arg0, s32 arg1)
{
    if ((arg0 != ((void *)0)) && (arg1 != 0))
    {
        func_005D9A18(arg1, "%d;%d", arg0->mField00, arg0->mField04);
    }
}

s32 func_005D9A90();

/* Synthesized from m2c (0x00565798) */
void func_00565798(s32 arg0, s32 *arg1, s32 *arg2)
{
    if ((arg0 != 0) && (func_005D9A90(arg0, "%d;%d", arg1, arg2) < 2))
    {
        *arg2 = 0;
        *arg1 = 0;
    }
}

s32 func_00108098(s32);   // 0x00108098
void func_005023B8();     // 0x005023B8
s32 func_005D7F08();     // 0x005D7F08
extern s32 data_0084C834;
extern s32 data_0084DF10;

s32 func_00564360()
{
    func_005023B8();
    return 0;
}

/* Synthesized from m2c (0x00565708) */
void func_00565708(s32 arg0)
{
    func_005D7F08(arg0, 0, 0x190);
}

s32 func_00502410();

/* Synthesized from m2c (0x00564390) */
s32 func_00564390(void)
{
    s32 temp_v0;
    s32 var_t1;

    temp_v0 = func_00502410();
    var_t1 = 0xC3;
    if (temp_v0 != -1)
    {
        var_t1 = (!(temp_v0 != 3)) ? 3 : 0x4A;
    }
    return var_t1;
}

void func_005D7E04(s32, s32, s32);

/* Synthesized from m2c (0x005659C0) */
void func_005659C0(s32 arg0)
{
    s32 temp_a0;

    if ((arg0 >= 0) && (arg0 < data_006FEA00))
    {
        if (arg0 != (data_006FEA00 - 1))
        {
            temp_a0 = data_006FEA34 + (arg0 * 0x78);
            func_005D7E04(temp_a0, temp_a0 + 0x78, ((data_006FEA00 - arg0) * 0x78) - 0x78);
        }
        else
        {
            func_005D7F08(data_006FEA34 + (arg0 * 0x78), 0, 0x78);
        }
        data_006FEA00 -= 1;
    }
}

void func_00564870();
extern s32 data_006FF610;
void **func_00595E38(s32);

/* Synthesized from m2c (0x00564968) */
void func_00564968(void)
{
    void **temp_s0;
    void **temp_v0;
    void **temp_v0_2;
    void *temp_t1;

    temp_v0 = func_00595E38(data_006FEE04);
    temp_t1 = *temp_v0;
    temp_s0 = temp_v0;
    data_0084C7F8 = 1;
    (*(void (**)(void **, s32 *))((u8 *)temp_t1 + 0x48))(temp_v0, &data_006FF610);
    temp_v0_2 = (*(void **(**)(void **))((u8 *)(*temp_s0) + 8))(temp_s0);
    (*(void (**)(void **, s32 *, s32 *, s32, s32))((u8 *)(*temp_v0_2) + 0xC))(temp_v0_2, &data_006FF610, func_00564870, 0, 0x2710);
}

void func_00564A30();
s32 func_0052FEF0();
void func_005DA918();

/* Synthesized from m2c (0x00564B10) */
void func_00564B10(s32 arg0)
{
    s32 temp_s0;
    s32 temp_s0_2;
    void **temp_s2;
    void **temp_v0;

    temp_s0 = func_0052FEF0();
    temp_s2 = func_00595E38(data_006FEE04);
    data_0084C7FC = 1;
    temp_s0_2 = temp_s0 + (arg0 * 0xE) + 0x31;
    func_005DA918(&data_0084C7D0, temp_s0_2, 0x1E);
    (*(void (**)(void **, s32 *, s32))((u8 *)(*temp_s2) + 0x40))(temp_s2, &data_006FF610, temp_s0_2);
    temp_v0 = (*(void **(**)(void **))((u8 *)(*temp_s2) + 8))(temp_s2);
    (*(void (**)(void **, s32 *, s32 *, s32, s32))((u8 *)(*temp_v0) + 0xC))(temp_v0, &data_006FF610, func_00564A30, 0, 0x2710);
}

void func_00564FD8(s32 arg0);

/* Synthesized from m2c (0x00565028) */
void func_00565028(s32 arg0)
{
    void **temp_s0;
    void **temp_v0;
    void **temp_v0_2;
    void *temp_t1;

    temp_v0 = func_00595E38(data_006FEE04);
    temp_t1 = *temp_v0;
    temp_s0 = temp_v0;
    data_0084C810 = 1;
    (*(void (**)(void **, s32 *, s32))((u8 *)temp_t1 + 0x1C))(temp_v0, &data_006FF610, arg0);
    temp_v0_2 = (*(void **(**)(void **))((u8 *)(*temp_s0) + 8))(temp_s0);
    (*(void (**)(void **, s32 *, s32 *, s32, s32))((u8 *)(*temp_v0_2) + 0xC))(temp_v0_2, &data_006FF610, func_00564FD8, 0, 0x2710);
}

/* Synthesized from m2c (0x00565A60) */
void func_00565A60(void)
{
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;

    temp_v0 = func_00108098(0x2F58);
    data_006FEA34 = temp_v0;
    func_005D7F08(temp_v0, 0, 0x2F58);
    temp_v0_2 = func_00108098(0x960);
    data_006FEA18 = temp_v0_2;
    func_005D7F08(temp_v0_2, 0, 0x960);
    data_0084DF10 = func_00108098(0xFA0);
    func_005D7F08(data_006FEA18, 0, 0xFA0);
    temp_v0_3 = func_00108098(0x1F40);
    data_0084C834 = temp_v0_3;
    func_005D7F08(temp_v0_3, 0, 0x1F40);
}

void func_00564448();

/* Synthesized from m2c (0x00564768) */
void func_00564768(s32 arg0)
{
    void **temp_s1;
    void **temp_v0;
    void **temp_v0_2;
    void *temp_t1;

    temp_v0 = func_00595E38(data_006FEE04);
    temp_t1 = *temp_v0;
    temp_s1 = temp_v0;
    data_0084C7F0 = 1;
    (*(void (**)(void **, s32 *, s32))((u8 *)temp_t1 + 0x18))(temp_v0, &data_006FF610, arg0);
    func_00562F78("AddAccount", &data_006FF610, "Error preparing AddAccount");
    temp_v0_2 = (*(void **(**)(void **))((u8 *)(*temp_s1) + 8))(temp_s1);
    (*(void (**)(void **, s32 *, s32 *, s32, s32))((u8 *)(*temp_v0_2) + 0xC))(temp_v0_2, &data_006FF610, func_00564448, 0, 0x2710);
}

extern s32 data_0084C8B8;
s32 func_00565800(s32 arg0, s32 *arg1);

/* Synthesized from m2c (0x00567C60) */
typedef struct UnkObj567C60_temp_v0
{
    char pad00[0x68];
    s32 mField68; /* 0x68 */
} UnkObj567C60_temp_v0;

s32 func_00567C60(s32 arg0, s32 arg1)
{
    s32 sp0;
    s32 var_t3;
    void *temp_v0;

    sp0 = -1;
    temp_v0 = func_00565800(arg1, &sp0);
    var_t3 = 0;
    if (temp_v0 != ((void *)0))
    {
        var_t3 = ((UnkObj567C60_temp_v0 *)temp_v0)->mField68 == data_0084C8B8;
    }
    return var_t3;
}

/* Synthesized from m2c (0x00567CB8) */
s32 func_00567CB8(s32 arg0, s32 arg1)
{
    s32 sp0;
    s32 temp_v0;

    sp0 = -1;
    temp_v0 = func_00565800(arg1, &sp0);
    return (temp_v0 == 0) ? 0 : (temp_v0 + 0x40);
}

s8 *func_005D9EE4(void *, s32);
s32 func_005DA074(void *, s32);

/* Synthesized from m2c (0x00565800) */
typedef struct UnkObj565800_sp0
{
    char pad00[0x40];
} UnkObj565800_sp0;

s32 func_00565800(s32 arg0, s32 *arg1)
{
    UnkObj565800_sp0 sp0;
    s32 var_s1;
    s32 var_v0;
    s8 *temp_v0;

    if (arg0 != 0)
    {
        func_005DA918(&sp0, arg0, 0x37);
        temp_v0 = func_005D9EE4(&sp0, 0x40);
        if (temp_v0 != NULL)
        {
            *temp_v0 = 0;
        }
        var_s1 = 0;
        if (data_006FEA00 > 0)
        {
            while (1)
            {
                if (func_005DA074(&sp0, data_006FEA34 + ((var_s1 * 0x78)) + 4) == 0)
                {
                    var_v0 = data_006FEA34 + ((var_s1 * 0x78));
                    *arg1 = var_s1;
                }
                else
                {
                    var_s1 += 1;
                    if (var_s1 >= data_006FEA00)
                    {
                        goto block_9;
                    }
                    continue;
                }
                break;
            }
        }
        else
        {
            goto block_9;
        }
    }
    else
    {
block_9:
        var_v0 = 0;
    }
    return var_v0;
}

void **func_005961E8(s32);

/* Synthesized from m2c (0x00567DD8) */
typedef struct UnkObj567DD8_temp_v0
{
    char pad00[0x68];
    s32 mField68; /* 0x68 */
    s32 mField6C; /* 0x6C */
    s32 mField70; /* 0x70 */
} UnkObj567DD8_temp_v0;

void func_00567DD8(s32 arg0, s32 arg1)
{
    s32 sp0;
    s32 temp_s0;
    s32 temp_s1;
    void **temp_v0_2;
    void *temp_v0;

    sp0 = -1;
    temp_v0 = func_00565800(arg1, &sp0);
    if ((temp_v0 != ((void *)0)) && (((UnkObj567DD8_temp_v0 *)temp_v0)->mField68 == data_0084C8B8))
    {
        temp_s0 = ((UnkObj567DD8_temp_v0 *)temp_v0)->mField6C;
        temp_s1 = ((UnkObj567DD8_temp_v0 *)temp_v0)->mField70;
        temp_s0 = ((UnkObj567DD8_temp_v0 *)temp_v0)->mField6C;
        temp_v0_2 = func_005961E8(data_006FEE04);
        (*(void (**)(void **, s32, s32))((u8 *)(*temp_v0_2) + 0x5C))(temp_v0_2, temp_s0, temp_s1);
    }
}

extern void ** data_006FEA40;

/* Synthesized from m2c (0x00566F18) */
typedef struct UnkObj566F18_data_006FEA40
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj566F18_data_006FEA40;

void func_00566F18(void)
{
    void **temp_v0;

    data_006FE9FC = 0;
    (*(void (**)(void **, s32 *))((u8 *)*(void **)data_006FEA40 + 0x18))(data_006FEA40, &data_006FF610);
    temp_v0 = ((s32 (*)())((UnkObj566F18_data_006FEA40 *)(*(void **)data_006FEA40))->mField08)(data_006FEA40);
    (*(void (**)(void **, s32 *, s32, s32, s32))((u8 *)(*temp_v0) + 0xC))(temp_v0, &data_006FF610, 0, 0, 0x2710);
    func_005D7F08(data_0084C834, 0, 0x1F40);
    data_006FEA40 = ((void *)0);
    data_006FEA00 = 0;
    func_005D7F08(data_006FEA34, 0, 0x2F58);
}

void MessengerCallback();
extern s32 data_006FEA38;
extern s32 data_006FEA3C;
extern s32 data_006FEA8C;
extern s32 data_0084C824;
void func_005989F0(void *);

/* Synthesized from m2c (0x005671B0) */
typedef struct UnkObj5671B0_data_006FEA40
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj5671B0_data_006FEA40;

void func_005671B0(s32 unused)
{
    void **temp_v0;

    if (data_006FE9FC == 0)
    {
        data_006FE9FC = 0;
        data_0084C824 = 0;
        data_006FEA38 = 0;
        data_006FEA00 = 0;
        data_006FEA3C = 0;
        func_005989F0(&data_006FF610);
        (*(void (**)(void **, s32 *, s32, s32, s32, s32, s32))((u8 *)*(void **)data_006FEA40 + 0x48))(data_006FEA40, &data_006FF610, 1, 0, 0, 1, 1);
        func_00562F78("GetRoster", &data_006FF610, "Error getting roster (ft1)");
        temp_v0 = ((s32 (*)())((UnkObj5671B0_data_006FEA40 *)(*(void **)data_006FEA40))->mField08)(data_006FEA40);
        (*(void (**)(void **, s32 *, s32 *, s32, s32))((u8 *)(*temp_v0) + 0xC))(temp_v0, &data_006FF610, MessengerCallback, data_006FEA8C, 0x2710);
    }
    return;
}

extern s32 data_006FEA10;
extern s32 data_006FEAF4;

/* Synthesized from m2c (0x00567508) */
typedef struct UnkObj567508_data_006FEA40
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj567508_data_006FEA40;

void func_00567508(s32 arg0)
{
    void **temp_v0;

    data_006FEA08 = 0;
    data_006FEA10 = 0;
    data_006FEA0C = 0;
    data_006FEA14 = 0;
    data_006FEB00 = 0;
    (*(void (**)(void **, s32 *, s32, s32, s32, s32, s32))((u8 *)*(void **)data_006FEA40 + 0x1C))(data_006FEA40, &data_006FF610, arg0, 0, 0, 1, 0x14);
    temp_v0 = ((s32 (*)())((UnkObj567508_data_006FEA40 *)(*(void **)data_006FEA40))->mField08)(data_006FEA40);
    (*(void (**)(void **, s32 *, s32 *, s32, s32))((u8 *)(*temp_v0) + 0xC))(temp_v0, &data_006FF610, MessengerCallback, data_006FEAF4, 0x2710);
    return;
}

extern s32 data_006FEAAC;

/* Synthesized from m2c (0x00567700) */
typedef struct UnkObj567700_data_006FEA40
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj567700_data_006FEA40;

void func_00567700(s32 arg0, s32 arg1)
{
    void **temp_v0;

    (*(void (**)(void **, s32 *, s32, s32, s32, s32))((u8 *)*(void **)data_006FEA40 + 0x30))(data_006FEA40, &data_006FF610, arg1, 0, 0, 1);
    temp_v0 = ((s32 (*)())((UnkObj567700_data_006FEA40 *)(*(void **)data_006FEA40))->mField08)(data_006FEA40);
    (*(void (**)(void **, s32 *, s32 *, s32, s32))((u8 *)(*temp_v0) + 0xC))(temp_v0, &data_006FF610, MessengerCallback, data_006FEAAC, 0x2710);
    return;
}

extern s32 data_006FEAB4;

/* Synthesized from m2c (0x005677A0) */
typedef struct UnkObj5677A0_data_006FEA40
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj5677A0_data_006FEA40;

void func_005677A0(s32 arg0, s32 arg1)
{
    void **temp_v0;

    (*(void (**)(void **, s32 *, s32, s32, s32))((u8 *)*(void **)data_006FEA40 + 0x44))(data_006FEA40, &data_006FF610, arg1, 0, 0);
    temp_v0 = ((s32 (*)())((UnkObj5677A0_data_006FEA40 *)(*(void **)data_006FEA40))->mField08)(data_006FEA40);
    (*(void (**)(void **, s32 *, s32 *, s32, s32))((u8 *)(*temp_v0) + 0xC))(temp_v0, &data_006FF610, MessengerCallback, data_006FEAB4, 0x2710);
    return;
}

extern s32 data_006FEABC;

/* Synthesized from m2c (0x00567840) */
typedef struct UnkObj567840_data_006FEA40
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj567840_data_006FEA40;

void func_00567840(s32 arg0, s32 arg1, s32 arg2)
{
    s32 var_a3;
    void **temp_v0;

    var_a3 = 0;
    switch (arg2)
    {
    case 0:
        var_a3 = 1;
        break;
    case 1:
        break;
    case 2:
        var_a3 = 2;
        break;
    default:
        var_a3 = 1;
        break;
    }
    (*(void (**)(void **, s32 *, s32, s32, s32))((u8 *)*(void **)data_006FEA40 + 0x34))(data_006FEA40, &data_006FF610, arg1, var_a3, 1);
    temp_v0 = ((s32 (*)())((UnkObj567840_data_006FEA40 *)(*(void **)data_006FEA40))->mField08)(data_006FEA40);
    (*(void (**)(void **, s32 *, s32 *, s32, s32))((u8 *)(*temp_v0) + 0xC))(temp_v0, &data_006FF610, MessengerCallback, data_006FEABC, 0x2710);
    return;
}

extern s32 data_006FEAC4;
extern s32 data_0084C8C0;
s32 func_0056BD78();
void func_005D9DB8(void *, const char *);

/* Synthesized from m2c (0x00567910) */
typedef struct UnkObj567910_data_006FEA40
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj567910_data_006FEA40;
typedef struct UnkObj567910_sp0
{
    char pad00[0x20];
} UnkObj567910_sp0;

void func_00567910(s32 arg0, s32 arg1)
{
    UnkObj567910_sp0 sp0;
    void **temp_v0;

    func_005DA918(&data_0084C8C0, arg1, 0x1618);
    func_005D9DB8(&data_0084C8C0, "@messaging.ea.com/");
    func_005D9DB8(&data_0084C8C0, "CSO/TSFP-PS2-2005");
    func_00565738(func_0056BD78(), &sp0);
    (*(void (**)(void **, s32 *, s32 *, s32 *, s32, void *))((u8 *)*(void **)data_006FEA40 + 0x4C))(data_006FEA40, &data_006FF610, &data_0084C8C0, " ", 0x45410066, &sp0);
    temp_v0 = ((s32 (*)())((UnkObj567910_data_006FEA40 *)(*(void **)data_006FEA40))->mField08)(data_006FEA40);
    (*(void (**)(void **, s32 *, s32 *, s32, s32))((u8 *)(*temp_v0) + 0xC))(temp_v0, &data_006FF610, MessengerCallback, data_006FEAC4, 0x2710);
    return;
}

extern s32 data_0084DED8;

/* Synthesized from m2c (0x00567A08) */
typedef struct UnkObj567A08_data_006FEA40
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj567A08_data_006FEA40;
typedef struct UnkObj567A08_temp_v0
{
    char pad00[0x3C];
    s32 mField3C; /* 0x3C */
} UnkObj567A08_temp_v0;

void func_00567A08(s32 arg0, s32 arg1, s32 arg2)
{
    s32 sp0;
    s32 var_s3;
    void **temp_v0_2;
    void *temp_v0;

    if (arg1 != 0)
    {
        func_005DA918(&data_0084DED8, arg1, 0x37);
        func_005D9DB8(&data_0084DED8, "@messaging.ea.com/");
        func_005D9DB8(&data_0084DED8, "CSO/TSFP-PS2-2005");
        switch (arg2)
        {
        case 0:
            var_s3 = 1;
            break;
        case 1:
            var_s3 = 0;
            break;
        case 2:
            var_s3 = 2;
            break;
        default:
            var_s3 = 1;
            break;
        }
        sp0 = -1;
        temp_v0 = func_00565800(arg1, &sp0);
        if (temp_v0 != ((void *)0))
        {
            ((UnkObj567A08_temp_v0 *)temp_v0)->mField3C = (s32) (((UnkObj567A08_temp_v0 *)temp_v0)->mField3C & ~8);
        }
        (*(void (**)(void **, s32 *, s32 *, s32))((u8 *)*(void **)data_006FEA40 + 0x50))(data_006FEA40, &data_006FF610, &data_0084DED8, var_s3);
        temp_v0_2 = ((s32 (*)())((UnkObj567A08_data_006FEA40 *)(*(void **)data_006FEA40))->mField08)(data_006FEA40);
        (*(void (**)(void **, s32 *, s32, s32, s32))((u8 *)(*temp_v0_2) + 0xC))(temp_v0_2, &data_006FF610, 0, 0, 0x2710);
    }
    return;
}

void func_00564C18();
extern s32 data_006FE9E0;
extern s32 data_0084C804;

/* Synthesized from m2c (0x00564CF0) */
void func_00564CF0(s32 arg0, s32 arg1)
{
    void **temp_v0;
    void **temp_v0_2;
    void *temp_t1;

    temp_v0 = func_00595E38(data_006FEE04);
    temp_t1 = *temp_v0;
    data_0084C804 = arg1;
    data_0084C800 = 1;
    (*(void (**)(void **, s32 *, s32, s32 *, s32, s32))((u8 *)temp_t1 + 0x30))(temp_v0, &data_006FF610, arg0, &data_006FE9E0, 5, 5);
    temp_v0_2 = (*(void **(**)(void **))((u8 *)(*temp_v0) + 8))(temp_v0);
    (*(void (**)(void **, s32 *, s32 *, s32, s32))((u8 *)(*temp_v0_2) + 0xC))(temp_v0_2, &data_006FF610, func_00564C18, 0, 0x2710);
    return;
}

void func_00564DF8();

/* Synthesized from m2c (0x00564ED0) */
void func_00564ED0(s32 arg0, s32 arg1)
{
    void **temp_v0;
    void **temp_v0_2;
    void *temp_t1;

    temp_v0 = func_00595E38(data_006FEE04);
    temp_t1 = *temp_v0;
    data_0084C804 = arg1;
    data_0084C80C = 1;
    (*(void (**)(void **, s32 *, s32, s32 *, s32, s32))((u8 *)temp_t1 + 0x34))(temp_v0, &data_006FF610, arg0, &data_006FE9E0, 5, 5);
    temp_v0_2 = (*(void **(**)(void **))((u8 *)(*temp_v0) + 8))(temp_v0);
    (*(void (**)(void **, s32 *, s32 *, s32, s32))((u8 *)(*temp_v0_2) + 0xC))(temp_v0_2, &data_006FF610, func_00564DF8, 0, 0x2710);
    return;
}

extern s32 data_006FEA48;
extern s32 data_006FE9F8;
extern s32 data_0084DF18;
void func_00597078(s32);
void func_00594AB0(void **, void *, s32);
void **func_005960B0(s32);
void func_00596A98(s32);

/* Synthesized from m2c (0x00566C48) */
typedef struct UnkObj566C48_var_s0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj566C48_var_s0;

void func_00566C48(void)
{
    s32 *var_s0;
    s32 temp_a1;
    s32 temp_a3;
    s32 var_s1;
    void **temp_v0;

    var_s1 = 0xE;
    func_00594AB0(func_005960B0(data_006FEE04), &data_0084DF18, 0);
    data_006FE9F8 = 1;
    func_00596A98(data_006FEE04);
    data_006FEA40 = func_005960B0(data_006FEE04);
    for (var_s1 = 0; var_s1 < 0xF; var_s1++)
    {
        temp_v0 = (*(void **(**)(void **))((u8 *)(*data_006FEA40) + 8))(data_006FEA40);
        temp_a1 = ((UnkObj566C48_var_s0 *)((s32 *)((var_s1 * 8) + (u8 *)&data_006FEA48)))->mField00;
        temp_a3 = ((UnkObj566C48_var_s0 *)((s32 *)((var_s1 * 8) + (u8 *)&data_006FEA48)))->mField04;
        (*(void (**)(void **, s32, s32 *, s32))((u8 *)(*temp_v0) + 0x14))(temp_v0, temp_a1, MessengerCallback, temp_a3);
    }
    func_00597078(data_006FEE04);
}

/* Synthesized from m2c (0x00567B48) */
typedef struct UnkObj567B48_data_006FEA40
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj567B48_data_006FEA40;
typedef struct UnkObj567B48_temp_v0_2
{
    char pad00[0x3C];
    s32 mField3C; /* 0x3C */
} UnkObj567B48_temp_v0_2;
typedef struct UnkObj567B48_sp0
{
    char pad00[0x10];
} UnkObj567B48_sp0;

void func_00567B48(s32 arg0, s32 arg1)
{
    UnkObj567B48_sp0 sp0;
    void **temp_v0;
    void *temp_v0_2;

    func_005DA918(&data_0084C8C0, arg1, 0x1618);
    func_005D9DB8(&data_0084C8C0, "@messaging.ea.com/");
    func_005D9DB8(&data_0084C8C0, "CSO/TSFP-PS2-2005");
    (*(void (**)(void **, s32 *, s32 *, s32 *))((u8 *)*(void **)data_006FEA40 + 0x54))(data_006FEA40, &data_006FF610, &data_0084C8C0, " ");
    func_00562F78("CancelGameInvite", &data_006FF610, "Error Input CancelGameInvite");
    temp_v0 = ((s32 (*)())((UnkObj567B48_data_006FEA40 *)(*(void **)data_006FEA40))->mField08)(data_006FEA40);
    (*(void (**)(void **, s32 *, s32, s32, s32))((u8 *)(*temp_v0) + 0xC))(temp_v0, &data_006FF610, 0, 0, 0x2710);
    temp_v0_2 = func_00565800(arg1, &sp0);
    if (temp_v0_2 != ((void *)0))
    {
        ((UnkObj567B48_temp_v0_2 *)temp_v0_2)->mField3C = (s32) (((UnkObj567B48_temp_v0_2 *)temp_v0_2)->mField3C & ~2);
    }
    return;
}

void func_00568EB8(s32, s64, s32);

/* Synthesized from m2c (0x005676B0) */
void func_005676B0(s32 arg0)
{
    s64 sp0;
    func_005D7F08(&sp0, 0, 8);
    func_00568EB8(0, sp0, arg0);
    return;
}

s32 func_005DA340(s8 *);

/* Synthesized from m2c (0x005658D8) */
s32 func_005658D8(s32 arg0, s32 *arg1, s8 *arg2)
{
    s32 temp_a1;
    s32 temp_s3;
    s32 var_v0;
    s8 *temp_t2;
    s8 *temp_v0;
    s8 *temp_v0_2;

    var_v0 = 0;
    temp_t2 = arg0 + *arg1;
    if (*temp_t2 != 0)
    {
        temp_v0 = func_005D9EE4(temp_t2, 0x3B);
        if (NULL == temp_v0)
        {
            func_005DA918(arg2, arg0 + *arg1, 0x37);
            *arg1 += func_005DA340(arg2);
            temp_v0_2 = func_005D9EE4(arg2, 0x40);
        }
        else
        {
            func_005DA918(arg2, arg0 + (*arg1), (temp_v0 - arg0) - (*arg1));
            *arg1 = (temp_v0 - arg0) + 1;
            temp_v0_2 = func_005D9EE4(arg2, 0x40);
        }
        if (temp_v0_2 != NULL)
        {
            *temp_v0_2 = 0;
        }
        var_v0 = 1;
    }
    return var_v0;
}

/* Synthesized from m2c (0x00564FD8) */
void func_00564FD8(s32 arg0)
{
    s32 var_t2;

    if (!(func_00562F78("DisablePersona", arg0, "Error Disabling Persona") == 0))
    {
        var_t2 = -1;
        data_0084C810 = (s32) var_t2;
    }
    else
    {
        var_t2 = 2;
        data_0084C810 = (s32) var_t2;
    }
}

/* Synthesized from m2c (0x00567D00) */
typedef struct UnkObj567D00_arg2
{
    void *mField00; /* 0x00 */
    void *mField04; /* 0x04 */
} UnkObj567D00_arg2;
typedef struct UnkObj567D00_temp_v0
{
    char pad00[0x6C];
    s32 mField6C; /* 0x6C */
    s32 mField70; /* 0x70 */
} UnkObj567D00_temp_v0;

void func_00567D00(s32 arg0, s32 arg1, UnkObj567D00_arg2 *arg2)
{
    s32 sp0;
    void *temp_v0;

    sp0 = -1;
    arg1 = func_00565800(arg1, &sp0);
    if (arg1 != ((void *)0))
    {
        arg2->mField00 = (s32) ((UnkObj567D00_temp_v0 *)arg1)->mField6C;
        arg2->mField04 = ((UnkObj567D00_temp_v0 *)arg1)->mField70;
    }
}

s32 func_00502410(void);
void func_00565258(s32);
void func_005653A0(s32, s32, s32);

s32 func_005643E0(void)
{
    s32 v = func_00502410();
    if (v == 3)
    {
        v = 2;
    }
    if (v == -1)
    {
        v = 2;
    }
    return v;
}

/* NON_MATCHING: 15/17 insns match; only daddu $a1,$a3 vs daddu $a0,$zero at +0x014..+0x018 are swapped. */
#ifdef NON_MATCHING
void func_005654A8(s32 arg0, s32 unused1, s32 unused2, s32 arg3)
{
    if (arg3 != 0)
    {
        arg0 = 0;
        func_005653A0(arg0, arg3, 0);
        return;
    }
    func_00565258(arg0);
}
#endif

extern s32 D_007575E0;
extern s32 D_007575C8;
extern u8 D_007575F0;
s32 func_0058F558(s32 *, void *, s32);
void func_005DA918(void *, void *, s32);

#ifdef NON_MATCHING
/* 61/61, 50/54, 53/53, 53/53, 66/66, 60/60+nop: ee-g++ prologue/scheduling diffs */
void func_00564870(s32 arg0)
{
    if (func_00562F78(&D_007575E0, arg0, &D_007575C8) != 0)
    {
        data_0084C7F8 = -1;
    }
    else
    {
        struct { s32 tr; s32 idx; } iter;
        u8 buf[0x80];
        s32 i = 0;
        u8 *dst = func_0052FEF0();
        iter.tr = arg0;
        data_0084C7F8 = 2;
        buf[0] = D_007575F0;
        func_005D7F08(&buf[1], 0, 0x7F);
        iter.idx = 0;
        while (func_0058F558(&iter.tr, buf, 0x80) != 0 && i < 4)
        {
            i++;
            func_005DA918(dst + 0x31, buf, 0xD);
            dst[0x3E] = 1;
            dst += 0xE;
        }
    }
}

extern s32 D_00757690;
extern s32 D_00757670;
extern s32 D_007576A0;
extern s32 D_007576A8;
extern u8 D_006FE560;
extern s64 data_006FE5E0;
void func_00598988(s32, void *, void *, s32);
s64 func_00598808(s32, void *, s32);
void func_00501EC0(s32, s64 *);

void func_00564A30(s32 arg0)
{
    if (func_00562F78(&D_00757690, arg0, &D_00757670) != 0)
    {
        data_0084C7FC = -1;
    }
    else
    {
        s32 sp0 = arg0;
        u8 buf[0x44];
        s64 uid;
        s64 uid2;
        data_0084C7FC = 2;
        func_00598988(arg0, &D_007576A0, buf, 0x40);
        uid = func_00598808(sp0, &D_007576A8, 0);
        func_005DA918(&D_006FE560, buf, 0x80);
        data_006FE5E0 = uid;
        uid2 = uid;
        func_00501EC0(0, &uid2);
    }
}

extern s32 D_007576E0;
extern s32 D_007576D8;
s32 func_0058F3A0(s32 *, void *, s32);

void func_00564C18(s32 arg0)
{
    if (func_00562F78(&D_007576E0, arg0, &D_007576D8) != 0)
    {
        data_0084C800 = -1;
    }
    else
    {
        struct { s32 tr; s32 idx; } iter;
        u8 buf[0x10];
        s32 i;
        iter.tr = arg0;
        i = 0;
        data_0084C800 = 2;
        iter.idx = 0;
        while (func_0058F3A0(&iter.tr, buf, 0x20) != 0 && i < 5)
        {
            func_005DA918((u8 *)data_0084C804 + (i << 5), buf, 0x20);
            i++;
        }
        data_0084C808 = i;
    }
}

extern s32 D_00757718;
extern s32 D_007576F8;

void func_00564DF8(s32 arg0)
{
    if (func_00562F78(&D_00757718, arg0, &D_007576F8) != 0)
    {
        data_0084C80C = -1;
    }
    else
    {
        struct { s32 tr; s32 idx; } iter;
        u8 buf[0x10];
        s32 i;
        iter.tr = arg0;
        i = 0;
        data_0084C80C = 2;
        iter.idx = 0;
        while (func_0058F3A0(&iter.tr, buf, 0xC) != 0 && i < 5)
        {
            func_005DA918((u8 *)data_0084C804 + (i << 5), buf, 0xD);
            i++;
        }
        data_0084C808 = i;
    }
}

extern s32 data_006FEE04;
extern s32 data_006FF610;
extern s32 D_00757788;
extern s32 D_007577B0;
void **func_00595E88(s32);

void func_005653A0(s32 arg0, s32 arg1, s32 arg2)
{
    data_0084C818 = 1;
    if (arg0 == 0)
    {
        s32 sp20 = arg1;
        void **svc = func_00595E88(data_006FEE04);
        void **trans;
        (*(void (**)(void **, s32 *, s32, s32 *, s32, s64, s32, s32, s32, s32, s32))((u8 *)(*svc) + 0x14))(
            svc, &data_006FF610, 1, &sp20, 1, data_006FE5E0, 0, func_00565180(arg2), 0, 0, 0);
        func_00562F78(&D_00757788, (s32)&data_006FF610, &D_007577B0);
        svc = func_00595E88(data_006FEE04);
        trans = (*(void **(**)(void **))((u8 *)(*svc) + 8))(svc);
        (*(void (**)(void **, s32 *, void *, s32, s32))((u8 *)(*trans) + 0xC))(
            trans, &data_006FF610, func_00565210, 0, 0x2710);
    }
}

s32 func_00104B28(s32);

s32 func_00565590(u32 arg0, s32 arg1)
{
    if (arg1 == 0)
    {
        switch (arg0)
        {
        case 0:
            return func_00104B28(0x1BC4);
        case 1:
            return func_00104B28(0x1BC5);
        case 2:
            return func_00104B28(0x1BC7);
        case 3:
            return func_00104B28(0x1BC6);
        case 4:
            return func_00104B28(0x1BC8);
        case 5:
            return func_00104B28(0x1BC9);
        case 6:
            return func_00104B28(0x1BCA);
        case 7:
            return func_00104B28(0x1BCB);
        case 8:
            return func_00104B28(0x1BCC);
        case 9:
            return func_00104B28(0x1BCD);
        default:
            return 0;
        }
    }
    else if (arg1 == 1)
    {
        if (arg0 == 0xA)
        {
            return func_00104B28(0x1BCE);
        }
        return 0;
    }
    else if (arg1 == 2)
    {
        if (arg0 == 0xB)
        {
            return func_00104B28(0x1C27);
        }
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
/* 62/62 and 71/73 insns; char-range loop scheduling diffs */
s32 func_005672E8(s32 unused, u8 *arg1, s32 *arg2, s32 arg3)
{
    if (data_006FE9FC != 0)
    {
        *arg2 = data_006FEA3C;
        if (data_006FEA00 != 0)
        {
            if (arg1 != NULL)
            {
                s32 n = 0x20;
                u8 *p;
                func_005D7D54(arg1, (u8 *)data_006FEA34 + (arg3 * 0x78), 0x78);
                p = arg1 + 0x40;
                if (*p != 0)
                {
                    do
                    {
                        u8 c = *p;
                        if (c >= 0x7B && c <= 0x7E)
                        {
                            *p = c + 0x19;
                        }
                        else if (c >= 0x7F && c <= 0xA0)
                        {
                            *p = ' ';
                        }
                        p++;
                        n--;
                    } while (*p != 0 && n != 0);
                }
            }
            return 1;
        }
        return -1;
    }
    return 0;
}

s32 func_005673E0(s32 unused, u8 *arg1, s32 *arg2)
{
    if (data_006FE9FC != 0)
    {
        *arg2 = data_006FEA3C;
        if (data_006FEA00 != 0)
        {
            if (arg1 != NULL)
            {
                s32 n_elems = data_006FEA00;
                s32 i;
                func_005D7D54(arg1, (u8 *)data_006FEA34, n_elems * 0x78);
                i = n_elems - 1;
                if (i != -1)
                {
                    u8 *elem = arg1 + (i * 0x78);
                    do
                    {
                        u8 *p = elem + 0x40;
                        s32 n = 0x20;
                        if (*p != 0)
                        {
                            do
                            {
                                u8 c = *p;
                                if (c >= 0x7B && c <= 0x7E)
                                {
                                    *p = c + 0x19;
                                }
                                else if (c >= 0x7F && c <= 0xA0)
                                {
                                    *p = ' ';
                                }
                                p++;
                                n--;
                            } while (*p != 0 && n != 0);
                        }
                        i--;
                        elem -= 0x78;
                    } while (i != -1);
                }
            }
            return data_006FEA00;
        }
        return -1;
    }
    return 0;
}
#endif

extern u8 D_006FE560;
extern s32 data_006FEA4C;
void sprintf(char *, const char *, ...);
char *strcat(char *, const char *);
void func_00567E60(s32, s32, s32);
void func_00568B60(s32);
s32 func_00568C58(s32, s32, s32 *);

s32 func_00566D28(void)
{
    char sp0[0x40];
    s32 sp40;
    s32 sp44;
    void **temp_v0;

    switch (data_006FE9F8)
    {
    case 2:
        sprintf(sp0, "/");
        strcat(sp0, "CSO/TSFP-PS2-2005");
        data_0084C8B8 = 0;
        ((void (*)(void **, s32 *, u8 *, const char *, const char *, const char *, char *))(*(void ***)data_006FEA40)[4])(
            data_006FEA40, &data_006FF610, &D_006FE560, "Messenger", "2.0", "tsfp", sp0);
        func_00562F78("Authenticate", (s32)&data_006FF610, "Error Authenticate (input transaction)");
        temp_v0 = ((void **(*)(void **))(*(void ***)data_006FEA40)[2])(data_006FEA40);
        ((void (*)(void **, s32 *, void *, s32, s32))((void **)*temp_v0)[3])(
            temp_v0, &data_006FF610, MessengerCallback, data_006FEA4C, 0x2710);
        data_006FE9F8 = 3;
        break;
    case 4:
        func_00567E60(0, 1, 0);
        data_006FE9F8 = 5;
        break;
    case 5:
        data_006FE9F8 = 6;
        func_005671B0(0);
        break;
    case 6:
        if (func_005673E0(0, NULL, &sp40) != 0)
        {
            if (sp40 != 0)
            {
                data_006FE9F8 = 5;
                data_006FE9FC = 0;
                data_006FEA3C = 0;
            }
            else
            {
                data_006FE9F8 = 7;
            }
        }
        break;
    case 7:
        func_00568B60(0);
        data_006FE9F8 = 8;
        break;
    case 8:
        if (func_00568C58(0, data_0084DF10, &sp44) != 0)
        {
            if (sp44 != 0)
            {
                data_006FE9F8 = 7;
            }
            else
            {
                data_006FE9F8 = 9;
            }
        }
        break;
    case 9:
        return 2;
    }
    return 1;
}
