#include "common/types.h"
#include "game/unk_0066B914.h"
#include "game/prop.h"
#include "game/gun.h"
#include "game/view.h"

// Functions of 0x00148000..0x0014BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_0014A340(void);                                                    // 0x0014A340
void func_005D9A18(void *, const char *, ...); // 0x005D9A18
extern s32 data_0063BF58;
extern s32 data_0063BF5C;
extern s32 data_0063CA10;
extern s32 data_00687670;

void func_00148D60()
{
}

s32 func_00149798()
{
    return 1;
}

void func_00149838()
{
    data_0063CA10 = -1;
}

void func_00149940(s32 arg0)
{
    func_005D9A18(arg0, "%s%s%s/csinfo.txt", "assets/ts/cutscenes/", func_0014A340(), "/ps2/output");
}

void func_0014A2A8(s32 arg0, s32 arg1)
{
    data_0063BF58 = arg0;
    data_0063BF5C = arg1;
}

/* Synthesized from m2c (0x0014BF08) */
typedef struct UnkObj14BF08
{
    s32 mField00; /* 0x00 */
    char pad04[0xF0];
    s32 mFieldF4; /* 0xF4 */
} UnkObj14BF08;

void func_0014BF08(UnkObj14BF08 *arg0, s32 arg1)
{
    arg0->mFieldF4 = arg1;
    arg0->mField00 = 0;
}

void func_003B0F50(void *);
void func_001333F8(s32);

/* Synthesized from m2c (0x0014A0A8) */
typedef struct UnkObj14A0A8
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj14A0A8;

void func_0014A0A8(UnkObj14A0A8 *arg0)
{
    func_001333F8(arg0->mField0C);
    func_003B0F50(arg0);
}

extern s32 data_007BB7D8;
struct UnkObj1492D0;
s32 func_001492D0(struct UnkObj1492D0 *arg0, s32 arg1);

/* Synthesized from m2c (0x00149408) */
typedef struct UnkObj149408
{
    char pad00[0x2E4];
    s32 mField2E4; /* 0x2E4 */
} UnkObj149408;

void func_00149408(UnkObj149408 *arg0)
{
    s32 temp_t2;

    temp_t2 = ((s32) (arg0->mField2E4 - data_0066B914->mField0C) >> 5) * 0xAAAAAAAB;
    if ((temp_t2 >= 0) && (temp_t2 < data_0066B914->mField10))
    {
        func_001492D0(data_007BB7D8 + (temp_t2 * 0x14), 1);
    }
}

s32 func_003B0398();
u32 func_00149860(s32 arg0)
{
    (void)arg0;
    return func_003B0398();
}

/* Synthesized from m2c (0x001493C0) */
typedef struct UnkObj1493C0_temp_t1
{
    char pad00[0x10];
    u8 mField10; /* 0x10 */
    u8 mField11; /* 0x11 */
} UnkObj1493C0_temp_t1;

