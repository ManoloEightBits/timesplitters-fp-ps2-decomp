#include "common/types.h"
#include "game/player.h"

// Functions of 0x0046C000..0x0046FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_0046CD80(s32); // 0x0046CD80
void func_0046CF68();    // 0x0046CF68
s32 func_004F5858();     // 0x004F5858

void func_0046CE08(s32 arg0)
{
    if (func_004F5858() != 0)
    {
        func_0046CD80(arg0);
    }
}

void func_0046D040()
{
    func_0046CF68();
}

void func_0046D8A8()
{
}

void func_0046E828()
{
}

s32 func_0046F508()
{
    return 0;
}

void func_0046F6D8()
{
}

void func_0046E050();
void func_0046E278();
void func_0046DF38(s32, s32, void *, void *, s32);

/* Synthesized from m2c (0x0046E370) */
void func_0046E370(void)
{
    func_0046DF38(0x1752, -1, func_0046E278, func_0046E050, 0x80200);
}

void func_00461F68();
void func_00462010();
extern s32 data_00643674;
extern s32 data_0066EBA8;
extern s32 data_006B68B0;
extern s32 data_006B68B8;
void func_00151C98(s32, s32, s32, s32, f32);
void func_00158030(s32);

/* Synthesized from m2c (0x0046F378) */
typedef struct UnkObj46F378
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    char pad68[0x158];
    void *mField1C0; /* 0x1C0 */
    void *mField1C4; /* 0x1C4 */
    char pad1C8[0x44];
    f32 mField20C; /* 0x20C */
} UnkObj46F378;

void func_0046F378(UnkObj46F378 *arg0)
{
    arg0->mField1C0 = func_00461F68;
    data_006B68B0 = data_0066EBA8 * 0xA;
    arg0->mField1C4 = func_00462010;
    func_00151C98(0, 0, 0, 0, 8e+01f);
    arg0->mField64 = (f32) 65.0f;
    func_00158030(data_00643674);
    data_006B68B8 = 0;
    arg0->mField20C = (f32) 2.5f;
}

void func_0046D130();

/* Synthesized from m2c (0x0046D880) */
void func_0046D880(s32 arg0, s32 arg1, s32 arg2)
{
    func_0046D130(arg0, arg1, arg2, 1);
}

extern s32 data_00643670;
extern char data_0082E9D0;
void func_001591B8(s32);
void func_00500B00(s32, s32);

/* Synthesized from m2c (0x0046CE60) */
void func_0046CE60(void)
{
    func_00500B00(1, 0);
    func_001591B8(*(s32 *)((data_00643670 * 4) + (u8 *)&data_0082E9D0));
}

extern char data_0082D8A8;
void func_00159008(s32, s32);

/* Synthesized from m2c (0x0046DFE0) */
typedef struct UnkObj46DFE0_temp_s0
{
    s32 mField00; /* 0x00 */
    char pad04[0x8];
    s32 mField0C; /* 0x0C */
} UnkObj46DFE0_temp_s0;

void func_0046DFE0(void)
{
    s32 temp_t1;
    void *temp_s0;

    temp_t1 = data_00643670 * 4;
    temp_s0 = *(s32 *)(temp_t1 + (u8 *)&data_0082D8A8);
    func_00159008(*(s32 *)(temp_t1 + (u8 *)&data_0082E9D0), 0);
    ((UnkObj46DFE0_temp_s0 *)temp_s0)->mField0C = 0;
    ((UnkObj46DFE0_temp_s0 *)temp_s0)->mField00 = (s32) (((UnkObj46DFE0_temp_s0 *)temp_s0)->mField00 | 8);
}

extern s32 data_006B6BB8;
void func_0013BD88();
void func_0013C688(s32);
void func_00466E10();

/* Synthesized from m2c (0x0046E080) */
typedef struct UnkObj46E080_temp_s0
{
    s32 mField00; /* 0x00 */
    char pad04[0x8];
    s32 mField0C; /* 0x0C */
} UnkObj46E080_temp_s0;

void func_0046E080(void)
{
    s32 temp_t1;
    void *temp_s0;

    temp_t1 = data_00643670 * 4;
    temp_s0 = *(s32 *)(temp_t1 + (u8 *)&data_0082D8A8);
    func_00159008(*(s32 *)(temp_t1 + (u8 *)&data_0082E9D0), 0);
    ((UnkObj46E080_temp_s0 *)temp_s0)->mField0C = 0;
    ((UnkObj46E080_temp_s0 *)temp_s0)->mField00 = (s32) (((UnkObj46E080_temp_s0 *)temp_s0)->mField00 | 8);
    func_00466E10();
    func_0013BD88();
    func_0013C688(0);
    data_006B6BB8 = 0;
}

s32 func_003B9140(s32);

/* Synthesized from m2c (0x0046E190) */
typedef struct UnkObj46E190_temp_s0
{
    s32 mField00; /* 0x00 */
    char pad04[0x8];
    s32 mField0C; /* 0x0C */
} UnkObj46E190_temp_s0;

void func_0046E190(void)
{
    s32 temp_t1;
    void *temp_s0;

    temp_t1 = data_00643670 * 4;
    temp_s0 = *(s32 *)(temp_t1 + (u8 *)&data_0082D8A8);
    func_00159008(*(s32 *)(temp_t1 + (u8 *)&data_0082E9D0), 0);
    ((UnkObj46E190_temp_s0 *)temp_s0)->mField0C = 0;
    ((UnkObj46E190_temp_s0 *)temp_s0)->mField00 = (s32) (((UnkObj46E190_temp_s0 *)temp_s0)->mField00 | 8);
    func_00466E10();
    func_0013BD88();
    func_0013C688(func_003B9140(currentplayer->mField00));
    data_006B6BB8 = 0;
}
