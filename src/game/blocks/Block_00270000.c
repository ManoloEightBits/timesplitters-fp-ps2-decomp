#include "common/types.h"
#include "game/view.h"
#include "game/player.h"

// Functions of 0x00270000..0x00273FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

// name: TS2 OPM53 SCUS-97176 symtab bcd2int (util/rtc.c)
s32 bcd2int(s32 arg0)
{
    return ((arg0 >> 4) * 0xA) + (arg0 & 0xF);
}

/* Synthesized from m2c (0x00270D90) */
typedef struct UnkObj270D90
{
    s32 mField00; /* 0x00 */
    char pad04[0x14];
    s32 mField18; /* 0x18 */
} UnkObj270D90;

void func_00270D90(UnkObj270D90 *arg0)
{
    arg0->mField18 = 0;
    arg0->mField00 = -1;
}

/* Synthesized from m2c (0x00270E58) */
typedef struct UnkObj270E58
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    char pad10[0x8];
    s32 mField18; /* 0x18 */
} UnkObj270E58;

void func_00270E58(UnkObj270E58 *arg0, s32 arg1)
{
    arg0->mField0C = arg1;
    arg0->mField18 = -1;
}

extern char data_00668AB0;

/* Synthesized from m2c (0x00272D40) */
typedef struct UnkObj272D40_temp_a0
{
    char pad00[0xF4];
    s32 mFieldF4; /* 0xF4 */
    s32 mFieldF8; /* 0xF8 */
} UnkObj272D40_temp_a0;

void func_00272D40(s32 arg0)
{
    void *temp_a0;

    if (arg0 >= 0)
    {
        temp_a0 = (arg0 * 0x114) + &data_00668AB0;
        if (((UnkObj272D40_temp_a0 *)temp_a0)->mFieldF4 != 0)
        {
            ((UnkObj272D40_temp_a0 *)temp_a0)->mFieldF8 = 3;
        }
    }
}

struct UnkObj270DB8;
struct UnkObj270DB8;
void func_00270DB8(struct UnkObj270DB8 *arg0);
struct UnkObj270DF8;
void func_00270DF8(struct UnkObj270DF8 *arg0, s32 arg1, s32 arg2, s32 arg3);
struct UnkObj270E20;
void func_00270E20(struct UnkObj270E20 *arg0, s32 arg1);

/* Synthesized from m2c (0x00270E80) */
typedef struct UnkObj270E80
{
    char pad00[0xE0];
    s32 mFieldE0; /* 0xE0 */
    char padE4[0x14];
    s32 mFieldF8; /* 0xF8 */
    s32 mFieldFC; /* 0xFC */
    s32 mField100; /* 0x100 */
    s32 mField104; /* 0x104 */
} UnkObj270E80;

void func_00270E80(UnkObj270E80 *arg0)
{
    void *var_s0;

    arg0->mFieldFC = 0;
    var_s0 = arg0;
    arg0->mField100 = 0;
    arg0->mField104 = 0;
    arg0->mFieldF8 = 0;
    arg0->mFieldE0 = 0;
    do
    {
        func_00270DB8((s32) var_s0);
        var_s0 += 0x1C;
    } while ((s32) var_s0 < (s32) (((u8 *)arg0) + 0xE0));
}

/* Synthesized from m2c (0x00270F88) */
typedef struct UnkObj270F88
{
    char pad00[0xE0];
    s32 mFieldE0; /* 0xE0 */
} UnkObj270F88;

void func_00270F88(UnkObj270F88 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    func_00270DF8(((u8 *)arg0) + (arg0->mFieldE0 * 0x1C), arg1, arg2, arg3);
}

/* Synthesized from m2c (0x00270FC0) */
typedef struct UnkObj270FC0
{
    char pad00[0xE0];
    s32 mFieldE0; /* 0xE0 */
} UnkObj270FC0;

void func_00270FC0(UnkObj270FC0 *arg0, s32 arg1)
{
    func_00270E20(((u8 *)arg0) + (arg0->mFieldE0 * 0x1C), arg1);
}

