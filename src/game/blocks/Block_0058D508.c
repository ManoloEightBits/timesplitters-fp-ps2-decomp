#include "common/types.h"

// Functions of 0x0058D508..0x0058E9AF: the calls of the network configuration modules, eznetcnf and eznetctl.
// The functions that print their own name have it; the other names are address based.
// Compiled with ee-gcc2.96 (docs/MATCHING.md, "Two stretches with gcc 2.96").

void func_00575010(const char *, ...);
s32 sceSifSearchModuleByName(const char *);
s32 func_00576090(void *, u32, s32);
s32 func_00576270(void *, s32, s32, void *, s32, void *, s32, void *, void *);
void func_005735D8(s32);
s32 func_0057AEF8(s32, s32, const char *, s32 *);
s32 sceSifUnloadModule(s32);
void func_00572F98(s32, s32);
void func_00572E58(s32, s32);
char *func_005DA918(char *, const char *, s32);
void func_005D9928();
s32 func_005DA760(const char *, const char *, s32);
s32 func_005DA340(const char *);
char *func_005D9EE4(const char *, s32);
s32 func_005DA074(const char *, const char *);
void *memset(void *, s32, u32);

typedef struct UnkObj859600
{
    char pad00[0x24];
    s32 mField24;
} UnkObj859600;

typedef struct UnkObj58E120
{
    s32 mField00[10];
    s32 mField28;
    s32 mField2C;
    s32 mField30;
    s32 mField34;
} UnkObj58E120;

typedef struct UnkObj859480
{
    s32 mField00;
    s32 mField04;
    char pad08[8];
    char mField10[0x100];
    union
    {
        char mField00[0x70];
        UnkObj58E120 mStatus;
    } mField110;
} UnkObj859480;

typedef struct UnkObj58D870_entry
{
    char pad00[0xC8];
} UnkObj58D870_entry;

typedef struct UnkObj58D870
{
    s32 mField00;
    u32 mField04;
    char pad08[0x28];
    UnkObj58D870_entry mField30[1];
} UnkObj58D870;

extern UnkObj859480 data_00859480;
extern UnkObj859600 data_00859600;
extern s32 data_00859628;
extern s32 data_0085962C;

s32 ezNetCnfInit(void)
{
    s32 id;

    data_00859628 = id = sceSifSearchModuleByName("eznetcnf");
    if (id < 0)
    {
        func_00575010("%s> ", "ezNetCnfInit");
        func_00575010("%s module not found\n", "eznetcnf");
        data_0085962C = 0;
    }
    else
    {
        while (1)
        {
            if (func_00576090(&data_00859600, 0x75499128, 0) < 0)
            {
                func_00575010("%s> ", "ezNetCnfInit");
                func_00575010("sceSifBindRpc failed, retrying\n");
            }
            if (data_00859600.mField24 != 0)
            {
                break;
            }
            func_005735D8(10000);
        }
        data_0085962C = 1;
    }
    return (id > 0) ? 0 : id;
}

s32 func_0058D5F8(void)
{
    s32 result;

    if (data_0085962C != 0)
    {
        if (func_0057AEF8(data_00859628, 0, 0, &result) >= 0)
        {
            result = sceSifUnloadModule(data_00859628);
            if (result >= 0)
            {
                data_0085962C = 0;
                result = 0;
            }
        }
    }
    return result;
}

s32 ezNetCnfGetCount(const char *arg0)
{
    UnkObj859480 *buffer = &data_00859480;

    if (data_0085962C == 0)
    {
        func_00575010("%s> ", "ezNetCnfGetCount");
        func_00575010("RPC service not running\n");
        return -1;
    }
    func_005DA918(buffer->mField10, arg0, 0xFF);
    func_00576270(&data_00859600, 0, 0, buffer, 0x180, buffer, 4, 0, 0);
    func_00575010("%s> ", "ezNetCnfGetCount");
    func_00575010("returned %d\n", buffer->mField00);
    return buffer->mField00;
}