s32 func_001493C0(s32 arg0)
{
    s32 var_v0;
    void *temp_t1;

    temp_t1 = data_007BB7D8 + (arg0 * 0x14);
    var_v0 = 0;
    if (((UnkObj1493C0_temp_t1 *)temp_t1)->mField10 != 0)
    {
        var_v0 = ((UnkObj1493C0_temp_t1 *)temp_t1)->mField11 != 0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x0014A598) */
s32 func_0014A598(void)
{
    return 1;
}

extern s32 data_007C0928;

/* Synthesized from m2c (0x0014BEE0) */
s32 func_0014BEE0(void)
{
    return data_007C0928;
}

extern char data_006AF940;

/* Synthesized from m2c (0x0014A160) */
typedef struct UnkObj14A160_elem
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj14A160_elem;

s32 func_0014A160(u32 arg0)
{
    s32 var_v0;

    if (arg0 < 0x14U)
    {
        var_v0 = ((UnkObj14A160_elem *)(u8 *)(((arg0 * 0x24) + &data_006AF940)))->mField18;
    }
    else
    {
        var_v0 = -1;
    }
    return var_v0;
}

extern s32 data_007BC858;
extern char data_007BC860;
s32 func_0014A628(void *arg0, s32 arg1, s32 arg2);

/* Synthesized from m2c (0x0014A6D0) */
typedef struct UnkObj14A6D0_elem
{
    char pad00[0x10C];
    s32 mField10C; /* 0x10C */
} UnkObj14A6D0_elem;

s32 func_0014A6D0(s32 arg0)
{
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = func_0014A628(&data_007BC860, data_007BC858, arg0);
    if (temp_v0 >= 0)
    {
        var_v0 = ((UnkObj14A6D0_elem *)(u8 *)(((temp_v0 * 0x114) + &data_007BC860)))->mField10C;
    }
    else
    {
        var_v0 = -1;
    }
    return var_v0;
}

s32 func_001359C8(void *, s32);

/* Synthesized from m2c (0x00149998) */
s32 func_00149998(void)
{
    char sp[0x200];
    func_00149940(sp);
    return func_001359C8(sp, 0);
}

extern s8 data_00628EE3;
s32 func_00135380(void *, s32, s32);
void func_0013F530();
void func_0014A238(s32 arg0, s32 arg1, s32 arg2);
void func_0014A3F0();

/* Synthesized from m2c (0x0014A5B8) */
void func_0014A5B8(void)
{
    char sp[0x100];
    func_0014A238(sp, 0x100, data_00628EE3);
    if (func_00135380(sp, 1, 0) == -1)
    {
        func_0013F530();
    }
    else
    {
        func_0014A3F0();
    }
}

extern s32 * thistexbuf;
s32 miscTextureGetNum(s32);
void dlSelectTextureKick(s32);
void dlSetBlend(s32);
void dlFillRectangle(s32, s32, s32, s32, s32);
void dlTextureRectangle(s32, s32, s32, s32, s32, s32, u16, u16, s32);

/* Synthesized from m2c (0x0014B730) */
typedef struct UnkObj14B730_temp_s0
{
    char pad00[0x4C];
    u16 mField4C; /* 0x4C */
    char pad4E[0x4];
    u16 mField52; /* 0x52 */
} UnkObj14B730_temp_s0;

void func_0014B730(void)
{
    s32 temp_v0;
    void *temp_s0;

    temp_v0 = miscTextureGetNum(0x315);
    dlSelectTextureKick(temp_v0);
    dlSetBlend(1);
    temp_s0 = (temp_v0 * 0x68) + *thistexbuf;
    dlTextureRectangle(currentwindow->left, currentwindow->top, currentwindow->right + 1, currentwindow->bottom + 1, 0, 0, ((UnkObj14B730_temp_s0 *)temp_s0)->mField4C, ((UnkObj14B730_temp_s0 *)temp_s0)->mField52, 0x12287F);
    dlFillRectangle(currentwindow->left, currentwindow->top, currentwindow->right + 1, (s32) ((f32) currentwindow->height * 0.15f), 0x7F);
    dlFillRectangle(currentwindow->left, (s32) ((f32) currentwindow->height * 0.88f), currentwindow->right + 1, currentwindow->bottom + 1, 0x7F);
    return;
}

void func_00105338();

/* Synthesized from m2c (0x0014B448) */
void func_0014B448(void)
{
    func_00105338();
    return;
}

extern s32 data_0063BF40;
extern s32 data_0063BF44;
extern s32 data_0063BF48;
extern s32 data_0063BF4C;
extern s32 data_0063BF50;
extern s32 data_0063BF54;
extern s32 data_0063BF60;
extern s32 data_0063BF88;
extern char data_0063BF90;
void func_005D7F08(void *, s32, s32);

/* Synthesized from m2c (0x00149888) */
void func_00149888(void)
{
    s32 *var_s0;
    s32 var_t3;

    func_005D7F08(&data_0063BF90, 0, 0xA80);
    var_s0 = &data_0063BF90 + 0x54;
    for (var_t3 = 0; var_t3 < 0x3c; var_t3++)
    {
        *var_s0 = -1;
        var_s0 = (s32 *)((u8 *)var_s0 + 0x2C);
    }
    func_005D7F08(&data_0063BF60, 0, 0x28);
    data_0063BF40 = 0;
    data_0063BF44 = 0;
    data_0063BF48 = 0;
    data_0063BF4C = 0;
    data_0063BF50 = 0;
    data_0063BF88 = 0;
    data_0063BF54 = 0;
}

extern u8 data_00628E9D;
extern u8 data_00628E9F;
extern char data_0063BAC8;

/* Synthesized from m2c (0x00148FA8) */
typedef struct UnkObj148FA8_elem
{
    char pad00[0x10];
    u32 mField10; /* 0x10 */
} UnkObj148FA8_elem;

void *func_00148FA8(u32 arg0, u32 arg1)
{
    u32 temp_a0;
    void *var_v0;

    if ((arg1 == -1U) && (arg0 < 0x46U) && (temp_a0 = ((UnkObj148FA8_elem *)(u8 *)(((arg0 * 0x3C) + (u8 *)&data_006834A8)))->mField10, ((temp_a0 < 0x42U) != 0)))
    {
        if (data_00628E9D == 0xA)
        {
            var_v0 = (s32)data_00682F2C + (temp_a0 * 0x29C) + 0x24;
        }
        else
        {
            var_v0 = (s32)data_00682F2C + (temp_a0 * 0x29C) + 0x28;
        }
    }
    else if (arg1 < 8U)
    {
        var_v0 = (((arg1 * 3) + data_00628E9F) * 4) + &data_0063BAC8;
    }
    else
    {
        var_v0 = ((void *)0);
    }
    return var_v0;
}

/* Synthesized from m2c (0x001499D0) */
s32 func_001499D0(void)
{
    return func_00149998() != 0;
}

/* Synthesized from m2c (0x0014BFD8) */
s32 func_0014BFD8(s32 *arg0, s32 arg1)
{
    s32 temp_t0;
    s32 temp_t3;
    s32 var_t1;
    s32 var_v0;

    var_v0 = -1;
    if (arg0 != NULL)
    {
        temp_t0 = *arg0;
        var_t1 = 0;
        if (temp_t0 > 0)
        {
            while (1)
            {
                temp_t3 = *((s32 *)((u8 *)((u8 *)arg0 + 4) + var_t1 * 4));
                if (temp_t3 == arg1)
                {
                    var_v0 = var_t1;
                    break;
                }
                var_t1 += 1;
                if (var_t1 >= temp_t0)
                {
                    var_v0 = -1;
                    break;
                }
            }
        }
    }
    return var_v0;
}

#ifdef NON_MATCHING
/* The callee now matches, but this caller still schedules its two table loads and global stores differently. */
void func_0014A2D8(void)
{
    u32 index = func_00149860(data_00687670);
    s32 *entry = (s32 *)((u8 *)&data_006AF940 + index * 0x24);

    data_0063BF58 = 0;
    if (index < 0x14)
    {
        data_0063BF58 = entry[5];
        data_0063BF5C = entry[1];
    }
    return;
}
#else
void func_0014A2D8(void);
#endif

/* Synthesized from m2c (0x0014A340) */
s32 func_0014A340(void)
{

    if (data_0063BF58 == 0)
    {
        if (data_00628EE3 != -1)
        {
            func_0014A2D8();
        }
    }
    return data_0063BF58;
}

/* Synthesized from m2c (0x0014A398) */
s32 func_0014A398(void)
{

    if (data_0063BF5C == 0)
    {
        if (data_00628EE3 != -1)
        {
            func_0014A2D8();
        }
    }
    return data_0063BF5C;
}

extern s32 lvlevelnum;
extern s32 data_007BB7DC;
struct UnkObj148D80;
void func_00148D80(struct UnkObj148D80 *arg0, s32 arg1, s32 arg2);
void *padPtrFromExtref(s32);
void *func_001A8AF8(void *, void *, f32);
void func_00288758(void *);
void func_003966E8(void *);
void func_00396720(s32, void *);
void func_00396830(s32, void *);
s32 func_003BA568(s32);

/* Synthesized from m2c (0x00148B70) */
typedef struct UnkObj148B70
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
    s32 mField10; /* 0x10 */
    char pad14[0xC];
    s32 mField20; /* 0x20 */
    s32 mField24; /* 0x24 */
    char pad28[0x3C];
    s32 mField64; /* 0x64 */
    char pad68[0xC];
    f32 mField74; /* 0x74 */
    f32 mField78; /* 0x78 */
    f32 mField7C; /* 0x7C */
    f32 mField80; /* 0x80 */
} UnkObj148B70;
typedef struct UnkObj148B70_temp_t2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0xA8];
    s32 mFieldB0; /* 0xB0 */
} UnkObj148B70_temp_t2;
typedef struct UnkObj148B70_temp_v0
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
    char pad30[0x4C];
    void *mField7C; /* 0x7C */
} UnkObj148B70_temp_v0;
typedef struct UnkObj148B70_temp_v0_2
{
    char pad00[0xC];
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
} UnkObj148B70_temp_v0_2;
typedef struct UnkObj148B70_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj148B70_elem;
typedef struct UnkObj148B70_sp0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj148B70_sp0;