extern f32 data_00661CFC;
extern s32 data_00668718;
extern char data_00668F00;
void func_00272D88(void *, s32);
s32 func_0013B400();
struct UnkObj270F20;
struct UnkObj270F20;
void func_00270F20(struct UnkObj270F20 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
struct UnkObj270FF8;
void func_00270FF8(struct UnkObj270FF8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void *func_0039F310(s32);

extern u8 data_00628E9D;

/* Synthesized from m2c (0x002710D0) */
void func_002710D0(void)
{
    s32 *var_t3;
    s32 var_t2;

    var_t3 = &data_00668F00;
    var_t2 = 3;
    do
    {
        *var_t3 = 0;
        if ((data_00628E9D == 0xA) && (lvnumplayers >= 2))
        {
            *var_t3 = 0xFFFF;
        }
        var_t2 -= 1;
        var_t3 = (s32 *)((u8 *)var_t3 + 4);
    } while (var_t2 >= 0);
}

struct UnkObj270EE8;
struct UnkObj270EE8;
void func_00270EE8(struct UnkObj270EE8 *arg0);

/* Synthesized from m2c (0x00271078) */
void func_00271078(void)
{
    s32 *var_s0;

    var_s0 = &data_00668AB0;
    do
    {
        func_00270EE8((s32) var_s0);
        var_s0 = (s32 *)((u8 *)var_s0 + 0x114);
    } while ((s32) var_s0 < (s32) (&data_00668AB0 + 0x450));
}

/* Synthesized from m2c (0x00272B50) */
typedef struct UnkObj272B50_temp_s1
{
    char pad00[0xE0];
    s32 mFieldE0; /* 0xE0 */
} UnkObj272B50_temp_s1;
typedef struct UnkObj272B50_temp_s3
{
    char pad00[0x24];
    s32 mField24; /* 0x24 */
} UnkObj272B50_temp_s3;
typedef struct UnkObj272B50_temp_v0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj272B50_temp_v0;
typedef struct UnkObj272B50_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj272B50_elem;

void func_00272B50(s32 arg0, s32 arg1)
{
    f32 temp_f20;
    s32 *temp_t2;
    s32 temp_t3;
    void *temp_s1;
    void *temp_s3;
    void *temp_v0;

    if ((arg0 >= 0) && (func_0013B400() == 0))
    {
        temp_f20 = data_00661CFC * 42.0f * 3.0f;
        temp_s1 = (arg0 * 0x114) + &data_00668AB0;
        temp_v0 = func_0039F310(((UnkObj272B50_elem *)(u8 *)(((arg0 * 0x1430) + (s32)players)))->mField14);
        if (temp_v0 != ((void *)0))
        {
            temp_t2 = (arg0 * 4) + &data_00668F00;
            temp_t3 = *temp_t2;
            temp_s3 = ((UnkObj272B50_temp_v0 *)temp_v0)->mField7C;
            if (!(temp_t3 & 0x4000))
            {
                *temp_t2 = temp_t3 | 0x4000;
                func_00270E80(temp_s1);
                func_00270F20(temp_s1, data_00668718 + currentwindow->left, (s32) temp_f20, 0xC8, arg0);
                func_00270F88(temp_s1, arg1, 3, 1);
                ((UnkObj272B50_temp_s1 *)temp_s1)->mFieldE0 = (s32) (((UnkObj272B50_temp_s1 *)temp_s1)->mFieldE0 + 1);
                func_00270FF8(temp_s1, 0x15B7, 0x17, 0x12);
                func_00270FF8(temp_s1, 0x15B8, 0x14, 0x12);
                if (!(((UnkObj272B50_temp_s3 *)temp_s3)->mField24 & 1))
                {
                    func_00270FF8(temp_s1, 0x15FC, 0x16, 0x12);
                }
                func_00270FF8(temp_s1, 0x15FA, 0x15, 0x12);
                func_00270F88(temp_s1, 0x15C0, 0x12, 0);
                ((UnkObj272B50_temp_s1 *)temp_s1)->mFieldE0 = (s32) (((UnkObj272B50_temp_s1 *)temp_s1)->mFieldE0 + 1);
                func_00272D88(temp_s1, arg0);
            }
        }
    }
}

/* Synthesized from m2c (0x00270DB8) */
typedef struct UnkObj270DB8
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj270DB8;

void func_00270DB8(UnkObj270DB8 *arg0)
{
    func_00270D90(arg0);
    arg0->mField0C = -1;
}

/* Synthesized from m2c (0x00270DF8) */
typedef struct UnkObj270DF8
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj270DF8;

void func_00270DF8(UnkObj270DF8 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    arg0->mField00 = arg1;
    arg0->mField04 = arg2;
    arg0->mField08 = arg3;
}

/* Synthesized from m2c (0x00270EE8) */
typedef struct UnkObj270EE8
{
    char pad00[0xE4];
    s32 mFieldE4; /* 0xE4 */
    s32 mFieldE8; /* 0xE8 */
    s32 mFieldEC; /* 0xEC */
    s32 mFieldF0; /* 0xF0 */
    s32 mFieldF4; /* 0xF4 */
} UnkObj270EE8;

void func_00270EE8(UnkObj270EE8 *arg0)
{
    arg0->mFieldE4 = 0;
    arg0->mFieldE8 = 0;
    arg0->mFieldEC = 0;
    arg0->mFieldF0 = 0;
    arg0->mFieldF4 = 0;
    func_00270E80(arg0);
}

/* Synthesized from m2c (0x00273E58) */
typedef struct UnkObj273E58
{
    char pad00[0x1];
    u8 mField01; /* 0x01 */
    u8 mField02; /* 0x02 */
    u8 mField03; /* 0x03 */
    char pad04[0x1];
    u8 mField05; /* 0x05 */
    u8 mField06; /* 0x06 */
    u8 mField07; /* 0x07 */
} UnkObj273E58;

// name: TS2 OPM53 SCUS-97176 symtab clock2u32 (util/rtc.c)
s32 clock2u32(UnkObj273E58 *arg0)
{
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_s4;

    temp_s2 = bcd2int(arg0->mField07) * 0x01EA6E00;
    temp_s3 = (bcd2int(arg0->mField06) * 0x28DE80) - 0x28DE80;
    temp_s4 = (bcd2int(arg0->mField05) * 0x15180) - 0x15180;
    temp_s0 = bcd2int(arg0->mField03) * 0xE10;
    int tmp1 = (bcd2int(arg0->mField02) * 0x3C);
    return temp_s2 + bcd2int(arg0->mField01) + ((temp_s0 + temp_s4) + (temp_s3 + tmp1));
}

/* Synthesized from m2c (0x00270E20) */
typedef struct UnkObj270E20
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj270E20;
typedef struct UnkObj270E20_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj270E20_elem;

void func_00270E20(UnkObj270E20 *arg0, s32 arg1)
{
    s32 temp_t2;

    temp_t2 = arg0->mField18;
    ((UnkObj270E20_elem *)(u8 *)(((temp_t2 * 4) + (u8 *)arg0)))->mField0C = arg1;
    arg0->mField18 = (s32) (temp_t2 + 1);
}

/* Synthesized from m2c (0x00270FF8) */
typedef struct UnkObj270FF8
{
    char pad00[0xE0];
    s32 mFieldE0; /* 0xE0 */
} UnkObj270FF8;

void func_00270FF8(UnkObj270FF8 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    func_00270DF8(((u8 *)arg0) + (arg0->mFieldE0 * 0x1C), arg1, arg3, 0);
    func_00270E58(((u8 *)arg0) + (arg0->mFieldE0 * 0x1C), arg2);
    arg0->mFieldE0 = (s32) (arg0->mFieldE0 + 1);
}

/* Synthesized from m2c (0x00270F20) */
typedef struct UnkObj270F20
{
    char pad00[0xE4];
    s32 mFieldE4; /* 0xE4 */
    s32 mFieldE8; /* 0xE8 */
    s32 mFieldEC; /* 0xEC */
    char padF0[0x4];
    s32 mFieldF4; /* 0xF4 */
    char padF8[0x10];
    f32 mField108; /* 0x108 */
    f32 mField10C; /* 0x10C */
    f32 mField110; /* 0x110 */
} UnkObj270F20;
typedef struct UnkObj270F20_temp_a4
{
    char pad00[0xC4];
    f32 mFieldC4; /* 0xC4 */
    f32 mFieldC8; /* 0xC8 */
    f32 mFieldCC; /* 0xCC */
} UnkObj270F20_temp_a4;

void func_00270F20(UnkObj270F20 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    void *temp_a4;

    arg0->mFieldE4 = arg1;
    arg0->mFieldE8 = arg2;
    arg0->mFieldEC = arg3;
    temp_a4 = (arg4 * 0x1430) + (s32)players;
    arg0->mFieldF4 = 1;
    arg0->mField108 = (f32) ((UnkObj270F20_temp_a4 *)temp_a4)->mFieldC4;
    arg0->mField10C = (f32) ((UnkObj270F20_temp_a4 *)temp_a4)->mFieldC8;
    arg0->mField110 = (f32) ((UnkObj270F20_temp_a4 *)temp_a4)->mFieldCC;
    func_00270E80(arg0);
}

extern s32 data_0066871C;
extern f32 data_00661CF8;
extern s32 data_0066EBB0;

/* Synthesized from m2c (0x00272168) */
typedef struct UnkObj272168_temp_s0
{
    char pad00[0xE0];
    s32 mFieldE0; /* 0xE0 */
} UnkObj272168_temp_s0;
typedef struct UnkObj272168_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s32 mField08; /* 0x08 */
} UnkObj272168_elem;

void func_00272168(s32 arg0, s32 arg1)
{
    if (arg0 >= 0)
    {
        s32 *shown = &((s32 *)&data_00668F00)[arg0];

        if (!(*shown & 0x100))
        {
            UnkObj272168_temp_s0 *text = (UnkObj272168_temp_s0 *)((u8 *)&data_00668AB0 + arg0 * 0x114);

            *shown |= 0x100;
            func_00270E80(text);
            {
            s32 top = data_0066871C + currentwindow->top;
            f32 down = (arg0 ? data_0066EBB0 / 2 + top : top) + data_00661CFC * 32.0f;
            s32 left = ((UnkObj272168_elem *)&data_00668718)->mField00 + currentwindow->left;
            s32 right = currentwindow->right - ((UnkObj272168_elem *)&data_00668718)->mField08;
            f32 across = left + (right - left) * 0.05f * data_00661CF8;
            func_00270F20(text, (s32)(across), (s32)(down), 0xC8, arg0);
            }
            func_00270F88(text, arg1, 3, 1);
            text->mFieldE0++;
            func_00270FF8(text, 0x15B7, 0x17, 0x12);
            func_00270FF8(text, 0x15B8, 0x14, 0x12);
            func_00270FF8(text, 0x15B5, 0x16, 0x12);
            func_00270F88(text, 0x15C0, 0x12, 0);
            text->mFieldE0++;
            func_00270F88(text, 0x15BF, 0x12, 0);
            text->mFieldE0++;
            func_00272D88(text, arg0);
        }
    }
}

extern s32 lvlevelnum;
typedef struct UnkObj271130_hint
{
    char pad00[0xE0];
    s32 mFieldE0; /* 0xE0 */
} UnkObj271130_hint;
typedef struct UnkObj271130_hintBox
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj271130_hintBox;

/* Synthesized from m2c (0x00271130) */
typedef struct UnkObj271130_temp_s1
{
    char pad00[0xE0];
    s32 mFieldE0; /* 0xE0 */
} UnkObj271130_temp_s1;
typedef struct UnkObj271130_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s32 mField08; /* 0x08 */
} UnkObj271130_elem;

