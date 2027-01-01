#include "common/types.h"
#include "game/view.h"
#include "game/prop.h"
#include "game/chrdata.h"
#include "game/player.h"

// Functions of 0x0034C000..0x0034FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00111F70(s32);    // 0x00111F70
s32 padPtrFromNum();        // 0x00185F38
s32 padExtrefFromNum(s32);     // 0x00186000
s32 padGetHallNum(s32);     // 0x00189298
void func_0034C360(void);       // 0x0034C360
extern s32 * data_008286A0;

void func_0034CEE8()
{
    *data_008286A0 = -0x3E8;
    func_0034C360();
}

s32 func_0034D468(s32 arg0)
{
    s32 temp_v0;
    s32 var_v0;
    s32 var_v0_2;

    temp_v0 = padGetHallNum(padPtrFromNum());
    switch (temp_v0)
    {
    case 15:
        var_v0_2 = padExtrefFromNum(arg0) ^ 0x567;
block_3:
        var_v0 = var_v0_2 == 0;
        break;
    case 17:
        var_v0_2 = padExtrefFromNum(arg0) ^ 0x549;
        goto block_3;
    case 33:
        var_v0_2 = padExtrefFromNum(arg0) ^ 0x4AD;
        goto block_3;
    case 37:
        var_v0_2 = padExtrefFromNum(arg0) ^ 0x4EB;
        goto block_3;
    default:
        var_v0 = 0;
        break;
    case 8:
    case 10:
    case 20:
    case 24:
    case 25:
    case 26:
    case 38:
    case 39:
    case 46:
        var_v0 = 1;
        break;
    }
    return var_v0;
}

void func_0034D788()
{
}

void func_0034DD98()
{
    func_00111F70(0x11);
}

void func_001B3DF8(void *);
s32 func_00375A08(s32);
s32 func_00375A88(s32);
void func_002E8248(void *, s32, s32);
s32 *func_0012F7A8(void *);
s32 func_0012F7E0(void *, s32);
s32 func_00133DA8(void *, s32);
void *func_00286218(s32);
struct UnkObj34D870;
void func_0034D870(struct UnkObj34D870 *arg0);
void *func_003DBD88();
void *func_003960C0(s32);

/* Synthesized from m2c (0x0034D7A8) */
typedef struct UnkObj34D7A8
{
    char pad00[0x8];
    void *mField08; /* 0x08 */
    char pad0C[0x14];
    s32 mField20; /* 0x20 */
} UnkObj34D7A8;
typedef struct UnkObj34D7A8_temp_t3
{
    char pad00[0x150];
    s32 mField150; /* 0x150 */
} UnkObj34D7A8_temp_t3;

void func_0034D7A8(UnkObj34D7A8 *arg0)
{
    void *temp_t3;

    if (func_00375A88(2) != 0)
    {
        if (func_00375A08(2) == 0)
        {
            temp_t3 = arg0->mField08;
            if (temp_t3 == ((void *)0))
            {
                arg0->mField20 = 0;
            }
            else if (((UnkObj34D7A8_temp_t3 *)temp_t3)->mField150 == 0)
            {
                arg0->mField20 = 0;
            }
        }
    }
    func_001B3DF8(arg0);
}

/* Synthesized from m2c (0x0034D818) */

s32 func_0034D818(prop_s *arg0, s32 arg1)
{
    chrdata_s *temp_t2;

    if (arg1 == 1)
    {
        temp_t2 = arg0->chrdata;
        temp_t2->mField94 = 8;
        temp_t2->gunsheld[0] = 0;
        func_002E8248(temp_t2, 3, 0x3E8);
    }
    return 0;
}

/* Synthesized from m2c (0x0034D910) */

