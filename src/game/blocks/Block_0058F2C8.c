#include "common/types.h"

// Functions of 0x0058F2C8..0x0058FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

void func_0058FBE0();         // 0x0058FBE0

void func_0058FC78();         // 0x0058FC78

void func_005C8640();         // 0x005C8640

extern s32 data_0070B8D8;

extern s32 data_0070B978;

void func_0058FA28(s32 **arg0)
{
    *arg0 = &data_0070B8D8;
}

void func_0058FA38(s32 **arg0)
{
    *arg0 = &data_0070B8D8;
}

void func_0058FA48(s32 **arg0)
{
    *arg0 = &data_0070B8D8;
    func_005C8640();
}

void func_0058FBB0()
{
    func_0058FBE0();
}

void func_0058FBC8()
{
    func_0058FC78();
}

s32 func_0058FD88()
{
    return 0;
}

s32 func_0058FD90()
{
    return 0;
}

void func_0058FFC8(s32 **arg0)
{
    *arg0 = &data_0070B978;
}

void func_0058FFD8(s32 **arg0)
{
    *arg0 = &data_0070B978;
}

void func_0058FFE8(s32 **arg0)
{
    *arg0 = &data_0070B978;
    func_005C8640();
}

typedef struct UnkObj58FD18
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj58FD18;

void func_0058FD18(UnkObj58FD18 *arg0, s32 arg1)
{
    arg0->mField04 = arg1;
}

typedef struct UnkObj58FD20
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj58FD20;

void func_0058FD20(UnkObj58FD20 *arg0, s32 arg1)
{
    arg0->mField08 = arg1;
}

void func_005D7260();

/* Synthesized from m2c (0x0058FDD8) */
void func_0058FDD8(void)
{
    func_005D7260();
}

void func_005D7280();

/* Synthesized from m2c (0x0058FDF0) */
void func_0058FDF0(void)
{
    func_005D7280();
}