void *func_00148B70(UnkObj148B70 *arg0, s32 arg1)
{
    UnkObj148B70_sp0 sp0;
    f32 var_f20;
    s32 temp_a0;
    s32 temp_a0_2;
    void *temp_t2;
    void *temp_v0;
    void *temp_v0_2;

    temp_a0 = arg0->mField24;
    if ((temp_a0 == -1) || (arg0->mField10 & 0x04000000))
    {
        sp0.mField00 = arg0->mField74;
        sp0.mField04 = arg0->mField78;
        sp0.mField08 = arg0->mField7C;
        var_f20 = arg0->mField80;
    }
    else
    {
        temp_v0_2 = padPtrFromExtref(temp_a0);
        sp0.mField00 = ((UnkObj148B70_temp_v0_2 *)temp_v0_2)->mField0C;
        sp0.mField04 = ((UnkObj148B70_temp_v0_2 *)temp_v0_2)->mField10;
        sp0.mField08 = ((UnkObj148B70_temp_v0_2 *)temp_v0_2)->mField14;
        var_f20 = ((UnkObj148B70_temp_v0_2 *)temp_v0_2)->mField18;
    }
    temp_a0_2 = arg0->mField20;
    if (temp_a0_2 >= 0)
    {
        if (lvlevelnum != 0x64)
        {
            arg0->mField20 = func_003BA568(temp_a0_2);
        }
    }
    temp_v0 = func_001A8AF8(arg0, &sp0, var_f20);
    func_00288758(temp_v0);
    func_00148D80(temp_v0, arg0->mField08, arg0->mField64);
    temp_t2 = ((UnkObj148B70_temp_v0 *)temp_v0)->mField7C;
    if (arg0->mField08 & 0x8000)
    {
        ((UnkObj148B70_temp_t2 *)temp_t2)->mFieldB0 = (s32) arg0->mField64;
    }
    func_00396720(((UnkObj148B70_temp_t2 *)temp_t2)->mField04, temp_v0);
    func_003966E8(temp_v0);
    func_00396830(arg0->mField04, temp_v0);
    if ((temp_v0 != ((void *)0)) && (data_007BB7DC != 0))
    {
        if (!(((UnkObj148B70_elem *)(u8 *)(((UnkObj148B70_temp_v0 *)temp_v0)->mField7C))->mField08 & 0x02000000))
        {
            *(s32 *)((arg1 * 0x14) + data_007BB7DC) = ((UnkObj148B70_temp_v0 *)temp_v0)->mField2C;
        }
    }
    return temp_v0;
}

