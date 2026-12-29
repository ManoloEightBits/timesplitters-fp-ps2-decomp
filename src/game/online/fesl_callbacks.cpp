#include "common/types.h"

/* What the Fesl calls of 0x005647A8..0x00565590 give back: each callback reads its transaction through a small object. */

class ListReader58F3A0 {
public:
    ListReader58F3A0(void *t) : mTransaction(t), mIndex(0) {}

    void *mTransaction;
    s32 mIndex;
};

extern "C" {
bool func_00598988(void *, const char *, char *, s32);
s64 func_00598808(void *, const char *, s64);
}

class LoginResult564A30 {
public:
    LoginResult564A30(void *t) : mTransaction(t)
    {
        func_00598988(t, "lkey", mKey, sizeof(mKey));
        mUserId = func_00598808(mTransaction, "userId", 0);
    }

    void *mTransaction;
    char mKey[0x40];
    s64 mUserId;
};

extern "C" {
s32 func_00562F78(const char *, void *, const char *);
s32 func_0058F3A0(void *, char *, s32);
s32 func_0058F558(void *, char *, s32);
char *func_0052FEF0(void);
char *func_005DA918(char *, const char *, s32);
void func_00501EC0(s32, s64 *);
extern s32 data_0084C7F8, data_0084C7FC, data_0084C800, data_0084C808, data_0084C80C;
extern char *data_0084C804;
extern char D_006FE560[];
extern s64 data_006FE5E0;

struct SubAccount564870 { char mName[0xD]; char mUsed; };
struct Profile564870 { char pad00[0x31]; SubAccount564870 mSubAccounts[4]; };

void func_00564870(void *arg0)
{
    if (func_00562F78("GetSubAccount", arg0, "Failed to GetSubAccount"))
    {
        data_0084C7F8 = -1;
    }
    else
    {
        Profile564870 *dst = (Profile564870 *)func_0052FEF0();
        s32 i = 0;
        ListReader58F3A0 list(arg0);
        data_0084C7F8 = 2;
        char name[0x80] = "";
        while (func_0058F558(&list, name, sizeof(name)) && i < 4)
        {
            func_005DA918(dst->mSubAccounts[i].mName, name, 0xD);
            dst->mSubAccounts[i].mUsed = 1;
            i++;
        }
    }
}

void func_00564C18(void *arg0)
{
    if (func_00562F78("SuggestScreenNames", arg0, ""))
    {
        data_0084C800 = -1;
    }
    else
    {
        ListReader58F3A0 list(arg0);
        char name[0xD];
        s32 i = 0;
        data_0084C800 = 2;
        /* BUG(overflow): reads up to 0x20 bytes of each suggested name into 0xD; a long one runs over the saved registers. */
        while (func_0058F3A0(&list, name, 0x20) && i < 5)
        {
            func_005DA918(data_0084C804 + i * 0x20, name, 0x20);
            i++;
        }
        data_0084C808 = i;
    }
}

void func_00564DF8(void *arg0)
{
    if (func_00562F78("SuggestSubScreenNames", arg0, "Failed to SuggestSubScreenNames"))
    {
        data_0084C80C = -1;
    }
    else
    {
        ListReader58F3A0 list(arg0);
        char name[0xD];
        s32 i = 0;
        data_0084C80C = 2;
        while (func_0058F3A0(&list, name, 0xC) && i < 5)
        {
            func_005DA918(data_0084C804 + i * 0x20, name, 0xD);
            i++;
        }
        data_0084C808 = i;
    }
}

void func_00564A30(void *arg0)
{
    if (func_00562F78("LoginSubAccount", arg0, "Error Logging into SubAccount"))
    {
        data_0084C7FC = -1;
    }
    else
    {
        data_0084C7FC = 2;
        LoginResult564A30 result(arg0);
        func_005DA918(D_006FE560, result.mKey, 0x80);
        data_006FE5E0 = result.mUserId;
        s64 uid = result.mUserId;
        func_00501EC0(0, &uid);
    }
}
}