void func_00271130(s32 arg0)
{
    if (arg0 >= 0 && lvlevelnum == 2)
    {
        s32 *shown = &((s32 *)&data_00668F00)[arg0];

        if (!(*shown & 0x1))
        {
            UnkObj271130_hint *text = (UnkObj271130_hint *)((u8 *)&data_00668AB0 + arg0 * 0x114);

            *shown |= 0x1;
            func_00270E80(text);
            func_00270F20(text, (s32)((data_00668718 + currentwindow->left) + ((currentwindow->right - ((UnkObj271130_hintBox *)&data_00668718)->mField08) - (data_00668718 + currentwindow->left)) * 0.05f * data_00661CF8), (s32)((arg0 ? data_0066EBB0 / 2 : 0) + (data_0066871C + currentwindow->top) + data_00661CFC * 32.0f), 0xC8, arg0);
            func_00270F88(text, 0x16D5, 3, 1);
            text->mFieldE0++;
            func_00270FF8(text, 0x1772, 0x0, 0x12);
            func_00270FF8(text, 0x177A, 0xE, 0x12);
            func_00270FF8(text, 0x177E, 0x3, 0x12);
            func_00270FF8(text, 0x1783, 0xB, 0x12);
            func_00272D88(text, arg0);
        }
    }
}

