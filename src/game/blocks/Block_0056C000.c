#include "common/types.h"

// Functions of 0x0056C000..0x0056FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_00108098(s32);            // 0x00108098
void func_0056C440(s32, s32);      // 0x0056C440
void func_0056CD20(s32, s32);      // 0x0056CD20
void func_0056DCB8(s32, s32);      // 0x0056DCB8
void func_0056FB08(s32 arg0, s32 arg1);      // 0x0056FB08
void func_00593CC0(s32, s32);      // 0x00593CC0
void func_00593CE0(s32, s32);      // 0x00593CE0
void func_00597078(s32);           // 0x00597078
void func_005D7F08(s32, s32, s32); // 0x005D7F08
void func_005F8180(void *);        // 0x005F8180
extern s32 data_006FCD88;
extern s32 data_006FEE00;
extern s32 data_006FEE04;
extern s32 data_006FFC38;
extern s32 data_006FFC3C;
extern s32 data_0084EB34;
extern s32 data_0084EB38;
extern s32 data_0084FAC0;
extern s32 data_0084FAC4;
extern s32 data_0084FAC8;
extern s32 data_0084FACC;
extern s32 data_0084FAD0;
extern s32 data_0084FAD4;
extern s32 data_0084FAD8;
extern s32 data_0084FADC;
extern s32 data_0084FAE0;
extern s32 data_0084FAE4;
extern s32 data_0084FAE8;
extern u8 data_006FF6B4;

s32 func_0056D1F8()
{
    return data_006FFC38;
}

s32 func_0056D7C8(s32 arg0)
{
    return (u32) (arg0 - 0x2B) < 0x17U;
}

void func_0056DD98()
{
    s32 temp_v0;

    temp_v0 = func_00108098(0x9000);
    data_0084FAD0 = temp_v0;
    func_005D7F08(temp_v0, 0, 0x9000);
}

s32 func_0056E9A0(s32 *arg0)
{
    if (data_0084FAC0 == -1)
    {
        *arg0 = data_0084FAC4;
    }
    return data_0084FAC0;
}

s32 func_0056EAB0(s32 *arg0)
{
    if (data_0084FAC8 == -1)
    {
        *arg0 = data_0084FACC;
    }
    return data_0084FAC8;
}

s32 func_0056EAF0(u32 arg0)
{
    s32 var_v0;

    switch (arg0)
    {
    case 1:
        var_v0 = 1;
        break;
    default:
        var_v0 = 0;
        break;
    case 2:
        var_v0 = 2;
        break;
    case 3:
        var_v0 = 3;
        break;
    case 4:
        var_v0 = 4;
        break;
    case 5:
        var_v0 = 5;
        break;
    case 6:
        var_v0 = 6;
        break;
    }
    return var_v0;
}

void func_0056EC38()
{
}

s32 func_0056F110(s32 *arg0, s32 *arg1)
{
    if (data_0084FAE0 == -1)
    {
        *arg0 = data_0084FAE4;
    }
    if (data_0084FAE0 == 2)
    {
        *arg1 = data_0084FAE8;
    }
    return data_0084FAE0;
}

s32 func_0056F5E8(s32 *arg0, s32 *arg1)
{
    if (data_0084FAD8 == -1)
    {
        *arg1 = data_0084FADC;
    }
    if (data_0084FAD8 == 2)
    {
        *arg0 = data_0084FAD4;
    }
    return data_0084FAD8;
}

void func_0056FB48()
{
    func_0056FB08(1, 0xFFFF);
}

void func_005D7D54(s32, s32, s32);
extern s32 data_0084FAD0;
void func_0056F640(s32 arg0)
{
    func_005D7D54(arg0, data_0084FAD0, 0x8000);
}

extern s32 data_006E64AC;
extern s32 data_006FEDF8;
void func_004F65F8(const char *, s32, s32);

/* Synthesized from m2c (0x0056C3F0) */
void func_0056C3F0(void)
{
    if (data_006FEDF8 != 0)
    {
        data_006FEDF8 = 0;
        func_004F65F8("online/fesl_match.cpp", 0x920, 1);
        data_006E64AC = 0;
    }
}

s32 func_00598700();
s32 func_00598710(s32);

/* Synthesized from m2c (0x0056E310) */
void func_0056E310(s32 arg0)
{
    if (func_00598700() != 0)
    {
        data_0084FAC8 = -1;
        data_0084FACC = func_00598710(arg0);
    }
    else
    {
        data_0084FAC8 = 2;
    }
}

/* Synthesized from m2c (0x0056E378) */
void func_0056E378(s32 arg0)
{
    if (func_00598700() != 0)
    {
        data_0084FAC0 = -1;
        data_0084FAC4 = func_00598710(arg0);
    }
    else
    {
        data_0084FAC0 = 2;
    }
}

/* Synthesized from m2c (0x0056F4F0) */
s32 func_0056F4F0(void)
{
    return 0;
}

extern s32 data_006FF608;
extern s32 data_006FF680;

/* Synthesized from m2c (0x0056C5A0) */
typedef struct UnkObj56C5A0_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
} UnkObj56C5A0_elem;

