#include "common/types.h"
#include "game/player.h"
#include "game/view.h"

// Functions of 0x00190000..0x00193FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

// name: TS2 OPM53 SCUS-97176 symtab propDrawLine (prop/prop.c)
void propDrawLine()
{
}

// name: TS2 OPM53 SCUS-97176 symtab propDrawRec (prop/prop.c)
void propDrawRec()
{
}

void func_00193828()
{
}

void func_00193848()
{
}

void func_00193868()
{
}

void func_00193888()
{
}

void func_001938A8()
{
}

void func_001938C8()
{
}

void func_001938E8()
{
}

s32 func_00193908()
{
    return 0;
}

void func_00193928()
{
}

void matrixVecMulAligned(s32, void *);

/* Synthesized from m2c (0x00191D70) */
typedef struct UnkObj191D70
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj191D70;
typedef struct UnkObj191D70_arg1
{
    char pad00[0x31];
    s8 mField31; /* 0x31 */
    char pad32[0x32];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0x138];
    f32 mField1A8; /* 0x1A8 */
    f32 mField1AC; /* 0x1AC */
    f32 mField1B0; /* 0x1B0 */
} UnkObj191D70_arg1;

void func_00191D70(UnkObj191D70 *arg0, UnkObj191D70_arg1 *arg1)
{
    arg0->mField00 = (f32) (arg1->mField64 + arg1->mField1A8);
    arg0->mField04 = (f32) (arg1->mField68 + arg1->mField1AC);
    arg0->mField08 = (f32) (arg1->mField6C + arg1->mField1B0);
    if (arg1->mField31 == 1)
    {
        matrixVecMulAligned(currentview->inv_modelviewmtx, arg0);
    }
}

void dlSetPerspectiveMatrix(s32);
void windowGfx();

/* Synthesized from m2c (0x00193BB8) */

void func_00193BB8(void)
{
    windowGfx();
    dlSetPerspectiveMatrix(currentview->perspmtx);
}

void func_0038A4B8(void *);
void func_004F9C30();

/* Synthesized from m2c (0x00191410) */
typedef struct UnkObj191410_arg1
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj191410_arg1;
typedef struct UnkObj191410_temp_s1
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
    char pad18[0x13FC];
    s32 mField1414; /* 0x1414 */
} UnkObj191410_temp_s1;

void func_00191410(s32 arg0, UnkObj191410_arg1 *arg1)
{
    s32 temp_s2;
    void *temp_s1;

    temp_s1 = (s32)players + (arg0 * 0x1430);
    temp_s2 = ((UnkObj191410_temp_s1 *)temp_s1)->mField14;
    func_004F9C30(arg0, arg1->mField2C);
    (*(void (**)(void *, s32))((u8 *)arg1 + 0x154))(arg1, temp_s2);
    ((UnkObj191410_temp_s1 *)temp_s1)->mField1414 = 1;
    func_0038A4B8(arg1);
}

/* Synthesized from m2c (0x00193190) */
typedef struct UnkObj193190
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj193190;
typedef struct UnkObj193190_temp_a0
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj193190_temp_a0;

void func_00193190(UnkObj193190 *arg0, s32 arg1, s32 arg2)
{
    void *temp_a0;

    if (arg0 != ((void *)0))
    {
        temp_a0 = arg0->mField04;
        if ((temp_a0 != ((void *)0)) && (arg1 >= 0) && (arg1 < 0x20))
        {
            if (arg2 != 0)
            {
                ((UnkObj193190_temp_a0 *)temp_a0)->mField40 = ((UnkObj193190_temp_a0 *)temp_a0)->mField40 | (1 << arg1);
            }
            else
            {
                ((UnkObj193190_temp_a0 *)temp_a0)->mField40 = ((UnkObj193190_temp_a0 *)temp_a0)->mField40 & ~(1 << arg1);
            }
        }
    }
}

typedef struct UnkObj191B08_out
{
    f32 x;
    f32 y;
    f32 z;
} UnkObj191B08_out;

typedef struct UnkObj191B08_in
{
    u8 pad00[0x64];
    f32 mField64;
    f32 mField68;
    f32 mField6C;
    u8 pad70[0x138];
    f32 mField1A8;
    f32 mField1AC;
    f32 mField1B0;
    u8 pad1B4[0x10C];
    s32 mField2C0;
    f32 mField2C4[3];
} UnkObj191B08_in;