void func_0034D910(void)
{
    prop_s *temp_s0;
    prop_s *temp_s0_2;
    chrdata_s *temp_s1;
    chrdata_s *temp_t2;
    chrdata_s *temp_t2_2;
    prop_s *temp_v0;

    temp_s0 = func_00286218(0x4F533031);
    temp_s1 = func_003DBD88();
    func_0034D870(func_00286218(0x4D543031));
    func_0034D870(func_00286218(0x4D543032));
    func_0034D870(func_00286218(0x4D543033));
    if ((temp_s0 != ((void *)0)) && (func_00133DA8(temp_s0, 1) != 0))
    {
        if (*func_0012F7A8(temp_s0) == 0xA34)
        {
            temp_t2 = temp_s0->chrdata;
            temp_t2->mField94 = 0x24;
            temp_t2->gunsheld[0] = 0;
            func_002E8248(temp_t2, 0x29, 0x3E8);
        }
    }
    temp_v0 = func_00286218(0x4D543037);
    if ((temp_v0 != ((void *)0)) && (func_00133DA8(temp_v0, 1) != 0) && (*func_0012F7A8(temp_v0) == 0xA34))
    {
        temp_t2_2 = temp_v0->chrdata;
        temp_t2_2->mField94 = 0x24;
        temp_t2_2->gunsheld[0] = 0;
        func_002E8248(temp_t2_2, 0x29, 0x3E8);
    }
    if ((temp_s1 != ((void *)0)) && (temp_s0_2 = temp_s1->mField00, (temp_s0_2 != ((void *)0))))
    {
        if (func_0012F7E0(temp_s0_2, 0xA3F) != 0)
        {
            if (func_00133DA8(temp_s0_2, 0x4000) != 0)
            {
                temp_s1->mField94 = 0;
                temp_s1->gunsheld[8] = 0;
            }
            if (func_00133DA8(temp_s0_2, 1) != 0)
            {
                temp_s1->gunsheld[0] = 0;
                temp_s1->mField94 = 0x41;
                temp_s1->gunsheld[0x41] = 1;
            }
            if (func_00133DA8(temp_s0_2, 2) != 0)
            {
                temp_s1->mField94 = 0;
                temp_s1->gunsheld[0x41] = 0;
            }
        }
        if (func_0012F7E0(temp_s0_2, 0xA48) != 0)
        {
            if (func_00133DA8(temp_s0_2, 1) != 0)
            {
                temp_s1->mField94 = 0;
                temp_s1->gunsheld[8] = 0;
            }
        }
        if ((func_0012F7E0(temp_s0_2, 0xA46) != 0) && (func_00133DA8(temp_s0_2, 1) != 0))
        {
            temp_s1->gunsheld[0] = 0;
            temp_s1->mField94 = 8;
            func_002E8248(temp_s1, 3, 0x3E8);
        }
        if (func_0012F7E0(temp_s0_2, 0xA4F) != 0)
        {
            if (func_00133DA8(temp_s0_2, 1) != 0)
            {
                temp_s1->mField94 = 0;
                temp_s1->gunsheld[8] = 0;
            }
        }
        if ((func_0012F7E0(temp_s0_2, 0xA50) != 0) && (func_00133DA8(temp_s0_2, 1) != 0))
        {
            temp_s1->gunsheld[0] = 0;
            temp_s1->mField94 = 8;
            func_002E8248(temp_s1, 3, 0x3E8);
        }
    }
}

/* Synthesized from m2c (0x0034EE48) */
typedef struct UnkObj34EE48_temp_v0
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj34EE48_temp_v0;

void func_0034EE48(void)
{
    void *temp_v0;

    temp_v0 = func_003960C0(0x494E5653);
    if (temp_v0 != ((void *)0))
    {
        ((UnkObj34EE48_temp_v0 *)temp_v0)->mField28 = (s32) (((UnkObj34EE48_temp_v0 *)temp_v0)->mField28 & ~1);
    }
}

void func_003BA858(s32, s32, s32);
s32 func_003BA568(s32);

/* Synthesized from m2c (0x0034EE90) */
typedef struct UnkObj34EE90
{
    char pad00[0x2E4];
    void *mField2E4; /* 0x2E4 */
} UnkObj34EE90;
typedef struct UnkObj34EE90_elem
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj34EE90_elem;

void func_0034EE90(UnkObj34EE90 *arg0)
{
    func_003BA858(func_003BA568(((UnkObj34EE90_elem *)(u8 *)(arg0->mField2E4))->mField28), 1, (s32)currentplayer->prop);
}

void *func_001ACB50(s32);

/* Synthesized from m2c (0x0034DDC0) */
typedef struct UnkObj34DDC0_temp_v0
{
    char pad00[0x8];
    void *mField08; /* 0x08 */
} UnkObj34DDC0_temp_v0;
typedef struct UnkObj34DDC0_elem
{
    char pad00[0x1D4];
    s32 mField1D4; /* 0x1D4 */
} UnkObj34DDC0_elem;

void func_0034DDC0(void)
{
    void *temp_v0;

    temp_v0 = func_001ACB50(0x53454D4D);
    if (temp_v0 != ((void *)0))
    {
        ((UnkObj34DDC0_elem *)(u8 *)(((UnkObj34DDC0_temp_v0 *)temp_v0)->mField08))->mField1D4 = 0;
    }
}

extern s32 data_008286F0;
s32 memAlloc(s32, s32);
void propAddPreLoad(s32);

