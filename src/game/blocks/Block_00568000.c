#include "common/types.h"

// Functions of 0x00568000..0x0056BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_001048F8(s32);              // 0x001048F8
void func_004F2100();                 // 0x004F2100
s32 func_0052F748();                  // 0x0052F748
void func_00565708(s32);              // 0x00565708
void func_00567E60(s32, s32, s32);    // 0x00567E60
u8 *func_00569028(s32 arg0);               // 0x00569028
void func_005696D0(s32, s32);         // 0x005696D0
void func_0056AB30();                 // 0x0056AB30
void func_0056B858(s32, void *);      // 0x0056B858
s32 func_0056BD78();                  // 0x0056BD78
void func_005D7F08(void *, s32, s32); // 0x005D7F08
extern s32 * data_0084DF18;
extern s32 data_006B3E48;
extern s32 data_006FEA04;
extern s32 data_006FEA24;
extern s32 data_006FEA28;
extern s32 data_006FEA40;
extern s32 data_006FEBCC;
extern s32 data_006FEBD0;
extern s32 data_006FEBD4;
extern s32 data_006FEBD8;
extern s32 data_006FEBE0;
extern s32 data_006FEBE4;
extern s32 data_006FEBE8;
extern s32 data_006FEBFC;
extern s32 data_006FEC0C;
extern s32 data_006FEC10;
extern s32 data_006FEC14;
extern s32 data_006FEDF0;
extern s32 data_006FEE04;
extern s32 data_0070B778;
extern s32 data_0084C834;
extern s32 data_0084DF20;
extern s32 data_0084DF24;
extern s32 data_0084DF30;
extern s32 data_0084DF38;
extern s32 data_0084E4A8;
extern s32 data_0084EB20;

void func_005680A0(s32 arg0)
{
    if ((data_006FEE04 != 0) && (data_006FEA40 != 0))
    {
        func_00567E60(arg0, data_006FEA04, func_0056BD78());
    }
}

void func_00568120(s32 arg0, s32 arg1)
{
    if (arg1 != 0)
    {
        data_006FEA04 = 1;
    }
    else
    {
        data_006FEA04 = 0;
    }
    func_00567E60(arg0, data_006FEA04, func_0056BD78());
}

s32 func_00568188()
{
    return data_006FEA04 == 1;
}

s32 func_00568408(s32 *arg0)
{
    s32 var_v0;

    if (data_006FEA24 != 0)
    {
        var_v0 = 2;
        *arg0 = data_006FEA28;
    }
    else
    {
        var_v0 = 1;
    }
    return var_v0;
}

void func_00568690(s32 arg0)
{
    func_00565708(data_0084C834 + (arg0 * 0x190));
}

void func_005687B8()
{
}

void func_00568B40()
{
}

void func_00568CD8()
{
}

s32 func_00569188(s32 arg0, s32 arg1, s32 arg2)
{
    s32 var_v0;

    if ((func_00569028(arg2) != 0) || (var_v0 = 0, (arg2 == 0)))
    {
        var_v0 = 1;
    }
    return var_v0;
}

void func_005691D8()
{
}

void func_00569740()
{
    func_0052F748();
}

void func_0056A268()
{
    func_001048F8(-1);
    func_0056AB30();
    data_0084DF20 = 0;
    data_006FEBD0 = 0;
    data_006FEBD4 = 0;
    data_0084DF24 = 0;
    data_006FEBD8 = 0;
    data_006FEC10 = 0;
    data_006FEC0C = 0;
    data_006FEBCC = 0;
    data_0084DF38 = 0;
    data_0084DF30 = 0;
    data_006B3E48 = 0;
}

s32 func_0056A2F8()
{
    return data_0084E4A8;
}

s32 func_0056A8C0()
{
    return 0;
}

s32 func_0056AA50()
{
    s32 var_v0;

    if (data_006FEBE4 != 0)
    {
        var_v0 = data_006FEC14;
    }
    else
    {
        var_v0 = 0;
    }
    return var_v0;
}

void func_0056AB30()
{
    data_006FEBE0 = 0;
    data_006FEBE4 = 0;
    data_006FEBE8 = 0;
}

void func_0056AB68()
{
    data_006FEBE0 = 0;
}

void func_0056B6B0()
{
    data_006FEBFC = 1;
}

s32 func_0056B828()
{
    return data_0084EB20 == 4;
}

void func_0056BE40()
{
    func_004F2100();
    func_0056B858(0, &data_006FEDF0);
    data_006FEBD0 = 0;
    func_005D7F08(&data_006FEDF0, 0, 8);
}

s32 func_0056BED8()
{
    return data_006FEBD0;
}

s8 *func_005D9EE4(s32, s8);
s32 func_00569768(s32 arg0, s8 arg1, s8 arg2)
{
    s32 var_t3;
    s8 *temp_v0;

    if ((arg0 != 0) && (temp_v0 = func_005D9EE4(arg0, arg1), var_t3 = 1, (temp_v0 != NULL)))
    {
        *temp_v0 = arg2;
    }
    else
    {
        var_t3 = 0;
    }
    return var_t3;
}

/* Synthesized from m2c (0x00568758) */
typedef struct UnkObj568758_var_t2
{
    char pad00[0x17F];
    u8 mField17F; /* 0x17F */
} UnkObj568758_var_t2;