void func_00191B08(UnkObj191B08_out *arg0, UnkObj191B08_in *arg1, s32 arg2, s32 arg3)
{
    s32 idx = arg2 - 1;

    arg2 = (arg1->mField2C0 >> (arg2 * 2)) & 3;
    switch (arg2)
    {
    case 0:
        switch (arg3)
        {
        case 0:
            arg0->x = arg1->mField64;
            arg0->y = arg1->mField68;
            arg0->z = arg1->mField6C;
            break;
        case 1:
            arg0->x = arg1->mField1A8;
            arg0->y = arg1->mField1AC;
            arg0->z = arg1->mField1B0;
            break;
        case 2:
            arg0->x = arg1->mField64 + arg1->mField1A8;
            arg0->y = arg1->mField68 + arg1->mField1AC;
            arg0->z = arg1->mField6C + arg1->mField1B0;
            break;
        }
        break;
    case 1:
    {
        f32 m = arg1->mField2C4[idx];
        f32 v = m - (arg1->mField64 - m);
        switch (arg3)
        {
        case 0:
            arg0->x = v;
            arg0->y = arg1->mField68;
            arg0->z = arg1->mField6C;
            break;
        case 1:
            arg0->x = -arg1->mField1A8;
            arg0->y = arg1->mField1AC;
            arg0->z = arg1->mField1B0;
            break;
        case 2:
            arg0->x = v - arg1->mField1A8;
            arg0->y = arg1->mField68 + arg1->mField1AC;
            arg0->z = arg1->mField6C + arg1->mField1B0;
            break;
        }
        break;
    }
    case 2:
    {
        f32 m = arg1->mField2C4[idx];
        f32 v = m - (arg1->mField68 - m);
        switch (arg3)
        {
        case 0:
            arg0->x = arg1->mField64;
            arg0->y = v;
            arg0->z = arg1->mField6C;
            break;
        case 1:
            arg0->x = arg1->mField1A8;
            arg0->y = -arg1->mField1AC;
            arg0->z = arg1->mField1B0;
            break;
        case 2:
            arg0->x = arg1->mField64 + arg1->mField1A8;
            arg0->y = v - arg1->mField1AC;
            arg0->z = arg1->mField6C + arg1->mField1B0;
            break;
        }
        break;
    }
    case 3:
    {
        f32 m = arg1->mField2C4[idx];
        f32 v = m - (arg1->mField6C - m);
        switch (arg3)
        {
        case 0:
            arg0->x = arg1->mField64;
            arg0->y = arg1->mField68;
            arg0->z = v;
            break;
        case 1:
            arg0->x = arg1->mField1A8;
            arg0->y = arg1->mField1AC;
            arg0->z = -arg1->mField1B0;
            break;
        case 2:
            arg0->x = arg1->mField64 + arg1->mField1A8;
            arg0->y = arg1->mField68 + arg1->mField1AC;
            arg0->z = v - arg1->mField1B0;
            break;
        }
        break;
    }
    }
}

extern s32 * data_0064ABB0;
extern s32 * data_0064AEB0;
void func_00170718();
void func_00170928();
void func_0018B720(void *, s32, s32);
void func_0018F978(void *);
void func_0018FE08(void *);
void hudHealthArmourTick(s32, void *);
void func_0029A670();
void func_004EF768();

/* Synthesized from m2c (0x00191288) */
typedef struct UnkObj191288_var_s0
{
    char pad00[0x78];
    s32 mField78; /* 0x78 */
    char pad7C[0x1EC];
    s32 mField268; /* 0x268 */
} UnkObj191288_var_s0;
typedef struct UnkObj191288_var_s0_2
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
    char pad1C[0x5C];
    s32 mField78; /* 0x78 */
} UnkObj191288_var_s0_2;

typedef struct Obj191288 { struct Obj191288 *next; u8 pad4[0x14]; u32 mField18; u8 pad1C[0x5C]; s32 mField78; u8 pad7C[0xE8]; void (*mField164)(struct Obj191288 *, s32); u8 pad168[0x100]; s32 mField268; } Obj191288;

void func_00191288(void)
{    Obj191288 *p;

    func_00170718();
    func_004EF768();
    func_0029A670();
    p = (Obj191288 *)(data_0064AEB0 = data_0064ABB0);
    if (p != NULL) {
        do {
            if (p->mField78 == 0) {
                func_0018B720(p, 4, 0);
                if (p->mField164 != NULL) {
                    p->mField164(p, 0);
                }
                if (p->mField268 != 0) {
                    hudHealthArmourTick(p->mField268, p);
                }
            }
            p = (Obj191288 *)(data_0064AEB0 = *(void **)data_0064AEB0);
        } while (p != NULL);
    }
    p = (Obj191288 *)(data_0064AEB0 = data_0064ABB0);
    if (p != NULL) {
        do {
            if (p->mField78 != 0) {
                func_0018B720(p, 4, 0);
                if (p->mField164 != NULL) {
                    p->mField164(p, 0);
                }
                if (p->mField18 & 1) {
                    func_0018FE08(p);
                }
                p->mField18 |= 2;
            }
            p = (Obj191288 *)(data_0064AEB0 = *(void **)data_0064AEB0);
        } while (p != NULL);
    }
    p = (Obj191288 *)(data_0064AEB0 = data_0064ABB0);
    if (p != NULL) {
        do {
            func_0018F978(p);
            p = (Obj191288 *)(data_0064AEB0 = *(void **)data_0064AEB0);
        } while (p != NULL);
    }
    func_00170928();
    return;
}