/* Synthesized from m2c (0x0034DD10) */
void func_0034DD10(void)
{
    propAddPreLoad(0x4FC);
    propAddPreLoad(0x4F7);
    propAddPreLoad(0x503);
    propAddPreLoad(0x4D6);
    propAddPreLoad(0x4D7);
    func_00111F70(0x51);
    func_00111F70(0x11);
    func_00111F70(0x3B4);
    func_00111F70(0x649);
    func_00111F70(0x64A);
    data_008286F0 = memAlloc(0x580, 1);
}

void func_0038B7A8(s32);

/* Synthesized from m2c (0x0034F5E0) */
void func_0034F5E0(s32 arg0)
{
    func_0038B7A8(0x4F425653);
    func_0034EE90(arg0);
}

/* Synthesized from m2c (0x0034C0E0) */
typedef struct UnkObj34C0E0_elem
{
    char pad00[0x1CC];
    f32 mField1CC; /* 0x1CC */
} UnkObj34C0E0_elem;

void func_0034C0E0(void **arg0)
{
    ((UnkObj34C0E0_elem *)(u8 *)(*arg0))->mField1CC = (f32) -1.0f;
}

s32 func_0034BE18();
void func_0034BE68(void *);

/* Synthesized from m2c (0x0034C080) */
void func_0034C080(void)
{
    func_0034BE68(func_0034BE18);
}

s32 func_0034BE40();

/* Synthesized from m2c (0x0034C0B0) */
void func_0034C0B0(void)
{
    func_0034BE68(func_0034BE40);
}

/* Synthesized from m2c (0x0034DBB0) */
void func_0034DBB0(void)
{
    s32 *var_t2;
    s32 var_t1;

    var_t1 = 5;
    var_t2 = data_008286F0 + 0x564;
    do
    {
        *var_t2 = 0;
        var_t1 -= 1;
        var_t2 = (s32 *)((u8 *)var_t2 + 4);
    } while (var_t1 >= 0);
}

s32 func_0034E128()
{
    s32 var_t3;

    if ((func_00375A88(4) == 0) || (var_t3 = 1, (func_00375A08(4) != 0)))
    {
        var_t3 = 0;
    }
    return var_t3;
}

/* Synthesized from m2c (0x0034D3D0) */
void func_0034D3D0(void)
{
    data_008286A0 = memAlloc(0x10, 1);
    func_00111F70(0xC73);
    return;
}

extern u8 data_00628E9D;
void func_0034CC48();
void func_0034CE10(void);

/* Synthesized from m2c (0x0034D410) */
void func_0034D410(void)
{
    if (data_00628E9D == 2)
    {
        func_0034CC48();
        return;
    }
    func_0034CE10();
    return;
}

void func_0034C520();
void func_0034C800();
void func_0034D520();

/* Synthesized from m2c (0x0034D738) */
void func_0034D738(void)
{
    func_0034D520();
    if (data_00628E9D == 3)
    {
        func_0034C800();
        func_0034C520();
    }
    return;
}

/* Synthesized from m2c (0x0034D870) */
typedef struct UnkObj34D870
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj34D870;
typedef struct UnkObj34D870_temp_t2
{
    char pad00[0x94];
    s32 mField94; /* 0x94 */
    char pad98[0x4C0];
    s8 mField558; /* 0x558 */
} UnkObj34D870_temp_t2;

void func_0034D870(UnkObj34D870 *arg0)
{
    void *temp_t2;

    if ((arg0 != ((void *)0)) && ((func_0012F7E0(arg0, (void *)0xAC8) != 0) || (func_0012F7E0(arg0, 0xACC) != 0)) && (func_00133DA8(arg0, 0x8000) != 0))
    {
        temp_t2 = arg0->mField7C;
        ((UnkObj34D870_temp_t2 *)temp_t2)->mField94 = 8;
        ((UnkObj34D870_temp_t2 *)temp_t2)->mField558 = 0;
        func_002E8248(temp_t2, 3, 0x3E8);
    }
}

extern s32 data_00692080;
extern s32 levelpads;
void bgPortalDisable(s32);
s32 *func_001853C0(s32, s32);
s32 padNumFromExtref(s32);

/* Synthesized from m2c (0x0034CE10) */
typedef struct UnkObj34CE10_temp_t2
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj34CE10_temp_t2;
typedef struct UnkObj34CE10_var_s1
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj34CE10_var_s1;

