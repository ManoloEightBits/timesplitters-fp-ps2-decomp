#include "common/types.h"

// Functions of 0x002C4000..0x002C7FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_002C33F0(s16);      // 0x002C33F0
void func_002C3430();         // 0x002C3430
void func_002C3590(s16);      // 0x002C3590
s32 func_002C41D8(u32);       // 0x002C41D8
void func_002C4FA0();         // 0x002C4FA0
s32 func_002C67D0(s32 arg0, s32 arg1); // 0x002C67D0
void func_002C6A08(void);         // 0x002C6A08
void func_002C6A98();         // 0x002C6A98
s32 netIsNetGame();          // 0x004F5550
void WakeupThread(s32);      // 0x00572490
s32 func_0057C3E0();          // 0x0057C3E0
void func_0057C430();         // 0x0057C430
extern char data_00670640;
extern char data_00819588;
extern char data_0081AB30;
extern char data_0081B6C0;
extern s32 data_00670148;
extern s32 data_00670158;
extern s32 data_00670174;
extern s32 data_00670178;
extern s32 data_0067017C;
extern s32 data_006705D4;
extern s32 data_006708F0;
extern s32 lvlevelnum;
extern s32 data_006B3CD0;
extern s32 data_00819300;
extern s8 data_00670608;
extern s8 data_00670609;
extern s8 data_0067060A;
extern u8 data_006708F4;
extern u8 data_006708F5;

s32 func_002C41D8(u32 arg0)
{
    s32 var_v0;

    var_v0 = -1;
    if (arg0 < 0x30U)
    {
        func_002C6A08();
        data_006705D4 = arg0;
        func_002C33F0(0x10);
        func_002C3590((s16) arg0);
        func_002C3430();
        func_002C6A98();
        var_v0 = 0;
    }
    return var_v0;
}

void func_002C4510(s32 arg0)
{
    func_002C6A08();
    data_00670608 = 1;
    data_00670174 = arg0;
    func_002C33F0(0xE);
    func_002C35E8(arg0);
    func_002C3430();
    func_002C6A98();
}

void func_002C4F78()
{
    func_002C4FA0();
}

void func_002C5108(s32 arg0, s32 arg1)
{
    func_002C6A08();
    func_002C33F0(0x1C);
    func_002C35E8(arg0);
    func_002C35E8(arg1);
    func_002C3430();
    func_002C6A98();
    func_002C67D0(arg0, arg1);
}

u32 func_002C5178(s32 arg0)
{
    return (u32) (arg0 << 0xC) / 48000U;
}

void func_002C5310(s32 arg0)
{
    func_002C6A08();
    func_002C33F0(0x20);
    func_002C35E8(arg0);
    func_002C3430();
    func_002C6A98();
}

void func_002C5470(s32 arg0)
{
    func_002C6A08();
    func_002C33F0(0x28);
    func_002C35E8(arg0);
    func_002C3430();
    func_002C6A98();
}

void func_002C54C0(s32 arg0, s32 arg1, s32 arg2)
{
    func_002C6A08();
    func_002C33F0(0x29);
    func_002C35E8(arg0);
    func_002C35E8(arg1);
    func_002C35E8(arg2);
    func_002C3430();
    func_002C6A98();
}

s8 func_002C5590(u32 arg0)
{
    s8 temp_t1;
    s8 var_v0;

    var_v0 = -2;
    if (arg0 < 0x30U)
    {
        temp_t1 = *(arg0 + &data_00670640);
        var_v0 = ((temp_t1 ^ 0xFF) != 0) ? temp_t1 : -1;
    }
    return var_v0;
}

void func_002C5BD8(s32 arg0)
{
    func_002C6A08();
    data_00670609 = 1;
    data_0067017C = arg0;
    func_002C33F0(0x31);
    func_002C35E8(arg0);
    func_002C3430();
    func_002C6A98();
}

void func_002C5C38(s32 arg0)
{
    func_002C6A08();
    data_0067060A = 1;
    data_00670178 = arg0;
    func_002C33F0(0x32);
    func_002C35E8(arg0);
    func_002C3430();
    func_002C6A98();
}

void func_002C6090()
{
    data_00670148 = *(s32 *)((s32) &data_00819300 | 0x20000000);
}

s32 func_002C6730()
{
    return data_00670158;
}

void func_002C6A98()
{
    s32 *temp_t1;
    s32 temp_s0;

    if (data_006708F4 != data_006708F5)
    {
        func_0057C3E0();
        temp_t1 = (data_006708F5 * 4) + &data_00819588;
        data_006708F5 += 1;
        temp_s0 = *temp_t1;
        func_0057C430();
        WakeupThread(temp_s0);
    }
    data_006708F0 = -1;
}

