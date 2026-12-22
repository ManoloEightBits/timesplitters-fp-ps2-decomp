#include "common/types.h"

// Functions of 0x0013C000..0x0013FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_00628CE0;

void func_0013D948()
{
}

void func_0013F890()
{
    data_00628CE0 = -1;
}

#ifdef NON_MATCHING
// name: TS2 OPM53 SCUS-97176 symtab gameConvertRankToString (game/game.c)
// 0x0013DF60 (460 B): D_00628BE8 is a table of rank suffix strings (char*[6][5]).
// Remaining diffs: callee-saved register assignment ($s0-$s3) and final jal vs tail-call j to func_005D9A18.
extern int data_0060CD0C;
extern const char* D_00628BE8[][5];
extern char* func_00104B28(int);
extern int func_0013DE48(void);
extern int func_005D9A18(char*, const char*, ...);

void gameConvertRankToString(char* dst, int arg1, int arg2, int arg3)
{
    int mode = data_0060CD0C;

    if (arg1 == 1 && func_0013DE48() != 0)
    {
        if (arg3 != 1)
        {
            if (arg3 < 2 && arg3 == 0)
            {
                func_005D9A18(dst, "%s", func_00104B28(0x1660));
            }
            else
            {
                func_005D9A18(dst, "%s", D_00628BE8[mode][1]);
            }
        }
        else
        {
            func_005D9A18(dst, "%s=", D_00628BE8[mode][1]);
        }
        return;
    }

    if (mode == 0 && arg2 != 0)
    {
        mode = 5;
    }

    if ((u32)arg1 < 4U)
    {
        func_005D9A18(dst, "%s", D_00628BE8[mode][arg1]);
        return;
    }

    if (arg1 == (int)0x80000001)
    {
        func_005D9A18(dst, "DNF");
        return;
    }

    func_005D9A18(dst, "%d%s", arg1, D_00628BE8[mode][4]);
}
#endif

extern s32 data_00628BDC;
extern s32 data_0076E880;
void func_0013C640();
void func_00130BF0();
s32 func_004F5550();

/* Synthesized from m2c (0x0013C718) */
void func_0013C718(void)
{
    s32 temp_t1;

    temp_t1 = 2;
    if (func_004F5550() == 0)
    {
        temp_t1 = 0;
    }
    data_0076E880 = 0;
    data_00628BDC = temp_t1;
    func_00130BF0();
    func_0013C640();
}

extern s32 data_00628E50;
void func_001344A0();
s32 func_0013BB60();
void func_0013C8B8(s32);

/* Synthesized from m2c (0x0013CA98) */
typedef struct UnkObj13CA98_elem
{
    char pad00[0x54];
    s32 mField54; /* 0x54 */
} UnkObj13CA98_elem;

void func_0013CA98(void)
{
    func_001344A0();
    if (func_0013BB60() != 0)
    {
        ((UnkObj13CA98_elem *)(u8 *)(&data_00628E50))->mField54 = (s32) (((UnkObj13CA98_elem *)(u8 *)(&data_00628E50))->mField54 | 0x8000);
        func_0013C8B8(0);
    }
    return;
}
