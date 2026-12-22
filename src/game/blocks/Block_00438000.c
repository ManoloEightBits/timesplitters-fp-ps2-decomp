#include "common/types.h"

extern f32 data_006450FC;
extern f32 data_00645100;
extern f32 data_00645104;
extern f32 data_00645108;
extern s32 data_0066EBAC;
extern s32 data_0066EBB0;
extern s32 data_006B4D8C;
s32 func_00151C38();
void func_002D0BF8(s32, s32, s32, s32);
void func_00432F00(s32, s32, f32);

/* Synthesized from m2c (0x0043BA60) */
typedef struct UnkObj43BA60
{
    char pad00[0xF0];
    f32 mFieldF0; /* 0xF0 */
} UnkObj43BA60;

void func_0043BA60(UnkObj43BA60 *arg0)
{
    if (func_00151C38() == 0)
    {
        func_002D0BF8(0, 0, data_0066EBAC, data_0066EBB0);
        if ((u32) (data_006B4D8C - 0xB) >= 3U)
        {
            func_00432F00((s32) (data_006450FC + (data_00645104 * 93.0f)), (s32) (data_00645100 + (data_00645108 * 82.5f)), arg0->mFieldF0);
        }
    }
    return;
}

extern s32 data_006B3D58;
extern s32 data_006B3CD4;
void func_00159008(s32, void *);

/* Synthesized from m2c (0x0043A928) */
void func_0043A928(void)
{
    func_00159008(data_006B3CD4, &data_006B3D58);
    return;
}

extern s32 data_006B3D98;

/* Synthesized from m2c (0x0043A960) */
void func_0043A960(void)
{
    func_00159008(data_006B3CD4, &data_006B3D98);
    return;
}

void func_0043BB28();

/* Synthesized from m2c (0x0043BD00) */
void func_0043BD00(void)
{
    func_0043BB28();
    return;
}

extern s32 data_006B3D18;
void func_00108000(s32);

/* Synthesized from m2c (0x0043BE28) */
void func_0043BE28(void)
{
    func_00108000(0);
    data_006B4D8C = 8;
    func_00159008(data_006B3CD4, &data_006B3D18);
    return;
}

void func_00158D08(s32, void *, s32);

/* Synthesized from m2c (0x0043BE78) */
void func_0043BE78(void)
{
    func_00108000(0);
    data_006B4D8C = 8;
    func_00158D08(data_006B3CD4, &data_006B3D18, -1);
    return;
}

extern s32 data_006F66B0;

/* Synthesized from m2c (0x0043BEC8) */
void func_0043BEC8(void)
{
    func_00159008(data_006B3CD4, &data_006F66B0);
    return;
}

void func_004BF8D8(s32, s32, s32, s32);

/* Synthesized from m2c (0x0043BF80) */
void func_0043BF80(void)
{
    func_004BF8D8(data_006B3CD4, 0, 0, 1);
    return;
}

extern s32 data_0074E4D8;
extern f32 data_0064510C;
void func_0010AAA8(s32);
f32 func_0010B208(void *);

/* Synthesized from m2c (0x0043AA18) */
typedef struct UnkObj43AA18
{
    char pad00[0x1C];
    void *mField1C; /* 0x1C */
} UnkObj43AA18;
typedef struct UnkObj43AA18_elem
{
    char pad00[0x48];
    s32 mField48; /* 0x48 */
} UnkObj43AA18_elem;

f32 func_0043AA18(UnkObj43AA18 *arg0)
{
    func_0010AAA8(((UnkObj43AA18_elem *)(u8 *)(arg0->mField1C))->mField48);
    return func_0010B208(&data_0074E4D8) * data_0064510C;
}