s32 func_002C6B20()
{
    s32 var_v0;

    if (data_006B3CD0 >= 2)
    {
        if ((netIsNetGame() == 0) || (var_v0 = 0x4000, (lvlevelnum != 0x65)))
        {
            goto block_4;
        }
    }
    else
    {
block_4:
        var_v0 = 0x10000;
    }
    return var_v0;
}

void func_002C6D78()
{
}

void *func_002C6E30(s32 arg0)
{
    return ((arg0 & 0xFFFF) * 0x94) + &data_0081AB30;
}

void *func_002C6F58(s32 arg0)
{
    return ((arg0 & 0xFFFF) * 0xB4) + &data_0081B6C0;
}

s32 func_002C7030(s32 arg0)
{
    return (arg0 != 0) ? 0 : 2;
}

s32 func_002C7A70(s32 arg0)
{
    return arg0 << 0x10;
}

extern s32 data_00669370;
void func_002C54C0(s32, s32, s32);
struct UnkObj2C7290;
void func_002C7290(struct UnkObj2C7290 *arg0);
s32 func_002C7788(s32 arg0, s32 arg1, s32 arg2);

/* Synthesized from m2c (0x002C7D30) */
typedef struct UnkObj2C7D30_temp_v0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0xC];
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
    s32 mField20; /* 0x20 */
    s32 mField24; /* 0x24 */
    s32 mField28; /* 0x28 */
} UnkObj2C7D30_temp_v0;

s32 func_002C7D30(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    s32 temp_t1;
    s32 temp_t3;
    void *temp_v0;

    temp_v0 = func_002C6F58(arg0);
    temp_t3 = ((UnkObj2C7D30_temp_v0 *)temp_v0)->mField04;
    ((UnkObj2C7D30_temp_v0 *)temp_v0)->mField28 = arg1;
    ((UnkObj2C7D30_temp_v0 *)temp_v0)->mField24 = arg2;
    ((UnkObj2C7D30_temp_v0 *)temp_v0)->mField20 = arg3;
    if (temp_t3 != 0)
    {
        func_002C54C0(temp_t3, arg2, arg3);
    }
    temp_t1 = ((UnkObj2C7D30_temp_v0 *)temp_v0)->mField14;
    ((UnkObj2C7D30_temp_v0 *)temp_v0)->mField1C = (s32) (data_00669370 - arg4);
    if (temp_t1 != -1)
    {
        func_002C7788(temp_t1, ((UnkObj2C7D30_temp_v0 *)temp_v0)->mField18 + arg2, 1);
    }
    func_002C7290(temp_v0);
    return 1;
}

void func_002C3650(s32);
s32 func_002C5BA0();

/* Synthesized from m2c (0x002C5278) */
s32 func_002C5278(s32 arg0, s32 arg1, s32 arg2)
{
    s32 var_s0;

    var_s0 = arg0;
    func_002C6A08();
    if (var_s0 == -1)
    {
        var_s0 = func_002C5BA0();
    }
    func_002C33F0(0x1F);
    func_002C35E8(var_s0);
    func_002C35E8(arg2);
    func_002C3650(arg1);
    func_002C3430();
    func_002C6A98();
    return var_s0;
}

void func_002C63B8();
extern s32 data_008193B0;
extern s32 data_008193C8;
extern s32 data_00819480;
void sceSifRpcLoop(void *);
s32 GetThreadId();
void sceSifSetRpcQueue(void *, s32);
void sceSifRegisterRpc(void *, s32, void *, void *, s32, s32, void *);

/* Synthesized from m2c (0x002C6278) */
void func_002C6278(void)
{
    sceSifSetRpcQueue(&data_008193B0, GetThreadId());
    sceSifRegisterRpc(&data_008193C8, 0x12344321, func_002C63B8, &data_00819480, 0, 0, &data_008193B0);
    sceSifRpcLoop(&data_008193B0);
}

extern char data_00670730;

/* Synthesized from m2c (0x002C5EC0) */
void func_002C5EC0(s32 arg0, s32 arg1)
{
    *(s32 *)((arg0 * 4) + (u8 *)&data_00670730) = arg1;
}

/* Synthesized from m2c (0x002C6FE8) */
s32 func_002C6FE8(s32 arg0)
{
    s32 temp_t3;
    s32 temp_v0;
    s32 temp_v0_2;

    temp_t3 = arg0 & 1;
    temp_v0_2 = !(arg0 & 2) ? temp_t3 : (temp_t3 | 0x200);
    temp_v0 = (arg0 & 4) ? (temp_v0_2 | 0x400) : temp_v0_2;
    if (arg0 & 8)
    {
        return (temp_v0 | 2);
    }
    else
    {
        return temp_v0;
    }
}

extern s32 data_006708D8;

/* Synthesized from m2c (0x002C53A8) */
void func_002C53A8(void)
{
    func_002C6A08();
    data_006708D8 = 0;
    func_002C33F0(0x24);
    func_002C3430();
    func_002C6A98();
}

