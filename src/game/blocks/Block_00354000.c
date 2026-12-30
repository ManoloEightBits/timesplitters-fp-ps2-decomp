#include "common/types.h"
#include "game/view.h"
#include "game/player.h"

// Functions of 0x00354000..0x00357FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_00694170;

void func_00357DC0()
{
    data_00694170 = 1;
}

void *func_003960C0(s32);
extern void * data_008286F8;
void *func_00180418(void *);

/* Synthesized from m2c (0x00354798) */
typedef struct UnkObj354798_temp_v0
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj354798_temp_v0;
typedef struct UnkObj354798_elem
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj354798_elem;

void func_00354798(void)
{
    void *temp_v0;

    temp_v0 = func_003960C0(0x4C4B444C);
    if (temp_v0 != ((void *)0))
    {
        ((UnkObj354798_elem *)(u8 *)(((UnkObj354798_temp_v0 *)temp_v0)->mField04))->mField40 = 2;
    }
}

/* Synthesized from m2c (0x00357670) */
typedef struct UnkObj357670
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj357670;
typedef struct UnkObj357670_data_008286F8
{
    char pad00[0x6C4];
    s32 mField6C4; /* 0x6C4 */
} UnkObj357670_data_008286F8;
typedef struct UnkObj357670_temp_t2
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj357670_temp_t2;
typedef struct UnkObj357670_elem
{
    char pad00[0x70];
    s32 mField70; /* 0x70 */
} UnkObj357670_elem;

void func_00357670(UnkObj357670 *arg0)
{
    void *temp_t2;

    temp_t2 = arg0->mField04;
    if (((UnkObj357670_temp_t2 *)temp_t2)->mField40 == 1)
    {
        ((UnkObj357670_elem *)(u8 *)(func_00180418(temp_t2)))->mField70 = (s32) ((UnkObj357670_data_008286F8 *)data_008286F8)->mField6C4;
    }
}

extern void * data_00828710;
s32 func_002470B0();
void func_00247100(s32, void *);
void func_00375E78(s32, f32);
void **func_003DBD88();

/* Synthesized from m2c (0x00357D20) */
typedef struct UnkObj357D20_data_00828710
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj357D20_data_00828710;
typedef struct UnkObj357D20_temp_s0
{
    char pad00[0x268];
    s32 mField268; /* 0x268 */
} UnkObj357D20_temp_s0;

void func_00357D20(void)
{
    s32 temp_v0_2;
    void **temp_v0;
    void *temp_s0;

    temp_v0 = func_003DBD88();
    if (temp_v0 != ((void *)0))
    {
        func_00375E78(1, 3.0f);
        if (((UnkObj357D20_data_00828710 *)data_00828710)->mField2C == 0)
        {
            temp_s0 = *temp_v0;
            temp_v0_2 = func_002470B0();
            ((UnkObj357D20_temp_s0 *)temp_s0)->mField268 = temp_v0_2;
            func_00247100(temp_v0_2, temp_s0);
            currentplayer->mFieldE98 = temp_s0;
            ((UnkObj357D20_data_00828710 *)data_00828710)->mField2C = (s32) (((UnkObj357D20_data_00828710 *)data_00828710)->mField2C + 1);
        }
    }
}

void matrixRotY(s32, f32);

/* Synthesized from m2c (0x00355958) */
typedef struct UnkObj355958
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x20];
    s32 mField28; /* 0x28 */
    char pad2C[0xA0];
    f32 mFieldCC; /* 0xCC */
} UnkObj355958;
typedef struct UnkObj355958_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj355958_elem;

void func_00355958(UnkObj355958 *arg0)
{
    matrixRotY(((UnkObj355958_elem *)(u8 *)(arg0->mField04))->mField10, arg0->mFieldCC);
    arg0->mField28 = (s32) (arg0->mField28 | 0x200000);
}

/* Synthesized from m2c (0x00357D00) */
void func_00357D00(void)
{

}

extern f32 data_00669388;
extern s32 data_0066EBA8;
s32 func_00113AC8(void *, s32, s32, s32, f32, f32, f32);

/* Synthesized from m2c (0x00357290) */
typedef struct UnkObj357290
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
    char pad1C[0xAC];
    f32 mFieldC8; /* 0xC8 */
} UnkObj357290;

void func_00357290(UnkObj357290 *arg0)
{
    arg0->mFieldC8 = (f32) (arg0->mFieldC8 + (2.0f * ((1.0f / (f32) data_0066EBA8) * 3.6e+02f) * data_00669388));
    if (func_00113AC8(((u8 *)arg0) + 0x22C, ((u8 *)arg0) + 0x64, 0x647, 0, 1.3f, 25.0f, 1.0f) != 0)
    {
        arg0->mField18 = (s32) (arg0->mField18 | 0x40);
    }
}

