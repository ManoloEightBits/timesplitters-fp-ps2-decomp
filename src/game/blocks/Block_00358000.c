#include "common/types.h"
#include "game/player.h"

// Functions of 0x00358000..0x0035BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00108A48(s32);  // 0x00108A48
void func_00295490();     // 0x00295490
extern s32 data_00694210;
extern s32 data_00828724;

void func_00359D78()
{
    func_00108A48(data_00694210);
    data_00694210 = 0;
    data_00828724 = 0;
}

void func_00359DC0()
{
    data_00828724 = 0;
    data_00694210 = 0;
}

void func_0035B470()
{
    func_00295490();
}

void func_00359D78();
s32 func_0010E7E8(s32);

/* Synthesized from m2c (0x00359DF0) */
typedef struct UnkObj359DF0_arg1
{
    s32 mField00; /* 0x00 */
    char pad04[0x20];
    s32 mField24; /* 0x24 */
} UnkObj359DF0_arg1;

void func_00359DF0(s32 arg0, UnkObj359DF0_arg1 *arg1)
{
    if (func_0010E7E8(arg1->mField00) & arg1->mField24)
    {
        func_00359D78();
    }
}

/* Synthesized from m2c (0x00358F28) */
s32 func_00358F28(s32 arg0, s32 arg1)
{
    if ((arg1 == 3) || (arg1 == 5))
    {
        currentplayer->mFieldE98 = 0;
    }
    return 0;
}

void func_0035B2F0();
void func_00294960(s32);
void func_00290408(s32, void *, s32);

/* Synthesized from m2c (0x0035B400) */
typedef struct UnkObj35B400_temp_s0
{
    char pad00[0x80];
    s32 mField80; /* 0x80 */
} UnkObj35B400_temp_s0;

void func_0035B400(s32 arg0, void **arg1)
{
    s32 temp_t3;
    void *temp_s0;

    temp_s0 = *arg1;
    if (temp_s0 != ((void *)0))
    {
        temp_t3 = ((UnkObj35B400_temp_s0 *)temp_s0)->mField80;
        if (temp_t3 != 0)
        {
            func_00290408(temp_t3, func_0035B2F0, 0);
            func_00294960(((UnkObj35B400_temp_s0 *)temp_s0)->mField80);
        }
    }
}

extern s32 data_00828714;
void func_004DCDD8(s32, f32);

/* Synthesized from m2c (0x00359160) */
void func_00359160(void)
{
    func_004DCDD8(data_00828714, 0.5f);
    return;
}

void func_004DCE78(s32, f32);

/* Synthesized from m2c (0x003591A0) */
void func_003591A0(void)
{
    func_004DCE78(data_00828714, 0.5f);
    return;
}