void func_0056C5A0(void)
{
    s32 temp_v0;

    temp_v0 = func_00108098(0x4B000);
    data_006FF608 = temp_v0;
    func_005D7F08(temp_v0, 0, 0x4B000);
    ((UnkObj56C5A0_elem *)(u8 *)(&data_006FF680))->mField10 = (s32) data_006FF608;
    ((UnkObj56C5A0_elem *)(u8 *)(&data_006FF680))->mField14 = 0x4B000;
}

struct UnkObj56E460_arg2;
void func_0056E460(s32 arg0, s32 arg1, struct UnkObj56E460_arg2 *arg2);

/* Synthesized from m2c (0x0056E4A0) */
typedef struct UnkObj56E4A0
{
    void *mField00; /* 0x00 */
    char pad04[0x4];
    void *mField08; /* 0x08 */
    char pad0C[0x4];
    void *mField10; /* 0x10 */
    char pad14[0x4];
    void *mField18; /* 0x18 */
    char pad1C[0x4];
    void *mField20; /* 0x20 */
    char pad24[0x4];
    void *mField28; /* 0x28 */
    char pad2C[0x4];
    void *mField30; /* 0x30 */
    char pad34[0x4];
    void *mField38; /* 0x38 */
    char pad3C[0x4];
    void *mField40; /* 0x40 */
    char pad44[0x4];
    void *mField48; /* 0x48 */
    void *mField4C; /* 0x4C */
} UnkObj56E4A0;

void func_0056E4A0(UnkObj56E4A0 *arg0, s32 arg1)
{
    arg0->mField00 = "bagtag";
    func_0056E460(arg1, 1, arg0);
    arg0->mField08 = "ctf";
    func_0056E460(arg1, 2, ((u8 *)arg0) + 8);
    arg0->mField10 = "deathmatch";
    func_0056E460(arg1, 4, ((u8 *)arg0) + 0x10);
    arg0->mField18 = "zones";
    func_0056E460(arg1, 8, ((u8 *)arg0) + 0x18);
    arg0->mField20 = "assault";
    func_0056E460(arg1, 0x10, ((u8 *)arg0) + 0x20);
    arg0->mField28 = "escort";
    func_0056E460(arg1, 0x20, ((u8 *)arg0) + 0x28);
    arg0->mField30 = "flametag";
    func_0056E460(arg1, 0x40, ((u8 *)arg0) + 0x30);
    arg0->mField38 = "story";
    func_0056E460(arg1, 0x200, ((u8 *)arg0) + 0x38);
    arg0->mField40 = "mmtest";
    func_0056E460(arg1, 0x100, ((u8 *)arg0) + 0x40);
    arg0->mField48 = "platform";
    arg0->mField4C = "PS2";
}

extern s32 data_0066EBA8;
extern s32 data_006FEBD4;
extern s32 data_006FEBD8;
extern u16 data_006FEC50;

/* Synthesized from m2c (0x0056C060) */
s32 func_0056C060(void)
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

void func_0058FA28(s32 **);              // 0x0058FA28
void func_00593CA8(void *);              // 0x00593CA8
void func_00593CB8(void *);              // 0x00593CB8
void func_005985D0(s32 **);              // 0x005985D0
void func_00598690(s32 **, void *, s32); // 0x00598690
extern s32 * data_006FF610;
extern s32 * data_006FF648;
extern s32 data_006FEE08;
extern s32 data_006FF208;
extern s32 data_0070B758;

extern s32 data_0084EB40;
extern s64 data_006FE5E0;

/* Synthesized from m2c (0x0056CF10) */
typedef struct UnkObj56CF10_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj56CF10_elem;

void func_0056CF10(void)
{
    ((UnkObj56CF10_elem *)(u8 *)(&data_0084EB40))->mField08 = 1;
    (*(s64 *)((u8 *)&data_0084EB40)) = (s64) data_006FE5E0;
}

extern s32 data_0084FAF8;

/* Synthesized from m2c (0x0056FB08) */
typedef struct UnkObj56FB08_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj56FB08_elem;

void func_0056FB08(s32 arg0, s32 arg1)
{
    if ((arg1 == 0xFFFF) && (arg0 == 1))
    {
        (*(s64 *)((u8 *)&data_0084FAF8)) = 0;
        ((UnkObj56FB08_elem *)(u8 *)(&data_0084FAF8))->mField08 = 0;
    }
}

extern s32 data_0084FAAC;
extern s32 data_0084FAB0;
extern s64 data_0084FAB8;

/* Synthesized from m2c (0x0056E890) */
s32 func_0056E890(s32 *arg0, s64 *arg1)
{

    if (data_0084FAAC == -1)
    {
        *arg0 = data_0084FAB0;
    }
    *arg1 = data_0084FAB8;
    return data_0084FAAC;
}

extern s64 data_0084FB10;
extern s32 data_0084FB18;
extern s32 data_0084FB1C;

/* Synthesized from m2c (0x0056F6F0) */
s32 func_0056F6F0(s32 *arg0, s64 *arg1)
{

    if (data_0084FB18 == -1)
    {
        *arg0 = data_0084FB1C;
    }
    *arg1 = data_0084FB10;
    return data_0084FB18;
}

void func_0056DBC0(s32 arg0);
void **func_00595ED8(s32);