/* Synthesized from m2c (0x002C53F0) */
void func_002C53F0(void)
{
    func_002C6A08();
    func_002C33F0(0x26);
    func_002C3430();
    func_002C6A98();
}

/* Synthesized from m2c (0x002C5430) */
void func_002C5430(void)
{
    func_002C6A08();
    func_002C33F0(0x27);
    func_002C3430();
    func_002C6A98();
}

/* Synthesized from m2c (0x002C5C98) */
void func_002C5C98(void)
{
    func_002C6A08();
    func_002C33F0(0x35);
    func_002C3430();
    func_002C6A98();
}

/* Synthesized from m2c (0x002C5CD8) */
void func_002C5CD8(void)
{
    func_002C6A08();
    func_002C33F0(0x37);
    func_002C3430();
    func_002C6A98();
}

void func_002C35E8();    // 0x002C35E8

/* Synthesized from m2c (0x002C5E80) */
void func_002C5E80(void)
{
    func_002C6A08();
    func_002C33F0(0x4F);
    func_002C3430();
    func_002C6A98();
}

/* Synthesized from m2c (0x002C6968) */
void func_002C6968(void)
{
    func_002C6A08();
    func_002C33F0(0x6C);
    func_002C3430();
    func_002C6A98();
}

/* Synthesized from m2c (0x002C4040) */
void func_002C4040(void)
{
    func_002C6A08();
    func_002C33F0(7);
    func_002C3430();
    func_002C6A98();
}

/* Synthesized from m2c (0x002C5360) */
void func_002C5360(void)
{
    func_002C6A08();
    data_006708D8 = 0;
    func_002C33F0(0x21);
    func_002C3430();
    func_002C6A98();
}

/* Synthesized from m2c (0x002C6118) */
void func_002C6118(void)
{
    func_002C6A08();
    func_002C33F0(0x49);
    func_002C35E8(&data_00819300);
    func_002C3430();
    func_002C6A98();
}

extern s32 data_00671188;

/* Synthesized from m2c (0x002C7238) */
typedef struct UnkObj2C7238
{
    char pad00[0xAC];
    void *mFieldAC; /* 0xAC */
    void *mFieldB0; /* 0xB0 */
} UnkObj2C7238;
typedef struct UnkObj2C7238_temp_t2
{
    char pad00[0xB0];
    void *mFieldB0; /* 0xB0 */
} UnkObj2C7238_temp_t2;

void func_002C7238(UnkObj2C7238 *arg0)
{
    void *temp_t2;

    temp_t2 = arg0->mFieldAC;
    if (temp_t2 != ((void *)0))
    {
        ((UnkObj2C7238_temp_t2 *)temp_t2)->mFieldB0 = (void *) arg0->mFieldB0;
    }
    if (arg0->mFieldB0 != ((void *)0))
    {
        (*(void **)((u8 *)(arg0->mFieldB0) + 0xAC)) = temp_t2;
    }
    arg0->mFieldB0 = ((void *)0);
    arg0->mFieldAC = ((void *)0);
    data_00671188 = ((data_00671188 ^ (s32) arg0) == 0) ? 0 : data_00671188;
}

void SleepThread();

/* Synthesized from m2c (0x002C6A08) */
void func_002C6A08(void)
{
    s32 *temp_t1;
    s32 temp_s0;
    s32 temp_v0;

    temp_v0 = GetThreadId();
    temp_s0 = temp_v0;
    if (data_006708F0 != -1)
    {
        if (data_006708F0 != temp_v0)
        {
            func_0057C3E0();
            temp_t1 = (data_006708F4 * 4) + &data_00819588;
            data_006708F4 += 1;
            *temp_t1 = temp_s0;
            func_0057C430();
            SleepThread();
            goto block_3;
        }
    }
    else
    {
block_3:
    }
    data_006708F0 = temp_s0;
}

/* Synthesized from m2c (0x002C7DF8) */
void func_002C7DF8(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    func_002C7D30(arg0, arg1, arg2, arg3, 0);
}

void func_002C6E68(s32 arg0);
void func_00577940(s32);

/* Synthesized from m2c (0x002C79A0) */
typedef struct UnkObj2C79A0_temp_v0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x8];
    s32 mField10; /* 0x10 */
} UnkObj2C79A0_temp_v0;

s32 func_002C79A0(s32 arg0)
{
    s32 temp_t2;
    s32 temp_t3;
    void *temp_v0;

    temp_v0 = func_002C6E30(arg0);
    temp_t2 = ((UnkObj2C79A0_temp_v0 *)temp_v0)->mField04;
    if (temp_t2 == -1)
    {
        temp_t3 = ((UnkObj2C79A0_temp_v0 *)temp_v0)->mField10;
        if (temp_t3 != temp_t2)
        {
            func_00577940(temp_t3);
        }
    }
    func_002C6E68(arg0);
    return 1;
}

void func_002C4128(s32);
void func_002C6F90(s32 arg0);

