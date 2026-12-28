#include "common/types.h"
#include "game/prop.h"
#include "game/player.h"

// Functions of 0x00364000..0x00367FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 memAlloc(s32, s32); // 0x001079D8
void func_00111F70(s32);     // 0x00111F70
void func_0018C410(s32);     // 0x0018C410
extern s32 data_00828730;
extern s32 data_0082873C;

void func_00364938()
{
    func_0018C410(0x51A);
    func_0018C410(0x51D);
    func_0018C410(0x51E);
    func_0018C410(0x51F);
    func_0018C410(0x526);
    func_0018C410(0x52B);
    func_0018C410(0x52D);
    func_0018C410(0x52E);
    func_0018C410(0x52F);
    func_0018C410(0x530);
    func_0018C410(0x531);
    func_0018C410(0x532);
    func_0018C410(0x533);
    func_0018C410(0x534);
    func_0018C410(0x535);
    func_0018C410(0x538);
    func_0018C410(0x53E);
    func_0018C410(0x51B);
    func_0018C410(0x745);
    func_0018C410(0x539);
    func_0018C410(0x537);
    func_0018C410(0x541);
    func_0018C410(0x53A);
    func_00111F70(0x13F9);
    func_00111F70(0xD30);
    func_00111F70(0x13F7);
    func_00111F70(0x13F0);
    func_00111F70(0x13F1);
    func_00111F70(0x13F2);
    func_00111F70(0x13F3);
    func_00111F70(0x13F4);
    func_00111F70(0x13F5);
    func_00111F70(0x193);
    func_00111F70(0x194);
    func_00111F70(0x186);
    func_00111F70(0x188);
    func_00111F70(0x189);
    func_00111F70(0x18A);
    func_00111F70(0x18B);
    func_00111F70(0x18C);
}

void func_00364CF0()
{
    data_00828730 = 0;
}

void func_003657A0()
{
    data_0082873C = memAlloc(0x10, 1);
}

extern s32 data_00828738;
void func_001AF0C8(s32);
s32 func_00389360(s32);
s32 func_00389528(s32);

/* Synthesized from m2c (0x00364640) */
void func_00364640(s32 arg0)
{
    if (data_00828738 == 0)
    {
        data_00828738 = func_00389360(0x5954554F);
    }
    if (func_00389528(data_00828738) != 0)
    {
        func_001AF0C8(arg0);
    }
}

struct UnkObj365D60;
void func_00365D60(struct UnkObj365D60 *arg0);
s32 func_003960C0(s32);

/* Synthesized from m2c (0x00365F98) */
void func_00365F98(void)
{
    func_00365D60(func_003960C0(0x5452414D));
    func_00365D60(func_003960C0(0x54524132));
}

extern s32 data_006978E8;
extern s32 data_0066EBA8;

/* Synthesized from m2c (0x00366540) */
typedef struct UnkObj366540_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    f32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj366540_elem;

void func_00366540(void **arg0)
{
    ((UnkObj366540_elem *)(u8 *)(&data_006978E8))->mField00 = (s32) ((UnkObj366540_elem *)(u8 *)(*arg0))->mField0C;
    ((UnkObj366540_elem *)(u8 *)(&data_006978E8))->mField08 = (f32) ((f32) data_0066EBA8 * 86.399994f);
}

f32 func_00277F18();
void func_005D7F08(s32 *, s32, s32);

/* Synthesized from m2c (0x003657D8) */
typedef struct UnkObj3657D8_temp_s1
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    f32 mField08; /* 0x08 */
} UnkObj3657D8_temp_s1;

void func_003657D8(void)
{
    s32 *temp_s1;

    func_005D7F08(data_0082873C, 0, 0xC);
    temp_s1 = data_0082873C;
    ((UnkObj3657D8_temp_s1 *)temp_s1)->mField00 = -1;
    ((UnkObj3657D8_temp_s1 *)temp_s1)->mField08 = (f32) ((func_00277F18() * 5e+01f) + 1e+01f);
}

void func_0035ECB0();
extern s32 data_00628EA0;
extern s32 levelpads;
extern s32 data_006956A0;
s32 padNumFromExtref(s32);
void func_0035ED08();
void func_003650C8();
void func_003765A8(void *);