/* Synthesized from m2c (0x0056DC08) */
void func_0056DC08(s32 arg0)
{
    void **temp_v0;
    void **temp_v0_2;
    void **temp_v0_3;

    temp_v0 = func_00595ED8(data_006FEE04);
    (*(void (**)(void **, s32 *, s32))((u8 *)(*temp_v0) + 0x10))(temp_v0, &data_006FF610, arg0);
    temp_v0_2 = func_00595ED8(data_006FEE04);
    temp_v0_3 = (*(void **(**)(void **))((u8 *)(*temp_v0_2) + 8))(temp_v0_2);
    (*(void (**)(void **, s32 *, s32 *, s32, s32))((u8 *)(*temp_v0_3) + 0xC))(temp_v0_3, &data_006FF610, func_0056DBC0, 0, 0x2710);
}

void **func_00594F48(s32);

/* Synthesized from m2c (0x0056E8E0) */
void func_0056E8E0(s64 *arg0)
{
    void **temp_v0;
    void **temp_v0_2;
    void **temp_v0_3;

    data_0084FAC0 = 1;
    data_0084FAC4 = 0;
    temp_v0 = func_00594F48(data_006FEE04);
    (*(void (**)(void **, s32 *, s64))((u8 *)(*temp_v0) + 0x14))(temp_v0, &data_006FF680, *arg0);
    temp_v0_2 = func_00594F48(data_006FEE04);
    temp_v0_3 = (*(void **(**)(void **))((u8 *)(*temp_v0_2) + 8))(temp_v0_2);
    (*(void (**)(void **, s32 *, s32 *, s32, s32))((u8 *)(*temp_v0_3) + 0xC))(temp_v0_3, &data_006FF680, func_0056E378, 0, 0x2710);
}

/* Synthesized from m2c (0x0056E9E0) */
void func_0056E9E0(s64 *arg0, s32 arg1)
{
    void **temp_v0;
    void **temp_v0_2;
    void **temp_v0_3;

    data_0084FAC8 = 1;
    data_0084FACC = 0;
    temp_v0 = func_00594F48(data_006FEE04);
    (*(void (**)(void **, s32 *, s64, s32))((u8 *)(*temp_v0) + 0x20))(temp_v0, &data_006FF680, *arg0, arg1);
    temp_v0_2 = func_00594F48(data_006FEE04);
    temp_v0_3 = (*(void **(**)(void **))((u8 *)(*temp_v0_2) + 8))(temp_v0_2);
    (*(void (**)(void **, s32 *, s32 *, s32, s32))((u8 *)(*temp_v0_3) + 0xC))(temp_v0_3, &data_006FF680, func_0056E310, 0, 0x2710);
}

void **func_00594FE8(s32);

/* Synthesized from m2c (0x0056EC58) */
void func_0056EC58(void)
{
    void **temp_v0;
    void **temp_v0_2;
    void **temp_v0_3;

    temp_v0 = func_00594FE8(data_006FEE04);
    (*(void (**)(void **, s32 *))((u8 *)(*temp_v0) + 0x14))(temp_v0, &data_006FF648);
    temp_v0_2 = func_00594FE8(data_006FEE04);
    temp_v0_3 = (*(void **(**)(void **))((u8 *)(*temp_v0_2) + 8))(temp_v0_2);
    (*(void (**)(void **, s32 *, s32 *, s32, s32))((u8 *)(*temp_v0_3) + 0xC))(temp_v0_3, &data_006FF648, func_0056EC38, 0, 0x2710);
}

extern s32 data_006FFEE0;
extern s32 data_006FFEE4;
extern s32 data_0084F2E8;

/* Synthesized from m2c (0x0056DB40) */
s32 func_0056DB40(s32 arg0, s32 arg1, s32 arg2, s32 *arg3)
{
    s32 temp_s0;
    s32 temp_t1;

    if (data_006FFEE0 == 0)
    {
        temp_t1 = *arg3;
        temp_s0 = (temp_t1 < data_006FFEE4) ? temp_t1 : data_006FFEE4;
        func_005D7D54(arg1, &data_0084F2E8, temp_s0 * 0x78);
        *arg3 = temp_s0;
    }
    return data_006FFEE0;
}

void func_0056E260();

/* Synthesized from m2c (0x0056F510) */
void func_0056F510(s64 *arg0, s32 arg1)
{
    void **temp_v0;
    void **temp_v0_2;
    void **temp_v0_3;

    data_0084FAD8 = 1;
    data_0084FADC = 0;
    data_0084FAD4 = 0;
    temp_v0 = func_00594F48(data_006FEE04);
    (*(void (**)(void **, s32 *, s64))((u8 *)(*temp_v0) + 0x28))(temp_v0, &data_006FF680, *arg0);
    temp_v0_2 = func_00594F48(data_006FEE04);
    temp_v0_3 = (*(void **(**)(void **))((u8 *)(*temp_v0_2) + 8))(temp_v0_2);
    (*(void (**)(void **, s32 *, s32 *, s32, s32))((u8 *)(*temp_v0_3) + 0xC))(temp_v0_3, &data_006FF680, func_0056E260, arg1, 0xEA60);
}