/* Synthesized from m2c (0x002C7E20) */
typedef struct UnkObj2C7E20_temp_v0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x4];
    s32 mField0C; /* 0x0C */
    char pad10[0x4];
    s32 mField14; /* 0x14 */
    char pad18[0x8];
    s32 mField20; /* 0x20 */
} UnkObj2C7E20_temp_v0;

s32 func_002C7E20(s32 arg0)
{
    s32 temp_t3;
    s32 temp_t3_2;
    void *temp_v0;

    temp_v0 = func_002C6F58(arg0);
    temp_t3 = ((UnkObj2C7E20_temp_v0 *)temp_v0)->mField14;
    ((UnkObj2C7E20_temp_v0 *)temp_v0)->mField20 = 0;
    if (temp_t3 != -1)
    {
        func_002C79A0(temp_t3);
    }
    if (((UnkObj2C7E20_temp_v0 *)temp_v0)->mField0C != -1)
    {
        func_002C4128(8);
    }
    temp_t3_2 = ((UnkObj2C7E20_temp_v0 *)temp_v0)->mField04;
    if (temp_t3_2 != 0)
    {
        func_002C5310(temp_t3_2);
        ((UnkObj2C7E20_temp_v0 *)temp_v0)->mField04 = 0;
    }
    func_002C7238(temp_v0);
    func_002C6F90(arg0);
    return 1;
}

/* Synthesized from m2c (0x002C7EC8) */
typedef struct UnkObj2C7EC8_elem
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj2C7EC8_elem;

s32 func_002C7EC8(s32 arg0)
{
    return ((UnkObj2C7EC8_elem *)(u8 *)(func_002C6F58(arg0)))->mField20 == 0;
}

extern s32 data_00671190;

/* Synthesized from m2c (0x002C6E68) */
typedef struct UnkObj2C6E68_temp_v0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x8];
    s32 mField10; /* 0x10 */
} UnkObj2C6E68_temp_v0;

void func_002C6E68(s32 arg0)
{
    void *temp_v0;

    data_00671190 -= 1;
    temp_v0 = func_002C6E30(arg0);
    ((UnkObj2C6E68_temp_v0 *)temp_v0)->mField04 = -1;
    ((UnkObj2C6E68_temp_v0 *)temp_v0)->mField10 = -1;
    ((UnkObj2C6E68_temp_v0 *)temp_v0)->mField00 = (s32) ((((UnkObj2C6E68_temp_v0 *)temp_v0)->mField00 + 1) & 0x7FFF);
}

extern s32 data_00671194;

/* Synthesized from m2c (0x002C6F90) */
typedef struct UnkObj2C6F90_temp_v0
{
    s32 mField00; /* 0x00 */
    char pad04[0x8];
    s32 mField0C; /* 0x0C */
    char pad10[0x4];
    s32 mField14; /* 0x14 */
} UnkObj2C6F90_temp_v0;

void func_002C6F90(s32 arg0)
{
    void *temp_v0;

    data_00671194 -= 1;
    temp_v0 = func_002C6F58(arg0);
    ((UnkObj2C6F90_temp_v0 *)temp_v0)->mField0C = -1;
    ((UnkObj2C6F90_temp_v0 *)temp_v0)->mField14 = -1;
    ((UnkObj2C6F90_temp_v0 *)temp_v0)->mField00 = (s32) ((((UnkObj2C6F90_temp_v0 *)temp_v0)->mField00 + 1) & 0x7FFF);
}

extern void * data_00670914;
extern u16 data_00819988;

/* Synthesized from m2c (0x002C67D0) */
typedef struct UnkObj2C67D0_var_t2
{
    s32 mField00; /* 0x00 */
    char pad04[0x8];
    s32 mField0C; /* 0x0C */
    s8 mField10; /* 0x10 */
} UnkObj2C67D0_var_t2;

s32 func_002C67D0(s32 arg0, s32 arg1)
{
    s32 var_t1;
    s32 var_v0;
    void *var_t2;

    var_v0 = -2;
    if (data_00670914 != ((void *)0))
    {
        var_t2 = data_00670914;
        var_t1 = 0;
        if (data_00819988 != 0)
        {
            while (1)
            {
                if (((UnkObj2C67D0_var_t2 *)var_t2)->mField00 == arg1)
                {
                    break;
                }
                var_t1 += 1;
                var_t2 += 0x14;
                if (var_t1 >= (s32) data_00819988)
                {
                    goto block_5;
                }
            }
            ((UnkObj2C67D0_var_t2 *)var_t2)->mField0C = arg0;
            ((UnkObj2C67D0_var_t2 *)var_t2)->mField10 = 1;
            var_v0 = 0;
        }
        else
        {
block_5:
            var_v0 = -1;
        }
    }
    return var_v0;
}

s32 func_002C3F38(s32);
s32 func_002C6758(u32 arg0, u32 arg1);
s32 func_002C6848(void);