typedef struct UnkObj271330_hint
{
    char pad00[0xE0];
    s32 mFieldE0; /* 0xE0 */
} UnkObj271330_hint;
typedef struct UnkObj271330_hintBox
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj271330_hintBox;

/* Synthesized from m2c (0x00271330) */
typedef struct UnkObj271330_temp_s1
{
    char pad00[0xE0];
    s32 mFieldE0; /* 0xE0 */
} UnkObj271330_temp_s1;
typedef struct UnkObj271330_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s32 mField08; /* 0x08 */
} UnkObj271330_elem;

void func_00271330(s32 arg0)
{
    if (arg0 >= 0 && lvlevelnum == 2)
    {
        s32 *shown = &((s32 *)&data_00668F00)[arg0];

        if (!(*shown & 0x4))
        {
            UnkObj271330_hint *text = (UnkObj271330_hint *)((u8 *)&data_00668AB0 + arg0 * 0x114);

            *shown |= 0x4;
            func_00270E80(text);
            func_00270F20(text, (s32)((data_00668718 + currentwindow->left) + ((currentwindow->right - ((UnkObj271330_hintBox *)&data_00668718)->mField08) - (data_00668718 + currentwindow->left)) * 0.05f * data_00661CF8), (s32)((arg0 ? data_0066EBB0 / 2 : 0) + (data_0066871C + currentwindow->top) + data_00661CFC * 32.0f), 0xC8, arg0);
            func_00270F88(text, 0x1702, 3, 1);
            text->mFieldE0++;
            func_00270FF8(text, 0x177F, 0x1, 0x12);
            func_00272D88(text, arg0);
        }
    }
}

typedef struct UnkObj2714F8_hint
{
    char pad00[0xE0];
    s32 mFieldE0; /* 0xE0 */
} UnkObj2714F8_hint;
typedef struct UnkObj2714F8_hintBox
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj2714F8_hintBox;

/* Synthesized from m2c (0x002714F8) */
typedef struct UnkObj2714F8_temp_s1
{
    char pad00[0xE0];
    s32 mFieldE0; /* 0xE0 */
} UnkObj2714F8_temp_s1;
typedef struct UnkObj2714F8_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s32 mField08; /* 0x08 */
} UnkObj2714F8_elem;

