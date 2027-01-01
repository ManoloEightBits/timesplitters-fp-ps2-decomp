#include "common/types.h"

extern s32 data_006F011C;
void func_0055BE48(void *, s32);
void func_00534240();

/* Synthesized from m2c (0x005341F0) */
typedef struct UnkObj5341F0
{
    char pad00[0x194];
    void *mField194; /* 0x194 */
} UnkObj5341F0;
typedef struct UnkObj5341F0_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj5341F0_elem;

void func_005341F0(UnkObj5341F0 *arg0)
{
    data_006F011C = ((UnkObj5341F0_elem *)(u8 *)(arg0->mField194))->mField14;
    func_00534240();
    func_0055BE48(arg0, 0x87);
}

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_004F2100();     // 0x004F2100
void func_0056B6D8(s32);  // 0x0056B6D8
extern s32 data_006F0120;

void func_00534240()
{
    func_004F2100();
    func_0056B6D8(data_006F011C);
    data_006F0120 = 0;
}

void func_0056AB68();

/* Synthesized from m2c (0x005343E0) */
void func_005343E0(void)
{
    func_0056AB68();
    return;
}

void func_0056AB30();

/* Synthesized from m2c (0x00534410) */
void func_00534410(void)
{
    func_0056AB30();
    return;
}

extern s32 data_006F0118;
extern s32 data_006F0124;
void func_0056B3A8(s32);

/* Synthesized from m2c (0x00534700) */
void func_00534700(s32 arg0)
{

    if (data_006F0124 < (data_006F0118 - 1))
    {
        data_006F0124 = data_006F0124 + 1;
        func_0056B3A8(data_006F0124);
        func_0055BE48(arg0, 0x86);
    }
}

/* Synthesized from m2c (0x00534780) */
void func_00534780(s32 arg0)
{

    if (data_006F0124 > 0)
    {
        data_006F0124 = data_006F0124 - 1;
        func_0056B3A8(data_006F0124);
        func_0055BE48(arg0, 0x86);
    }
}

extern char data_006287E0;
extern s32 * thistexbuf;
extern s32 data_00672E14;
extern s32 data_00672E18;
extern s32 data_00672E1C;
extern s8 data_006B4E04;
s32 func_00104B28(s32);
s32 func_0010AAA8(s32);
void func_0010D158(s32, s32, s32, f32, f32);
s32 func_0013B530(s8);
s32 func_00279C78(s32, f32);
void dlSelectTextureKick(s32);
void func_002D0488(s32);
void func_002D1048(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void dlTextureRectangle(s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 dlSetBlend(s32);

/* Synthesized from m2c (0x00535598) */
typedef struct UnkObj535598
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj535598;
typedef struct UnkObj535598_temp_s3
{
    char pad00[0x4C];
    u16 mField4C; /* 0x4C */
    char pad4E[0x4];
    u16 mField52; /* 0x52 */
} UnkObj535598_temp_s3;

void func_00535598(UnkObj535598 *arg0, s32 arg1, f32 fparg0)
{
    s32 temp_s1;
    s32 temp_s2;
    void *temp_s3;

    temp_s1 = ((u32) (fparg0 * 127.0f) & 0xFF) | 0x7F7F7F00;
    func_0010AAA8(9);
    func_002D1048(8, data_00672E14, data_00672E18, data_00672E1C, (s32) arg0->mField00, (s32) arg0->mField04, (s32) arg0->mField08, (s32) arg0->mField0C, 0);
    func_002D0488(3);
    dlSetBlend(1);
    temp_s2 = func_00104B28(*(s32 *)((func_0013B530(data_006B4E04) * 0x3C) + (u8 *)&data_006287E0));
    func_0010D158(temp_s2, temp_s1, func_00279C78(temp_s1, 0.3f), arg0->mField00, arg0->mField04 + 15.0f);
    func_002D0488(1);
    dlSelectTextureKick(arg1);
    dlSetBlend(6);
    temp_s3 = (arg1 * 0x68) + *thistexbuf;
    dlTextureRectangle((s32) arg0->mField00, (s32) arg0->mField04, (s32) arg0->mField08, (s32) arg0->mField0C, 0, 0, ((UnkObj535598_temp_s3 *)temp_s3)->mField4C * 0x10, ((UnkObj535598_temp_s3 *)temp_s3)->mField52 * 0x10, temp_s1);
    dlSetBlend(1);
    func_002D0488(1);
    func_002D1048(8, data_00672E14, data_00672E18, data_00672E1C, (s32) arg0->mField00, (s32) arg0->mField04, (s32) arg0->mField08, (s32) arg0->mField0C, 0);
}

/* Synthesized from m2c (0x00534440) */
s32 func_00534440(s32 arg0)
{
    if (arg0 != 0)
    {
        return func_00104B28(0x17DB);
    }
    return func_00104B28(0x17DC);
}

extern void * data_006E6350;
void func_001594C8(s32, s32, s32);

/* Synthesized from m2c (0x00534870) */
typedef struct UnkObj534870_data_006E6350
{
    char pad00[0x2FA];
    u8 mField2FA; /* 0x2FA */
} UnkObj534870_data_006E6350;

void func_00534870(s32 arg0)
{

    if ((data_006E6350 != ((void *)0)) && (((UnkObj534870_data_006E6350 *)data_006E6350)->mField2FA != 0))
    {
        func_001594C8(arg0, 0, func_00104B28(0x48F));
    }
    else
    {
        func_001594C8(arg0, 0, func_00104B28(0x1A5B));
    }
}

extern s32 data_006B4D80;
extern s32 data_006E6478;
s32 func_00502150();
s32 func_005319B0(s32, void *);
void func_005357D0(void *, s32, u8, s8, s32, s32, s32, s32, f32, s32);

/* Synthesized from m2c (0x00535DC0) */
typedef struct UnkObj535DC0
{
    char pad00[0xF0];
    f32 mFieldF0; /* 0xF0 */
} UnkObj535DC0;
typedef struct UnkObj535DC0_elem
{
    char pad00[0x84];
    s8 mField84; /* 0x84 */
    char pad85[0x1];
    u8 mField86; /* 0x86 */
} UnkObj535DC0_elem;
typedef struct UnkObj535DC0_sp10
{
    s32 mField00; /* 0x00 */
    char pad04[0x3C];
} UnkObj535DC0_sp10;

void func_00535DC0(UnkObj535DC0 *arg0, s32 arg1, s32 arg2)
{
    UnkObj535DC0_sp10 sp10;
    s32 temp_s3;

    temp_s3 = func_00502150();
    func_005357D0(arg0, arg1, ((UnkObj535DC0_elem *)(u8 *)(&data_006B4D80))->mField86, ((UnkObj535DC0_elem *)(u8 *)(&data_006B4D80))->mField84, data_006E6478, temp_s3, func_005319B0(func_00104B28(0xE32), &sp10), 0, arg0->mFieldF0, arg2);
}

f32 func_0010B208(void *);
void func_005D9A18(void *, const char *, ...);
void func_0010D118(void *, f32, f32, void *);

/* Synthesized from m2c (0x00534478) */
void func_00534478(s32 arg0, s32 arg1, s32 *arg2, s32 arg3, s32 arg4, void *arg5)
{
    char text[0x40];
    f32 y = (f32)*arg2;

    func_0010D118((void *)arg0, (f32)(s32)((f32)arg3 + 10.0f), y, arg5);
    func_005D9A18(text, "%s", func_00534440(arg1));
    func_0010D118(text, (f32)(s32)((f32)arg4 - func_0010B208(text) - 10.0f), y, arg5);
    *arg2 += 0x14;
}