void func_005257A8(f32, f32, s32);

/* Synthesized from m2c (0x003547D8) */
void func_003547D8(void)
{
    func_005257A8(0.0f, 0.0f, 0);
}

s32 *func_0012F7A8(void *);
s32 func_00133DA8();

/* Synthesized from m2c (0x00354540) */
typedef struct UnkObj354540
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj354540;
typedef struct UnkObj354540_temp_t2
{
    char pad00[0x94];
    s32 mField94; /* 0x94 */
    char pad98[0x4C0];
    s8 mField558; /* 0x558 */
} UnkObj354540_temp_t2;

void func_00354540(UnkObj354540 *arg0)
{
    void *temp_t2;

    if ((arg0 != ((void *)0)) && (func_00133DA8(arg0, 1) != 0) && (*func_0012F7A8(arg0) == 0x73B))
    {
        temp_t2 = arg0->mField7C;
        ((UnkObj354540_temp_t2 *)temp_t2)->mField94 = 0x3A;
        ((UnkObj354540_temp_t2 *)temp_t2)->mField558 = 0;
    }
}

void func_00111CB0(s32);

/* Synthesized from m2c (0x00355EB8) */
typedef struct UnkObj355EB8_data_008286F8
{
    char pad00[0x46C];
    s32 mField46C; /* 0x46C */
} UnkObj355EB8_data_008286F8;
typedef struct UnkObj355EB8_temp_t2
{
    char pad00[0x46C];
    s32 mField46C; /* 0x46C */
    s32 mField470; /* 0x470 */
} UnkObj355EB8_temp_t2;

void func_00355EB8(void)
{
    s32 temp_t3;

    temp_t3 = ((UnkObj355EB8_temp_t2 *)data_008286F8)->mField46C;
    if (temp_t3 >= 0)
    {
        func_00111CB0(temp_t3);
        ((UnkObj355EB8_data_008286F8 *)data_008286F8)->mField46C = -1;
    }
    ((UnkObj355EB8_temp_t2 *)data_008286F8)->mField470 = 0;
}

/* Synthesized from m2c (0x00357630) */
typedef struct UnkObj357630_elem
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj357630_elem;

void func_00357630(void)
{
    ((UnkObj357630_elem *)(u8 *)((*(void **)((u8 *)(func_003960C0(0x58464B59)) + 4))))->mField40 = 1;
}

void func_004EED98(void **);
void func_004EF8E8(s32);
void func_0018C060(void *, s32, s32);
void func_0018C3A8(void *, void *);
s32 func_001D0CC0();
void func_0029A8E0(s32);
s32 func_0029B438(s32);

/* Synthesized from m2c (0x00357F08) */
typedef struct UnkObj357F08_temp_s0
{
    char pad00[0x4C];
    s32 mField4C; /* 0x4C */
    char pad50[0xBA8];
    void *mFieldBF8; /* 0xBF8 */
} UnkObj357F08_temp_s0;
typedef struct UnkObj357F08_temp_s1
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x74];
    void *mField7C; /* 0x7C */
} UnkObj357F08_temp_s1;
typedef struct UnkObj357F08_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x50];
    s32 mField5C; /* 0x5C */
} UnkObj357F08_elem;

void func_00357F08(void **arg0)
{
    s32 temp_a0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s2;
    void *temp_s0;
    void *temp_s1;

    var_s2 = -1;
    temp_s1 = *arg0;
    temp_s0 = ((UnkObj357F08_temp_s1 *)temp_s1)->mField7C;
    if (((UnkObj357F08_temp_s0 *)temp_s0)->mFieldBF8 != ((void *)0))
    {
        temp_v0 = *(s32 *)((func_001D0CC0() * 4) + ((UnkObj357F08_elem *)(u8 *)((*(void **)((u8 *)(((UnkObj357F08_temp_s1 *)temp_s1)->mField04) + 0x88))))->mField5C);
        if ((((UnkObj357F08_elem *)(u8 *)(((UnkObj357F08_temp_s0 *)temp_s0)->mFieldBF8))->mField08 == 0x48475A31) && (temp_v0 == 4))
        {
            temp_v0_2 = func_0029B438(0x7363316A);
            data_00694170 = 0;
            var_s2 = temp_v0_2;
            func_0018C3A8(temp_s1, func_004EED98);
            func_0018C060(temp_s1, 3, 0);
        }
        if (var_s2 >= 0)
        {
            func_0029A8E0(var_s2);
        }
    }
    temp_a0 = ((UnkObj357F08_temp_s0 *)temp_s0)->mField4C;
    if (temp_a0 != 0)
    {
        if (var_s2 < 0)
        {
            func_004EED98(arg0);
            return;
        }
        func_004EF8E8(temp_a0);
    }
}

u32 newrnd();

