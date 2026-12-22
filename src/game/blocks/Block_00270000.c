#include "common/types.h"
#include "game/player.h"

// Functions of 0x00270000..0x00273FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_00273DD8(s32 arg0)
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

void func_00270DB8(s32);
void func_00270DF8(void *);
void func_00270E20(void *);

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

void func_00270F88(UnkObj270F88 *arg0)
{
    func_00270DF8(((u8 *)arg0) + (arg0->mFieldE0 * 0x1C));
}

/* Synthesized from m2c (0x00270FC0) */
typedef struct UnkObj270FC0
{
    char pad00[0xE0];
    s32 mFieldE0; /* 0xE0 */
} UnkObj270FC0;

void func_00270FC0(UnkObj270FC0 *arg0)
{
    func_00270E20(((u8 *)arg0) + (arg0->mFieldE0 * 0x1C));
}

extern s32 * data_0061ED4C;
extern f32 data_00661CFC;
extern s32 data_00668718;
extern char data_00668F00;
void func_00272D88(void *, s32);
s32 func_0013B400();
void func_00270F20(void *, s32, s32, s32, s32);
void func_00270FF8(void *, s32, s32, s32);
void *func_0039F310(s32);

extern u8 data_00628E9D;
extern s32 data_00687674;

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
        if ((data_00628E9D == 0xA) && (data_00687674 >= 2))
        {
            *var_t3 = 0xFFFF;
        }
        var_t2 -= 1;
        var_t3 = (s32 *)((u8 *)var_t3 + 4);
    } while (var_t2 >= 0);
}