/* Synthesized from m2c (0x00364EE0) */
typedef struct UnkObj364EE0_temp_v0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj364EE0_temp_v0;
typedef struct UnkObj364EE0_temp_v0_10
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj364EE0_temp_v0_10;
typedef struct UnkObj364EE0_temp_v0_11
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj364EE0_temp_v0_11;
typedef struct UnkObj364EE0_temp_v0_2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj364EE0_temp_v0_2;
typedef struct UnkObj364EE0_temp_v0_3
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj364EE0_temp_v0_3;
typedef struct UnkObj364EE0_temp_v0_4
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj364EE0_temp_v0_4;
typedef struct UnkObj364EE0_temp_v0_5
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj364EE0_temp_v0_5;
typedef struct UnkObj364EE0_temp_v0_6
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj364EE0_temp_v0_6;
typedef struct UnkObj364EE0_temp_v0_7
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj364EE0_temp_v0_7;
typedef struct UnkObj364EE0_temp_v0_8
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj364EE0_temp_v0_8;
typedef struct UnkObj364EE0_temp_v0_9
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj364EE0_temp_v0_9;

void func_00364EE0(void)
{
    void *temp_v0;
    void *temp_v0_10;
    void *temp_v0_11;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v0_8;
    void *temp_v0_9;

    data_006956A0 = -1;
    func_003650C8();
    if (!(data_00628EA0 & 0x40))
    {
        func_00364CF0();
        func_003765A8(func_0035ECB0);
        func_0035ED08();
        temp_v0 = (padNumFromExtref(0x4DC) << 5) + levelpads;
        ((UnkObj364EE0_temp_v0 *)temp_v0)->mField04 = (s32) (((UnkObj364EE0_temp_v0 *)temp_v0)->mField04 | 0x20000);
        temp_v0_2 = (padNumFromExtref(0x5D3) << 5) + levelpads;
        ((UnkObj364EE0_temp_v0_2 *)temp_v0_2)->mField04 = (s32) (((UnkObj364EE0_temp_v0_2 *)temp_v0_2)->mField04 | 0x10000);
        temp_v0_3 = (padNumFromExtref(0x61D) << 5) + levelpads;
        ((UnkObj364EE0_temp_v0_3 *)temp_v0_3)->mField04 = (s32) (((UnkObj364EE0_temp_v0_3 *)temp_v0_3)->mField04 | 0x10000);
        temp_v0_4 = (padNumFromExtref(0x5D7) << 5) + levelpads;
        ((UnkObj364EE0_temp_v0_4 *)temp_v0_4)->mField04 = (s32) (((UnkObj364EE0_temp_v0_4 *)temp_v0_4)->mField04 | 0x10000);
        temp_v0_5 = (padNumFromExtref(0x410) << 5) + levelpads;
        ((UnkObj364EE0_temp_v0_5 *)temp_v0_5)->mField04 = (s32) (((UnkObj364EE0_temp_v0_5 *)temp_v0_5)->mField04 | 0x10000);
        temp_v0_6 = (padNumFromExtref(0x3FF) << 5) + levelpads;
        ((UnkObj364EE0_temp_v0_6 *)temp_v0_6)->mField04 = (s32) (((UnkObj364EE0_temp_v0_6 *)temp_v0_6)->mField04 | 0x20000);
        temp_v0_7 = (padNumFromExtref(0x5F2) << 5) + levelpads;
        ((UnkObj364EE0_temp_v0_7 *)temp_v0_7)->mField04 = (s32) (((UnkObj364EE0_temp_v0_7 *)temp_v0_7)->mField04 | 0x10000);
        temp_v0_8 = (padNumFromExtref(0x5F6) << 5) + levelpads;
        ((UnkObj364EE0_temp_v0_8 *)temp_v0_8)->mField04 = (s32) (((UnkObj364EE0_temp_v0_8 *)temp_v0_8)->mField04 | 0x10000);
        temp_v0_9 = (padNumFromExtref(0x5FD) << 5) + levelpads;
        ((UnkObj364EE0_temp_v0_9 *)temp_v0_9)->mField04 = (s32) (((UnkObj364EE0_temp_v0_9 *)temp_v0_9)->mField04 | 0x10000);
        temp_v0_10 = (padNumFromExtref(0x5F5) << 5) + levelpads;
        ((UnkObj364EE0_temp_v0_10 *)temp_v0_10)->mField04 = (s32) (((UnkObj364EE0_temp_v0_10 *)temp_v0_10)->mField04 | 0x10000);
        temp_v0_11 = (padNumFromExtref(0x5FE) << 5) + levelpads;
        ((UnkObj364EE0_temp_v0_11 *)temp_v0_11)->mField04 = (s32) (((UnkObj364EE0_temp_v0_11 *)temp_v0_11)->mField04 | 0x10000);
    }
}