/* Synthesized from m2c (0x00357350) */
typedef struct UnkObj357350
{
    char pad00[0xC8];
    f32 mFieldC8; /* 0xC8 */
    char padCC[0x4];
    f32 mFieldD0; /* 0xD0 */
} UnkObj357350;

void func_00357350(UnkObj357350 *arg0)
{
    f32 var_f2;
    u32 temp_v0;

    temp_v0 = newrnd();
    var_f2 = (f32) (u32) temp_v0;
    arg0->mFieldC8 = (f32) ((var_f2 * 2.3283064e-10f * 1e+01f) + arg0->mFieldD0);
}

/* Synthesized from m2c (0x00357600) */
typedef struct UnkObj357600
{
    char pad00[0x1A0];
    s32 mField1A0; /* 0x1A0 */
} UnkObj357600;

void func_00357600(UnkObj357600 *arg0)
{
    if (arg0->mField1A0 == 0)
    {
        arg0->mField1A0 = 1;
    }
    else
    {
        arg0->mField1A0 = 0;
        return;
    }
}

void func_003559A8();
void func_005D7F08(s32, s32, s32);
void func_001777E0(s32, s32, f32);

/* Synthesized from m2c (0x00354D20) */
typedef struct UnkObj354D20
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x20];
    s32 mField28; /* 0x28 */
    char pad2C[0xA0];
    f32 mFieldCC; /* 0xCC */
    f32 mFieldD0; /* 0xD0 */
} UnkObj354D20;

void func_00354D20(UnkObj354D20 *arg0)
{
    func_001777E0(arg0->mField04, 1, 0.0f);
    arg0->mFieldCC = 0.0f;
    arg0->mFieldD0 = 0.0f;
    arg0->mField28 = (s32) (arg0->mField28 | 0x60);
    func_0018C060(arg0, 3, func_003559A8);
    func_0018C060(arg0, 2, func_00355958);
    func_005D7F08(data_008286F8 + 0x43C, 0, 0x10);
}

void func_00354808(void);
extern s32 data_00653740;
extern s32 data_00693FE4;
extern s32 data_00693FE8;
s32 func_00141538();
void func_00180278(s32, s32, s32, s32, s32);
void func_00180308(s32, s32);
s32 func_001995D8();
void *func_001BF4C8(s32);
s32 func_001C5C78();
s32 camMiniViewDoesExist();
void camMiniViewActivateIfAvailable(void *, f32);
void camMiniViewActivate(void *, void *, f32);
void func_001C5F78(s32, s32);
void func_001C5FB0(void *);
void *func_00286218(s32);
s32 func_0028C638(s32);
void func_00525610(s32);

/* Synthesized from m2c (0x00354A38) */
typedef struct UnkObj354A38
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x8C];
    u16 mField94; /* 0x94 */
} UnkObj354A38;
typedef struct UnkObj354A38_temp_t3
{
    char pad00[0xAA8];
    s32 mFieldAA8; /* 0xAA8 */
} UnkObj354A38_temp_t3;
typedef struct UnkObj354A38_temp_v0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj354A38_temp_v0;
typedef struct UnkObj354A38_temp_v0_2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj354A38_temp_v0_2;
typedef struct UnkObj354A38_temp_v0_3
{
    s32 mField00; /* 0x00 */
    char pad04[0xC];
    s32 mField10; /* 0x10 */
} UnkObj354A38_temp_v0_3;
typedef struct UnkObj354A38_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj354A38_elem;

void func_00354A38(UnkObj354A38 *arg0)
{
    s32 temp_s0;
    void *temp_t3;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;

    data_00693FE8 = 1;
    if ((func_001995D8() == 0) || (func_00141538() == 0))
    {
        temp_v0 = func_00286218(0x4652414B);
        data_00693FE8 = 0;
        if ((temp_v0 == ((void *)0)) || (temp_t3 = ((UnkObj354A38_temp_v0 *)temp_v0)->mField7C, (temp_t3 == ((void *)0))) || (((UnkObj354A38_temp_t3 *)temp_t3)->mFieldAA8 == 0))
        {
            temp_s0 = func_0028C638(0x4352574D);
            temp_v0_2 = func_001BF4C8(0x4352574D);
            if (temp_v0_2 != ((void *)0))
            {
                ((UnkObj354A38_temp_v0_2 *)temp_v0_2)->mField04 = (s32) (((UnkObj354A38_temp_v0_2 *)temp_v0_2)->mField04 | 0xA00);
                camMiniViewActivateIfAvailable(temp_v0_2, (1.0f / (f32) data_0066EBA8) * 5.0f);
                func_001C5F78(0, 0x440000);
                func_001C5FB0(func_00354808);
            }
            if (temp_s0 == 0)
            {
                data_00693FE8 = 1;
            }
        }
        else
        {
            ((UnkObj354A38_elem *)(u8 *)(&data_00653740))->mField04 = (s32) (((UnkObj354A38_elem *)(u8 *)(&data_00653740))->mField04 | 0xA00);
            camMiniViewActivate(&data_00653740, temp_v0, (1.0f / (f32) data_0066EBA8) * 5.0f);
            func_001C5F78(0, 0x440000);
            func_00525610(0);
            func_001C5FB0(func_003547D8);
        }
        if (camMiniViewDoesExist() != 0)
        {
            temp_v0_3 = func_00180418(arg0->mField04);
            if (arg0->mField94 == 0x3BD)
            {
                data_00693FE4 = ((UnkObj354A38_temp_v0_3 *)temp_v0_3)->mField10;
            }
            else
            {
                data_00693FE4 = ((UnkObj354A38_temp_v0_3 *)temp_v0_3)->mField00;
            }
            if (arg0->mField94 == 0x3BD)
            {
                func_00180308(arg0->mField04, 0x80);
                func_00180278(arg0->mField04, 0xE, 0, -1, 0);
                ((UnkObj354A38_temp_v0_3 *)temp_v0_3)->mField10 = func_001C5C78();
            }
            else
            {
                ((UnkObj354A38_temp_v0_3 *)temp_v0_3)->mField00 = func_001C5C78();
            }
        }
    }
    return;
}