s32 ezNetCnfGetCombinationList(const char *arg0, s32 arg1, s32 arg2)
{
    UnkObj859480 *buffer = &data_00859480;

    if (data_0085962C == 0)
    {
        func_00575010("%s> ", "ezNetCnfGetCombinationList");
        func_00575010("RPC service not running\n");
        return -1;
    }
    if (arg2 & 0x3F)
    {
        func_00575010("%s> ", "ezNetCnfGetCombinationList");
        func_00575010("DMA address 0x%x not %d-byte aligned\n", arg2, 0x40);
        return -22;
    }
    func_00572F98(arg2, arg2 + 0x7FF);
    buffer->mField00 = arg2;
    buffer->mField04 = arg1;
    func_005DA918(buffer->mField10, arg0, 0xFF);
    func_00576270(&data_00859600, 1, 0, buffer, 0x180, buffer, 4, 0, 0);
    func_00575010("%s> ", "ezNetCnfGetCombinationList");
    func_00575010("returned %d\n", buffer->mField00);
    return buffer->mField00;
}

void *ezNetCnfGetCombination(UnkObj58D870 *arg0, s32 arg1)
{
    if (arg0 == 0 || arg0->mField00 == 0)
    {
        func_00575010("%s> ", "ezNetCnfGetCombination");
        func_00575010("pList is empty\n");
        return 0;
    }
    if (arg1 <= 0 || arg0->mField00 < arg1)
    {
        func_00575010("%s> ", "ezNetCnfGetCombination");
        func_00575010("invalid Combination number (%d)\n", arg1);
        return 0;
    }
    return &arg0->mField30[arg1 - 1];
}

void *ezNetCnfGetDefault(UnkObj58D870 *arg0)
{
    if (arg0 == 0 || arg0->mField00 == 0)
    {
        func_00575010("%s> ", "ezNetCnfGetDefault");
        func_00575010("pList is empty\n");
        return 0;
    }
    if (arg0->mField04 == 0 || arg0->mField00 < arg0->mField04)
    {
        func_00575010("%s> ", "ezNetCnfGetDefault");
        func_00575010("invalid default Combination number (%d)\n", arg0->mField04);
        return 0;
    }
    return &arg0->mField30[arg0->mField04 - 1];
}

s32 ezNetCnfGetProperties(const char *arg0, const char *arg1, s32 arg2)
{
    UnkObj859480 *buffer = &data_00859480;

    if (data_0085962C == 0)
    {
        func_00575010("%s> ", "ezNetCnfGetProperties");
        func_00575010("RPC service not running\n");
        return -1;
    }
    if (arg2 & 0x3F)
    {
        func_00575010("%s> ", "ezNetCnfGetProperties");
        func_00575010("DMA address 0x%x not %d-byte aligned\n", arg2, 0x40);
        return -22;
    }
    func_00572F98(arg2, arg2 + 0x133F);
    buffer->mField00 = arg2;
    func_005DA918(buffer->mField10, arg0, 0xFF);
    func_005DA918(buffer->mField110.mField00, arg1, 0x6F);
    func_00576270(&data_00859600, 2, 0, buffer, 0x180, buffer, 4, 0, 0);
    func_00575010("%s> ", "ezNetCnfGetProperties");
    func_00575010("returned %d\n", buffer->mField00);
    return buffer->mField00;
}

typedef struct UnkObj8597F0
{
    s32 mField00;
    s32 mField04;
    char mField08[4];
    char mField0C[0x100];
    char mField10C[0x50];
    char mField15C[0x20];
    char mField17C[0x80];
} UnkObj8597F0;

extern UnkObj859480 data_00859640;
extern UnkObj859600 data_008597C0;
extern s32 data_008597E8;
extern s32 data_008597EC;
extern UnkObj8597F0 data_008597F0;

s32 ezNetCtlWaitEventTO(s32 arg0);
void func_0058E418(char *arg0, s32 arg1, UnkObj58E120 *arg2, UnkObj8597F0 *arg3);
void func_0058E710(char *arg0, UnkObj58E120 *arg1, UnkObj8597F0 *arg2);

s32 ezNetCtlInit(void)
{
    s32 id;

    data_008597E8 = id = sceSifSearchModuleByName("eznetctl_inet");
    if (id < 0)
    {
        func_00575010("%s> ", "ezNetCtlInit");
        func_00575010("%s module not found\n", "eznetctl_inet");
        data_008597EC = 0;
    }
    else
    {
        while (1)
        {
            if (func_00576090(&data_008597C0, 0x75488909, 0) < 0)
            {
                func_00575010("%s> ", "ezNetCtlInit");
                func_00575010("sceSifBindRpc failed, retrying\n");
            }
            if (data_008597C0.mField24 != 0)
            {
                break;
            }
            func_005735D8(10000);
        }
        data_008597EC = 1;
    }
    return (id > 0) ? 0 : id;
}