void func_0034CE10(void)
{
    s32 *var_s1;
    s32 *temp_v0_2;
    s32 temp_s0;
    s32 temp_v0;
    s32 var_s2;
    void *temp_t2;

    var_s2 = 5;
    temp_t2 = (*(void **)((u8 *)(func_003960C0(0x57414C4C)) + 4));
    var_s1 = &data_00692080;
    ((UnkObj34CE10_temp_t2 *)temp_t2)->mField40 = (s32) (((UnkObj34CE10_temp_t2 *)temp_t2)->mField40 | 2);
    for (var_s2 = 0; var_s2 < 0x6; var_s2++)
    {
        temp_s0 = levelpads + (padNumFromExtref(((UnkObj34CE10_var_s1 *)var_s1)->mField00) << 5);
        temp_v0 = padNumFromExtref(((UnkObj34CE10_var_s1 *)var_s1)->mField04);
        var_s1 += 2;
        temp_v0_2 = func_001853C0(temp_s0, levelpads + (temp_v0 << 5));
        if (temp_v0_2 != ((void *)0))
        {
            *temp_v0_2 &= 0xFFFEFFFF;
        }
    }
    bgPortalDisable(0x2A);
    return;
}

extern s32 data_008286A8;
void func_0021CFB0(void *);
void func_005D7F08(void *, s32, s32);

/* Synthesized from m2c (0x0034D340) */
typedef struct UnkObj34D340_data_008286A0
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj34D340_data_008286A0;

void func_0034D340(void)
{
    s32 var_s1;

    func_005D7F08(data_008286A0, 0, 0x10);
    ((UnkObj34D340_data_008286A0 *)data_008286A0)->mField08 = -1;
    ((UnkObj34D340_data_008286A0 *)data_008286A0)->mField0C = -1;
    if (data_00628E9D == 3)
    {
        func_0034CEE8();
        for (var_s1 = 0; var_s1 < 2; var_s1++)
        {
            func_0021CFB0(((s32 *)((u8 *)&data_008286A8 + (var_s1 * 4))));
        }
    }
    return;
}

extern s32 data_00692588;
extern s32 data_00692610;
void func_002219F0(f32, f32, f32, f32);
void func_002217F0(void *, void *, s32, s32, f32, f32, f32);
void func_00221B20(void *, s32, s32, s32, s32, s32, f32, f32);
void func_00221C60(s32, s32, s32, f32, f32, f32, f32);
void func_00221D78(s32, f32);
void func_00221DA8(f32, f32, f32, f32, f32, f32);
void func_00221E18(f32, f32, f32, f32);
void func_00221ED8(f32, f32, f32, f32);
void func_00221F10(f32);

/* Synthesized from m2c (0x0034C360) */
void func_0034C360(void)
{
    f32 temp_f21;
    f32 temp_f22;

    temp_f21 = 1.0f;
    temp_f22 = 0.1f;
    func_00221B20(&data_00692610, 0, 0, 1, 0x324, 0, temp_f21, temp_f21);
    func_00221C60(0xFFA00000, 0xFF, 0, temp_f21, 0.0f, 0.0f, 0.9f);
    func_00221D78(0x7F, 0.6f);
    func_00221E18(1.8e+02f, 3.6e+02f, temp_f22, 0.7f);
    func_00221ED8(0.001f, 0.75f, 1.2f, 0.0f);
    func_00221DA8(2.0f, 0.04958f, 1e+01f, temp_f22, temp_f21, 8.0f);
    func_00221F10(1e+02f);
    func_002217F0(&data_00692588, &data_00692610, 0, 1, 3.0f, 0.0f, 0.01f);
    func_002219F0(12.0f, 0.0f, 3e+01f, 0.0f);
}

/* Synthesized from m2c (0x0034DE00) */
s32 func_0034DE00(s32 arg0)
{
    s32 temp_v0_2;
    s32 var_v0;
    u32 temp_v0;

    temp_v0 = padGetHallNum(padPtrFromNum());
    switch (temp_v0)
    {
    case 5:
        temp_v0_2 = padExtrefFromNum(arg0);
        if (temp_v0_2 >= 0x50B)
        {
            if (temp_v0_2 < 0x50F)
            {
                var_v0 = 1;
            }
            else
            {
                var_v0 = 1;
                if (temp_v0_2 != 0x5E0)
                {
                    goto block_7;
                }
            }
            var_v0 = 1;
        }
        else
        {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 6:
        case 7:
        case 8:
        case 35:
block_7:
            var_v0 = 0;
        }
        break;
    default:
        var_v0 = 1;
        break;
    }
    return var_v0;
}

void func_00111A00(void *);
void func_00111B00(void *);

/* Synthesized from m2c (0x0034FD50) */
typedef struct UnkObj34FD50
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0x130];
    s32 mField1A0; /* 0x1A0 */
} UnkObj34FD50;
typedef struct UnkObj34FD50_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x18];
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    s8 mField28; /* 0x28 */
    char pad29[0x7];
} UnkObj34FD50_sp0;