/* Synthesized from m2c (0x002C68B0) */
void func_002C68B0(void)
{
    s32 var_a0;
    s32 var_s0;
    s32 var_s0_2;

    var_s0 = 0;
    func_002C6A08();
    if (data_006705D4 > 0)
    {
        do
        {
            func_002C4128(var_s0);
            var_s0 += 1;
        } while (var_s0 < data_006705D4);
    }
    var_s0_2 = 0;
    func_002C53A8();
    func_002C53F0();
    func_002C5E80();
    var_a0 = 0;
    do
    {
        var_a0 = var_s0_2;
        func_002C6758(var_a0, 0);
        func_002C3F38(var_s0_2);
        var_s0_2 += 1;
        var_a0 = var_s0_2;
    } while (var_s0_2 < 0x30);
    func_002C41D8(0);
    func_002C6848();
    func_002C6A98();
}

extern s32 data_00670188;
extern s32 data_006705AC;
extern s32 data_006705FC;
extern s32 data_008192C0;
void func_002C5AC8();

/* Synthesized from m2c (0x002C6208) */
typedef struct UnkObj2C6208
{
    char pad00[0xA8];
    s32 mFieldA8; /* 0xA8 */
    s32 mFieldAC; /* 0xAC */
} UnkObj2C6208;

s32 func_002C6208(UnkObj2C6208 *arg0)
{
    s32 var_v0;

    func_002C5AC8();
    var_v0 = -1;
    if ((data_00670188 == data_008192C0) && (data_006705AC == data_006705FC))
    {
        arg0->mFieldA8 = (s32) data_00670188;
        arg0->mFieldAC = (s32) data_006705AC;
        var_v0 = 0;
    }
    return var_v0;
}

s32 func_00577F68(s32, s32, s32);

/* Synthesized from m2c (0x002C7930) */
typedef struct UnkObj2C7930_temp_v0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x8];
    s32 mField10; /* 0x10 */
} UnkObj2C7930_temp_v0;

s32 func_002C7930(s32 arg0, s32 arg1, s32 arg2)
{
    s32 temp_t3;
    s32 var_t2;
    void *temp_v0;

    var_t2 = -1;
    temp_v0 = func_002C6E30(arg0);
    var_t2 = -1;
    if (((UnkObj2C7930_temp_v0 *)temp_v0)->mField04 == -1)
    {
        temp_t3 = ((UnkObj2C7930_temp_v0 *)temp_v0)->mField10;
        if (temp_t3 != -1)
        {
            var_t2 = func_00577F68(temp_t3, arg1, arg2);
        }
    }
    return var_t2;
}

/* Synthesized from m2c (0x002C7A08) */
typedef struct UnkObj2C7A08_temp_v0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x8];
    s32 mField10; /* 0x10 */
} UnkObj2C7A08_temp_v0;

s32 func_002C7A08(s32 arg0, s32 arg1)
{
    s32 temp_v0_2;
    s32 var_v0;
    void *temp_v0;

    temp_v0 = func_002C6E30(arg0);
    temp_v0_2 = ((UnkObj2C7A08_temp_v0 *)temp_v0)->mField04;
    if (temp_v0_2 != -1)
    {
        char *tmp1 = ((arg1 < 0) ? (arg1 + 0x7FF) : arg1);
        var_v0 = temp_v0_2 + ((s32) tmp1 >> 0xB);
    }
    else
    {
        var_v0 = (((UnkObj2C7A08_temp_v0 *)temp_v0)->mField10 << 0x14) + arg1;
    }
    return var_v0;
}

extern char data_00670670;
extern char data_006706D0;
extern char data_006708B0;
extern char data_006708B8;
extern s32 data_008193A8;
extern s32 data_008193AC;
s32 func_002C6030(s32 arg0, s32 arg1);

/* Synthesized from m2c (0x002C5EF0) */
void func_002C5EF0(s32 arg0, s32 arg1)
{
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = arg1 * 2;
    int tmp1 = ((arg0 >> 0x10) - 1);
    temp_s0 = tmp1 * 2;
    data_008193A8 = func_002C6030(*(s16 *)(temp_s0 + (u8 *)&data_006708B0), *(s16 *)(temp_s1 + (u8 *)&data_00670670));
    data_008193AC = func_002C6030(*(s16 *)(temp_s0 + (u8 *)&data_006708B8), *(s16 *)(temp_s1 + (u8 *)&data_006706D0));
}

void fileLoadCD(s32, s32, s32);
s32 func_00577CF8(s32, s32, s32);

/* Synthesized from m2c (0x002C7868) */
typedef struct UnkObj2C7868_temp_v0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x4];
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj2C7868_temp_v0;