void func_0014BF90(s32 *arg0);

/* Synthesized from m2c (0x0014BF30) */
typedef struct UnkObj14BF30
{
    s32 mField00; /* 0x00 */
    char pad04[0xF0];
    s32 mFieldF4; /* 0xF4 */
} UnkObj14BF30;
typedef struct UnkObj14BF30_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj14BF30_elem;

void func_0014BF30(UnkObj14BF30 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    s32 *temp_t2;
    s32 temp_t3;
    s32 var_t0;

    arg0->mFieldF4 = arg1;
    var_t0 = 0;
    arg0->mField00 = arg3;
    if (arg3 > 0)
    {
        do
        {
            temp_t2 = (var_t0 * 4) + arg2;
            ((UnkObj14BF30_elem *)(u8 *)(((var_t0 * 4) + (u8 *)arg0)))->mField04 = (s32) *temp_t2;
            var_t0 += 1;
        } while (var_t0 < arg3);
    }
    func_0014BF90(arg0);
    return;
}

s32 func_005DA340(s32);

/* Synthesized from m2c (0x0014A238) */
typedef struct UnkObj14A238_temp_s0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0xC];
    s32 mField14; /* 0x14 */
} UnkObj14A238_temp_s0;

void func_0014A238(s32 arg0, s32 arg1, s32 arg2)
{
    void *temp_s0;

    temp_s0 = (arg2 * 0x24) + &data_006AF940;
    func_005DA340(((UnkObj14A238_temp_s0 *)temp_s0)->mField04);
    func_005DA340(((UnkObj14A238_temp_s0 *)temp_s0)->mField14);
    func_005D9A18(arg0, "%s/%s.pak", ((UnkObj14A238_temp_s0 *)temp_s0)->mField04, ((UnkObj14A238_temp_s0 *)temp_s0)->mField14);
}