typedef struct UnkObj58F9E8
{
    void *mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj58F9E8;

void func_0058F9E8(UnkObj58F9E8 *arg0)
{
    arg0->mField08 = 0;
    arg0->mField0C = 0;
    arg0->mField04 = 0;
    arg0->mField00 = &data_0070B8D8;
}

typedef struct UnkObj58FA08
{
    void *mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj58FA08;

void func_0058FA08(UnkObj58FA08 *arg0)
{
    arg0->mField08 = 0;
    arg0->mField0C = 0;
    arg0->mField04 = 0;
    arg0->mField00 = &data_0070B8D8;
}

void func_005FEA10(s32, s32, s32);

/* Synthesized from m2c (0x0058FAE8) */
typedef struct UnkObj58FAE8
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj58FAE8;

void func_0058FAE8(UnkObj58FAE8 *arg0, s32 arg1, s32 arg2)
{
    func_005FEA10(((u8 *)arg0) + 0x10, 0x1C, arg1);
    arg0->mField08 = arg2;
}

extern s32 data_0070B860;
void func_005949C8();

/* Synthesized from m2c (0x0058F318) */
void func_0058F318(s32 **arg0)
{
    *arg0 = &data_0070B860;
    func_005949C8();
    func_005C8640(arg0);
}

extern s32 data_0070B8E8;

/* Synthesized from m2c (0x0058FCB8) */
typedef struct UnkObj58FCB8
{
    void *mField00; /* 0x00 */
    void *mField04; /* 0x04 */
    void *mField08; /* 0x08 */
} UnkObj58FCB8;

void func_0058FCB8(UnkObj58FCB8 *arg0, s32 *arg1, s32 *arg2)
{
    s32 *var_a1;
    s32 *var_a2;

    var_a1 = arg1;
    var_a2 = arg2;
    arg0->mField00 = &data_0070B8E8;
    if (var_a1 == ((void *)0))
    {
        var_a1 = func_0058FDD8;
    }
    arg0->mField04 = var_a1;
    if (var_a2 == ((void *)0))
    {
        var_a2 = func_0058FDF0;
    }
    arg0->mField08 = var_a2;
    return;
}

/* Synthesized from m2c (0x0058FCE8) */
typedef struct UnkObj58FCE8
{
    void *mField00; /* 0x00 */
    void *mField04; /* 0x04 */
    void *mField08; /* 0x08 */
} UnkObj58FCE8;

void func_0058FCE8(UnkObj58FCE8 *arg0, s32 *arg1, s32 *arg2)
{
    s32 *var_a1;
    s32 *var_a2;

    var_a1 = arg1;
    var_a2 = arg2;
    arg0->mField00 = &data_0070B8E8;
    if (var_a1 == ((void *)0))
    {
        var_a1 = func_0058FDD8;
    }
    arg0->mField04 = var_a1;
    if (var_a2 == ((void *)0))
    {
        var_a2 = func_0058FDF0;
    }
    arg0->mField08 = var_a2;
    return;
}

/* Synthesized from m2c (0x0058FD28) */
s32 func_0058FD28(void *arg0, s32 arg1, s32 arg2)
{
    s32 (*temp_t3)(s32, s32);
    s32 var_v0;

    var_v0 = 0;
    temp_t3 = (*(s32 (**)(s32, s32))((u8 *)arg0 + 4));
    if (temp_t3 != ((void *)0))
    {
        var_v0 = temp_t3(arg1, arg2);
    }
    return var_v0;
}

/* Synthesized from m2c (0x0058FD58) */
void func_0058FD58(void *arg0, s32 arg1, s32 arg2)
{
    s32 (*temp_t3)(s32, s32);

    temp_t3 = (*(s32 (**)(s32, s32))((u8 *)arg0 + 8));
    if ((temp_t3 != ((void *)0)) && (arg1 != 0))
    {
        temp_t3(arg1, arg2);
    }
}

extern s32 data_0070B950;
void func_005A2498();

/* Synthesized from m2c (0x0058FF90) */
void func_0058FF90(s32 **arg0)
{
    *arg0 = &data_0070B950;
    func_005A2498();
    func_005C8640(arg0);
}

s32 func_00598768(s32, void *, s32);
s32 func_00598988(s32, void *, s32, s32);
void func_005D9A18(void *, const char *, ...);

/* Synthesized from m2c (0x0058F420) */
typedef struct UnkObj58F420
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj58F420;
typedef struct UnkObj58F420_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x3C];
} UnkObj58F420_sp0;

s32 func_0058F420(UnkObj58F420 *arg0, s32 arg1, s32 *arg2, s32 arg3)
{
    UnkObj58F420_sp0 sp0;
    s32 var_v0;

    func_005D9A18(&sp0, "errorContainer.%d.fieldName", arg0->mField04);
    if (func_00598988(arg0->mField00, &sp0, arg1, arg3) != 0)
    {
        func_005D9A18(&sp0, "errorContainer.%d.fieldError", arg0->mField04);
        *arg2 = func_00598768(arg0->mField00, &sp0, -1);
        var_v0 = 1;
        arg0->mField04 = (s32) (arg0->mField04 + 1);
    }
    else
    {
        arg0->mField04 = 0;
        var_v0 = 0;
    }
    return var_v0;
}

s32 func_0058FD98(void);

/* Synthesized from m2c (0x0058FE48) */
void func_0058FE48(s32 arg0)
{
    void **temp_v0;

    temp_v0 = func_0058FD98();
    (*(void (**)(void **, s32, s32))((u8 *)(*temp_v0) + 0xC))(temp_v0, arg0, 0);
    return;
}

/* Synthesized from m2c (0x0058FEC8) */
void func_0058FEC8(s32 arg0)
{
    void **temp_v0;

    temp_v0 = func_0058FD98();
    (*(void (**)(void **, s32, s32))((u8 *)(*temp_v0) + 0xC))(temp_v0, arg0, 0);
    return;
}

/* Synthesized from m2c (0x0058F2C8) */
void func_0058F2C8(s32 **arg0)
{
    *arg0 = &data_0070B860;
    func_005949C8();
    return;
}