s32 func_002C7868(s32 arg0, s32 arg1, s32 arg2)
{
    s32 temp_a0;
    s32 temp_t1;
    s32 temp_t3;
    s32 var_s3;
    void *temp_v0;

    var_s3 = -1;
    temp_v0 = func_002C6E30(arg0);
    temp_t1 = ((UnkObj2C7868_temp_v0 *)temp_v0)->mField04;
    if (temp_t1 != -1)
    {
        temp_a0 = ((UnkObj2C7868_temp_v0 *)temp_v0)->mField0C;
        char *tmp1 = ((temp_a0 < 0) ? (temp_a0 + 0x7FF) : temp_a0);
        fileLoadCD(temp_t1 + ((s32) tmp1 >> 0xB), arg1, arg2);
        char *tmp3 = ((arg2 >= 0) ? arg2 : (arg2 + 0x7FF));
        ((UnkObj2C7868_temp_v0 *)temp_v0)->mField0C = (s32) (((((UnkObj2C7868_temp_v0 *)temp_v0))->mField0C) + ((s32) tmp3 >> 0xB));
        var_s3 = arg2;
    }
    else
    {
        temp_t3 = ((UnkObj2C7868_temp_v0 *)temp_v0)->mField10;
        if (temp_t3 != -1)
        {
            var_s3 = func_00577CF8(temp_t3, arg1, arg2);
        }
    }
    return var_s3;
}

void func_002C69A8(s32);

/* Synthesized from m2c (0x002C6848) */
s32 func_002C6848(void)
{
    s32 var_v0;

    func_002C6A08();
    if (data_00670914 != 0)
    {
        func_002C69A8(data_00670914);
        data_00670914 = 0;
        func_002C6A98();
        var_v0 = 0;
    }
    else
    {
        func_002C6A98();
        var_v0 = -1;
    }
    return var_v0;
}

s32 func_00577AB8(s32, s32, s32);

/* Synthesized from m2c (0x002C7788) */
typedef struct UnkObj2C7788_temp_v0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj2C7788_temp_v0;

s32 func_002C7788(s32 arg0, s32 arg1, s32 arg2)
{
    s32 temp_s3;
    s32 var_s2;
    s32 var_v0;
    s32 var_v0_2;
    void *temp_v0;

    var_s2 = arg1;
    var_v0 = -1;
    temp_v0 = func_002C6E30(arg0);
    var_v0 = -1;
    if (((UnkObj2C7788_temp_v0 *)temp_v0)->mField04 != -1)
    {
        if (arg2 == 1)
        {
            ((UnkObj2C7788_temp_v0 *)temp_v0)->mField0C = var_s2;
        }
        else if (arg2 == 0)
        {
            ((UnkObj2C7788_temp_v0 *)temp_v0)->mField0C = (s32) (((UnkObj2C7788_temp_v0 *)temp_v0)->mField08 + var_s2);
        }
        var_v0 = ((UnkObj2C7788_temp_v0 *)temp_v0)->mField0C;
    }
    else
    {
        s32 offset = var_s2;
        temp_s3 = ((UnkObj2C7788_temp_v0 *)temp_v0)->mField10;
        if (temp_s3 != -1)
        {
            var_v0_2 = func_002C7030(arg2);
            if (var_v0_2 == 2)
            {
                offset += func_00577AB8(temp_s3, 0, 2);
                var_v0_2 = 0;
            }
            var_v0 = func_00577AB8(((UnkObj2C7788_temp_v0 *)temp_v0)->mField10, offset, var_v0_2);
        }
    }
    return var_v0;
}

