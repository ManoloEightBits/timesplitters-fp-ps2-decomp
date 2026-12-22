#include "common/types.h"

// Functions of 0x0035C000..0x0035FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_005D7F08(void *, s32, s32); // 0x005D7F08
extern s32 data_00696668;
extern s32 data_00828720;

void func_0035C0A8()
{
}

void func_0035C510()
{
    data_00828720 = 1;
}

void func_0035F140()
{
}

void func_0035FE00()
{
    func_005D7F08(&data_00696668, 0, 0x2C);
}

void func_003E6088(s32, s32);
void func_0035EA60(s32 arg0)
{
    func_003E6088(arg0, 2);
}

void func_003E6088(s32, s32);
void func_0035EA88(s32 arg0)
{
    func_003E6088(arg0, 8);
}

void func_003E6088(s32, s32);
void func_0035EAB0(s32 arg0)
{
    func_003E6088(arg0, 3);
}

void func_003E6088(s32, s32);
void func_0035EAD8(s32 arg0)
{
    func_003E6088(arg0, 4);
}

void func_003E6088(s32, s32);
void func_0035EB00(s32 arg0)
{
    func_003E6088(arg0, 6);
}

void func_003E6088(s32, s32);
void func_0035EB28(s32 arg0)
{
    func_003E6088(arg0, 7);
}

void func_003E6088(s32, s32);
void func_0035EB50(s32 arg0)
{
    func_003E6088(arg0, 0);
}

void func_0035C200();
void func_0018C060(void *, s32, void *);
void *func_003960C0(s32);

/* Synthesized from m2c (0x0035C4B8) */
typedef struct UnkObj35C4B8_temp_v0
{
    char pad00[0x1A0];
    s32 mField1A0; /* 0x1A0 */
    s32 mField1A4; /* 0x1A4 */
} UnkObj35C4B8_temp_v0;

void func_0035C4B8(void)
{
    void *temp_v0;

    temp_v0 = func_003960C0(0x4A42504B);
    func_0018C060(temp_v0, 3, func_0035C200);
    ((UnkObj35C4B8_temp_v0 *)temp_v0)->mField1A0 = 0;
    ((UnkObj35C4B8_temp_v0 *)temp_v0)->mField1A4 = 0;
}

void func_00361828();

/* Synthesized from m2c (0x0035ED78) */
typedef struct UnkObj35ED78
{
    char pad00[0x60];
    s32 mField60; /* 0x60 */
} UnkObj35ED78;

void func_0035ED78(UnkObj35ED78 *arg0)
{
    if (arg0->mField60 == 0x52424352)
    {
        func_00361828(arg0, 0);
    }
}

void func_00375BF8(s32, f32);

/* Synthesized from m2c (0x0035DCD0) */
void func_0035DCD0(void)
{
    func_00375BF8(9, 0.0f);
}

void func_00295AB0(); // 0x00295AB0
void func_0035DCD0(); // 0x0035DCD0

void func_0035DD50()
{
    func_00295AB0();
    func_0035DCD0();
}

/* Synthesized from m2c (0x0035EA38) */
void func_0035EA38(s32 arg0)
{
    func_003E6088(arg0, 1);
}

/* Synthesized from m2c (0x0035C0C8) */
typedef struct UnkObj35C0C8_temp_t2
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
} UnkObj35C0C8_temp_t2;
typedef struct UnkObj35C0C8_elem
{
    char pad00[0xAC];
    s32 mFieldAC; /* 0xAC */
} UnkObj35C0C8_elem;

void func_0035C0C8(void **arg0)
{
    void *temp_t2;

    temp_t2 = (*(void **)((u8 *)(func_003960C0(((UnkObj35C0C8_elem *)(u8 *)(*arg0))->mFieldAC)) + 0x7C));
    if (((UnkObj35C0C8_temp_t2 *)temp_t2)->mField38 == 0)
    {
        ((UnkObj35C0C8_temp_t2 *)temp_t2)->mField38 = 1;
    }
}