void func_002714F8(s32 arg0)
{
    if (arg0 >= 0)
    {
        s32 *shown = &((s32 *)&data_00668F00)[arg0];

        if (!(*shown & 0x8000))
        {
            UnkObj2714F8_hint *text = (UnkObj2714F8_hint *)((u8 *)&data_00668AB0 + arg0 * 0x114);

            *shown |= 0x8000;
            func_00270E80(text);
            func_00270F20(text, (s32)((data_00668718 + currentwindow->left) + ((currentwindow->right - ((UnkObj2714F8_hintBox *)&data_00668718)->mField08) - (data_00668718 + currentwindow->left)) * 0.05f * data_00661CF8), (s32)((arg0 ? data_0066EBB0 / 2 : 0) + (data_0066871C + currentwindow->top) + data_00661CFC * 32.0f), 0xC8, arg0);
            func_00270F88(text, 0x178E, 3, 1);
            text->mFieldE0++;
            func_00272D88(text, arg0);
        }
    }
}

typedef struct UnkObj271698_hint
{
    char pad00[0xE0];
    s32 mFieldE0; /* 0xE0 */
} UnkObj271698_hint;
typedef struct UnkObj271698_hintBox
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj271698_hintBox;

/* Synthesized from m2c (0x00271698) */
typedef struct UnkObj271698_temp_s0
{
    char pad00[0xE0];
    s32 mFieldE0; /* 0xE0 */
} UnkObj271698_temp_s0;
typedef struct UnkObj271698_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s32 mField08; /* 0x08 */
} UnkObj271698_elem;

void func_00271698(s32 arg0)
{
    if (arg0 >= 0 && !(((s32 *)&data_00668F00)[arg0] & 0x1000))
    {
        UnkObj271698_hint *text = (UnkObj271698_hint *)((u8 *)&data_00668AB0 + arg0 * 0x114);

        func_00270E80(text);
        func_00270F20(text, (s32)((data_00668718 + currentwindow->left) + ((currentwindow->right - ((UnkObj271698_hintBox *)&data_00668718)->mField08) - (data_00668718 + currentwindow->left)) * 0.05f * data_00661CF8), (s32)((arg0 ? data_0066EBB0 / 2 : 0) + (data_0066871C + currentwindow->top) + data_00661CFC * 32.0f), 0xC8, arg0);
        func_00270F88(text, 0x16EA, 3, 1);
        text->mFieldE0++;
        func_00270F88(text, 0x1788, 0x12, 0);
        text->mFieldE0++;
        func_00270F88(text, 0x1789, 0x12, 0);
        func_00270FC0(text, 0);
        func_00270FC0(text, 0);
        text->mFieldE0++;
        func_00272D88(text, arg0);
    }
}

typedef struct UnkObj271888_hint
{
    char pad00[0xE0];
    s32 mFieldE0; /* 0xE0 */
} UnkObj271888_hint;
typedef struct UnkObj271888_hintBox
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj271888_hintBox;

/* Synthesized from m2c (0x00271888) */
typedef struct UnkObj271888_temp_s1
{
    char pad00[0xE0];
    s32 mFieldE0; /* 0xE0 */
} UnkObj271888_temp_s1;
typedef struct UnkObj271888_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s32 mField08; /* 0x08 */
} UnkObj271888_elem;

void func_00271888(s32 arg0)
{
    if (arg0 >= 0 && !(((s32 *)&data_00668F00)[arg0] & 0x2000))
    {
        UnkObj271888_hint *text = (UnkObj271888_hint *)((u8 *)&data_00668AB0 + arg0 * 0x114);

        func_00270E80(text);
        func_00270F20(text, (s32)((data_00668718 + currentwindow->left) + ((currentwindow->right - ((UnkObj271888_hintBox *)&data_00668718)->mField08) - (data_00668718 + currentwindow->left)) * 0.05f * data_00661CF8), (s32)((arg0 ? data_0066EBB0 / 2 : 0) + (data_0066871C + currentwindow->top) + data_00661CFC * 32.0f), 0xC8, arg0);
        text->mFieldE0++;
        func_00272D88(text, arg0);
    }
}

typedef struct UnkObj271A08_hint
{
    char pad00[0xE0];
    s32 mFieldE0; /* 0xE0 */
} UnkObj271A08_hint;
typedef struct UnkObj271A08_hintBox
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj271A08_hintBox;

/* Synthesized from m2c (0x00271A08) */
typedef struct UnkObj271A08_temp_s1
{
    char pad00[0xE0];
    s32 mFieldE0; /* 0xE0 */
} UnkObj271A08_temp_s1;
typedef struct UnkObj271A08_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s32 mField08; /* 0x08 */
} UnkObj271A08_elem;