/* Synthesized from m2c (0x002C6030) */
s32 func_002C6030(s32 arg0, s32 arg1)
{
    s32 temp_t3;
    s32 var_t0;
    s32 var_v0;

    var_v0 = arg1;
    var_t0 = 0;
    if (arg1 >= 0x4000)
    {
        var_t0 = 1;
        var_v0 = 0x7FFF - arg1;
    }
    temp_t3 = var_v0 * arg0;
    var_v0 = temp_t3 / 0x1000;
    if (var_t0 == 1)
    {
        var_v0 = 0x7FFF - var_v0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x002C66C0) */
void func_002C66C0(s32 arg0, s32 arg1)
{
    u16 tmp4 = (u16) arg1;
    void *tmp5 = ((u32) arg0 & 0xFFFF);
    func_002C6A08();
    func_002C33F0(0x5C);
    func_002C3590((s16) tmp5);
    func_002C3590((s16) (tmp4 & 0xFFFF));
    func_002C3430();
    func_002C6A98();
}

/* Synthesized from m2c (0x002C6758) */
s32 func_002C6758(u32 arg0, u32 arg1)
{
    s32 var_v0;

    int tmp1 = arg0;
    arg0 = -1;
    if (0x20U > arg1)
    {
        arg0 = -2;
        if (tmp1 < 0x30U)
        {
            func_002C66C0(((tmp1 / 24U) | ((tmp1 % 24U) * 2) | 0x400) & 0xFFFF, (arg1 | 0x1FC0) & 0xFFFF);
            arg0 = 0;
        }
    }
    return arg0;
}

extern s32 data_0081AA78;

/* Synthesized from m2c (0x002C71D0) */
typedef struct UnkObj2C71D0_var_t0
{
    char pad00[0x1C];
    s32 mField1C; /* 0x1C */
} UnkObj2C71D0_var_t0;
typedef struct UnkObj2C71D0_var_t1
{
    char pad00[0x1C];
    s32 mField1C; /* 0x1C */
    char pad20[0x90];
    void *mFieldB0; /* 0xB0 */
} UnkObj2C71D0_var_t1;

void func_002C71D0(void)
{
    void *tmp1 = &data_0081AA78;
    void *var_t0;
    void *var_t1;

    var_t1 = (*(void **)((u8 *)tmp1 + 0xB0));
    var_t0 = ((void *)0);
    if (var_t1 != tmp1)
    {
        do
        {
            if ((var_t0 == ((void *)0)) || (((UnkObj2C71D0_var_t1 *)var_t1)->mField1C < ((UnkObj2C71D0_var_t0 *)var_t0)->mField1C))
            {
                var_t0 = var_t1;
            }
            var_t1 = ((UnkObj2C71D0_var_t1 *)var_t1)->mFieldB0;
        } while (var_t1 != tmp1);
    }
    data_00671188 = var_t0;
}

extern s32 data_006708EC;
extern void (*data_006708E8)(s32);
void func_005D7280(s32);

void func_002C69A8(s32 arg0)
{
    data_006708EC -= 1;
    if (data_006708E8 == NULL)
    {
        func_005D7280(arg0);
        return;
    }
    data_006708E8(arg0);
}

void func_002C4250(s32, s32, s32);
void func_002C6518(s32);
s32 func_002C6B88(s32 arg0);
s32 func_002C6EC0(void);
struct UnkObj2C7058;
void *func_002C7058(struct UnkObj2C7058 *arg0, u8 *arg1);
void func_005DA1B8(void *, s32);

/* Synthesized from m2c (0x002C7BF8) */
typedef struct UnkObj2C7BF8_temp_s1
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    char pad10[0x4];
    s32 mField14; /* 0x14 */
    char pad18[0x8];
    s32 mField20; /* 0x20 */
} UnkObj2C7BF8_temp_s1;
typedef struct UnkObj2C7BF8_sp0
{
    char pad00[0x80];
} UnkObj2C7BF8_sp0;

s32 func_002C7BF8(s32 arg0, s32 arg1)
{
    UnkObj2C7BF8_sp0 sp0;
    UnkObj2C7BF8_temp_s1 *entry;
    s32 name;
    s32 start;
    s32 id = func_002C6EC0();

    if (id != -1)
    {
        entry = func_002C6F58(id);
        name = func_002C7058(&sp0, arg0);
        start = func_002C6B88(name);
        if (start == -1)
        {
            entry->mField08 = 0;
            entry->mField0C = arg1 / 0x800;
        }
        else
        {
            entry->mField08 = 1;
            entry->mField0C = start + arg1 / 0x800;
            entry->mField04 = func_002C5278(func_002C7A70(entry->mField00), name + 7, arg1);
            func_002C4250(8, 1, func_002C6B20());
            func_002C6518(1);
        }
        entry->mField20 = 0;
        entry->mField14 = -1;
        func_005DA1B8((void *)((u8 *)entry + 0x2C), name);
        func_002C7290(entry);
        return id;
    }
    return -1;
}

/* Synthesized from m2c (0x002C5538) */
void func_002C5538(s32 arg0)
{
    func_002C6A08();
    func_002C33F0(0x2A);
    func_002C3590((s16)arg0);
    func_002C3430();
    func_002C6A98();
}

/* Synthesized from m2c (0x002C60C8) */
s32 func_002C60C8(void)
{
    volatile s32 *shared = (volatile s32 *)((s32)&data_00819300 | 0x20000000);
    s32 changed = 0;

    if (*shared != data_00670148)
    {
        changed = 1;
        data_00670148 = *shared;
    }
    return changed;
}

extern s32 data_00671140;
extern s32 data_00819584;
s32 func_00572370(s32);
s32 func_005723B0(s32);
s32 func_00576618(void *, void *);

/* Synthesized from m2c (0x002C65F0) */
typedef struct { char pad[0x14]; s32 m14; } UnkObj2C65F0_t;

s32 func_002C65F0(void)
{
    if (((UnkObj2C65F0_t *)&data_00671140)->m14 != 1)
    {
        return -1;
    }
    func_002C6A08();
    func_002C6518(0);
    func_002C4FA0(0);
    if (func_00576618(&data_008193C8, &data_008193B0) == 0 || func_005723B0(data_00819584) == -1 || func_00572370(data_00819584) == -1)
    {
        func_002C6A98();
        return -1;
    }
    ((volatile UnkObj2C65F0_t *)&data_00671140)->m14 = 0;
    func_002C6A98();
    return 0;
}

