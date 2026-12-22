#include "common/types.h"

// Functions of 0x004A0000..0x004A3FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_00159008(s32, void *); // 0x00159008
void func_004806C8(s32);        // 0x004806C8
void func_004BACB8();           // 0x004BACB8
void func_004BADD8();           // 0x004BADD8
extern s32 data_006C3E58;
extern s32 data_006C5860;
extern s32 data_006C6540;

s32 func_004A1FA0()
{
    return 0x38;
}

void func_004A20C8()
{
    func_00159008(data_006C3E58, &data_006C6540);
}

void func_004A2100(s32 arg0)
{
    func_004BACB8();
    func_004BADD8();
    func_004806C8(arg0);
}

void func_004A2198(s32 arg0)
{
    data_006C5860 = arg0;
}

s32 func_004A21C0()
{
    return data_006C5860;
}

extern void * data_006C42C4;

/* Synthesized from m2c (0x004A0B08) */
typedef struct UnkObj4A0B08_var_t0
{
    char pad00[0x3C];
    void *mField3C; /* 0x3C */
    void *mField40; /* 0x40 */
} UnkObj4A0B08_var_t0;
typedef struct UnkObj4A0B08_var_t2
{
    s32 mField00; /* 0x00 */
    char pad04[0x10];
    void *mField14; /* 0x14 */
} UnkObj4A0B08_var_t2;

void *func_004A0B08(s32 *arg0)
{
    void *var_t0;
    void *var_t2;
    void *var_v0;

    var_t0 = data_006C42C4;
    var_v0 = ((void *)0);
    if (var_t0 != ((void *)0))
    {
loop_1:
        var_t2 = ((UnkObj4A0B08_var_t0 *)var_t0)->mField3C;
        if (var_t2 != ((void *)0))
        {
loop_3:
            if ((((UnkObj4A0B08_var_t2 *)var_t2)->mField00 != *arg0) || (var_v0 = var_t2, (var_t2 == arg0)))
            {
                var_t2 = ((UnkObj4A0B08_var_t2 *)var_t2)->mField14;
                if (var_t2 == ((void *)0))
                {
                    goto block_6;
                }
                goto loop_3;
            }
        }
        else
        {
block_6:
            var_t0 = ((UnkObj4A0B08_var_t0 *)var_t0)->mField40;
            if (var_t0 == ((void *)0))
            {
                var_v0 = ((void *)0);
            }
            else
            {
                goto loop_1;
            }
        }
    }
    return var_v0;
}

extern void * data_006C3E60;

/* Synthesized from m2c (0x004A1F00) */
typedef struct UnkObj4A1F00_data_006C3E60
{
    char pad00[0x2F78];
    s32 mField2F78; /* 0x2F78 */
} UnkObj4A1F00_data_006C3E60;
typedef struct UnkObj4A1F00_elem
{
    char pad00[0x3077];
    u8 mField3077; /* 0x3077 */
} UnkObj4A1F00_elem;

s32 func_004A1F00(void)
{
    s32 var_v0;
    u8 temp_t2;

    {
        UnkObj4A1F00_elem *elem0 = (UnkObj4A1F00_elem *)(data_006C3E60 + (((UnkObj4A1F00_data_006C3E60 *)data_006C3E60)->mField2F78 * 0xC));

        temp_t2 = elem0->mField3077;
    }
    var_v0 = -1;
    if (temp_t2 != 0)
    {
        if (temp_t2 == 1)
        {
            var_v0 = 0x47;
        }
    }
    else
    {
        var_v0 = 0x46;
    }
    return var_v0;
}