s32 func_0058DC00(s32 arg0)
{
    s32 result = 0;

    if (!(arg0 & 2) && data_008597EC != 0)
    {
        if (func_0057AEF8(data_008597E8, 0, 0, &result) >= 0)
        {
            result = sceSifUnloadModule(data_008597E8);
            if (result >= 0)
            {
                data_008597EC = 0;
                result = 0;
            }
        }
    }
    return result;
}

s32 ezNetCtlSetProperties(s32 arg0)
{
    UnkObj859480 *buffer = &data_00859640;
    s32 result;

    if (data_008597EC == 0)
    {
        func_00575010("%s> ", "ezNetCtlSetProperties");
        func_00575010("RPC service not running\n");
        return -1;
    }
    if (arg0 & 0x3F)
    {
        func_00575010("%s> ", "ezNetCtlSetProperties");
        func_00575010("DMA address 0x%x not %d-byte aligned\n", arg0, 0x40);
        return -22;
    }
    func_00572E58(arg0, arg0 + 0x133F);
    buffer->mField00 = arg0;
    func_00576270(&data_008597C0, 1, 0, buffer, 4, buffer, 4, 0, 0);
    result = buffer->mField00;
    func_00575010("%s> ", "ezNetCtlSetProperties");
    func_00575010("returned %d\n", result);
    do
    {
        result = ezNetCtlWaitEventTO(2000);
    } while (result > 1);
    return result;
}

s32 ezNetCtlSetCombination(const char *arg0, const char *arg1)
{
    UnkObj859480 *buffer = &data_00859640;
    s32 result;

    if (data_008597EC == 0)
    {
        func_00575010("%s> ", "ezNetCtlSetCombination");
        func_00575010("RPC service not running\n");
        return -1;
    }
    func_005DA918(buffer->mField10, arg0, 0xFF);
    func_005DA918(buffer->mField110.mField00, arg1, 0x6F);
    func_00576270(&data_008597C0, 2, 0, buffer, 0x180, buffer, 4, 0, 0);
    result = buffer->mField00;
    func_00575010("%s> ", "ezNetCtlSetCombination");
    func_00575010("returned %d\n", result);
    do
    {
        result = ezNetCtlWaitEventTO(2000);
    } while (result > 1);
    return result;
}

s32 ezNetCtlPreloadModemCnf(const char *arg0)
{
    UnkObj859480 *buffer = &data_00859640;

    if (data_008597EC == 0)
    {
        func_00575010("%s> ", "ezNetCtlPreloadModemCnf");
        func_00575010("RPC service not running\n");
        return -1;
    }
    func_005DA918(buffer->mField10, arg0, 0xFF);
    func_00576270(&data_008597C0, 7, 0, buffer, 0x180, buffer, 4, 0, 0);
    func_00575010("%s> ", "ezNetCtlPreloadModemCnf");
    func_00575010("returned %d\n", buffer->mField00);
    return buffer->mField00;
}

s32 ezNetCtlUnloadModemCnf(void)
{
    UnkObj859480 *buffer = &data_00859640;

    if (data_008597EC == 0)
    {
        func_00575010("%s> ", "ezNetCtlUnloadModemCnf");
        func_00575010("RPC service not running\n");
        return -1;
    }
    func_00576270(&data_008597C0, 8, 0, 0, 0, buffer, 4, 0, 0);
    func_00575010("%s> ", "ezNetCtlUnloadModemCnf");
    func_00575010("returned %d\n", buffer->mField00);
    return buffer->mField00;
}

s32 ezNetCtlUpInterface(void)
{
    UnkObj859480 *buffer = &data_00859640;

    if (data_008597EC == 0)
    {
        func_00575010("%s> ", "ezNetCtlUpInterface");
        func_00575010("RPC service not running\n");
        return -1;
    }
    func_00576270(&data_008597C0, 5, 0, 0, 0, buffer, 4, 0, 0);
    return buffer->mField00;
}