void *lvGetLevelSetup(s32);
s32 func_00145C88(s32, s32);

/* Synthesized from m2c (0x00148EE0) */
typedef struct UnkObj148EE0_temp_s0
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    char pad10[0x1C];
    s32 mField2C; /* 0x2C */
    char pad30[0x30];
    s32 mField60; /* 0x60 */
} UnkObj148EE0_temp_s0;
typedef struct UnkObj148EE0_temp_v0
{
    char pad00[0x74];
    s32 mField74; /* 0x74 */
    s32 mField78; /* 0x78 */
} UnkObj148EE0_temp_v0;

s32 func_00148EE0(s32 arg0)
{
    s32 temp_a0;
    s32 var_s3;
    s32 var_s4;
    void *temp_s0;
    void *temp_v0;

    var_s4 = 0;
    temp_v0 = lvGetLevelSetup(lvlevelnum);
    for (var_s3 = 0; var_s3 < ((UnkObj148EE0_temp_v0 *)temp_v0)->mField78; var_s3++)
    {
        temp_s0 = ((UnkObj148EE0_temp_v0 *)temp_v0)->mField74 + ((var_s3 * 0x98));
        temp_a0 = ((UnkObj148EE0_temp_s0 *)temp_s0)->mField0C;
        if ((func_00145C88(temp_a0, ((UnkObj148EE0_temp_s0 *)temp_s0)->mField2C) != 0) && (((UnkObj148EE0_temp_s0 *)temp_s0)->mField08 == arg0))
        {
            var_s4 += ((UnkObj148EE0_temp_s0 *)temp_s0)->mField60;
        }
    }
    return var_s4;
}

/* Synthesized from m2c (0x0014BF90) */
typedef struct UnkObj14BF90_var_a0
{
    char pad00[0xF8];
    s32 mFieldF8; /* 0xF8 */
} UnkObj14BF90_var_a0;

void func_0014BF90(s32 *arg0)
{
    s32 *var_a0;
    s32 var_t3;

    var_a0 = arg0;
    var_t3 = *var_a0;
    if (var_t3 > 0)
    {
        do
        {
            ((UnkObj14BF90_var_a0 *)var_a0)->mFieldF8 = 0;
            var_t3 -= 1;
            var_a0 += 1;
        } while (var_t3 != 0);
    }
}

extern s32 data_0063BF38;
extern s32 data_0063BF3C;
s32 func_0014A738();

/* Synthesized from m2c (0x0014B030) */
s32 func_0014B030(s32 arg0)
{
    s32 temp_v0;

    if ((data_0063BF3C == 0) && (arg0 != 0))
    {
        data_0063BF38 = 1;
        temp_v0 = func_0014A738();
        data_0063BF38 = 0;
        data_0063BF3C = temp_v0;
    }
    return data_0063BF3C;
}

s32 propDelete(void *);
void func_0018C3A8(void *, s32);

/* Synthesized from m2c (0x001492D0) */
typedef struct UnkObj1492D0
{
    u32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    u8 mField10; /* 0x10 */
    u8 mField11; /* 0x11 */
} UnkObj1492D0;
typedef struct UnkObj1492D0_temp_t2
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj1492D0_temp_t2;
typedef struct UnkObj1492D0_temp_t2_2
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj1492D0_temp_t2_2;
typedef struct UnkObj1492D0_temp_t3_2
{
    s32 mField00; /* 0x00 */
} UnkObj1492D0_temp_t3_2;
typedef struct UnkObj1492D0_var_t1
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x74];
    void *mField7C; /* 0x7C */
    char pad80[0x14C];
    f32 mField1CC; /* 0x1CC */
} UnkObj1492D0_var_t1;