/* Synthesized from m2c (0x0058F2F0) */
void func_0058F2F0(s32 **arg0)
{
    *arg0 = &data_0070B860;
    func_005949C8();
    return;
}

extern s32 data_0076EFB4;
void func_005D8110(const char *);

/* Synthesized from m2c (0x0058FD98) */
typedef struct UnkObj58FD98_elem
{
    s32 mField00; /* 0x00 */
} UnkObj58FD98_elem;

s32 func_0058FD98(void)
{
    s32 var_v0;

    var_v0 = ((UnkObj58FD98_elem *)(u8 *)(&data_0076EFB4))->mField00;
    if (var_v0 == 0)
    {
        func_005D8110("no FESL allocator defined\n");
        var_v0 = (*(s32 *)((u8 *)&data_0076EFB4));
    }
    return var_v0;
}

/* Synthesized from m2c (0x0058FF40) */
void func_0058FF40(s32 **arg0)
{
    *arg0 = &data_0070B950;
    func_005A2498();
    return;
}

/* Synthesized from m2c (0x0058FF68) */
void func_0058FF68(s32 **arg0)
{
    *arg0 = &data_0070B950;
    func_005A2498();
    return;
}

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_00592E40(s32);  // 0x00592E40
void func_005FFF80(s32); // 0x005FFF80

s32 func_0058FF08()
{
    s32 temp_v0;

    temp_v0 = func_00592E40(0x18);
    func_005FFF80(temp_v0);
    return temp_v0;
}

s32 func_0058F3A0(UnkObj58F420 *arg0, s32 arg1, s32 arg2)
{
    char key[0x40];

    func_005D9A18(key, "names.%d", arg0->mField04);
    if (!func_00598988(arg0->mField00, key, arg1, arg2))
    {
        return 0;
    }
    arg0->mField04++;
    return 1;
}

s32 func_0058F4D8(UnkObj58F420 *arg0, s32 arg1, s32 arg2)
{
    char key[0x40];

    func_005D9A18(key, "names.%d", arg0->mField04);
    if (!func_00598988(arg0->mField00, key, arg1, arg2))
    {
        return 0;
    }
    arg0->mField04++;
    return 1;
}

s32 func_0058F558(UnkObj58F420 *arg0, s32 arg1, s32 arg2)
{
    char key[0x40];

    func_005D9A18(key, "subAccounts.%d", arg0->mField04);
    if (!func_00598988(arg0->mField00, key, arg1, arg2))
    {
        return 0;
    }
    arg0->mField04++;
    return 1;
}

s32 func_0058FE08(u32 arg0)
{
    void **alloc = (void **)func_0058FD98();

    return (*(s32 (**)(void **, u32, s32))((u8 *)(*alloc) + 8))(alloc, arg0, 0);
}

s32 func_0058FE88(u32 arg0)
{
    void **alloc = (void **)func_0058FD98();

    return (*(s32 (**)(void **, u32, s32))((u8 *)(*alloc) + 8))(alloc, arg0, 0);
}

typedef struct UnkObj58FC78
{
    u8 pad00[8];
    void (*mField08)();
} UnkObj58FC78;

void func_0058FC78(void)
{
    if (data_0076EFB4 != 0)
    {
        ((UnkObj58FC78 *)data_0076EFB4)->mField08((UnkObj58FC78 *)data_0076EFB4, 0);
        data_0076EFB4 = 0;
    }
}

void func_005D9A90(const char *, const char *, ...);

typedef struct UnkObj58FA68
{
    s32 mField00;
    u32 mField04;
    s32 mField08;
} UnkObj58FA68;

void func_0058FA68(UnkObj58FA68 *arg0, const char *arg1, s32 arg2)
{
    s32 a;
    s32 b;
    s32 c;
    s32 d;

    func_005D9A90(arg1, "%d.%d.%d.%d", &a, &b, &c, &d);
    arg0->mField08 = arg2;
    arg0->mField04 = (a << 24) + (b << 16) + (c << 8) + d;
}