extern s32 * thistexbuf;
void dlFillRectangle(s32, s32, s32, s32, s32);
s32 miscTextureGetNum(s32);
void dlSelectTextureKick(s32);
void dlSetZB(s32);
void func_002D0488();
void dlSetBlend(s32);
void dlTextureRectangle(s32, s32, s32, s32, s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x00354808) */
typedef struct UnkObj354808_elem
{
    char pad00[0x4C];
    u16 mField4C; /* 0x4C */
} UnkObj354808_elem;

void func_00354808(void)
{
    s32 wide = currentwindow->width / 5;
    s32 high = currentwindow->height / 3;
    s32 w;
    s32 h;
    s32 x;
    s32 y;

    func_002D0488(1);
    dlSetBlend(1);
    dlSetZB(0);
    if (data_00693FE4 != -1 && data_00693FE8 != 0)
    {
        dlSelectTextureKick(data_00693FE4);
        w = ((UnkObj354808_elem *)((u8 *)*(s32 *)thistexbuf + data_00693FE4 * 0x68))->mField4C;
        dlTextureRectangle(0, 0, currentwindow->width, currentwindow->height, 0, 0, w * 0x10, w * 0x10, 0x7F7F7F7F);
    }
    dlSelectTextureKick(miscTextureGetNum(0x1B));
    w = ((UnkObj354808_elem *)((u8 *)*(s32 *)thistexbuf + miscTextureGetNum(0x1B) * 0x68))->mField4C;
    h = ((UnkObj354808_elem *)((u8 *)*(s32 *)thistexbuf + miscTextureGetNum(0x1B) * 0x68))->mField4C;
    func_002D0488(3);
    dlSetBlend(1);
    dlSetZB(0);
    for (x = 0; x < 5; x++)
    {
        for (y = 0; y < 3; y++)
        {
            dlTextureRectangle(wide * x, high * y, wide * (x + 1), high * (y + 1), 0, 0, w * 0x10, h * 0x10, 0x0808087F);
        }
    }
    func_002D0488(1);
    dlSetBlend(2);
    dlFillRectangle(0, 0, currentwindow->width, currentwindow->height, 0x7F6F000F);
}

void func_00355360();
void func_00355420();
void func_0012D3F0(void *, s32, s32, f32);

/* Synthesized from m2c (0x00354C58) */
typedef struct UnkObj354C58
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    char pad2C[0x50];
    void *mField7C; /* 0x7C */
} UnkObj354C58;
typedef struct UnkObj354C58_temp_s0
{
    char pad00[0x4];
    f32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x38];
    s32 mField44; /* 0x44 */
} UnkObj354C58_temp_s0;
typedef struct UnkObj354C58_temp_s2
{
    char pad00[0x3F4];
    s32 mField3F4; /* 0x3F4 */
} UnkObj354C58_temp_s2;

void func_00354C58(UnkObj354C58 *arg0)
{
    f32 *p = (f32 *)((u8 *)data_008286F8 + 0x3F4);

    *(void **)&arg0->mField7C = p;
    func_005D7F08(p, 0, 0x48);
    *(s32 *)p = 0;
    p[2] = 0.0f;
    p[1] = 0.61f;
    ((s32 *)p)[17] = 0;
    ((void (*)(void *, s32, f32, f32))func_0012D3F0)(arg0, 0x708, 0.0f, 1.66f);
    *(s32 *)&arg0->mField28 |= 0x60;
    func_0018C060(arg0, 3, func_00355420);
    func_0018C060(arg0, 2, func_00355360);
}