s32 func_001492D0(UnkObj1492D0 *arg0, s32 arg1)
{
    void *temp_t2;
    void *temp_t2_2;
    void *var_t1;

    if (arg0->mField10 != 0)
    {
        var_t1 = propFromHandle64A4D4((u32 *)&arg0->mField00);
        if ((var_t1 != ((void *)0)) && (temp_t2 = ((UnkObj1492D0_var_t1 *)var_t1)->mField04, (temp_t2 != ((void *)0))))
        {
            if (arg0->mField11 != 0)
            {
                if (arg1 == 0)
                {
                    if (((UnkObj1492D0_var_t1 *)var_t1)->mField7C != ((void *)0))
                    {
                        *(f32 *)&((UnkObj1492D0_temp_t3_2 *)((UnkObj1492D0_var_t1 *)var_t1)->mField7C)->mField00 = 0.0f;
                    }
                }
                return propDelete(var_t1);
            }
            else
            {
                ((UnkObj1492D0_var_t1 *)var_t1)->mField1CC = (f32) arg0->mField08;
                ((UnkObj1492D0_temp_t2 *)temp_t2)->mField40 = (s32) arg0->mField04;
                if (arg1 == 0)
                {
                    temp_t2_2 = ((UnkObj1492D0_var_t1 *)var_t1)->mField7C;
                    if (temp_t2_2 != ((void *)0))
                    {
                        ((UnkObj1492D0_temp_t2_2 *)temp_t2_2)->mField10 = (s32) arg0->mField0C;
                    }
                }
                else
                {
                    func_0018C3A8(var_t1, arg0->mField0C);
                }
            }
        }
    }
}

extern u8 data_00628E9E;

/* Synthesized from m2c (0x00148CF0) */
typedef struct UnkObj148CF0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj148CF0;

s32 func_00148CF0(UnkObj148CF0 *arg0)
{
    s32 temp_a0;
    s32 var_v0;

    if (!(arg0->mField00 & 0x10000000))
    {
        temp_a0 = arg0->mField04;
        var_v0 = 0;
        if ((temp_a0 != 0x400) && ((temp_a0 == 8) || (var_v0 = 1, (temp_a0 == 0x10))))
        {
            var_v0 = 0;
            if ((u32) (data_00628E9E - 0xD) >= 2U)
            {
                var_v0 = 1;
            }
        }
    }
    else
    {
        var_v0 = 0;
    }
    return var_v0;
}

extern s32 data_0066EBA0;
extern s32 data_0060CD0C;
extern s32 data_00628EA0;
extern s32 data_0066EBA4;
s32 func_00100A50();
s32 func_0013B318();

/* Synthesized from m2c (0x0014B1F0) */
s32 func_0014B1F0(void)
{
    return ((data_0066EBA0 == 0 && data_0066EBA4 != 0) || (data_0066EBA0 == 1 && data_0066EBA4 == 0)) && data_0060CD0C == 0 && !(data_00628EA0 & 0x100000) && func_0013B318() == 0 && func_00100A50() == 0;
}

s32 func_005DA074(s32, s32);

/* Synthesized from m2c (0x0014A1A8) */
s32 func_0014A1A8(s32 arg0)
{
    typedef struct { char pad00[0x14]; s32 name; char pad18[0xC]; } Entry;
    s32 found = 100;
    s32 i;

    for (i = 0; i < 20; i++)
    {
        if (func_005DA074(((Entry *)&data_006AF940)[i].name, arg0 + 4) == 0)
        {
            found = i;
            break;
        }
    }
    return found;
}

extern s32 data_0063BF34;
extern s32 data_007BB7E8;
void func_00149208(s32, s32);

/* Synthesized from m2c (0x00149490) */
typedef struct UnkObj149490_temp_t3
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj149490_temp_t3;
typedef struct UnkObj149490_var_v0
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    char pad14[0x4];
    s32 mField18; /* 0x18 */
    char pad1C[0x6C];
    s32 mField88; /* 0x88 */
} UnkObj149490_var_v0;