void func_00366940();

/* Synthesized from m2c (0x00366F60) */
typedef struct UnkObj366F60
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj366F60;

void func_00366F60(UnkObj366F60 *arg0)
{
    s32 temp_a1;

    temp_a1 = arg0->mField7C;
    func_00366940(arg0, temp_a1 + 0xCA4, temp_a1 + 0xCB0);
}

s32 *func_0012F7A8(void *);
s32 func_00133DA8(void *, s32);
void *func_0028C638(s32);
void func_002E7A88(s32, s32);
void func_002E7C48(s32, s32);
void func_002E7EB8(s32, s32);
void func_002E82E8(s32, s32, s32);

/* Synthesized from m2c (0x00364708) */
typedef struct UnkObj364708_temp_v0
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj364708_temp_v0;
typedef struct UnkObj364708_temp_v0_2
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj364708_temp_v0_2;
typedef struct UnkObj364708_elem
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj364708_elem;

void func_00364708(void)
{
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s0_5;
    s32 temp_s1;
    s32 temp_s1_2;
    void *temp_v0;
    void *temp_v0_2;

    temp_v0 = func_0028C638(0x52425331);
    if (temp_v0 != ((void *)0))
    {
        if ((func_00133DA8(temp_v0, 0x2000) != 0) && (*func_0012F7A8(temp_v0) == 0xA1C))
        {
            temp_s1 = ((UnkObj364708_temp_v0 *)temp_v0)->mField7C;
            temp_s0 = ((UnkObj364708_elem *)(u8 *)(currentplayer->prop))->mField7C;
            func_002E82E8(temp_s0, 0x19, 8);
            func_002E7EB8(temp_s0, 0x19);
            func_002E7C48(temp_s1, 0x19);
            func_002E7A88(temp_s1, 0x1B);
        }
        if (func_00133DA8(temp_v0, 1) != 0)
        {
            if (*func_0012F7A8(temp_v0) == 0xA1C)
            {
                temp_s0_2 = ((UnkObj364708_temp_v0 *)temp_v0)->mField7C;
                func_002E7C48(temp_s0_2, 0x1B);
                func_002E7A88(temp_s0_2, 0x19);
            }
        }
    }
    temp_v0_2 = func_0028C638(0x53443031);
    if (temp_v0_2 != ((void *)0))
    {
        if ((func_00133DA8(temp_v0_2, 1) != 0) && (*func_0012F7A8(temp_v0_2) == 0xA03))
        {
            temp_s0_3 = ((UnkObj364708_temp_v0_2 *)temp_v0_2)->mField7C;
            func_002E7C48(temp_s0_3, 0x20);
            func_002E7A88(temp_s0_3, 0x19);
        }
        if ((func_00133DA8(temp_v0_2, 2) != 0) && (*func_0012F7A8(temp_v0_2) == 0xA03))
        {
            temp_s1_2 = ((UnkObj364708_temp_v0_2 *)temp_v0_2)->mField7C;
            temp_s0_4 = ((UnkObj364708_elem *)(u8 *)(currentplayer->prop))->mField7C;
            func_002E7C48(temp_s1_2, 0);
            func_002E7A88(temp_s1_2, 0x20);
            func_002E82E8(temp_s0_4, 0x20, 6);
            func_002E7EB8(temp_s0_4, 0x20);
            func_002E7C48(temp_s0_4, 0x20);
        }
        if ((func_00133DA8(temp_v0_2, 0x2000) != 0) && (*func_0012F7A8(temp_v0_2) == 0xA03))
        {
            temp_s0_5 = ((UnkObj364708_temp_v0_2 *)temp_v0_2)->mField7C;
            func_002E7C48(temp_s0_5, 0x19);
            func_002E7A88(temp_s0_5, 0);
        }
    }
    return;
}

