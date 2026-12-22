#include "common/types.h"

/* Synthesized from m2c (0x003BE630) */
void func_003BE630(void)
{

}

void func_003BCF38(void *);
void func_00285748();
s32 func_00289120(s32);

/* Synthesized from m2c (0x003BCEA8) */
typedef struct UnkObj3BCEA8
{
    char pad00[0x10];
    u16 mField10; /* 0x10 */
    char pad12[0x6A];
    void *mField7C; /* 0x7C */
} UnkObj3BCEA8;
typedef struct UnkObj3BCEA8_temp_s1
{
    char pad00[0xBF4];
    s32 mFieldBF4; /* 0xBF4 */
    void *mFieldBF8; /* 0xBF8 */
} UnkObj3BCEA8_temp_s1;
typedef struct UnkObj3BCEA8_elem
{
    char pad00[0x54];
    s32 mField54; /* 0x54 */
} UnkObj3BCEA8_elem;

void func_003BCEA8(UnkObj3BCEA8 *arg0)
{
    void *temp_s1;

    temp_s1 = arg0->mField7C;
    func_00285748(arg0, 4);
    if ((arg0->mField10 != 0) || ((((UnkObj3BCEA8_elem *)(u8 *)(((UnkObj3BCEA8_temp_s1 *)temp_s1)->mFieldBF8))->mField54 & 0x400) && (func_00289120(((UnkObj3BCEA8_temp_s1 *)temp_s1)->mFieldBF4) != 0)))
    {
        func_003BCF38(arg0);
    }
}
