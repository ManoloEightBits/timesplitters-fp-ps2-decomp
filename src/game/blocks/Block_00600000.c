#include "common/types.h"

extern char data_0070B9A8;
void func_00592EC0(void *, s32);
void func_00590090();
extern char data_0070BA38;
void func_005905E8();

/* Synthesized from m2c (0x006011F0) */
typedef struct UnkObj6011F0
{
    void *mField00; /* 0x00 */
    void *mField04; /* 0x04 */
} UnkObj6011F0;

void func_006011F0(UnkObj6011F0 *arg0)
{
    arg0->mField00 = &data_0070B9A8;
    arg0->mField04 = (void *) (&data_0070B9A8 + 0x40);
    func_00590090();
    func_00592EC0(arg0, 0xC);
}

/* Synthesized from m2c (0x00602700) */
typedef struct UnkObj602700
{
    void *mField00; /* 0x00 */
    void *mField04; /* 0x04 */
} UnkObj602700;

void func_00602700(UnkObj602700 *arg0)
{
    arg0->mField00 = &data_0070BA38;
    arg0->mField04 = (void *) (&data_0070BA38 + 0x40);
    func_005905E8();
    func_00592EC0(arg0, 0xC);
}

/* Synthesized from m2c (0x00600318) */
typedef struct UnkObj600318
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj600318;

void func_00600318(UnkObj600318 *arg0, s32 arg1)
{
    arg0->mField10 = arg1;
}

/* Synthesized from m2c (0x006027F8) */
typedef struct UnkObj6027F8
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj6027F8;

s32 func_006027F8(UnkObj6027F8 *arg0)
{
    return arg0->mField20;
}

/* Synthesized from m2c (0x00602970) */
typedef struct UnkObj602970
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj602970;

void func_00602970(UnkObj602970 *arg0)
{
    arg0->mField20 = 0;
}