void func_002E78E8(s32, s32);

/* Synthesized from m2c (0x00366590) */
typedef struct UnkObj366590_temp_v0
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj366590_temp_v0;
typedef struct UnkObj366590_elem
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj366590_elem;

void func_00366590(void)
{
    s32 temp_s0;
    s32 temp_s1;
    void *temp_v0;

    temp_v0 = func_0028C638(0x52313130);
    if ((temp_v0 != ((void *)0)) && (func_00133DA8(temp_v0, 0x2000) != 0) && (*func_0012F7A8(temp_v0) == 0x7CB))
    {
        temp_s1 = ((UnkObj366590_temp_v0 *)temp_v0)->mField7C;
        temp_s0 = ((UnkObj366590_elem *)(u8 *)(currentplayer->prop))->mField7C;
        func_002E82E8(temp_s0, 0x19, 8);
        func_002E7EB8(temp_s0, 0x19);
        func_002E7C48(temp_s1, 0x19);
        func_002E7A88(temp_s1, 0x1B);
        func_002E78E8(temp_s0, 0x38);
    }
    return;
}

extern u8 data_00628E9D;
void func_00375BF8(s32, f32);
s32 func_003B9828(s32, s32);

/* Synthesized from m2c (0x00364DC8) */
void func_00364DC8(void)
{
    s32 temp_t0;
    s32 var_v0;

    temp_t0 = func_003B9828(0x4F4D4248, 0);
    var_v0 = 0xA;
    switch (data_00628E9D)                          /* irregular */
    {
    case 0:
        var_v0 = 7;
        break;
    case 2:
        var_v0 = 0x19;
        break;
    case 1:
        var_v0 = 0xF;
        break;
    }
    if (temp_t0 >= var_v0)
    {
        func_00375BF8(5, 0.0f);
    }
    return;
}

void func_00191DF8(void *, void *, s32, s32);
void matrixVecMul(void *, void *);

/* Synthesized from m2c (0x00366658) */
typedef struct UnkObj366658
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x68];
    f32 mField70; /* 0x70 */
    char pad74[0x4C];
    f32 mFieldC0; /* 0xC0 */
    char padC4[0x4];
    f32 mFieldC8; /* 0xC8 */
} UnkObj366658;
typedef struct UnkObj366658_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj366658_arg2;
typedef struct UnkObj366658_arg3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj366658_arg3;
typedef struct UnkObj366658_temp_s0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj366658_temp_s0;
typedef struct UnkObj366658_elem
{
    char pad00[0x6C];
    s32 mField6C; /* 0x6C */
} UnkObj366658_elem;

void func_00366658(UnkObj366658 *arg0, s32 arg1, UnkObj366658_arg2 *arg2, UnkObj366658_arg3 *arg3)
{
    char sp[0x40];
    s32 *temp_t2;
    s32 var_a6;
    void *temp_s0;

    func_00191DF8(sp, arg0, 1, 0);
    var_a6 = 0;
    switch (arg1)                                   /* irregular */
    {
    case 0:
        var_a6 = 0xA;
        break;
    case 3:
        var_a6 = 0xD;
        break;
    case 2:
        var_a6 = 0xC;
        break;
    case 1:
        var_a6 = 0xB;
        break;
    }
    temp_t2 = (*(s32 **)((u8 *)(arg0->mField04) + 4));
    temp_s0 = ((UnkObj366658_elem *)(u8 *)((((var_a6 >> 0x10) * 0xB0) + ((u8 *)temp_t2 - (*temp_t2 * 0xB0)))))->mField6C + (var_a6 * 0x18);
    arg2->mField00 = (f32) ((UnkObj366658_temp_s0 *)temp_s0)->mField00;
    arg2->mField04 = (f32) ((UnkObj366658_temp_s0 *)temp_s0)->mField04;
    arg2->mField08 = (f32) ((UnkObj366658_temp_s0 *)temp_s0)->mField08;
    matrixVecMul(sp, arg2);
    arg3->mField00 = (f32) (arg0->mFieldC0 + ((UnkObj366658_temp_s0 *)temp_s0)->mField0C);
    arg3->mField04 = (f32) (arg0->mField70 + ((UnkObj366658_temp_s0 *)temp_s0)->mField10);
    arg3->mField08 = (f32) (arg0->mFieldC8 + ((UnkObj366658_temp_s0 *)temp_s0)->mField14);
}