void func_00271A08(s32 arg0)
{
    if (arg0 >= 0 && lvlevelnum == 4)
    {
        s32 *shown = &((s32 *)&data_00668F00)[arg0];

        if (!(*shown & 0x8))
        {
            UnkObj271A08_hint *text = (UnkObj271A08_hint *)((u8 *)&data_00668AB0 + arg0 * 0x114);

            *shown |= 0x8;
            func_00270E80(text);
            func_00270F20(text, (s32)((data_00668718 + currentwindow->left) + ((currentwindow->right - ((UnkObj271A08_hintBox *)&data_00668718)->mField08) - (data_00668718 + currentwindow->left)) * 0.05f * data_00661CF8), (s32)((arg0 ? data_0066EBB0 / 2 : 0) + (data_0066871C + currentwindow->top) + data_00661CFC * 32.0f), 0xC8, arg0);
            func_00270F88(text, 0x170F, 3, 1);
            text->mFieldE0++;
            func_00270F88(text, 0x178D, 0x12, 1);
            text->mFieldE0++;
            func_00270FF8(text, 0x178C, 0x12, 0x12);
            func_00272D88(text, arg0);
        }
    }
}

typedef struct UnkObj271BF0_hint
{
    char pad00[0xE0];
    s32 mFieldE0; /* 0xE0 */
} UnkObj271BF0_hint;
typedef struct UnkObj271BF0_hintBox
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj271BF0_hintBox;

/* Synthesized from m2c (0x00271BF0) */
typedef struct UnkObj271BF0_temp_s0
{
    char pad00[0xE0];
    s32 mFieldE0; /* 0xE0 */
} UnkObj271BF0_temp_s0;
typedef struct UnkObj271BF0_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s32 mField08; /* 0x08 */
} UnkObj271BF0_elem;

void func_00271BF0(s32 arg0)
{
    if (arg0 >= 0)
    {
        s32 *shown = &((s32 *)&data_00668F00)[arg0];

        if (!(*shown & 0x10))
        {
            UnkObj271BF0_hint *text = (UnkObj271BF0_hint *)((u8 *)&data_00668AB0 + arg0 * 0x114);

            *shown |= 0x10;
            func_00270E80(text);
            func_00270F20(text, (s32)((data_00668718 + currentwindow->left) + ((currentwindow->right - ((UnkObj271BF0_hintBox *)&data_00668718)->mField08) - (data_00668718 + currentwindow->left)) * 0.05f * data_00661CF8), (s32)((arg0 ? data_0066EBB0 / 2 : 0) + (data_0066871C + currentwindow->top) + data_00661CFC * 32.0f), 0xC8, arg0);
            func_00270F88(text, 0x15E2, 3, 1);
            text->mFieldE0++;
            func_00270FF8(text, 0x1701, 0x1B, 0x12);
            func_00270FF8(text, 0x16EC, 0x19, 0x12);
            func_00272D88(text, arg0);
        }
    }
}

typedef struct UnkObj271DB8_hint
{
    char pad00[0xE0];
    s32 mFieldE0; /* 0xE0 */
} UnkObj271DB8_hint;
typedef struct UnkObj271DB8_hintBox
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj271DB8_hintBox;

/* Synthesized from m2c (0x00271DB8) */
typedef struct UnkObj271DB8_temp_s1
{
    char pad00[0xE0];
    s32 mFieldE0; /* 0xE0 */
} UnkObj271DB8_temp_s1;
typedef struct UnkObj271DB8_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s32 mField08; /* 0x08 */
} UnkObj271DB8_elem;

void func_00271DB8(s32 arg0)
{
    if (arg0 >= 0 && lvlevelnum == 2)
    {
        s32 *shown = &((s32 *)&data_00668F00)[arg0];

        if (!(*shown & 0x20))
        {
            UnkObj271DB8_hint *text = (UnkObj271DB8_hint *)((u8 *)&data_00668AB0 + arg0 * 0x114);

            *shown |= 0x20;
            func_00270E80(text);
            func_00270F20(text, (s32)((data_00668718 + currentwindow->left) + ((currentwindow->right - ((UnkObj271DB8_hintBox *)&data_00668718)->mField08) - (data_00668718 + currentwindow->left)) * 0.05f * data_00661CF8), (s32)((arg0 ? data_0066EBB0 / 2 : 0) + (data_0066871C + currentwindow->top) + data_00661CFC * 32.0f), 0xC8, arg0);
            func_00270F88(text, 0x16D0, 3, 1);
            text->mFieldE0++;
            func_00270FF8(text, 0x1784, 0x4, 0x12);
            func_00270FF8(text, 0x1785, 0x1C, 0x12);
            func_00272D88(text, arg0);
        }
    }
}

typedef struct UnkObj271F90_hint
{
    char pad00[0xE0];
    s32 mFieldE0; /* 0xE0 */
} UnkObj271F90_hint;
typedef struct UnkObj271F90_hintBox
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj271F90_hintBox;