void func_0056F8C8();
extern s32 data_0084FB20;
extern s32 data_0084FB24;
void func_00591740(void *);
void func_005919E0(void *, void *);
void func_005919F0(void *, s32);
void func_00591A40(void *, s32);

/* Synthesized from m2c (0x0056F960) */
typedef struct UnkObj56F960_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj56F960_elem;
typedef struct UnkObj56F960_sp10
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
} UnkObj56F960_sp10;

void func_0056F960(s32 arg0)
{
    UnkObj56F960_sp10 sp10;
    void **temp_v0;
    void **temp_v0_2;
    void **temp_v0_3;

    func_00591740(&sp10);
    data_0084FB20 = 1;
    data_0084FB24 = 0;
    func_005919F0(&sp10, 3);
    func_00591A40(&sp10, arg0);
    ((UnkObj56F960_elem *)(u8 *)(&data_0084FAF8))->mField08 = 1;
    (*(s64 *)((u8 *)&data_0084FAF8)) = (s64) data_006FE5E0;
    func_005919E0(&sp10, &data_0084FAF8);
    temp_v0 = func_00594F48(data_006FEE04);
    (*(void (**)(void **, s32 *, s32, s32, s32, s32, s32, s32, s32 *))((u8 *)(*temp_v0) + 0x2C))(temp_v0, &data_006FF680, 0, 0, 0, 0, 1, 1, &sp10);
    temp_v0_2 = func_00594F48(data_006FEE04);
    temp_v0_3 = (*(void **(**)(void **))((u8 *)(*temp_v0_2) + 8))(temp_v0_2);
    (*(void (**)(void **, s32 *, s32 *, s32, s32))((u8 *)(*temp_v0_3) + 0xC))(temp_v0_3, &data_006FF680, func_0056F8C8, 0, 0x2710);
}

s64 func_00598808(s32, const char *, s32);

/* Synthesized from m2c (0x0056E3E0) */
void func_0056E3E0(s32 arg0)
{
    if (func_00598700() != 0)
    {
        data_0084FAAC = -1;
        data_0084FAB0 = func_00598710(arg0);
    }
    else
    {
        data_0084FAB8 = func_00598808(arg0, "blobId", 0);
        data_0084FAAC = 2;
    }
}

/* Synthesized from m2c (0x0056F670) */
void func_0056F670(s32 arg0)
{
    if (func_00598700() != 0)
    {
        data_0084FB18 = -1;
        data_0084FB1C = func_00598710(arg0);
    }
    else
    {
        data_0084FB10 = func_00598808(arg0, "blobId", 0);
        data_0084FB18 = 2;
    }
}

extern s32 data_006FF6B8;
extern s32 data_006FFFB4;
s32 func_00563358();
void func_0056CBE8();
void func_0058FBC8();
void func_005933A8();
void func_005968F8(s32);
void **func_005982E8();
s32 func_005B21A0(void *, s32, s32, s32);

/* Synthesized from m2c (0x0056CAC0) */
typedef struct UnkObj56CAC0_var_t3
{
    char pad00[0x105C];
    s32 mField105C; /* 0x105C */
    s32 mField1060; /* 0x1060 */
} UnkObj56CAC0_var_t3;

void func_0056CAC0(void)
{
    void **temp_v0;
    void **temp_v0_2;

    if (func_00563358() != 0)
    {
        temp_v0 = func_00594F48(data_006FEE04);
        if (temp_v0 != ((void *)0))
        {
            (*(void (**)(void **))((u8 *)(*temp_v0) + 4))(temp_v0);
        }
        func_005968F8(data_006FEE04);
        if (data_006FF6B8 == 0)
        {
            do
            {
                func_0056CBE8();
                temp_v0_2 = func_005982E8();
                (*(void (**)(void **, s32))((u8 *)(*temp_v0_2) + 8))(temp_v0_2, 0x64);
            } while (data_006FF6B8 == 0);
            goto block_6;
        }
    }
    else
    {
block_6:
    }
    if (((UnkObj56CAC0_var_t3 *)&data_006FCD88)->mField1060 != 0)
    {
        func_005B21A0((u8 *)&data_006FCD88 + 0x1020, data_006FFFB4, ((UnkObj56CAC0_var_t3 *)&data_006FCD88)->mField105C, -1);
    }
    ((UnkObj56CAC0_var_t3 *)&data_006FCD88)->mField1060 = 0;
    func_005933A8();
    func_0058FBC8();
    data_006FEE04 = 0;
    return;
}

extern s32 data_00759248;

/* Synthesized from m2c (0x0056E460) */
typedef struct UnkObj56E460_arg2
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj56E460_arg2;

void func_0056E460(s32 arg0, s32 arg1, UnkObj56E460_arg2 *arg2)
{
    s32 *var_t3;

    if (arg0 & arg1)
    {
        var_t3 = "1";
    }
    else
    {
        var_t3 = (s32 *)&data_00759248;
    }
    arg2->mField04 = var_t3;
}

void func_0056D7F0();
extern char data_006FF6C0;
extern s32 data_006FFEDC;
s32 func_00502928(s32);