void func_0018C3A8();

/* Synthesized from m2c (0x003646C8) */
s32 func_003646C8(s32 arg0, s32 arg1)
{
    s32 var_v0;

    var_v0 = 0;
    if (arg1 == 6)
    {
        func_0018C3A8(arg0, func_00364640);
        var_v0 = -1;
    }
    return var_v0;
}

extern s32 data_006954E0;
void func_0016D050(s32);
void func_00360420();
void func_003609F0(void *, s32);
void func_00364A98();
void func_00364D18();

/* Synthesized from m2c (0x00364E58) */
void func_00364E58(void)
{
    func_00364D18();
    func_00360420();
    func_003609F0(&data_006954E0, 0xA);
    if (!(data_00628EA0 & 0x40))
    {
        func_00364A98();
        func_00364708();
        func_00364DC8();
        func_0016D050(0xE);
        func_0016D050(0x14);
        func_0016D050(0x18);
    }
    return;
}

/* Synthesized from m2c (0x003675B8) */
typedef struct UnkObj3675B8
{
    void *mField00; /* 0x00 */
    char pad04[0x4];
    void *mField08; /* 0x08 */
    char pad0C[0x14];
    f32 mField20; /* 0x20 */
} UnkObj3675B8;
typedef struct UnkObj3675B8_temp_s0
{
    char pad00[0x6];
    u8 mField06; /* 0x06 */
    char pad07[0x1];
    u16 mField08; /* 0x08 */
    char pad0A[0x2];
    f32 mField0C; /* 0x0C */
} UnkObj3675B8_temp_s0;
typedef struct UnkObj3675B8_temp_t0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
    char pad80[0x14];
    u16 mField94; /* 0x94 */
    char pad96[0x136];
    f32 mField1CC; /* 0x1CC */
} UnkObj3675B8_temp_t0;
typedef struct UnkObj3675B8_temp_t1
{
    char pad00[0x94];
    u16 mField94; /* 0x94 */
    char pad96[0xBA];
    s32 mField150; /* 0x150 */
} UnkObj3675B8_temp_t1;

void func_003675B8(UnkObj3675B8 *arg0)
{
    char sp[0x10];
    void *temp_s0;
    void *temp_t0;
    void *temp_t1;

    temp_t0 = arg0->mField00;
    temp_t1 = arg0->mField08;
    temp_s0 = ((UnkObj3675B8_temp_t0 *)temp_t0)->mField7C;
    if ((temp_t1 == ((void *)0)) || (((UnkObj3675B8_temp_t1 *)temp_t1)->mField94 != ((UnkObj3675B8_temp_t0 *)temp_t0)->mField94))
    {
        if ((((UnkObj3675B8_temp_s0 *)temp_s0)->mField06 != 6) && (temp_t1 != ((void *)0)) && (((UnkObj3675B8_temp_t1 *)temp_t1)->mField150 != 0))
        {
            ((UnkObj3675B8_temp_t0 *)temp_t0)->mField1CC = -1.0f;
        }
        else
        {
            ((UnkObj3675B8_temp_t0 *)temp_t0)->mField1CC = ((UnkObj3675B8_temp_t0 *)temp_t0)->mField1CC - arg0->mField20;
        }
        if ((((UnkObj3675B8_temp_s0 *)temp_s0)->mField08 == 0) && (((UnkObj3675B8_temp_t0 *)temp_t0)->mField1CC < 0.0f))
        {
            func_005D7F08(sp, 0, 0xC);
            ((UnkObj3675B8_temp_s0 *)temp_s0)->mField0C = 0.0f;
            ((UnkObj3675B8_temp_s0 *)temp_s0)->mField08 = 1U;
        }
    }
}

void func_003659E0();
s32 func_00111A00(void *);
void func_00111B00(void *);
void func_0018C060(void *, s32, void *);
void *func_00199580(void *);
s32 func_00277E40();