/* Synthesized from m2c (0x00271F90) */
typedef struct UnkObj271F90_temp_s0
{
    char pad00[0xE0];
    s32 mFieldE0; /* 0xE0 */
} UnkObj271F90_temp_s0;
typedef struct UnkObj271F90_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s32 mField08; /* 0x08 */
} UnkObj271F90_elem;

void func_00271F90(s32 arg0)
{
    if (arg0 >= 0)
    {
        s32 *shown = &((s32 *)&data_00668F00)[arg0];

        if (!(*shown & 0x40))
        {
            UnkObj271F90_hint *text = (UnkObj271F90_hint *)((u8 *)&data_00668AB0 + arg0 * 0x114);

            *shown |= 0x40;
            func_00270E80(text);
            func_00270F20(text, (s32)((data_00668718 + currentwindow->left) + ((currentwindow->right - ((UnkObj271F90_hintBox *)&data_00668718)->mField08) - (data_00668718 + currentwindow->left)) * 0.05f * data_00661CF8), (s32)((arg0 ? data_0066EBB0 / 2 : 0) + (data_0066871C + currentwindow->top) + data_00661CFC * 32.0f), 0xC8, arg0);
            func_00270F88(text, 0x16C6, 3, 1);
            text->mFieldE0++;
            func_00270FF8(text, 0x1772, 0x0, 0x12);
            func_00270FF8(text, 0x1784, 0x4, 0x12);
            func_00270FF8(text, 0x1785, 0x1C, 0x12);
            func_00272D88(text, arg0);
        }
    }
}

typedef struct UnkObj2725B0_hint
{
    char pad00[0xE0];
    s32 mFieldE0; /* 0xE0 */
} UnkObj2725B0_hint;
typedef struct UnkObj2725B0_hintBox
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj2725B0_hintBox;

/* Synthesized from m2c (0x002725B0) */
typedef struct UnkObj2725B0_temp_s0
{
    char pad00[0xE0];
    s32 mFieldE0; /* 0xE0 */
} UnkObj2725B0_temp_s0;
typedef struct UnkObj2725B0_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s32 mField08; /* 0x08 */
} UnkObj2725B0_elem;

void func_002725B0(s32 arg0, s32 arg1)
{
    if (arg0 >= 0)
    {
        s32 *shown = &((s32 *)&data_00668F00)[arg0];

        if (!(*shown & 0x200))
        {
            UnkObj2725B0_hint *text = (UnkObj2725B0_hint *)((u8 *)&data_00668AB0 + arg0 * 0x114);

            *shown |= 0x200;
            func_00270E80(text);
            func_00270F20(text, (s32)((data_00668718 + currentwindow->left) + ((currentwindow->right - ((UnkObj2725B0_hintBox *)&data_00668718)->mField08) - (data_00668718 + currentwindow->left)) * 0.05f * data_00661CF8), (s32)((arg0 ? data_0066EBB0 / 2 : 0) + (data_0066871C + currentwindow->top) + data_00661CFC * 32.0f), 0xC8, arg0);
            func_00270F88(text, arg1, 3, 1);
            text->mFieldE0++;
            func_00270FF8(text, 0x15BA, 0x1B, 0x12);
            func_00270F88(text, 0x15C1, 0x12, 0);
            text->mFieldE0++;
            func_00270F88(text, 0x15C4, 0x12, 0);
            text->mFieldE0++;
            func_00272D88(text, arg0);
        }
    }
}

typedef struct UnkObj2729B8_hint
{
    char pad00[0xE0];
    s32 mFieldE0; /* 0xE0 */
} UnkObj2729B8_hint;
typedef struct UnkObj2729B8_hintBox
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj2729B8_hintBox;

/* Synthesized from m2c (0x002729B8) */
typedef struct UnkObj2729B8_temp_s1
{
    char pad00[0xE0];
    s32 mFieldE0; /* 0xE0 */
} UnkObj2729B8_temp_s1;
typedef struct UnkObj2729B8_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s32 mField08; /* 0x08 */
} UnkObj2729B8_elem;

void func_002729B8(s32 arg0)
{
    if (arg0 >= 0 && !(((s32 *)&data_00668F00)[arg0] & 0x80))
    {
        UnkObj2729B8_hint *text = (UnkObj2729B8_hint *)((u8 *)&data_00668AB0 + arg0 * 0x114);

        func_00270E80(text);
        func_00270F20(text, (s32)((data_00668718 + currentwindow->left) + ((currentwindow->right - ((UnkObj2729B8_hintBox *)&data_00668718)->mField08) - (data_00668718 + currentwindow->left)) * 0.05f * data_00661CF8), (s32)((arg0 ? data_0066EBB0 / 2 : 0) + (data_0066871C + currentwindow->top) + data_00661CFC * 32.0f), 0xC8, arg0);
        func_00270F88(text, 0x1780, 0x12, 0);
        text->mFieldE0++;
        func_00272D88(text, arg0);
    }
}

