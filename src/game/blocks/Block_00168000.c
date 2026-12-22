#include "common/types.h"

// Functions of 0x00168000..0x0016BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00170718();         // 0x00170718
void func_00193E18(s32, s32); // 0x00193E18
void func_00220CB0(s32);      // 0x00220CB0
void func_00244088();         // 0x00244088
s32 func_002CFD50(s32);       // 0x002CFD50
s32 func_002D0488(s32);       // 0x002D0488
s32 func_002D0960(s32);       // 0x002D0960
void func_00309990(s32);      // 0x00309990
extern s32 data_006460C4;

void func_0016B0F0()
{
    s32 temp_s1;

    temp_s1 = data_006460C4;
    data_006460C4 = 0;
    func_00170718();
    data_006460C4 = temp_s1;
}

void func_0016B870()
{
    func_002D0960(0);
    func_002CFD50(4);
    func_00193E18(0xD5, 0);
    func_002D0960(1);
    func_002CFD50(5);
    func_00193E18(0xD5, 2);
    func_002D0960(1);
    func_002CFD50(2);
    func_00193E18(0xD5, 1);
    func_00220CB0(0xD5);
}

void func_0016BD08()
{
    s32 temp_s0;

    temp_s0 = func_002D0488(0);
    func_00309990(2);
    func_00309990(1);
    func_002CFD50(4);
    func_00244088();
    func_002D0488(temp_s0);
}

void func_001079D8(s32, s32);
void func_0016AFB8(s32 arg0)
{
    func_001079D8(arg0, 1);
}

/* Synthesized from m2c (0x00168640) */
typedef struct UnkObj168640
{
    s32 mField00; /* 0x00 */
    char pad04[0x10];
    s32 mField14; /* 0x14 */
    char pad18[0x14];
    s32 mField2C; /* 0x2C */
} UnkObj168640;
typedef struct UnkObj168640_var_t1
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj168640_var_t1;

void func_00168640(UnkObj168640 *arg0)
{
    s32 **var_a7;
    s32 *temp_t3;
    s32 *var_t1;
    s32 temp_t2;
    s32 var_a6;
    s32 var_t0;

    var_a6 = 0;
    if (arg0->mField14 > 0)
    {
        var_a7 = arg0->mField00 + 0xB8;
        do
        {
            temp_t3 = *var_a7;
            temp_t2 = *temp_t3;
            if (temp_t2 > 0)
            {
                var_t1 = temp_t3;
                var_t0 = temp_t2;
                do
                {
                    var_t0 -= 1;
                    ((UnkObj168640_var_t1 *)var_t1)->mField04 = (s32) (((UnkObj168640_var_t1 *)var_t1)->mField04 + arg0->mField2C);
                    var_t1 = (s32 *)((u8 *)var_t1 + 4);
                } while (var_t0 != 0);
            }
            var_a6 += 1;
            var_a7 = (s32 **)((u8 *)var_a7 + 0xB4);
        } while (var_a6 < arg0->mField14);
    }
}

extern s32 data_00646060;
extern s32 data_007CC280;
extern s32 data_007CC2A8;
extern s32 data_00645FF8;
extern s32 data_00646008;
extern s32 data_00646034;
extern s32 data_0064605C;
extern s32 data_0064606C;
extern s32 data_00646070;
extern s32 data_0076E880;
void func_002C7E20(s32);
void func_005D7F08(void *, s32, s32);

/* Synthesized from m2c (0x0016B260) */
void func_0016B260(void)
{
    if (data_0076E880 == 0)
    {
        data_00646008 = 0;
        data_007CC280 = 0;
        data_00645FF8 = 0;
        data_0064606C = 0;
        data_00646060 = 0;
        data_0064605C = 0;
        if ((data_00646070 != 0) && (data_00646034 != -1))
        {
            func_002C7E20(data_00646034);
            data_00646034 = -1;
        }
        func_005D7F08(&data_007CC2A8, 0, 0x20);
    }
    return;
}