void *func_00568758(s32 arg0)
{
    s32 var_t0;
    s32 var_t1;
    void *var_t2;
    void *var_v0;

    var_t1 = 0;
    var_t0 = 0;
    var_t2 = data_0084C834;
loop_1:
    if (((UnkObj568758_var_t2 *)var_t2)->mField17F & 1 & 0xFF)
    {
        var_v0 = var_t2;
        if (var_t0 != arg0)
        {
            var_t0 += 1;
            goto block_4;
        }
    }
    else
    {
block_4:
        var_t1 += 1;
        var_t2 += 0x190;
        if (var_t1 >= 0x14)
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

/* Synthesized from m2c (0x00569690) */
typedef struct UnkObj569690_temp_a0
{
    char pad00[0x17F];
    u8 mField17F; /* 0x17F */
} UnkObj569690_temp_a0;

void func_00569690(s32 arg0)
{
    void *temp_a0;

    temp_a0 = (arg0 * 0x190) + data_0084C834;
    ((UnkObj569690_temp_a0 *)temp_a0)->mField17F = (u8) (((UnkObj569690_temp_a0 *)temp_a0)->mField17F | 4);
}

/* Synthesized from m2c (0x0056AF48) */
s32 func_0056AF48(void)
{
    return 0;
}

extern s32 data_006FEA2C;
extern s32 data_006FEA30;
extern s32 data_0084C838;
void func_005DA918();

/* Synthesized from m2c (0x005682F0) */
s32 func_005682F0(s32 arg0, s32 *arg1)
{
    s32 var_v0;

    if (data_006FEA2C != 0)
    {
        func_005DA918(arg0, &data_0084C838, 0x80);
        var_v0 = 2;
        *arg1 = data_006FEA30;
    }
    else
    {
        var_v0 = 1;
    }
    return var_v0;
}

void func_005D7D54();

/* Synthesized from m2c (0x005686C8) */
void func_005686C8(s32 arg0, s32 arg1)
{
    func_005D7D54(arg0, data_0084C834 + (arg1 * 0x190), 0x190);
}

extern s32 data_0066EBA8;
extern s32 data_006FEA1C;
extern s32 data_006FEA20;
extern s32 data_006FEB04;

/* Synthesized from m2c (0x00568550) */
s32 func_00568550(s32 *arg0)
{
    s32 temp_t2;
    s32 var_v0;

    if (data_006FEA1C != 0)
    {
        *arg0 = data_006FEA20;
        var_v0 = (!(data_006FEA20 == 0)) ? -1 : 2;
    }
    else
    {
        temp_t2 = data_006FEB04 + 1;
        data_006FEB04 = temp_t2;
        if ((data_0066EBA8 * 0x1E) < temp_t2)
        {
            var_v0 = -1;
            *arg0 = 0xB6;
        }
        else
        {
            var_v0 = 1;
        }
    }
    return var_v0;
}

extern f32 data_0060CDB0;
extern char data_006FEB08;
s32 miscTextureGetNum(s32);
void dlSelectTextureKick(s32);
void dlSetBlend(s32);
void dlTextureRectangle(s32, s32, s32, s32, s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x005688D0) */
typedef struct UnkObj5688D0_temp_s0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
} UnkObj5688D0_temp_s0;

void func_005688D0(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    s32 temp_a4;
    s32 temp_a7;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_t2;
    void *temp_s0;

    temp_s3 = miscTextureGetNum(0x299);
    temp_s0 = (arg0 * 0x18) + &data_006FEB08;
    temp_s1 = arg1 + ((UnkObj5688D0_temp_s0 *)temp_s0)->mField10;
    temp_s2 = arg2 + ((UnkObj5688D0_temp_s0 *)temp_s0)->mField14;
    dlSetBlend(1);
    dlSelectTextureKick(temp_s3);
    temp_t2 = ((UnkObj5688D0_temp_s0 *)temp_s0)->mField08;
    temp_a4 = ((UnkObj5688D0_temp_s0 *)temp_s0)->mField00;
    temp_a7 = ((UnkObj5688D0_temp_s0 *)temp_s0)->mField0C;
    dlTextureRectangle(temp_s1, temp_s2, temp_s1 + (s32) ((f32) (temp_t2 - temp_a4) * data_0060CDB0), temp_s2 + (temp_a7 - (((UnkObj5688D0_temp_s0 *)temp_s0)->mField04)), temp_a4 * 0x10, (((UnkObj5688D0_temp_s0 *)temp_s0)->mField04) * 0x10, temp_t2 * 0x10, temp_a7 * 0x10, arg3);
}

/* Synthesized from m2c (0x0056A440) */
void func_0056A440(void)
{
    char unused[0x10];

}

extern s32 data_0084C820;
extern s32 data_0084C82C;
extern s32 data_0084C830;
extern s32 data_0084DF10;

/* Synthesized from m2c (0x00568C58) */
s32 func_00568C58(s32 arg0, s32 arg1, s32 *arg2)
{
    s32 var_v0;

    if (data_0084C820 != 0)
    {
        *arg2 = data_0084C830;
        var_v0 = -1;
        if (data_0084C82C != 0)
        {
            if (arg1 != 0)
            {
                func_005D7D54(arg1, data_0084DF10, data_0084C82C * 0x28);
            }
            var_v0 = data_0084C82C;
        }
    }
    else
    {
        var_v0 = 0;
    }
    return var_v0;
}

extern u16 data_006FEC50;

/* Synthesized from m2c (0x0056A720) */
s32 func_0056A720(void)
{
    s32 var_v0;

    data_006FEC50 = data_006FEC50 + 1;
    var_v0 = -1;
    if (((data_0066EBA8 * 0x1E) >= (data_006FEC50 & 0xFFFF)) && ((data_006FEBD4 == 0) || (var_v0 = 2, (data_006FEBD8 == 0))))
    {
        var_v0 = 1;
    }
    return var_v0;
}

s32 func_00562F78(const char *, s32, const char *);
s32 func_00598700();
s32 func_00598710(s32);

/* Synthesized from m2c (0x00568F90) */
void func_00568F90(s32 arg0, u8 *arg1)
{
    if (func_00598700() != 0)
    {
        func_00562F78("DelMutelist", arg0, "Problem with MESSENGER_TXN_DEL_ROSTER");
        func_005687B8(func_00598710(arg0));
        *arg1 &= 0xFE;
    }
    else
    {
        func_005D7F08(arg1, 0, 0x28);
    }
    return;
}

extern s32 data_0084E3D0;
extern s32 data_0084E57C;
extern s32 data_006FEDE0;

/* Synthesized from m2c (0x0056AB90) */
void func_0056AB90(void)
{
    data_006FEBE4 = 0;
    data_006FEBE8 = 0;
    if (data_006FEC14 == 0xA)
    {
        data_006FEDE0 = data_0084E3D0 + 1;
        data_0084E57C = 1;
    }
    else
    {
        data_0084E57C = 3;
    }
    data_006FEC14 = 0;
}

extern s32 data_006FE9FC;
extern s32 data_006FEA00;
extern s32 data_006FEA34;
s32 func_005DA074(s32, s32);

/* Synthesized from m2c (0x005693C8) */
typedef struct UnkObj5693C8_elem
{
    char pad00[0x3C];
    s32 mField3C; /* 0x3C */
} UnkObj5693C8_elem;

s32 func_005693C8(s32 arg0, s32 arg1)
{
    s32 var_s1;
    s32 var_v0;

    var_s1 = 0;
    if ((data_006FE9FC != 0) && (data_006FEA00 > 0))
    {
        while (1)
        {
            if (!(!(func_005DA074(data_006FEA34 + ((var_s1 * 0x78)) + 4, arg1) == 0)))
            {
                var_v0 = ((UnkObj5693C8_elem *)(u8 *)((((var_s1 * 0x78)) + data_006FEA34)))->mField3C & 4;
                break;
            }
            var_s1 += 1;
            if (var_s1 >= data_006FEA00)
            {
                goto block_7;
            }
        }
    }
    else
    {
block_7:
        var_v0 = 0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x00569540) */
typedef struct UnkObj569540_elem
{
    char pad00[0x3C];
    s32 mField3C; /* 0x3C */
} UnkObj569540_elem;

s32 func_00569540(s32 arg0, s32 arg1)
{
    s32 var_s1;
    s32 var_v0;

    var_s1 = 0;
    if ((data_006FE9FC != 0) && (data_006FEA00 > 0))
    {
        while (1)
        {
            if (!(!(func_005DA074(data_006FEA34 + ((var_s1 * 0x78)) + 4, arg1) == 0)))
            {
                var_v0 = ((UnkObj569540_elem *)(u8 *)((((var_s1 * 0x78)) + data_006FEA34)))->mField3C & 2;
                break;
            }
            var_s1 += 1;
            if (var_s1 >= data_006FEA00)
            {
                goto block_7;
            }
        }
    }
    else
    {
block_7:
        var_v0 = 0;
    }
    return var_v0;
}

extern s32 data_006FEC54;
extern char data_006FEC58;
extern char data_0084E3E0;
void func_005D9A18(void *, const char *, ...);

/* Synthesized from m2c (0x00569898) */
typedef struct UnkObj569898_temp_t1
{
    s32 mField00; /* 0x00 */
    void *mField04; /* 0x04 */
} UnkObj569898_temp_t1;

void func_00569898(s32 arg0, s32 arg1)
{
    void *temp_s0;
    void *temp_t1;

    if (arg1 >= 0)
    {
        func_005D9A18((data_006FEC54 * 0xA) + &data_006FEC58, "%d", arg1);
        temp_t1 = (data_006FEC54 * 8) + &data_0084E3E0;
        temp_s0 = (data_006FEC54 * 0xA) + &data_006FEC58;
        ((UnkObj569898_temp_t1 *)temp_t1)->mField04 = temp_s0;
        ((UnkObj569898_temp_t1 *)temp_t1)->mField00 = arg0;
        temp_s0 = (data_006FEC54 * 0xA) + &data_006FEC58;
        data_006FEC54 += 1;
    }
}

/* Synthesized from m2c (0x00569028) */
u8 *func_00569028(s32 arg0)
{
    s32 var_s0;
    s32 var_s1;
    u8 *var_v0;

    var_v0 = NULL;
    var_s1 = 0;
    if (arg0 != 0)
    {
        var_s0 = 0;
        while (1)
        {
            if (!((func_005DA074(arg0, data_0084DF10 + ((var_s1 * 0x28)) + 8) != 0) || (var_v0 = ((var_s1 * 0x28)) + data_0084DF10, ((*var_v0 & 4) == 0))))
            {
                break;
            }
            var_s1 += 1;
            if (var_s1 >= 0x64)
            {
                var_v0 = NULL;
                break;
            }
        }
    }
    return var_v0;
}

extern void * data_006E3D18;

/* Synthesized from m2c (0x0056BDF8) */
typedef struct UnkObj56BDF8_data_006E3D18
{
    char pad00[0x3C];
    s32 mField3C; /* 0x3C */
} UnkObj56BDF8_data_006E3D18;

s32 func_0056BDF8(void)
{
    return data_006FEBD8 | ((s32 (*)())((UnkObj56BDF8_data_006E3D18 *)data_006E3D18)->mField3C)();
}

extern s32 data_0084EB24;
extern s32 data_006FEC00;
s32 func_004F0B70();

/* Synthesized from m2c (0x0056BBA8) */
typedef struct UnkObj56BBA8_data_006FEC0C
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj56BBA8_data_006FEC0C;
typedef struct UnkObj56BBA8_data_006FEC10
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj56BBA8_data_006FEC10;

void func_0056BBA8(void)
{
    s32 temp_s0;

    if ((data_006FEBCC != ((void *)0)) && (data_006FEC00 == 0))
    {
        if ((func_004F0B70() != 0) && (data_006FEC0C != ((void *)0)) && (data_006FEC10 != ((void *)0)))
        {
            temp_s0 = ((s32 (*)())((UnkObj56BBA8_data_006FEC10 *)(*(void **)data_006FEC10))->mField14)(data_006FEC10);
            (*(void (**)(void **, s32, s32))((u8 *)*(void **)data_006FEBCC + 0x60))(data_006FEBCC, temp_s0, ((s32 (*)())((UnkObj56BBA8_data_006FEC0C *)(*(void **)data_006FEC0C))->mField0C)(data_006FEC0C));
            data_0084EB24 = 0x1E;
        }
        else
        {
            data_006FEC00 = 1;
        }
        data_0084DF38 = 0;
        data_0084DF30 = 0;
        func_005680A0(0);
    }
}

void MessengerCallback();
extern s32 data_006FEAEC;
extern s32 data_006FF610;

/* Synthesized from m2c (0x00568358) */
typedef struct UnkObj568358_data_006FEA40
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj568358_data_006FEA40;

void func_00568358(s32 arg0, s32 arg1)
{
    void **temp_v0;

    data_006FEA24 = 0;
    data_006FEA28 = 0;
    (*(void (**)(void **, s32 *, s32, s32))((u8 *)*(void **)data_006FEA40 + 0x60))(data_006FEA40, &data_006FF610, arg0, arg1 != 0);
    temp_v0 = ((s32 (*)())((UnkObj568358_data_006FEA40 *)(*(void **)data_006FEA40))->mField08)(data_006FEA40);
    (*(void (**)(void **, s32 *, s32 *, s32, s32))((u8 *)(*temp_v0) + 0xC))(temp_v0, &data_006FF610, MessengerCallback, data_006FEAEC, 0x2710);
    return;
}

extern s32 data_006FEA94;
extern s32 data_0084C824;
extern s32 data_0084C828;
void func_005989F0(void *);

/* Synthesized from m2c (0x00568B60) */
typedef struct UnkObj568B60_data_006FEA40
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj568B60_data_006FEA40;

void func_00568B60(void)
{
    void **temp_v0;

    if (data_0084C820 == 0)
    {
        data_0084C828 = 0;
        data_0084C820 = 0;
        data_0084C82C = 0;
        data_0084C824 = 1;
        data_0084C830 = 0;
        func_005989F0(&data_006FF610);
        (*(void (**)(void **, s32 *, s32, s32, s32, s32, s32))((u8 *)*(void **)data_006FEA40 + 0x48))(data_006FEA40, &data_006FF610, 2, 0, 0, 0, 0);
        func_00562F78("GetRoster_BLOCK", &data_006FF610, "Error getting ignore roster (ft1)");
        temp_v0 = ((s32 (*)())((UnkObj568B60_data_006FEA40 *)(*(void **)data_006FEA40))->mField08)(data_006FEA40);
        (*(void (**)(void **, s32 *, s32 *, s32, s32))((u8 *)(*temp_v0) + 0xC))(temp_v0, &data_006FF610, MessengerCallback, data_006FEA94, 0x2710);
    }
    return;
}

void func_00568CF8(s32 arg0, u8 *arg1);
u8 *func_005691F8(s32);

/* Synthesized from m2c (0x00568EB8) */
typedef struct UnkObj568EB8_data_006FEA40
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj568EB8_data_006FEA40;

void func_00568EB8(s32 arg0, s32 arg1, s32 arg2)
{
    u8 *temp_v0;
    void **temp_v0_2;

    if (func_00569028(arg2) == 0)
    {
        (*(void (**)(void **, s32 *, s32, s32, s32, s32, s32, s32))((u8 *)*(void **)data_006FEA40 + 0x2C))(data_006FEA40, &data_006FF610, 2, arg2, 0, 0, 0, 0);
        temp_v0 = func_005691F8(arg2);
        *temp_v0 |= 2;
        temp_v0_2 = ((s32 (*)())((UnkObj568EB8_data_006FEA40 *)(*(void **)data_006FEA40))->mField08)(data_006FEA40);
        (*(void (**)(void **, s32 *, s32 *, u8 *, s32))((u8 *)(*temp_v0_2) + 0xC))(temp_v0_2, &data_006FF610, func_00568CF8, temp_v0, 0x2710);
    }
    return;
}

/* Synthesized from m2c (0x005690C8) */
typedef struct UnkObj5690C8_data_006FEA40
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj5690C8_data_006FEA40;

void func_005690C8(s32 arg0, s32 arg1, s32 arg2)
{
    s32 temp_v0;
    void **temp_v0_2;

    temp_v0 = func_00569028(arg2);
    if (temp_v0 != 0)
    {
        (*(void (**)(void **, s32 *, s32, s32, s32, s32, s32))((u8 *)*(void **)data_006FEA40 + 0x40))(data_006FEA40, &data_006FF610, 2, arg2, 0, 0, 0);
        temp_v0_2 = ((s32 (*)())((UnkObj5690C8_data_006FEA40 *)(*(void **)data_006FEA40))->mField08)(data_006FEA40);
        (*(void (**)(void **, s32 *, s32 *, s32, s32))((u8 *)(*temp_v0_2) + 0xC))(temp_v0_2, &data_006FF610, func_00568F90, temp_v0, 0x2710);
    }
    return;
}

extern s32 data_006FED58;
extern s32 data_006FEDB8;
extern s32 data_006FEDC8;
extern s32 data_006FEDD8;
extern s32 data_0084E3D8;
extern s32 data_006FCD88;
extern s32 data_006FEBF8;
extern s32 data_006FEC04;
extern s32 data_006FEC28;
extern s32 data_0084DF28;
void **func_005961E8(s32);

/* Synthesized from m2c (0x00569FF8) */
typedef struct UnkObj569FF8_elem
{
    char pad00[0x100C];
    s32 mField100C; /* 0x100C */
} UnkObj569FF8_elem;

void func_00569FF8(void)
{
    void **temp_v0;

    data_0084DF28 = 1;
    temp_v0 = func_005961E8(data_006FEE04);
    data_006FEBCC = temp_v0;
    (*(void (**)(void **, s32))((u8 *)(*temp_v0) + 0xC))(temp_v0, ((UnkObj569FF8_elem *)(u8 *)(&data_006FCD88))->mField100C);
    (*(void (**)(void **, s32 *))((u8 *)*(void **)data_006FEBCC + 8))(data_006FEBCC, &data_0084E3D8);
    data_006FEC54 = 0x17;
    (*(void (**)(void **, s32 *, s32))((u8 *)*(void **)data_006FEBCC + 0x10))(data_006FEBCC, &data_006FED58, 0x17);
    (*(void (**)(void **, s32 *, s32))((u8 *)*(void **)data_006FEBCC + 0x18))(data_006FEBCC, &data_006FEDC8, 3);
    (*(void (**)(void **, s32 *, s32))((u8 *)*(void **)data_006FEBCC + 0x14))(data_006FEBCC, &data_006FEDB8, 3);
    (*(void (**)(void **, s32, s32, s32 *))((u8 *)*(void **)data_006FEBCC + 0x1C))(data_006FEBCC, 1, 0, &data_006FCD88);
    data_006FEDD8 = 0;
    data_006FEBF8 = 0;
    data_006FEC28 = 0;
    data_006FEBD0 = 0;
    data_0084DF24 = 0;
    data_006FEC04 = 0;
    return;
}

extern void * data_006E6350;
s32 func_004F0A28(s32);
struct UnkObj569940;
void func_00569940(struct UnkObj569940 *arg0, s32 arg1);

/* Synthesized from m2c (0x0056A320) */
typedef struct UnkObj56A320
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj56A320;
typedef struct UnkObj56A320_data_006E6350
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj56A320_data_006E6350;
typedef struct UnkObj56A320_data_006FEBCC
{
    char pad00[0x64];
    s32 mField64; /* 0x64 */
    char pad68[0x4];
    s32 mField6C; /* 0x6C */
} UnkObj56A320_data_006FEBCC;
typedef struct UnkObj56A320_var_s0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj56A320_var_s0;

void func_0056A320(UnkObj56A320 *arg0)
{
    s32 *var_s0;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_t3;
    s32 var_s2;
    s32 var_v0;
    void **temp_v0;

    if ((data_006FEBD4 != 0) && (data_006FEBCC != ((void *)0)))
    {
        data_0084E4A8 = arg0->mField10;
        if ((data_006E6350 == ((void *)0)) || (temp_t3 = ((UnkObj56A320_data_006E6350 *)data_006E6350)->mField0C, var_v0 = temp_t3 + 8, (temp_t3 == 0)))
        {
            var_v0 = func_004F0A28(0);
        }
        func_00569940(arg0, var_v0);
        temp_v0 = ((s32 (*)())((UnkObj56A320_data_006FEBCC *)(*(void **)data_006FEBCC))->mField64)(data_006FEBCC);
        if (temp_v0 != ((void *)0))
        {
            var_s2 = 0;
            if (data_006FEC54 > 0)
            {
                var_s0 = &data_0084E3E0;
                do
                {
                    temp_a1 = ((UnkObj56A320_var_s0 *)var_s0)->mField00;
                    var_s2 += 1;
                    temp_a2 = ((UnkObj56A320_var_s0 *)var_s0)->mField04;
                    var_s0 += 2;
                    (*(s32 (**)(void **, s32, s32))((u8 *)(*temp_v0) + 0x10))(temp_v0, temp_a1, temp_a2);
                } while (var_s2 < data_006FEC54);
            }
            ((void (*)())((UnkObj56A320_data_006FEBCC *)(*(void **)data_006FEBCC))->mField6C)(data_006FEBCC);
        }
    }
    return;
}

extern s32 data_0084E580;
extern s32 data_0084E584;

/* Synthesized from m2c (0x0056A9A8) */
typedef struct UnkObj56A9A8_data_006FEBCC
{
    char pad00[0x50];
    s32 mField50; /* 0x50 */
} UnkObj56A9A8_data_006FEBCC;
typedef struct UnkObj56A9A8_data_006FEC10
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj56A9A8_data_006FEC10;

void func_0056A9A8(void)
{
    if (data_006FEBCC != ((void *)0))
    {
        ((s32 (*)())((UnkObj56A9A8_data_006FEBCC *)(*(void **)data_006FEBCC))->mField50)(data_006FEBCC);
        data_0084E580 = 0;
        data_0084E57C = 0;
        data_0084E584 = data_0066EBA8 * 0x1E;
        if (data_006FEC10 != ((void *)0))
        {
            ((void (*)())((UnkObj56A9A8_data_006FEC10 *)(*(void **)data_006FEC10))->mField2C)(data_006FEC10);
        }
        data_006FEBE0 = 1;
        data_006FEBE8 = 0;
        data_006FEC14 = 0;
    }
}

/* Synthesized from m2c (0x0056A8E0) */
typedef struct UnkObj56A8E0_data_006FEBCC
{
    char pad00[0x50];
    s32 mField50; /* 0x50 */
} UnkObj56A8E0_data_006FEBCC;
typedef struct UnkObj56A8E0_data_006FEC10
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj56A8E0_data_006FEC10;

void func_0056A8E0(s32 arg0)
{
    if (data_006FEBCC != ((void *)0))
    {
        ((s32 (*)())((UnkObj56A8E0_data_006FEBCC *)(*(void **)data_006FEBCC))->mField50)(data_006FEBCC);
        data_0084E580 = 1;
        data_0084E584 = data_0066EBA8 * 0x1E;
        data_0084E57C = 0;
        data_006FEBE8 = 0;
        data_006FEC14 = 0;
        if (data_006FEC10 != ((void *)0))
        {
            ((void (*)())((UnkObj56A8E0_data_006FEC10 *)(*(void **)data_006FEC10))->mField2C)(data_006FEC10);
        }
        func_00569940(arg0, 0);
        data_006FEBE0 = 1;
    }
    return;
}

extern s32 data_006FEBEC;
extern s32 data_006FEBF0;
extern s32 data_006FEBF4;
extern s32 data_006FEC18;
extern s32 data_006FEDE4;
extern s32 data_0084E3D4;
extern s32 data_0084E590;
void func_0056AF68(void **, void *);

/* Synthesized from m2c (0x0056B3A8) */
void func_0056B3A8(s32 arg0)
{
    void **temp_v0;

    if ((data_006FEBE4 != 0) && (data_006FEC10 != ((void *)0)))
    {
        temp_v0 = (*(void **(**)(void **, s32))((u8 *)*(void **)data_006FEC10 + 0x38))(data_006FEC10, arg0);
        data_0084E3D4 = (*(s32 (**)(void **))((u8 *)(*temp_v0) + 0xC))(temp_v0);
        func_005D7F08(&data_0084E590, 0, 0x590);
        func_0056AF68(temp_v0, &data_0084E590);
        (*(void (**)(void **))((u8 *)(*temp_v0) + 0x54))(temp_v0);
        (*(void (**)(void **))((u8 *)(*temp_v0) + 0x58))(temp_v0);
        data_006FEC18 = 0;
        data_006FEBE8 = 1;
        data_006FEBF4 = 0;
        data_006FEBEC = 0;
        data_006FEBF0 = 0;
        data_006FEDE4 = 0;
    }
    return;
}

/* Synthesized from m2c (0x00568CF8) */
typedef struct UnkObj568CF8_data_006FEA40
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj568CF8_data_006FEA40;

void func_00568CF8(s32 arg0, u8 *arg1)
{
    s32 temp_t2;
    void **temp_v0;
    void **temp_v0_2;

    if (func_00598700() != 0)
    {
        if (func_00598710(arg0) == 0x66756C6C)
        {
            s32 slot = (data_0084C828 + 1) % 100;

            (*(void (**)(void **, s32 *, s32, s32, s32, s32, s32))((u8 *)*(void **)data_006FEA40 + 0x40))(data_006FEA40, &data_006FF610, 2, data_0084DF10 + (slot * 0x28) + 8, 0, 0, 0);
            temp_v0 = ((s32 (*)())((UnkObj568CF8_data_006FEA40 *)(*(void **)data_006FEA40))->mField08)(data_006FEA40);
            (*(void (**)(void **, s32 *, s32, s32, s32))((u8 *)(*temp_v0) + 0xC))(temp_v0, &data_006FF610, 0, 0, 0x2710);
            (*(void (**)(void **, s32 *, s32, s32, s32, s32, s32, s32))((u8 *)*(void **)data_006FEA40 + 0x2C))(data_006FEA40, &data_006FF610, 2, arg1 + 8, 0, 0, 0, 0);
            temp_v0_2 = ((s32 (*)())((UnkObj568CF8_data_006FEA40 *)(*(void **)data_006FEA40))->mField08)(data_006FEA40);
            (*(void (**)(void **, s32 *, s32, s32, s32))((u8 *)(*temp_v0_2) + 0xC))(temp_v0_2, &data_006FF610, 0, 0, 0x2710);
        }
        else
        {
            func_00562F78("AddRoster", arg0, "Could not add user to blocked list");
        }
    }
    else
    {
        *arg1 &= 0xFD;
        temp_t2 = data_0084C82C + 1;
        data_0084C82C = (temp_t2 < 0x65) ? temp_t2 : 0x64;
    }
}

void func_001048F8(s32);              // 0x001048F8
void func_004F2100();                 // 0x004F2100
s32 func_0052F748();                  // 0x0052F748
void func_00565708(s32);              // 0x00565708
void func_00567E60(s32, s32, s32);    // 0x00567E60
u8 *func_00569028(s32 arg0);               // 0x00569028
void func_005696D0(s32, s32);         // 0x005696D0
void func_0056AB30();                 // 0x0056AB30
void func_0056B858(s32, void *);      // 0x0056B858
s32 func_0056BD78();                  // 0x0056BD78
void func_005D7F08(void *, s32, s32); // 0x005D7F08
extern s32 * data_0084DF18;
extern s32 data_006B3E48;
extern s32 data_006FEA04;
extern s32 data_006FEA24;
extern s32 data_006FEA28;
extern s32 data_006FEA40;
extern s32 data_006FEBCC;
extern s32 data_006FEBD0;
extern s32 data_006FEBD4;
extern s32 data_006FEBD8;
extern s32 data_006FEBE0;
extern s32 data_006FEBE4;
extern s32 data_006FEBE8;
extern s32 data_006FEBFC;
extern s32 data_006FEC0C;
extern s32 data_006FEC10;
extern s32 data_006FEC14;
extern s32 data_006FEDF0;
extern s32 data_006FEE04;
extern s32 data_0070B778;
extern s32 data_0084C834;
extern s32 data_0084DF20;
extern s32 data_0084DF24;
extern s32 data_0084DF30;
extern s32 data_0084DF38;
extern s32 data_0084E4A8;
extern s32 data_0084EB20;
s8 *func_005D9EE4(s32, s8);
extern s32 data_006FEA2C;
extern s32 data_006FEA30;
extern s32 data_0084C838;
void func_005DA918();
void func_005D7D54();
extern s32 data_0066EBA8;
extern s32 data_006FEA1C;
extern s32 data_006FEA20;
extern s32 data_006FEB04;
extern f32 data_0060CDB0;
extern char data_006FEB08;
s32 miscTextureGetNum(s32);
void dlSelectTextureKick(s32);
void dlSetBlend(s32);
void dlTextureRectangle(s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern s32 data_0084C820;
extern s32 data_0084C82C;
extern s32 data_0084C830;
extern s32 data_0084DF10;
extern u16 data_006FEC50;
s32 func_00562F78(const char *, s32, const char *);
s32 func_00598700();
s32 func_00598710(s32);
extern s32 data_0084E3D0;
extern s32 data_0084E57C;
extern s32 data_006FEDE0;
extern s32 data_006FE9FC;
extern s32 data_006FEA00;
extern s32 data_006FEA34;
s32 func_005DA074(s32, s32);
extern s32 data_006FEC54;
extern char data_006FEC58;
extern char data_0084E3E0;
void func_005D9A18(void *, const char *, ...);
extern void * data_006E3D18;
extern s32 data_0084EB24;
extern s32 data_006FEC00;
s32 func_004F0B70();
void MessengerCallback();
extern s32 data_006FEAEC;
extern s32 data_006FF610;
extern s32 data_006FEA94;
extern s32 data_0084C824;
extern s32 data_0084C828;
void func_005989F0(void *);
void func_00568CF8(s32 arg0, u8 *arg1);
u8 *func_005691F8(s32);
extern s32 data_006FED58;
extern s32 data_006FEDB8;
extern s32 data_006FEDC8;
extern s32 data_006FEDD8;
extern s32 data_0084E3D8;
extern s32 data_006FCD88;
extern s32 data_006FEBF8;
extern s32 data_006FEC04;
extern s32 data_006FEC28;
extern s32 data_0084DF28;
extern void * data_006E6350;
s32 func_004F0A28(s32);

extern s32 data_0084E580;
extern s32 data_0084E584;
extern s32 data_006FEBEC;
extern s32 data_006FEBF0;
extern s32 data_006FEBF4;
extern s32 data_006FEC18;
extern s32 data_006FEDE4;
extern s32 data_0084E3D4;
extern s32 data_0084E590;
void func_0056AF68(void **, void *);
typedef struct UnkObj56A790_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj56A790_elem;
extern s32 data_006FEBDC;
void func_0056A790(void)
{
    if ((*(void ***)((u8 *)&data_006FEBCC)) != ((void *)0))
    {
        if ((*(s32 (**)(void **))((u8 *)(*(*(void ***)((u8 *)&data_006FEBCC))) + 0x64))((*(void ***)((u8 *)&data_006FEBCC))) == 0)
        {
            ((UnkObj56A790_elem *)(u8 *)(&data_006FEBD4))->mField08 = 1;
        }
        else if (data_006FEBD4)
        {
            data_006FEBDC = 0;
            if (func_004F0B70())
            {
                (*(void (**)(void **))((u8 *)(*(*(void ***)((u8 *)&data_006FEBCC))) + 0x70))((*(void ***)((u8 *)&data_006FEBCC)));
            }
            else
            {
                data_006FEBDC = 1;
            }
        }
    }
    return;
}

extern s32 data_006FEAFC;
extern s32 data_006FF680;

/* Synthesized from m2c (0x00568448) */
typedef struct UnkObj568448_data_006FEA40
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj568448_data_006FEA40;

void func_00568448(s32 arg0, s32 arg1, s32 *arg2, s32 arg3, s32 arg4)
{
    data_006FEA20 = (*(&data_006FEA1C)) = 0;
    void **var_t1;
    (*(&data_006FEB04)) = 0;
    s32 *var_a4;

    data_006FEA1C = 0;
    data_006FEA20 = 0;
    data_006FEB04 = 0;
    var_a4 = ">RECC";
    if (arg0 != 0)
    {
        if (arg0 == 1)
        {
            var_t1 = data_006FEA40;
            var_a4 = arg2;
        }
        else
        {
            goto block_6;
        }
        (*(void (**)(void **, s32 *, s32, s32, s32 *, s32, s32))(((u8 *)(*var_t1) + 0x5C)))(var_t1, &data_006FF680, 1, arg1, var_a4, arg3, arg4);
    }
    else
    {
block_6:
        do {
            void **tmp8 = var_t1;
            tmp8 = data_006FEA40;
            (*(void (**)(void **, s32 *, s32, s32, s32 *, s32, s32))(((u8 *)(*tmp8) + 0x5C)))(tmp8, &data_006FF680, 1, arg1, var_a4, arg3, arg4);
        } while (0);
    }
    s32 *tmp4 = arg2;
    tmp4 = ((s32 (*)())((UnkObj568448_data_006FEA40 *)(*(void **)data_006FEA40))->mField08)(data_006FEA40);
    (*(void (**)(void **, s32 *, s32 *, s32, s32))((u8 *)(*tmp4) + 0xC))(tmp4, &data_006FF680, MessengerCallback, data_006FEAFC, 0x2710);
    func_00562F78("Broadcast", &data_006FF610, "Broadcast message sending.");
}

/* Synthesized from m2c (0x00569940) */
typedef struct UnkObj569940
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    char pad1C[0x4];
    s32 mField20; /* 0x20 */
    s32 mField24; /* 0x24 */
    s32 mField28; /* 0x28 */
    s32 mField2C; /* 0x2C */
    s32 mField30; /* 0x30 */
    s32 mField34; /* 0x34 */
    s32 mField38; /* 0x38 */
    s32 mField3C; /* 0x3C */
    s32 mField40; /* 0x40 */
    s32 mField44; /* 0x44 */
    s32 mField48; /* 0x48 */
    s32 mField4C; /* 0x4C */
    s32 mField50; /* 0x50 */
    s32 mField54; /* 0x54 */
    s32 mField58; /* 0x58 */
    char pad5C[0x4];
    s32 mField60; /* 0x60 */
} UnkObj569940;
typedef struct UnkObj569940_elem
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj569940_elem;

void func_00569940(UnkObj569940 *arg0, s32 arg1)
{
    void *tmp1 = &data_0084E3E0;
    func_005D7F08(tmp1, 0, 0xC8);
    func_005D7F08(&data_006FEC58, 0, 0xFA);
    data_006FEC54 = 0;
    if (arg1 != 0)
    {
        ((UnkObj569940_elem *)(u8 *)tmp1)->mField04 = arg1;
        data_006FEC54 = 1;
        (*(s32 **)((u8 *)&data_0084E3E0)) = "signon";
    }
    func_00569898("privatematch", arg0->mField10);
    func_00569898("levelnum", arg0->mField14);
    func_00569898("publicslots", arg0->mField08);
    func_00569898("friendslots", arg0->mField04);
    func_00569898("filledslots", arg0->mField0C);
    func_00569898("gametype", arg0->mField18);
    func_00569898("displayradar", arg0->mField2C);
    func_00569898("scorelimit", arg0->mField20);
    func_00569898("timelimit", arg0->mField24);
    func_00569898("teamplay", arg0->mField28);
    func_00569898("oneshotkills", arg0->mField30);
    func_00569898("friendlyfire", arg0->mField34);
    func_00569898("scorelosses", arg0->mField38);
    func_00569898("scoresuicides", arg0->mField3C);
    func_00569898("spawnwithgun", arg0->mField40);
    func_00569898("nobagshoot", arg0->mField44);
    func_00569898("autorespawn", arg0->mField48);
    func_00569898("powerups", arg0->mField4C);
    func_00569898("characterability", arg0->mField50);
    func_00569898("handicaps", arg0->mField58);
    func_00569898("numlives", arg0->mField60);
    func_00569898("numplayers", arg0->mField54);
}

u32 newrnd();
void **func_00592198();

/* Synthesized from m2c (0x0056A460) */
typedef struct UnkObj56A460_data_006FEBCC
{
    char pad00[0x50];
    s32 mField50; /* 0x50 */
} UnkObj56A460_data_006FEBCC;

void func_0056A460(void)
{
    s32 temp_v0;
    s32 var_s3;
    s32 var_s4;
    s32 var_s6;
    u32 temp_s5;
    void **temp_s0;
    void **temp_v0_2;

    var_s6 = 0;
    if (((void *)0) != data_006FEBCC)
    {
        void *tmp1 = var_s6;
        var_s3 = 0;
        temp_v0 = ((s32 (*)())((UnkObj56A460_data_006FEBCC *)(*(void **)data_006FEBCC))->mField50)(data_006FEBCC);
        if (temp_v0 > 0)
        {
            var_s4 = 0;
            temp_s5 = newrnd() % (u32) temp_v0;
            do
            {
                temp_v0_2 = (*(void **(**)(void **, s32))((u8 *)*(void **)data_006FEBCC + 0x54))(data_006FEBCC, var_s4);
                if ((*(s32 (**)(void **))((u8 *)(*temp_v0_2) + 0x10))(temp_v0_2))
                {
                    var_s3 = (var_s3 + 1);
                }
                if ((s32) temp_s5 < var_s3)
                {
                    tmp1 = 1;
                    data_006FEC10 = temp_v0_2;
                    temp_s0 = func_00592198();
                    (*(void (**)(void **, s32, s32 *, s32))((u8 *)(*temp_s0) + 8))(temp_s0, 0, "!!! Using lobby %s\n", (*(s32 (**)(void **))((u8 *)(*temp_v0_2) + 8))(temp_v0_2));
                }
                var_s4 = (s32) (var_s4 + 1) % temp_v0;
            } while (!tmp1);
        }
        else
        {
            data_006FEC10 = ((void *)0);
        }
    }
}

extern s32 data_006FEBDC;
extern s32 data_006FEBD8;
extern s32 data_006FEBD4;
extern s32 data_006FEBE4;
extern s32 data_006FEC14;
void func_0056CBE8(void);
void **func_005982E8(void);

s32 func_0056A838(void)
{
    s32 ret;
    void **ts;
    func_0056CBE8();
    ts = func_005982E8();
    (*(void (**)(void **, s32))((u8 *)(*ts) + 8))(ts, 0x64);
    if (data_006FEBDC != 0)
    {
        data_006FEBD8 = 0;
        data_006FEBD4 = 0;
        return 1;
    }
    if (data_006FEBD4 == 0)
    {
        data_006FEBD8 = 0;
        return 1;
    }
    return 0;
}

#ifdef NON_MATCHING
/* 32/42 match in C; ee-g++ prologue ordering (sd $fp before sd $s0) + arg0 saved inside if (n > 0) */
s32 func_0056AA88(s32 arg0)
{
    if (data_006FEBE4 != 0)
    {
        s32 n = data_006FEC14;
        if (n > 0)
        {
            s32 i = 0;
            do
            {
                void **lobby = (void **)data_006FEC10;
                func_0056AF68((*(void **(**)(void **, s32))((u8 *)(*lobby) + 0x38))(lobby, i), (void *)arg0);
                arg0 += 0xCC;
                i++;
            } while (i < n);
        }
        return n;
    }
    return 0;
}
#endif

typedef struct UnkObj5685D8 {
    u8 pad00[0x17F];
    u8 mField17F;
    u8 pad180[8];
    s32 mField188;
    u8 pad18C[4];
} UnkObj5685D8;
extern s32 data_0066EBA8;

#ifdef NON_MATCHING
/* 46/45, 61/62: scheduling/branch diffs */
s32 func_005685D8(s32 arg0, s32 arg1)
{
    u8 *p = (u8 *)data_0084C834;
    s32 i = 0;
    do
    {
        u8 flags = *(p + 0x17F);
        if (!(flags & 1))
        {
            i++;
            p += 0x190;
            continue;
        }
        {
            s32 ok0 = 0;
            s32 ok1 = (arg1 != 0) ? ((flags & 4) == 0) : 0;
            if (arg0 != 0)
            {
                ok0 = *(s32 *)(p + 0x188) < (data_0066EBA8 * 0xA);
            }
            if (arg0 != 0 && arg1 != 0)
            {
                if (ok0 && ok1)
                {
                    return 1;
                }
            }
            else
            {
                if (ok0 || ok1)
                {
                    return 1;
                }
            }
        }
        i++;
        p += 0x190;
    } while (i < 0x14);
    return 0;
}
#endif

s32 func_00568708(void)
{
    UnkObj5685D8 *arr = (UnkObj5685D8 *)data_0084C834;
    s32 count = 0;
    s32 i;
    for (i = 0; i < 0x14; i++)
    {
        count += arr[i].mField17F & 1;
    }
    return count;
}

extern s32 *thistexbuf;
extern f32 D_00757F44;
s32 miscTextureGetNum(s32);
void func_002D0960(s32);
void dlSelectTextureKick(s32);

typedef struct UnkObj5687D8_tex {
    u8 pad00[0x4C];
    s16 mField4C;
    u8 pad4E[4];
    s16 mField52;
} UnkObj5687D8_tex;

#ifdef NON_MATCHING
void func_005687D8(s32 arg0, s32 arg1, s32 arg2)
{
    s32 tex = miscTextureGetNum(0x299);
    s32 y = arg1 - 2;
    s32 color = (arg2 & 0xFF) | 0x7F7F7F00;
    UnkObj5687D8_tex *info;
    func_002D0960(1);
    dlSelectTextureKick(tex);
    info = (UnkObj5687D8_tex *)((tex * 0x68) + *thistexbuf);
    dlTextureRectangle(arg0, y, arg0 + (s32)(data_0060CDB0 * D_00757F44), arg1 + 0x12, 0, 0, info->mField4C * 8, info->mField52 * 4, color);
}

s32 func_005D7CC0(const void *, const void *, s32); /* memcmp */

s32 func_00569300(s32 unused, const void *arg1)
{
    s32 i = 0;
    if ((data_006FE9FC != 0) && (data_006FEA00 > 0))
    {
        s32 off = 0;
        do
        {
            u8 *p = (u8 *)data_006FEA34 + off;
            s32 flags = *(s32 *)(p + 0x3C);
            off += 0x78;
            if (flags & 0x10)
            {
                return 0;
            }
            if (func_005D7CC0(p + 0x60, arg1, 8) == 0)
            {
                return 1;
            }
            i++;
        } while (i < data_006FEA00);
    }
    return 0;
}

s32 func_00569488(s32 unused, const char *arg1)
{
    s32 i = 0;
    if ((data_006FE9FC != 0) && (data_006FEA00 > 0))
    {
        s32 off = 0;
        do
        {
            u8 *p = (u8 *)data_006FEA34 + off;
            off += 0x78;
            if (func_005DA074((s32)(p + 4), (s32)arg1) == 0)
            {
                return 1;
            }
            i++;
        } while (i < data_006FEA00);
    }
    return 0;
}
#endif

s32 func_00569600(s32 unused, s32 arg1)
{
    s32 i = 0;
    if (data_006FE9FC != 0)
    {
        if (data_006FEA00 > 0)
        {
            u8 *p = (u8 *)data_006FEA34;
            do
            {
                if ((*(s32 *)(p + 0x3C)) & 0x10)
                {
                    if ((arg1 == 0) || (*(u16 *)(p + 0x76) < (data_0066EBA8 * 0xA)))
                    {
                        return 1;
                    }
                }
                i++;
                p += 0x78;
            } while (i < data_006FEA00);
        }
    }
    return 0;
}

u8 *func_00569028(s32);

#ifdef NON_MATCHING
u8 *func_005691F8(s32 arg0)
{
    u8 *found = func_00569028(arg0);
    if (found == NULL)
    {
        u8 *base = (u8 *)data_0084DF10;
        u8 *slot = base + (data_0084C828 * 0x28);
        if (*slot & 4)
        {
            s32 i = 0;
            u8 *p = base;
            do
            {
                if (!(*p & 4))
                {
                    slot = p;
                    break;
                }
                i++;
                p += 0x28;
            } while (i < 0x64);
        }
        func_005DA918((s32)(slot + 8), arg0, 0x20);
        *slot |= 4;
        {
            s8 *at = func_005D9EE4((s32)(slot + 8), '@');
            if (at != NULL)
            {
                *at = 0;
            }
        }
        found = slot;
        data_0084C828 = (data_0084C828 + 1) % 100;
    }
    return found;
}

extern s32 data_006FCD84;
extern s32 D_006FEC30[];

void func_005697C8(s32 arg0, s32 arg1, s32 arg2)
{
    void **obj = (void **)data_006FEBCC;
    if (obj != NULL || (obj = (void **)data_006FCD84, obj != NULL))
    {
        s32 ok = (*(s32 (**)(void **))((u8 *)(*obj) + 0x64))(obj);
        if (arg1 != 0 && ok != 0)
        {
            D_006FEC30[arg2] = arg0;
            obj = (void **)data_006FEBCC;
            if (obj == NULL)
            {
                obj = (void **)data_006FCD84;
            }
            (*(void (**)(void **, s32, s32))((u8 *)(*obj) + 0x78))(obj, arg0, arg1);
        }
    }
}
#endif

#ifdef NON_MATCHING
/* 0x005681B8 is 35 insns followed by a merged second function at 0x00568248 */
s32 func_005681B8(s32 unused, s32 arg1)
{
    s32 i = 0;
    if (data_006FE9FC != 0)
    {
        if (data_006FEA00 > 0)
        {
            u8 *p = (u8 *)data_006FEA34;
            do
            {
                if ((*(s32 *)(p + 0x3C)) & 8)
                {
                    if ((arg1 == 0) || (*(u16 *)(p + 0x74) < (data_0066EBA8 * 0xA)))
                    {
                        return 1;
                    }
                }
                i++;
                p += 0x78;
            } while (i < data_006FEA00);
        }
    }
    return 0;
}
#endif