void func_00149490(void)
{
    UnkObj149490_var_v0 *level = (UnkObj149490_var_v0 *)lvGetLevelSetup(lvlevelnum);
    s32 i;

    for (i = 0; i < level->mField10; i++)
    {
        func_00149208(data_007BB7D8 + i * 0x14, 1);
    }
    for (i = 0; i < level->mField88; i++)
    {
        func_00149208(data_007BB7DC + i * 0x14, 0);
    }
    for (i = 0; i < level->mField18; i++)
    {
        UnkObj149490_temp_t3 *item = (*(UnkObj149490_temp_t3 ***)&data_0063BF34)[i];

        if (((*(UnkObj149490_temp_t3 ***)&data_0063BF34)[i]) != ((void *)0))
        {
            (*(s32 **)&data_007BB7E8)[i] = ((*(UnkObj149490_temp_t3 ***)&data_0063BF34)[i])->mField28;
        }
    }
}

/* Synthesized from m2c (0x001495B0) */
typedef struct UnkObj1495B0_temp_t2
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj1495B0_temp_t2;
typedef struct UnkObj1495B0_var_v0
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    char pad14[0x4];
    s32 mField18; /* 0x18 */
    char pad1C[0x6C];
    s32 mField88; /* 0x88 */
} UnkObj1495B0_var_v0;

void func_001495B0(void)
{
    UnkObj1495B0_var_v0 *level = (UnkObj1495B0_var_v0 *)lvGetLevelSetup(lvlevelnum);
    s32 i;

    for (i = 0; i < level->mField10; i++)
    {
        func_001492D0(data_007BB7D8 + i * 0x14, 1);
    }
    for (i = 0; i < level->mField88; i++)
    {
        func_001492D0(data_007BB7DC + i * 0x14, 0);
    }
    for (i = 0; i < level->mField18; i++)
    {
        if ((*(UnkObj1495B0_temp_t2 ***)&data_0063BF34)[i] != NULL)
        {
            (*(UnkObj1495B0_temp_t2 ***)&data_0063BF34)[i]->mField28 = (*(s32 **)&data_007BB7E8)[i];
        }
    }
}

s32 func_0018E8D0(s32, s32, s32, s32, void *);
void func_002AB638(s32, void *);

/* Synthesized from m2c (0x001497B8) */
typedef struct UnkObj1497B8
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s32 mField08; /* 0x08 */
} UnkObj1497B8;

s32 func_001497B8(UnkObj1497B8 *arg0)
{
    UnkObj1497B8 *tmp11 = arg0;
    UnkObj1497B8 *tmp10 = tmp11;
    tmp11 = func_0018E8D0(tmp10->mField08, 0xC + (((u8 *)tmp11)), 0x18 + (((u8 *)arg0)), 0, tmp10);
    u32 var_v0;

    if (tmp11)
    {
        func_002AB638(tmp11, tmp10);
        func_00396720(tmp10->mField00, tmp11);
        var_v0 = tmp11;
    }
    else
    {
        var_v0 = 0;
    }
    return var_v0;
}

s8 func_0016C600(s32, void *, void *, s32);
s32 moveFindRoom(void *, f32, f32);

/* Synthesized from m2c (0x00148D80) */
typedef struct UnkObj148D80
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    char pad2C[0x4];
    s8 mField30; /* 0x30 */
    char pad31[0x3];
    s32 mField34; /* 0x34 */
    s32 mField38; /* 0x38 */
    char pad3C[0x28];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0x138];
    f32 mField1A8; /* 0x1A8 */
    f32 mField1AC; /* 0x1AC */
    f32 mField1B0; /* 0x1B0 */
    char pad1B4[0xC];
    f32 mField1C0; /* 0x1C0 */
    f32 mField1C4; /* 0x1C4 */
    f32 mField1C8; /* 0x1C8 */
} UnkObj148D80;
typedef struct UnkObj148D80_sp0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    char pad18[0x8];
} UnkObj148D80_sp0;

