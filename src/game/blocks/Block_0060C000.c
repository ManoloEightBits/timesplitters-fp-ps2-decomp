#include "common/types.h"

typedef struct UnkObj60C298
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj60C298;

typedef struct UnkObj60C2A8
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj60C2A8;

extern char data_0070C780;
void func_00592EC0(void *, s32);
void func_005ABC08();

/* Synthesized from m2c (0x0060C258) */
typedef struct UnkObj60C258
{
    void *mField00; /* 0x00 */
    void *mField04; /* 0x04 */
} UnkObj60C258;

void func_0060C258(UnkObj60C258 *arg0)
{
    arg0->mField00 = &data_0070C780;
    arg0->mField04 = (void *) (&data_0070C780 + 0x24);
    func_005ABC08();
    func_00592EC0(arg0, 0xC);
}

typedef struct UnkObj60C410
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj60C410;

typedef struct UnkObj60C6D8
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj60C6D8;

typedef struct UnkObj60C6E0
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj60C6E0;

typedef struct UnkObj60C6E8
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj60C6E8;

typedef struct UnkObj60C778
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj60C778;

typedef struct UnkObj60C780
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj60C780;

typedef struct UnkObj60C788
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj60C788;

typedef struct UnkObj60C790
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj60C790;

typedef struct UnkObj60C7C8
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
} UnkObj60C7C8;

typedef struct UnkObj60C7D0
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
} UnkObj60C7D0;

typedef struct UnkObj60CC70
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj60CC70;

typedef struct UnkObj60CC78
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj60CC78;