/* Synthesized from m2c (0x00365D60) */
typedef struct UnkObj365D60
{
    char pad00[0x6C];
    f32 mField6C; /* 0x6C */
    char pad70[0x4C];
    f32 mFieldBC; /* 0xBC */
    char padC0[0xE0];
    s32 mField1A0; /* 0x1A0 */
    char pad1A4[0x88];
    s32 mField22C; /* 0x22C */
} UnkObj365D60;
typedef struct UnkObj365D60_temp_s1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj365D60_temp_s1;
typedef struct UnkObj365D60_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0xC];
    s32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    s8 mField28; /* 0x28 */
    char pad29[0x3];
    f32 mField2C; /* 0x2C */
} UnkObj365D60_sp0;

void func_00365D60(UnkObj365D60 *arg0)
{
    UnkObj365D60_sp0 sp0;
    f32 temp_f20;
    f32 var_f1;
    f32 var_f1_2;
    f32 var_f1_3;
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    void *temp_s1;

    if ((arg0 != ((void *)0)) && (arg0->mField1A0 == 0))
    {
        temp_v0 = func_00277E40();
        var_f1 = (f32) (u32) temp_v0;
        arg0->mFieldBC = (f32) ((var_f1 * 2.3283064e-10f * 0.1f) + 0.95f);
        temp_v0_2 = func_00277E40();
        var_f1_2 = (f32) (u32) temp_v0_2;
        temp_f20 = arg0->mFieldBC;
        temp_s0 = (s32) ((var_f1_2 * 2.3283064e-10f) + 0.5f);
        temp_s1 = func_00199580(arg0);
        func_00111B00(&sp0);
        sp0.mField14 = temp_f20;
        sp0.mField00 = temp_s0 + 0x624;
        sp0.mField2C = 4e+01f;
        sp0.mField28 = 1;
        sp0.mField18 = 1.5f;
        sp0.mField1C = ((UnkObj365D60_temp_s1 *)temp_s1)->mField00;
        sp0.mField10 |= 0xA0;
        sp0.mField20 = ((UnkObj365D60_temp_s1 *)temp_s1)->mField04;
        sp0.mField24 = ((UnkObj365D60_temp_s1 *)temp_s1)->mField08;
        arg0->mField22C = func_00111A00(&sp0);
        func_0018C060(arg0, 3, func_003659E0);
        temp_v0_3 = func_00277E40();
        var_f1_3 = (f32) (u32) temp_v0_3;
        if (0.5f < (var_f1_3 * 2.3283064e-10f))
        {
            arg0->mField1A0 = 1;
            arg0->mField6C = (f32) -8e+01f;
        }
        else
        {
            arg0->mField1A0 = 2;
            arg0->mFieldBC = (f32) -arg0->mFieldBC;
            arg0->mField6C = (f32) 155.0f;
        }
    }
}

void func_001E2720(s32, s32, s32, void *, s32, s32, s32, f32);
void func_0018F328(void *);

/* Synthesized from m2c (0x00364310) */
typedef struct UnkObj364310
{
    void *mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x10];
    s32 mField18; /* 0x18 */
    char pad1C[0x4];
    f32 mField20; /* 0x20 */
    char pad24[0xC];
    s32 mField30; /* 0x30 */
} UnkObj364310;
typedef struct UnkObj364310_temp_s0
{
    char pad00[0x1A0];
    s32 mField1A0; /* 0x1A0 */
    f32 mField1A4; /* 0x1A4 */
    char pad1A8[0x24];
    f32 mField1CC; /* 0x1CC */
    char pad1D0[0x114];
    void *mField2E4; /* 0x2E4 */
} UnkObj364310_temp_s0;