void func_00148D80(UnkObj148D80 *arg0, s32 arg1, s32 arg2)
{
    f32 temp_f1;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    s32 temp_v0;
    s32 temp_t3;
    s16 temp_v0_2;
    UnkObj148D80_sp0 sp0;

    if (!(arg1 & 0x10000))
    {
        temp_t3 = arg0->mField28;
        if (!(temp_t3 & 0x40000000))
        {
            arg0->mField28 = (s32) (temp_t3 | 0x40000000);
            if (arg1 & 0x8000)
            {
                arg0->mField34 = arg0->mField38 = arg2;
                arg0->mField30 = 1;
            }
            else if (arg1 & 0x100000)
            {
                temp_v0 = moveFindRoom(((u8 *)arg0) + 0x64, 0.1f, 0.1f);
                arg0->mField28 = (arg0->mField28 | 0x20000);
                arg0->mField30 = 1;
                arg0->mField34 = arg0->mField38 = temp_v0;
            }
            else
            {
                f32 temp_f2 = arg0->mField64 + arg0->mField1A8;
                temp_f1 = arg0->mField68 + arg0->mField1AC;
                temp_f5 = arg0->mField1C0;
                temp_f4 = arg0->mField1C4;
                temp_f3 = arg0->mField1C8;
                sp0.mField0C = temp_f2 + temp_f5;
                sp0.mField00 = temp_f2 - temp_f5;
                sp0.mField10 = temp_f1 + temp_f4;
                sp0.mField04 = temp_f1 - temp_f4;
                sp0.mField14 = (arg0->mField6C + arg0->mField1B0) + temp_f3;
                sp0.mField08 = (arg0->mField6C + arg0->mField1B0) - temp_f3;
                sp0.mField10 = temp_f1 + temp_f4;
                sp0.mField14 = (arg0->mField6C + arg0->mField1B0) + temp_f3;
                temp_v0_2 = func_0016C600(0, &sp0, ((u8 *)arg0) + 0x38, 0xA);
                arg0->mField34 = arg0->mField38;
                arg0->mField30 = temp_v0_2;
                if (1 < (s8) temp_v0_2)
                {
                    arg0->mField28 = (s32) (arg0->mField28 & 0xBFFFFFFF);
                }
            }
        }
    }
}

extern s32 data_0064322C;
extern s32 data_007C0910;
extern s32 data_007C0914;
u32 func_005C8000();

/* Synthesized from m2c (0x0014B390) */
void func_0014B390(void)
{
    s32 var_t2;
    u32 temp_v0;

    data_007C0914 = 0;
    data_0060CD0C = 0;
    if (data_0066EBA0 == 0)
    {
        temp_v0 = func_005C8000();
        switch (temp_v0)
        {
        case 0:
        case 1:
            data_0060CD0C = 0;
            break;
        case 2:
            var_t2 = 1;
block_7:
            data_0060CD0C = var_t2;
            break;
        case 3:
            var_t2 = 4;
            goto block_7;
        case 4:
            var_t2 = 2;
            goto block_7;
        case 5:
            var_t2 = 3;
            goto block_7;
        case 6:
        case 7:
        default:
            data_0064322C = 1;
            break;
        }
    }
    data_007C0910 = 0;
}

/* Synthesized from m2c (0x0014A628) */
s32 func_0014A628(void *arg0, s32 arg1, s32 arg2)
{
    s32 i;

    for (i = 0; i < arg1; i++)
    {
        if (func_005DA074(arg2, (s32)((u8 *)arg0 + 4 + i * 0x114)) == 0 && func_005DA340(arg2) == func_005DA340((s32)((u8 *)arg0 + 4 + i * 0x114)))
        {
            return i;
        }
    }
    return -1;
}

/* Synthesized from m2c (0x0014B350) */
void func_0014B350(void)
{
    data_007C0914 = 0;
    if (data_0064322C)
    {
        data_007C0910 = 1;
    }
    else
    {
        data_007C0910 = 3;
    }
}

/* Synthesized from m2c (0x00149180) */
typedef struct UnkObj149180
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj149180;
typedef struct UnkObj149180_temp_s0
{
    s32 mField00; /* 0x00 */
    char pad04[0xC];
    u8 mField10; /* 0x10 */
} UnkObj149180_temp_s0;

void func_00149180(UnkObj149180 *arg0, s32 arg1, s32 arg2)
{
    s32 *e;

    if (arg2 == 0)
    {
        e = (s32 *)(data_007BB7DC + arg1 * 0x14);
    }
    else
    {
        e = (s32 *)(data_007BB7D8 + arg1 * 0x14);
    }
    if (e != ((void *)0) && arg0 != ((void *)0) && e[0] == *(s32 *)&arg0->mField2C)
    {
        func_001492D0(e, arg2);
        ((u8 *)e)[0x10] &= ~0x40;
    }
    return;
}
