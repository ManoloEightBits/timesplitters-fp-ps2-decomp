#include "common/types.h"

extern "C" {
s32 memAlloc(s32, s32);
void func_0056FB78(s32);
s32 func_00598700(void);
s32 func_00598710(s32);
void func_005930C8(void *, s32);
void func_00593018(void *);
s32 func_005D9A90(s32, const char *, ...) throw();
s32 func_00562F78(const char *, void *, const char *);
class FeslHttpService56FC68 *func_00594F98(s32);

extern s32 data_0066EBA0;
extern s32 data_006FEE04;
extern s32 data_006FF610;
extern s32 data_006FFEE8;
extern s32 data_0084FB30;
extern s32 data_0084FB34;
extern s32 data_0084FB38;
extern s32 data_0084FB3C;
extern s32 data_0084FB40;
extern s32 data_0084FB44;
extern s32 data_0084FB48;
extern s32 data_0084FB4C;
}

class FeslHttpTransactor56FC68 {
public:
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void SetCallback(void *t, void (*cb)(s32), s32, s32);
};

class FeslHttpService56FC68 {
public:
    virtual void Slot00();
    virtual void Slot04();
    virtual FeslHttpTransactor56FC68 *GetTransactor();
    virtual void Slot0C();
    virtual void Slot10(void *t, const char *url, s32, s32 buf, s32 size);
};

extern "C" {

/* NON_MATCHING: 57/59 instructions match; only lw $t5, 4($fp) vs sw $t6, 0($t7) (data_0084FB40) at +0x074..+0x078 are swapped. */
#ifdef NON_MATCHING
void func_0056FB78(s32 arg0)
{
    struct HttpRes {
        s32 mField00;
        s32 mStatus;
    } res;

    if (func_00598700() != 0)
    {
        func_00598710(arg0);
        data_0084FB34 = -1;
        data_0084FB38 = -1;
    }
    else
    {
        func_005930C8(&res, arg0);
        data_0084FB40 = res.mField00;
        if (res.mStatus != 0xC8)
        {
            data_0084FB34 = -1;
            data_0084FB38 = -1;
        }
        if (func_005D9A90(data_0084FB30, "%d", &data_0084FB3C) != 0)
        {
            data_0084FB34 = 2;
            data_0084FB38 = 0;
        }
        else
        {
            data_0084FB34 = -1;
            data_0084FB38 = -1;
        }
        func_00593018(&res);
    }
}
#endif

void func_0056FC68(void)
{
    data_0084FB30 = memAlloc(0x1000, 0);
    data_0084FB34 = 1;
    data_0084FB3C = 5;
    data_0084FB38 = 0;
    if (data_0066EBA0 == 0)
    {
        func_00594F98(data_006FEE04)->Slot10(&data_006FF610, "http://www.google.com/index.html", 1, data_0084FB30, 0x1000);
    }
    else
    {
        func_00594F98(data_006FEE04)->Slot10(&data_006FF610, "us_patch_test_version.txt", 1, data_0084FB30, 0x1000);
    }
    func_00594F98(data_006FEE04)->GetTransactor()->SetCallback(&data_006FF610, func_0056FB78, 0, 0x2710);
}

s32 func_0056FD88(s32 *arg0, s32 *arg1)
{
    switch (data_0084FB34)
    {
    case 1:
        *arg1 = 0;
        break;
    case -1:
        *arg1 = data_0084FB38;
        break;
    case 2:
        *arg1 = 0;
        *arg0 = data_0084FB3C;
        break;
    }
    return data_0084FB34;
}

void func_0056FE08(s32 arg0)
{
    struct HttpRes {
        s32 mField00;
        s32 mStatus;
    } res;

    if (func_00598700() != 0)
    {
        func_00598710(arg0);
        data_0084FB48 = -1;
        data_0084FB4C = -1;
    }
    else
    {
        func_005930C8(&res, arg0);
        if (res.mStatus != 0xC8)
        {
            data_0084FB48 = -1;
            data_0084FB4C = -1;
        }
        else
        {
            data_0084FB48 = 2;
            data_0084FB4C = 0;
        }
        func_00593018(&res);
    }
}

/* NON_MATCHING: 77/79 instructions match; only lui $t0, 0xD vs lui $a2, %hi(func_0056FE08) at +0x0A4..+0x0A8 are swapped. */
#ifdef NON_MATCHING
void func_0056FEB8(s32 arg0)
{
    data_0084FB44 = arg0;
    data_0084FB48 = 1;
    data_0084FB4C = 0;
    if (data_0066EBA0 == 0)
    {
        func_00594F98(data_006FEE04)->Slot10(&data_006FF610, "eu_patch_test.bin", 1, data_0084FB44, data_006FFEE8);
    }
    else
    {
        func_00594F98(data_006FEE04)->Slot10(&data_006FF610, "us_patch_test.bin", 1, data_0084FB44, data_006FFEE8);
    }
    FeslHttpTransactor56FC68 *tr = func_00594F98(data_006FEE04)->GetTransactor();
    tr->SetCallback(&data_006FF610, func_0056FE08, 0, 0xDBBA0);
    func_00562F78("PatchDownloadPatch", &data_006FF610, "Problem with patch input transaction.");
}
#endif

s32 func_0056FFF8(s32 *arg0)
{
    switch (data_0084FB48)
    {
    case -1:
        *arg0 = data_0084FB4C;
        break;
    case 1:
        *arg0 = 0;
        break;
    case 2:
        *arg0 = 0;
        break;
    }
    return data_0084FB48;
}

} /* extern "C" */