/* Synthesized from m2c (0x0056DA18) */
void func_0056DA18(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    s32 temp_s1;
    s32 *temp_s0;
    void **temp_v0;
    void **temp_v0_2;
    void **temp_v0_3;

    data_006FFEE0 = 1;
    data_006FFEDC = arg3;
    temp_s1 = (func_00502928(arg3) == 0) ? 1 : 2;
    temp_v0 = func_00595ED8(data_006FEE04);
    temp_s0 = (arg3 * 4) + &data_006FF6C0;
    (*(void (**)(void **, s32 *, s32, s32, s32, s32, s32, s32, s32 *, s32))((u8 *)(*temp_v0) + 0x30))(temp_v0, &data_006FF610, *temp_s0, temp_s1, arg1, arg2, 0, 0, temp_s0, 1);
    temp_v0_2 = func_00595ED8(data_006FEE04);
    temp_v0_3 = (*(void **(**)(void **))((u8 *)(*temp_v0_2) + 8))(temp_v0_2);
    (*(void (**)(void **, s32 *, s32 *, s32, s32))((u8 *)(*temp_v0_3) + 0xC))(temp_v0_3, &data_006FF610, func_0056D7F0, 0, 0x2710);
    return;
}

void func_0056DDD8();
extern s32 data_0084FAA8;
extern s32 data_0084FAEC;
extern s32 data_0084FAF0;
extern s32 data_0084FB08;

/* Synthesized from m2c (0x0056EB68) */
void func_0056EB68(s32 arg0, s32 arg1)
{
    data_0084FAE0 = data_0084FAA8 = 1;
    data_0084FAEC = arg0;
    void **temp_v0_3;
    void **temp_v0;
    data_0084FAF0 = arg1;

    data_0084FAE8 = 0;
    temp_v0 = func_00594FE8(data_006FEE04);
    (*(void (**)(void **, s32 *))((u8 *)(*temp_v0) + 0x10))(temp_v0, &data_006FF680);
    void **temp_v0_2 = func_00594FE8(data_006FEE04);
    temp_v0_3 = (*(void **(**)(void **))((u8 *)(*temp_v0_2) + 8))(temp_v0_2);
    (*(void (**)(void **, s32 *, s32 *, s32, s32))((u8 *)(*temp_v0_3) + 0xC))(temp_v0_3, &data_006FF680, func_0056DDD8, data_0084FB08, 0x2710);
    return;
}

s32 func_004F0A28(s32);
s32 func_00562F78(const char *, void *, const char *);
void func_00591450(void *);
void func_00591660(void *, s32);
void func_00591680(void *, s32);
void func_00591690(void *, s32);
void func_005916A0(void *, const char *);
void func_005916B0(void *, const char *);
void func_005916C0(void *, const char *);
void func_005916D0(void *, const char *);

/* Synthesized from m2c (0x0056F740) */
typedef struct UnkObj56F740
{
    char pad00[0x158];
    s32 mField158; /* 0x158 */
    s32 mField15C; /* 0x15C */
} UnkObj56F740;
typedef struct UnkObj56F740_sp0
{
    s64 mField00; /* 0x00 */
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj56F740_sp0;
typedef struct UnkObj56F740_sp10
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
} UnkObj56F740_sp10;

void func_0056F740(UnkObj56F740 *arg0)
{
    UnkObj56F740_sp0 sp0;
    UnkObj56F740_sp10 sp10;
    s32 temp_s1;
    void **temp_v0;
    void **temp_v0_2;
    void **temp_v0_3;

    temp_s1 = func_004F0A28(0);
    sp0.mField00 = data_006FE5E0;
    data_0084FB18 = 1;
    data_0084FB10 = 0;
    (*(s32 *)((u8 *)&data_0084FB10 + 0xC)) = 0;
    sp0.mField08 = 1;
    func_00591450(&sp10);
    func_00591660(&sp10, 7);
    func_00591680(&sp10, temp_s1);
    func_00591690(&sp10, ((u8 *)arg0) + 0x20);
    func_005916C0(&sp10, "Blah Blah");
    func_005916D0(&sp10, "en_US");
    func_005916B0(&sp10, "Blah");
    func_005916A0(&sp10, "3.0");
    temp_v0 = func_00594F48(data_006FEE04);
    (*(void (**)(void **, s32 *, void *, s32, s32, s32, s32 *))((u8 *)(*temp_v0) + 0x10))(temp_v0, &data_006FF680, &sp0, 3, arg0->mField158, arg0->mField15C, &sp10);
    func_00562F78("AddBlob", &data_006FF680, "Problem adding replay (input txn)");
    temp_v0_2 = func_00594F48(data_006FEE04);
    temp_v0_3 = (*(void **(**)(void **))((u8 *)(*temp_v0_2) + 8))(temp_v0_2);
    (*(void (**)(void **, s32 *, s32 *, s32, s32))((u8 *)(*temp_v0_3) + 0xC))(temp_v0_3, &data_006FF680, func_0056F670, 0, 0xEA60);
    return;
}

extern s32 data_0084FA68;
void func_00594250(void *, s32);
void func_005DA918(void *, void *, s32);

/* Synthesized from m2c (0x0056DBC0) */