s32 ezNetCtlDownInterface(void)
{
    UnkObj859480 *buffer = &data_00859640;

    if (data_008597EC == 0)
    {
        func_00575010("%s> ", "ezNetCtlDownInterface");
        func_00575010("RPC service not running\n");
        return -1;
    }
    func_00576270(&data_008597C0, 6, 0, 0, 0, buffer, 4, 0, 0);
    return buffer->mField00;
}

s32 ezNetCtlGetStatus(UnkObj58E120 *arg0, char *arg1, s32 arg2)
{
    UnkObj859480 *buffer = &data_00859640;

    if (data_008597EC == 0)
    {
        func_00575010("%s> ", "ezNetCtlGetStatus");
        func_00575010("RPC service not running\n");
        return -1;
    }
    func_00576270(&data_008597C0, 3, 0, 0, 0, buffer, 0x180, 0, 0);
    *arg0 = buffer->mField110.mStatus;
    func_0058E710(buffer->mField10, arg0, &data_008597F0);
    func_0058E418(arg1, arg2, arg0, &data_008597F0);
    return buffer->mField00;
}

s32 ezNetCtlWaitEventTO(s32 arg0)
{
    UnkObj859480 *buffer = &data_00859640;

    if (data_008597EC == 0)
    {
        func_00575010("%s> ", "ezNetCtlWaitEventTO");
        func_00575010("RPC service not running\n");
        return -1;
    }
    buffer->mField00 = arg0;
    func_00576270(&data_008597C0, 4, 0, buffer, 4, buffer, 4, 0, 0);
    if (buffer->mField00 != -1)
    {
        func_00575010("%s> ", "ezNetCtlWaitEventTO");
        func_00575010("returned %d\n", buffer->mField00);
    }
    return buffer->mField00;
}

typedef struct UnkObj702280
{
    s32 mField00;
    s32 mField04;
    const char *mField08;
    void (*mField0C)(char *, s32, const char *, UnkObj58E120 *, UnkObj8597F0 *);
} UnkObj702280;

extern UnkObj702280 data_00702280[];
extern UnkObj702280 data_00702320[];
extern UnkObj702280 data_007023F0[];
extern UnkObj702280 *data_00702470;
extern UnkObj702280 *data_00702474;
extern UnkObj702280 *data_00702478;

void func_0058E340(UnkObj702280 *arg0, UnkObj702280 *arg1, UnkObj702280 *arg2)
{
    data_00702470 = arg0 ? arg0 : data_00702280;
    data_00702474 = arg1 ? arg1 : data_00702320;
    data_00702478 = arg2 ? arg2 : data_007023F0;
}

UnkObj702280 *getMsgEntry(s32 arg0, UnkObj702280 *arg1)
{
    while (arg1->mField08 != 0)
    {
        if (arg0 >= arg1->mField00 && arg0 <= arg1->mField04)
        {
            return arg1;
        }
        arg1++;
    }
    func_00575010("%s> ", "getMsgEntry");
    func_00575010("no match for %d\n", arg0);
    return 0;
}

void func_0058E418(char *arg0, s32 arg1, UnkObj58E120 *arg2, UnkObj8597F0 *arg3)
{
    UnkObj702280 *entry = 0;
    s32 code = 0;

    if (arg0 == 0 || arg1 == 0)
    {
        return;
    }
    switch (arg2->mField28)
    {
    case 2:
        code = arg3->mField00;
        break;
    case 3:
        code = (arg3->mField00 == 0x12E) ? arg3->mField04 : arg3->mField00;
        break;
    case 4:
        code = (arg3->mField00 == 0x12E) ? arg3->mField04 : arg3->mField00;
        break;
    }
    if (code != 0 && arg2->mField30 > 0 && arg2->mField30 < 4)
    {
        entry = getMsgEntry(code, data_00702474);
    }
    if (arg2->mField2C != 0)
    {
        entry = getMsgEntry(arg2->mField2C, data_00702470);
    }
    if (entry == 0)
    {
        entry = getMsgEntry(arg2->mField30, data_00702478);
    }
    memset(arg0, 0, arg1);
    if (entry != 0)
    {
        if (entry->mField0C != 0)
        {
            entry->mField0C(arg0, arg1, entry->mField08, arg2, arg3);
        }
        else
        {
            func_005DA918(arg0, entry->mField08, arg1);
        }
    }
}