extern s16 data_00670168;
extern s32 data_00818B40;

/* Synthesized from m2c (0x002C4080) */
void func_002C4080(s32 arg0, s32 arg1, s32 arg2)
{
    func_002C6A08();
    func_002C33F0(0xC);
    func_002C3590((s16)arg0);
    func_002C3590((s16)arg1);
    func_002C3590((s16)arg2);
    func_002C3590(data_00670168);
    func_002C3430();
    data_00818B40 = 1;
    func_002C6A98();
}

extern s32 data_00671184;
s32 func_005DA074(s32, void *);

/* Synthesized from m2c (0x002C6B88) */
extern char data_008199C0;

s32 func_002C6B88(s32 arg0)
{
    typedef struct
    {
        s32 value;
        char name[0x40];
    }
    Entry;
    s32 n = data_00671184 % 32;
    s32 i;
    for (i = 0; i < n; i++)
    {
        if (func_005DA074(arg0, ((Entry *)&data_008199C0)[i].name) == 0)
        {
            return ((Entry *)&data_008199C0)[i].value;
        }
    }
    return -1;
}

/* Synthesized from m2c (0x002C7290) */
typedef struct UnkObj2C7290
{
    char pad00[0xAC];
    void *mFieldAC; /* 0xAC */
    void *mFieldB0; /* 0xB0 */
} UnkObj2C7290;
void func_002C7290(UnkObj2C7290 *arg0)
{
    typedef struct N
    {
        char pad[0xAC];
        struct N *prev;
        struct N *next;
    }
    N;
    N *n = (N *)arg0;
    if (n->next == NULL)
    {
        N *h = (N *)&data_0081AA78;
        n->prev = h;
        n->next = h->next;
        h->next->prev = n;
        h->next = n;
    }
}

s32 func_005D9EE4(void *, s32);
void func_005D9DB8(void *, const char *);

/* Synthesized from m2c (0x002C7058) */
typedef struct UnkObj2C7058
{
    s64 mField00; /* 0x00 */
    s8 mField08; /* 0x08 */
} UnkObj2C7058;
void *func_002C7058(UnkObj2C7058 *arg0, u8 *arg1)
{
    typedef struct
    {
        char c[9];
    }
    Name;
    s8 *s = (s8 *)arg1;
    s8 *o;
    s8 *p;
    *(Name *)arg0 = *(Name *)"cdrom0:\\";
    p = (s8 *)func_005D9EE4(s, 0x3A);
    if (p)
    {
        s = p + 1;
    }
    o = (s8 *)arg0 + 8;
    while (*s)
    {
        if ((u8)(*(u8 *)s - 'a') < 26)
        {
            *o = *s - 0x20;
        }
        else if (*s == '/')
        {
            *o = 0x5C;
        }
        else
        {
            *o = *s;
        }
        s++;
        o++;
    }
    *o = 0;
    if (o[-2] != ';' && o[-1] != '1')
    {
        func_005D9DB8(o, ";1");
    }
    return arg0;
}

extern s32 data_0067118C;
void func_002C6CD0();

/* Synthesized from m2c (0x002C6EC0) */
typedef struct UnkObj2C6EC0_var_t1
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x4];
    s32 mField0C; /* 0x0C */
    char pad10[0x4];
    s32 mField14; /* 0x14 */
} UnkObj2C6EC0_var_t1;

s32 func_002C6EC0(void)
{
    s32 *var_t1;
    s32 temp_t2;
    s32 var_v0_2;

    if (data_0067118C == 0)
    {
        func_002C6CD0();
    }
    var_t1 = &data_0081B6C0;
    for (var_v0_2 = 0; var_v0_2 < 0x28; var_v0_2 += 1)
    {
        temp_t2 = ((UnkObj2C6EC0_var_t1 *)var_t1)->mField0C;
        if (temp_t2 == -1)
        {
            if (((UnkObj2C6EC0_var_t1 *)var_t1)->mField14 == temp_t2)
            {
                ((UnkObj2C6EC0_var_t1 *)var_t1)->mField04 = 0;
                data_00671194 += 1;
                return var_v0_2 | (((UnkObj2C6EC0_var_t1 *)var_t1)->mField00 << 0x10);
            }
        }
        var_t1 += 45;
    }
    return -1;
}

void func_005DA1B8(void *, s32);

/* Synthesized from m2c (0x002C6C48) */
void func_002C6C48(s32 arg0, s32 arg1)
{
    char *tmp3 = &data_008199C0;
    s32 *tmp1 = &data_00671184;
    char *temp_a7 = tmp3;
    s32 tmp2 = *tmp1 % 32;
    s32 temp_a0;

    temp_a7 += 4;
    temp_a0 = 0x44 * tmp2;
    *(s32 *)(temp_a0 + tmp3) = arg1;
    func_005DA1B8(temp_a7 + temp_a0, arg0);
    (*tmp1)++;
}