void func_0056DBC0(s32 arg0)
{
    struct { s32 id; char text[0x48]; } sp0;

    func_00594250(&sp0, arg0);
    func_005DA918(&data_0084FA68, sp0.text, 0x40);
}

s32 func_00104B28(s32);
s32 func_00274B38(void *);
void func_005916E0(void *, void *, s32);
void func_005DA1B8(void *, s32);
s32 func_005DA760(void *, const char *, s32);

/* Synthesized from m2c (0x0056E5F0) */
typedef struct UnkObj56E5F0
{
    char pad00[0x148];
    s32 mField148; /* 0x148 */
    char pad14C[0xC];
    s32 mField158; /* 0x158 */
    s32 mField15C; /* 0x15C */
    u8 mField160; /* 0x160 */
} UnkObj56E5F0;
typedef struct UnkObj56E5F0_sp0
{
    s64 mField00; /* 0x00 */
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj56E5F0_sp0;
typedef struct UnkObj56E5F0_sp10
{
    s32 mField00; /* 0x00 */
    char pad04[0x3C];
} UnkObj56E5F0_sp10;
typedef struct UnkObj56E5F0_sp50
{
    s32 mField00; /* 0x00 */
    char pad04[0x3C];
} UnkObj56E5F0_sp50;
typedef struct UnkObj56E5F0_sp90
{
    s32 mField00; /* 0x00 */
    char pad04[0x1FC];
} UnkObj56E5F0_sp90;
typedef struct UnkObj56E5F0_sp290
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
} UnkObj56E5F0_sp290;
typedef struct UnkObj56E5F0_sp2C0
{
    s32 mField00; /* 0x00 */
    char pad04[0x4C];
    s32 *mField50; /* 0x50 */
    s32 *mField54; /* 0x54 */
    s32 *mField58; /* 0x58 */
    s32 *mField5C; /* 0x5C */
    s32 *mField60; /* 0x60 */
    s32 *mField64; /* 0x64 */
    char pad68[0x8];
} UnkObj56E5F0_sp2C0;

void func_0056E5F0(UnkObj56E5F0 *arg0)
{
    s64 *tmp1 = &data_006FE5E0;
    UnkObj56E5F0_sp0 sp0;
    UnkObj56E5F0_sp10 sp10;
    UnkObj56E5F0_sp50 sp50;
    UnkObj56E5F0_sp90 sp90;
    UnkObj56E5F0_sp290 sp290;
    UnkObj56E5F0_sp2C0 sp2C0;
    s32 *temp_s3;
    s32 *temp_s2;
    s32 *var_t3;
    s32 *var_t3_2;
    s32 *var_t3_3;
    u8 temp_t1;
    void **temp_v0;
    void **temp_v0_2;
    void **temp_v0_3;

    temp_s3 = ((u8 *)arg0) + 0x41;
    temp_s2 = func_004F0A28(0);
    sp0.mField00 = (*tmp1);
    data_0084FAAC = 1;
    (*(s32 *)((u8 *)&data_0084FAAC + 0x4)) = 0;
    sp0.mField08 = 1;
    data_0084FAB8 = 0;
    func_00591450(&sp290);
    func_00591660(&sp290, 6);
    func_005DA1B8(&sp10, func_00274B38(temp_s2));
    func_00591680(&sp290, &sp10);
    func_005DA1B8(&sp50, func_00274B38(((u8 *)arg0) + 0x20));
    func_00591690(&sp290, &sp50);
    if (func_005DA760(temp_s3, "", 1) == 0)
    {
        func_005DA1B8(temp_s3, func_00104B28(0x356));
    }
    func_005DA1B8(&sp90, func_00274B38(temp_s3));
    func_005916C0(&sp290, &sp90);
    func_005916D0(&sp290, "en_US");
    func_005916B0(&sp290, "Blah");
    func_005916A0(&sp290, "3.0");
    func_0056E4A0(&sp2C0, arg0->mField148);
    temp_t1 = arg0->mField160;
    sp2C0.mField50 = "CARS";
    if (temp_t1 & 1 & 0xFF)
    {
        var_t3 = "1";
    }
    else
    {
        var_t3 = "0";
    }
    sp2C0.mField54 = var_t3;
    sp2C0.mField58 = "CATS";
    if (temp_t1 & 2)
    {
        var_t3_2 = "1";
    }
    else
    {
        var_t3_2 = "0";
    }
    sp2C0.mField5C = var_t3_2;
    sp2C0.mField60 = "TEAMS";
    if (temp_t1 & 4)
    {
        var_t3_3 = "1";
    }
    else
    {
        var_t3_3 = "0";
    }
    sp2C0.mField64 = var_t3_3;
    func_005916E0(&sp290, &sp2C0, 0xD);
    temp_v0 = func_00594F48(data_006FEE04);
    (*(void (**)(void **, s32 *, void *, s32, s32, s32, s32 *))((u8 *)(*temp_v0) + 0x10))(temp_v0, &data_006FF680, &sp0, 2, arg0->mField158, arg0->mField15C, &sp290);
    temp_v0_2 = func_00594F48(data_006FEE04);
    temp_v0_3 = (*(void **(**)(void **))((u8 *)(*temp_v0_2) + 8))(temp_v0_2);
    (*(void (**)(void **, s32 *, s32 *, s32, s32))((u8 *)(*temp_v0_3) + 0xC))(temp_v0_3, &data_006FF680, func_0056E3E0, 0, 0x2710);
}