void func_0058E578(char *arg0, s32 arg1, const char *arg2, UnkObj58E120 *arg3, UnkObj8597F0 *arg4)
{
    if (arg3->mField28 == 3)
    {
        func_005D9928(arg0, arg1, arg2, arg4->mField17C);
    }
    else if (arg3->mField28 == 4)
    {
        func_005D9928(arg0, arg1, arg2, arg4->mField08);
    }
}

/* The three functions of the message tables: each prints a part of the answer with the format of its entry. */
void func_0058E5C0(char *arg0, s32 arg1, const char *arg2, UnkObj58E120 *arg3, UnkObj8597F0 *arg4)
{
    char *text = arg4->mField10C;

    func_005D9928(arg0, arg1, arg2, (func_005DA760(text, "ABORT", 5) == 0) ? text + 6 : text);
}

extern char data_0076DBB0[];

void func_0058E640(char *arg0, s32 arg1, const char *arg2, UnkObj58E120 *arg3, UnkObj8597F0 *arg4)
{
    char *text = arg4->mField15C;
    s32 i = func_005DA340(text);

    while (i != 0 && (*(&data_0076DBB0[0] + text[i - 1]) & 8))
    {
        i--;
        text[i] = 0;
    }
    func_005D9928(arg0, arg1, arg2, text);
}

void func_0058E6F8(char *arg0, s32 arg1, const char *arg2, UnkObj58E120 *arg3, UnkObj8597F0 *arg4)
{
    func_005D9928(arg0, arg1, arg2, arg4->mField0C);
}

typedef struct UnkObj75ACA0
{
    const char *mField00;
    s32 mField04;
    s32 mField08;
} UnkObj75ACA0;

extern const UnkObj75ACA0 data_0075ACA0[];

void func_0058E710(char *arg0, UnkObj58E120 *arg1, UnkObj8597F0 *arg2)
{
    const UnkObj75ACA0 *entry;
    char *word;

    memset(arg2, 0, 0x1FC);
    if (func_005DA340(arg0) == 0)
    {
        return;
    }
    word = func_005D9EE4(arg0, ' ');
    word = (word != 0) ? word + 1 : 0;
    if (arg1->mField28 == 3)
    {
        func_005DA918(arg2->mField10C, arg0, 0x50);
        func_005DA918(arg2->mField0C, arg0 + 0x50, 0x20);
        func_005DA918(arg2->mField15C, arg0 + 0x50, 0x20);
        func_005DA918(arg2->mField17C, arg0 + 0x80, 0x80);
    }
    else if (arg1->mField28 == 4)
    {
        /* NOT A BUG: with this kind of connection the answer has another layout, with 0x80 bytes here. */
        func_005DA918(arg2->mField08, arg0 + 0x80, 0x80);
    }
    if (func_005DA760(arg0, "ABORT", 5) == 0)
    {
        if (func_005DA074(word, "BUSY") == 0)
        {
            arg1->mField2C = -404;
        }
        else if (func_005DA074(word, "LINE IN USE") == 0)
        {
            arg1->mField2C = -401;
        }
        else if (func_005DA074(word, "NO DIALTONE") == 0)
        {
            arg1->mField2C = -401;
        }
        else if (func_005DA074(word, "NO ANSWER") == 0)
        {
            arg1->mField2C = -401;
        }
        else if (func_005DA074(word, "NO CARRIER") == 0)
        {
            arg1->mField2C = -402;
        }
        else
        {
            arg1->mField2C = -499;
        }
        arg2->mField00 = 301;
        return;
    }
    if (func_005DA074(arg0, "AUTH Failed") == 0)
    {
        arg1->mField2C = -302;
        return;
    }
    for (entry = data_0075ACA0; entry->mField00 != 0; entry++)
    {
        if (func_005DA074(word, entry->mField00) == 0)
        {
            if (func_005DA760(arg0, "PHASE", 5) == 0)
            {
                s32 code;

                if (arg1->mField28 == 3)
                {
                    arg2->mField00 = code = entry->mField04;
                }
                else
                {
                    arg2->mField00 = code = entry->mField04;
                }
                arg2->mField04 = code;
            }
            else if (func_005DA760(arg0, "DISCONNECT", 10) == 0 || func_005DA760(arg0, "TIMEOUT", 7) == 0)
            {
                arg1->mField2C = entry->mField08;
            }
            break;
        }
    }
}