static inline void UnkObj34FD50_play(s32 id, f32 *pos)
{
    UnkObj34FD50_sp0 block;

    func_00111B00(&block);
    block.mField28 = 1;
    block.mField00 = id;
    block.mField1C = pos[0];
    block.mField20 = pos[1];
    block.mField24 = pos[2];
    func_00111A00(&block);
}

void func_0034FD50(UnkObj34FD50 *arg0)
{
    if (!arg0->mField1A0)
    {
        UnkObj34FD50_play(0x360, &arg0->mField64);
        arg0->mField1A0 = 1;
    }
}

extern void * gfxtag;
void dlSetBlend(s32);
void dlSetZB(s32);
void func_002D0488(s32);
void func_00343098(f32 *, void *, s32, s32, f32);
void matrixVecRot(void *, void *);
s32 miscTextureGetNum(s32);

/* Synthesized from m2c (0x0034FBA8) */
typedef struct UnkObj34FBA8
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0xC];
    void *mField7C; /* 0x7C */
    char pad80[0x50];
    f32 mFieldD0; /* 0xD0 */
    char padD4[0xD4];
    f32 mField1A8; /* 0x1A8 */
    f32 mField1AC; /* 0x1AC */
    f32 mField1B0; /* 0x1B0 */
} UnkObj34FBA8;
typedef struct UnkObj34FBA8_data_0076E90C
{
    s16 mField00; /* 0x00 */
    char pad02[0x1];
    s8 mField03; /* 0x03 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj34FBA8_data_0076E90C;
typedef struct UnkObj34FBA8_temp_t0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj34FBA8_temp_t0;
typedef struct UnkObj34FBA8_temp_t3
{
    f32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj34FBA8_temp_t3;
typedef struct UnkObj34FBA8_elem
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj34FBA8_elem;
typedef struct UnkObj34FBA8_sp10
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj34FBA8_sp10;

typedef struct UnkObj34FBA8_tag
{
    union { struct { u16 count; u8 pad02; u8 op; }; u32 word; void *next; };
    void *at;
    s32 s08;
    s32 s0C;
} UnkObj34FBA8_tag;

static inline void UnkObj34FBA8_ref(s32 count, void *at, s32 vif0, s32 vif1)
{
    ((UnkObj34FBA8_tag *)gfxtag)->op = 0x30;
    ((UnkObj34FBA8_tag *)gfxtag)->at = at;
    ((UnkObj34FBA8_tag *)gfxtag)->s08 = vif0;
    ((UnkObj34FBA8_tag *)gfxtag)->s0C = vif1;
    ((UnkObj34FBA8_tag *)gfxtag)->count = count;
    gfxtag += 0x10;
}

static inline void UnkObj34FBA8_cnt(s32 count, void *at, s32 vif0, s32 vif1)
{
    ((UnkObj34FBA8_tag *)gfxtag)->at = at;
    ((UnkObj34FBA8_tag *)gfxtag)->s08 = vif0;
    ((UnkObj34FBA8_tag *)gfxtag)->s0C = vif1;
    ((UnkObj34FBA8_tag *)gfxtag)->word = count;
    gfxtag += 0x10;
}

void func_0034FBA8(UnkObj34FBA8 *arg0)
{
    struct { f32 x, y, z; } dir = { 0.0f, 0.0f, 1.0f };
    f32 pos[3];
    UnkObj34FBA8_temp_t3 *e = arg0->mField7C;

    if (!(e->mField00 > 0.0f) && e->mField04 != 3 && e->mField04 != 2)
    {
        pos[0] = arg0->mField64 + arg0->mField1A8;
        pos[1] = arg0->mField68 + arg0->mField1AC;
        pos[2] = arg0->mField6C + arg0->mField1B0;
        matrixVecRot((u8 *)arg0 + 0x280, &dir);
        dir.x = dir.x * arg0->mFieldD0 + pos[0];
        dir.y = dir.y * arg0->mFieldD0 + pos[1];
        dir.z = dir.z * arg0->mFieldD0 + pos[2];
        func_002D0488(1);
        UnkObj34FBA8_ref(4, (void *)currentview->modelviewmtx, 0x01000404, 0x6C048008);
        UnkObj34FBA8_cnt(0x10000000, 0, 0x14000012, 0x11000000);
        dlSetBlend(2);
        dlSetZB(2);
        func_00343098(pos, &dir, 0x7F00003F, miscTextureGetNum(0x339), 0.04f);
    }
}
