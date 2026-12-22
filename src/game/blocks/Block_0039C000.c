#include "common/types.h"

// Functions of 0x0039C000..0x0039FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_001079D8(s32, s32);               // 0x001079D8
s32 func_00107B28(s32, s32, s32);          // 0x00107B28
void func_00111CB0(s32);                   // 0x00111CB0
void func_0027C138(void *, s32, s32, s32); // 0x0027C138
void func_0027C190(void *);                // 0x0027C190
s32 func_0039C9C0(s32);                    // 0x0039C9C0
void func_0039D418();                      // 0x0039D418
void func_0039F400();                      // 0x0039F400
void func_005D7F08(s32, s32, s32);         // 0x005D7F08
extern s32 data_006AA94C;
extern s32 data_006AAA30;
extern s32 data_006AAA34;
extern s32 data_006AAA78;
extern s32 data_006AAB40;
extern s32 data_0082B030;

s32 func_0039C968()
{
    s32 temp_v0;
    s32 var_s0;
    s32 var_t2;

    var_s0 = 0;
loop_1:
    temp_v0 = func_0039C9C0(var_s0);
    var_s0 += 1;
    var_t2 = 0;
    if (temp_v0 != 0)
    {
        var_t2 = 1;
        if (var_s0 < 3)
        {
            goto loop_1;
        }
    }
    return var_t2;
}

void func_0039CB50()
{
    if (data_006AA94C >= 0)
    {
        func_00111CB0(data_006AA94C);
        data_006AA94C = -1;
    }
}

s32 func_0039CE30()
{
    return data_0082B030;
}

void func_0039CF08()
{
    s32 temp_v0;

    temp_v0 = func_001079D8(0x170, 1);
    data_006AAA30 = temp_v0;
    func_0027C138(&data_006AAA78, 0x5C, temp_v0, 4);
    func_0039D418();
}

void func_0039D418()
{
    data_006AAA34 = 0;
    func_005D7F08(data_006AAA30, 0, 0x170);
    func_0027C190(&data_006AAA78);
    func_0027C138(&data_006AAA78, 0x5C, data_006AAA30, 4);
}

void func_0039F3C0()
{
    data_006AAB40 = func_00107B28(0x20, 0x640, 1);
    func_0039F400();
}

void *func_00294C28(s32);

/* Synthesized from m2c (0x0039D658) */
typedef struct UnkObj39D658
{
    char pad00[0x80];
    s32 mField80; /* 0x80 */
} UnkObj39D658;
typedef struct UnkObj39D658_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj39D658_arg1;
typedef struct UnkObj39D658_temp_v0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj39D658_temp_v0;

void func_0039D658(UnkObj39D658 *arg0, UnkObj39D658_arg1 *arg1)
{
    void *temp_v0;

    temp_v0 = func_00294C28(arg0->mField80);
    arg1->mField00 = (f32) -((UnkObj39D658_temp_v0 *)temp_v0)->mField00;
    arg1->mField04 = (f32) -((UnkObj39D658_temp_v0 *)temp_v0)->mField04;
    arg1->mField08 = (f32) -((UnkObj39D658_temp_v0 *)temp_v0)->mField08;
}

void func_0027C210(void *, void *);
void func_0039E5A0();

/* Synthesized from m2c (0x0039E2C0) */
typedef struct UnkObj39E2C0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj39E2C0;
typedef struct UnkObj39E2C0_temp_a1
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj39E2C0_temp_a1;

void func_0039E2C0(UnkObj39E2C0 *arg0)
{
    void *temp_a1;

    func_0039E5A0();
    temp_a1 = arg0->mField7C;
    ((UnkObj39E2C0_temp_a1 *)temp_a1)->mField04 = 0;
    func_0027C210(&data_006AAA78, temp_a1);
}

u32 func_00277E40();

/* Synthesized from m2c (0x0039C770) */
typedef struct UnkObj39C770
{
    u32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj39C770;

void func_0039C770(UnkObj39C770 *arg0)
{
    s32 temp_t3;
    u32 temp_hi;

    temp_hi = func_00277E40() % 10U;
    arg0->mField04 = 0;
    temp_t3 = temp_hi * 0x24;
    arg0->mField00 = temp_hi;
    arg0->mField0C = temp_t3;
    arg0->mField08 = temp_t3;
}