void func_00364310(UnkObj364310 *arg0)
{
    void *temp_s0;

    temp_s0 = arg0->mField00;
    ((UnkObj364310_temp_s0 *)temp_s0)->mField1CC = (f32) (((UnkObj364310_temp_s0 *)temp_s0)->mField1CC - arg0->mField20);
    if (arg0->mField18 == 0x1A)
    {
        ((UnkObj364310_temp_s0 *)temp_s0)->mField1A0 = 1;
        f32 tmp1 = arg0->mField20;
        ((UnkObj364310_temp_s0 *)temp_s0)->mField1A4 = (f32) (((UnkObj364310_temp_s0 *)temp_s0)->mField1A4 + tmp1);
    }
    if ((((UnkObj364310_temp_s0 *)temp_s0)->mField1CC <= 0.0f) || (arg0->mField18 == 0x24))
    {
        func_0018F328(temp_s0);
        if ((u32) (*(s32 *)((UnkObj364310_temp_s0 *)temp_s0)->mField2E4 + 0xBCBAB3CF) < 6U)
        {
            func_001E2720(0x28, arg0->mField18, arg0->mField00 + 0x64, arg0->mField30, arg0->mField04, 0, 1, 0.0f);
            func_00375BF8(3, 0);
            return;
        }
        func_001E2720(0x2F, arg0->mField18, arg0->mField00 + 0x64, arg0->mField30, arg0->mField04, 0, 1, 0.0f);
    }
}

extern s32 data_0069777C;
void particleFree(s32);
void func_0021D180(s32);

/* Synthesized from m2c (0x00366F90) */
typedef struct UnkObj366F90
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj366F90;
typedef struct UnkObj366F90_temp_s0
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
    char pad18[0x2B4];
    s32 mField2CC; /* 0x2CC */
} UnkObj366F90_temp_s0;
typedef struct UnkObj366F90_var_s2
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    char pad2C[0x50];
    void *mField7C; /* 0x7C */
    char pad80[0x120];
    s32 mField1A0; /* 0x1A0 */
} UnkObj366F90_var_s2;

void func_00366F90(UnkObj366F90 *arg0)
{
    s32 var_s3;
    u32 *temp_s4;
    u32 *var_s1;
    void *temp_s0;
    void *var_s2;

    temp_s4 = arg0->mField7C;
    var_s3 = 3;
    var_s1 = temp_s4;
    do
    {
        var_s2 = propFromHandle64A4D4((u32 *)var_s1);
        if ((temp_s4 != ((void *)0)) && (var_s2 != ((void *)0)))
        {
            temp_s0 = ((UnkObj366F90_var_s2 *)var_s2)->mField7C;
            if (!(((UnkObj366F90_var_s2 *)var_s2)->mField28 & 0x80000000) && (temp_s0 != ((void *)0)))
            {
                if (((UnkObj366F90_var_s2 *)var_s2)->mField1A0 != 0)
                {
                    data_0069777C -= 1;
                }
                func_0021D180(((UnkObj366F90_temp_s0 *)temp_s0)->mField2CC);
                particleFree(((UnkObj366F90_temp_s0 *)temp_s0)->mField14);
                func_0018F328(var_s2);
            }
        }
        var_s3 -= 1;
        var_s1 += 1;
    } while (var_s3 >= 0);
    return;
}

/* Synthesized from m2c (0x00367518) */
typedef struct UnkObj367518
{
    char pad00[0x68];
    f32 mField68; /* 0x68 */
    char pad6C[0x10];
    void *mField7C; /* 0x7C */
    char pad80[0x50];
    f32 mFieldD0; /* 0xD0 */
} UnkObj367518;
typedef struct UnkObj367518_arg1
{
    char pad00[0x4];
    f32 mField04; /* 0x04 */
} UnkObj367518_arg1;
typedef struct UnkObj367518_elem
{
    char pad00[0xA];
    u16 mField0A; /* 0x0A */
} UnkObj367518_elem;

f32 func_00367518(UnkObj367518 *arg0, UnkObj367518_arg1 *arg1)
{
    f32 temp_f3;
    f32 var_f0;
    f32 var_f4;

    var_f4 = 2.5f;
    if (((UnkObj367518_elem *)(u8 *)(arg0->mField7C))->mField0A == 0)
    {
        var_f4 = 25.0f;
    }
    var_f0 = (arg0->mFieldD0 * arg0->mFieldD0) - (var_f4 * 4.0f * (arg0->mField68 - arg1->mField04));
    var_f0 = (!(var_f0 > 0.0f)) ? 0.0f : var_f0;
    return (sqrtf(var_f0) - arg0->mFieldD0) / (var_f4 * 2.0f);
}