extern s64 data_0084FB28;
s32 func_00590CA0(s32, char *, s32, char *, s32);
s32 func_00598700(void);
s32 func_00598710(s32);
void func_00591060(void *, s32);
void func_00590728(void *);
s32 func_005910A0(void *, void *);
void func_00590E28(void *, s32);
void func_00590E98(void *, s32, s32);
void func_00591020(void *, s32);
s32 func_0056F460(s32 arg0, void *arg1);

s32 func_0056FA80(s64 *arg0, s32 *arg1)
{
    switch (data_0084FB20)
    {
    case -1:
        *arg1 = data_0084FB24;
        return -1;
    case 2:
        *arg1 = 0;
        *arg0 = data_0084FB28;
        return 2;
    case 1:
        *arg1 = 0;
    default:
        return 1;
    }
}

void func_0056F168(const char *arg0, const char *arg1, s32 *arg2, void *arg3)
{
    if (func_005DA074(arg0, "bagtag") == 0 && func_005DA074(arg1, "1") == 0)
    {
        *arg2 |= 1;
    }
    else if (func_005DA074(arg0, "ctf") == 0 && func_005DA074(arg1, "1") == 0)
    {
        *arg2 |= 2;
    }
    else if (func_005DA074(arg0, "deathmatch") == 0 && func_005DA074(arg1, "1") == 0)
    {
        *arg2 |= 4;
    }
    else if (func_005DA074(arg0, "zones") == 0 && func_005DA074(arg1, "1") == 0)
    {
        *arg2 |= 8;
    }
    else if (func_005DA074(arg0, "assault") == 0 && func_005DA074(arg1, "1") == 0)
    {
        *arg2 |= 0x10;
    }
    else if (func_005DA074(arg0, "escort") == 0 && func_005DA074(arg1, "1") == 0)
    {
        *arg2 |= 0x20;
    }
    else if (func_005DA074(arg0, "flametag") == 0 && func_005DA074(arg1, "1") == 0)
    {
        *arg2 |= 0x40;
    }
    else if (func_005DA074(arg0, "story") == 0 && func_005DA074(arg1, "1") == 0)
    {
        *arg2 |= 0x200;
    }
    else if (func_005DA074(arg0, "mmtest") == 0 && func_005DA074(arg1, "1") == 0)
    {
        *arg2 |= 0x100;
    }
    else if (func_005DA074(arg0, "CARS") == 0 && func_005DA074(arg1, "1") == 0)
    {
        ((u8 *)arg3)[0x160] |= 1;
    }
    else if (func_005DA074(arg0, "CATS") == 0 && func_005DA074(arg1, "1") == 0)
    {
        ((u8 *)arg3)[0x160] |= 2;
    }
    else if (func_005DA074(arg0, "TEAMS") == 0 && func_005DA074(arg1, "1") == 0)
    {
        ((u8 *)arg3)[0x160] |= 4;
    }
}

s32 func_0056F460(s32 arg0, void *arg1)
{
    char key[0x1C];
    char val[0x1C];
    s32 flags = 0;
    while (func_00590CA0(arg0, key, 0x1C, val, 0x1C) != 0)
    {
        func_0056F168(key, val, &flags, arg1);
    }
    return flags;
}

void func_0056F8C8(s32 arg0)
{
    struct UnkObj56F8C8 {
        u8 mField00[0x10];
    } obj;
    struct UnkObj56F8C8_info {
        s64 mField00;
        s64 mField08;
        u8 pad10[0x220];
    } info;

    if (func_00598700() != 0)
    {
        data_0084FB20 = -1;
        data_0084FB24 = func_00598710(arg0);
    }
    else
    {
        func_00591060(&obj, arg0);
        func_00590728(&info);
        if (func_005910A0(&obj, &info) != 0)
        {
            data_0084FB28 = info.mField08;
        }
        data_0084FB20 = 2;
    }
}

void func_0056E260(s32 arg0, s32 arg1)
{
    struct UnkObj56E260 {
        u8 mField00[0x10];
        s32 mField10;
    } obj;

    if (func_00598700() != 0)
    {
        data_0084FAD8 = -1;
        data_0084FADC = func_00598710(arg0);
    }
    else
    {
        func_00590E28(&obj, arg0);
        data_0084FAD4 = obj.mField10;
        if (arg1 != 0)
        {
            func_00590E98(&obj, arg1, obj.mField10);
        }
        else
        {
            func_00590E98(&obj, data_0084FAD0, obj.mField10);
        }
        data_0084FAD8 = 2;
    }
}