typedef struct UnkObj272390_hint
{
    char pad00[0xE0];
    s32 mFieldE0; /* 0xE0 */
} UnkObj272390_hint;
typedef struct UnkObj272390_hintBox
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj272390_hintBox;
typedef struct UnkObj272390_hintPlayer
{
    char pad00[0x70];
    s32 mField70; /* 0x70 */
    char pad74[0x13BC];
} UnkObj272390_hintPlayer;

/* Synthesized from m2c (0x00272390) */
typedef struct UnkObj272390_temp_s1
{
    char pad00[0xE0];
    s32 mFieldE0; /* 0xE0 */
} UnkObj272390_temp_s1;
typedef struct UnkObj272390_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s32 mField08; /* 0x08 */
    char pad0C[0x64];
    s32 mField70; /* 0x70 */
} UnkObj272390_elem;

void func_00272390(s32 arg0, s32 arg1)
{
    if (arg0 >= 0)
    {
        s32 *shown = &((s32 *)&data_00668F00)[arg0];

        if (!(*shown & 0x400))
        {
            UnkObj272390_hint *text = (UnkObj272390_hint *)((u8 *)&data_00668AB0 + arg0 * 0x114);

            *shown |= 0x400;
            func_00270E80(text);
            {
                s32 top = data_0066871C + currentwindow->top;
                f32 down = (arg0 ? data_0066EBB0 / 2 + top : top) + data_00661CFC * 32.0f;
                s32 left = ((UnkObj272390_hintBox *)&data_00668718)->mField00 + currentwindow->left;
                s32 right = currentwindow->right - ((UnkObj272390_hintBox *)&data_00668718)->mField08;
                f32 across = left + (right - left) * 0.05f * data_00661CF8;

                func_00270F20(text, (s32)across, (s32)down, 0xC8, arg0);
            }
            func_00270F88(text, arg1, 3, 1);
            text->mFieldE0++;
            func_00270FF8(text, 0x15BA, 0x1B, 0x12);
            func_00270FF8(text, 0x15B5, 0x16, 0x12);
            if (((UnkObj272390_hintPlayer *)players)[arg0].mField70 == 1)
            {
                func_00270F88(text, 0x15C3, 0x12, 0);
            }
            else
            {
                func_00270F88(text, 0x15C4, 0x12, 0);
            }
            text->mFieldE0++;
            func_00272D88(text, arg0);
        }
    }
}

typedef struct UnkObj2727B0_hint
{
    char pad00[0xE0];
    s32 mFieldE0; /* 0xE0 */
} UnkObj2727B0_hint;
typedef struct UnkObj2727B0_hintBox
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj2727B0_hintBox;
typedef struct UnkObj2727B0_hintPlayer
{
    char pad00[0x70];
    s32 mField70; /* 0x70 */
    char pad74[0x13BC];
} UnkObj2727B0_hintPlayer;

/* Synthesized from m2c (0x002727B0) */
typedef struct UnkObj2727B0_temp_s1
{
    char pad00[0xE0];
    s32 mFieldE0; /* 0xE0 */
} UnkObj2727B0_temp_s1;
typedef struct UnkObj2727B0_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s32 mField08; /* 0x08 */
    char pad0C[0x64];
    s32 mField70; /* 0x70 */
} UnkObj2727B0_elem;

void func_002727B0(s32 arg0, s32 arg1)
{
    if (arg0 >= 0)
    {
        s32 *shown = &((s32 *)&data_00668F00)[arg0];

        if (!(*shown & 0x800))
        {
            UnkObj2727B0_hint *text = (UnkObj2727B0_hint *)((u8 *)&data_00668AB0 + arg0 * 0x114);

            *shown |= 0x800;
            func_00270E80(text);
            {
                s32 top = data_0066871C + currentwindow->top;
                f32 down = (arg0 ? data_0066EBB0 / 2 + top : top) + data_00661CFC * 32.0f;
                s32 left = ((UnkObj2727B0_hintBox *)&data_00668718)->mField00 + currentwindow->left;
                s32 right = currentwindow->right - ((UnkObj2727B0_hintBox *)&data_00668718)->mField08;
                f32 across = left + (right - left) * 0.05f * data_00661CF8;

                func_00270F20(text, (s32)across, (s32)down, 0xC8, arg0);
            }
            func_00270F88(text, arg1, 3, 1);
            text->mFieldE0++;
            func_00270FF8(text, 0x15BA, 0x1B, 0x12);
            if (((UnkObj2727B0_hintPlayer *)players)[arg0].mField70 == 1)
            {
                func_00270F88(text, 0x15C3, 0x12, 0);
            }
            else
            {
                func_00270F88(text, 0x15C4, 0x12, 0);
            }
            text->mFieldE0++;
            func_00272D88(text, arg0);
        }
    }
}