/* NON_MATCHING: 277/289 words match; only ld/lw/lwc1 scheduling for mField150/mField144/mField140 differs (4 insns x 3 loops). */
#ifdef NON_MATCHING
void func_0056DDD8(s32 arg0, u32 arg1)
{
    struct UnkObj56DDD8_obj {
        u8 mField00[0x10];
    };
    struct UnkObj56DDD8_info {
        s64 mField00;
        s64 mField08;
        s64 mField10;
        u8 pad18[0x30];
        char mField48[0x20];
        char mField68[0x24];
        f32 mField8C;
        s32 mField90;
        u8 pad94[0x70];
        char mField104[0x12C];
    };
    struct UnkObj56DDD8_entry {
        char mField00[0x20];
        char mField20[0x21];
        char mField41[0xFF];
        f32 mField140;
        s32 mField144;
        s32 mField148;
        s32 pad14C;
        s64 mField150;
        u8 pad158[0x10];
        s64 mField168;
    };

    struct UnkObj56DDD8_obj obj1;
    struct UnkObj56DDD8_info info;
    struct UnkObj56DDD8_obj obj2;

    data_0084FAE8 = 0;
    if (func_00598700() != 0)
    {
        if (data_0084FAA8 == 1)
        {
            func_005D7D54((void *)data_0084FAEC, (void *)(data_0084FAEC + data_0084FAF0 * 0x170 - 0x2E0), 0x170);
            func_005D7D54((void *)(data_0084FAEC + 0x170), (void *)(data_0084FAEC + data_0084FAF0 * 0x170 - 0x170), 0x170);
            data_0084FAA8 = 0;
            data_0084FAE0 = 2;
            data_0084FAE8 += 2;
        }
        else
        {
            data_0084FAE0 = -1;
            data_0084FAE4 = func_00598710(arg0);
        }
    }
    else
    {
        s32 idx = 0;
        if (data_0084FAA8 == 1)
        {
            idx = 2;
            func_005D7D54((void *)data_0084FAEC, (void *)(data_0084FAEC + data_0084FAF0 * 0x170 - 0x2E0), 0x170);
            func_005D7D54((void *)(data_0084FAEC + 0x170), (void *)(data_0084FAEC + data_0084FAF0 * 0x170 - 0x170), 0x170);
            data_0084FAA8 = 0;
            data_0084FAE8 += 2;
        }
        switch (arg1)
        {
        case 0:
        case 1:
        case 4:
        case 5:
            func_00591060(&obj1, arg0);
            while (idx < data_0084FAF0)
            {
                struct UnkObj56DDD8_entry *e;
                func_00590728(&info);
                if (func_005910A0(&obj1, &info) == 0)
                {
                    break;
                }
                func_005DA918(((struct UnkObj56DDD8_entry *)data_0084FAEC)[idx].mField00, info.mField48, 0x20);
                func_005DA918(((struct UnkObj56DDD8_entry *)data_0084FAEC)[idx].mField20, info.mField68, 0x20);
                func_005DA918(((struct UnkObj56DDD8_entry *)data_0084FAEC)[idx].mField41, info.mField104, 0xFF);
                e = (struct UnkObj56DDD8_entry *)(idx * 0x170 + data_0084FAEC);
                e->mField168 = info.mField08;
                e->mField140 = info.mField8C;
                e->mField150 = info.mField10;
                e->mField144 = info.mField90;
                e->mField148 = func_0056F460((s32)&info, e);
                idx++;
                data_0084FAE8++;
            }
            break;
        case 2:
            func_00591020(&obj1, arg0);
            while (idx < data_0084FAF0)
            {
                struct UnkObj56DDD8_entry *e;
                func_00590728(&info);
                if (func_005910A0(&obj1, &info) == 0)
                {
                    break;
                }
                func_005DA918(((struct UnkObj56DDD8_entry *)data_0084FAEC)[idx].mField00, info.mField48, 0x20);
                func_005DA918(((struct UnkObj56DDD8_entry *)data_0084FAEC)[idx].mField20, info.mField68, 0x20);
                func_005DA918(((struct UnkObj56DDD8_entry *)data_0084FAEC)[idx].mField41, info.mField104, 0xFF);
                e = (struct UnkObj56DDD8_entry *)(idx * 0x170 + data_0084FAEC);
                e->mField168 = info.mField08;
                e->mField140 = info.mField8C;
                e->mField150 = info.mField10;
                e->mField144 = info.mField90;
                e->mField148 = func_0056F460((s32)&info, e);
                idx++;
                data_0084FAE8++;
            }
            break;
        case 3:
            func_00591020(&obj2, arg0);
            while (idx < data_0084FAF0)
            {
                struct UnkObj56DDD8_entry *e;
                func_00590728(&info);
                if (func_005910A0(&obj2, &info) == 0)
                {
                    break;
                }
                func_005DA918(((struct UnkObj56DDD8_entry *)data_0084FAEC)[idx].mField00, info.mField48, 0x20);
                func_005DA918(((struct UnkObj56DDD8_entry *)data_0084FAEC)[idx].mField20, info.mField68, 0x20);
                func_005DA918(((struct UnkObj56DDD8_entry *)data_0084FAEC)[idx].mField41, info.mField104, 0xFF);
                e = (struct UnkObj56DDD8_entry *)(idx * 0x170 + data_0084FAEC);
                e->mField168 = info.mField08;
                e->mField140 = info.mField8C;
                e->mField150 = info.mField10;
                e->mField144 = info.mField90;
                e->mField148 = func_0056F460((s32)&info, e);
                idx++;
                data_0084FAE8++;
            }
            break;
        }
        data_0084FAE0 = 2;
    }
}
#endif
