#include "common/types.h"

/* Functions whose asserts name fesl/source/util.cpp. */

namespace Fesl {
class Allocator {
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void *Alloc(u32 size, s32);
    virtual void Free(void *p, s32);
};

class AssertLogger {
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual s32 Assert(const char *expr, const char *file, s32 line);
};
} // namespace Fesl

#define UTIL_FILE "/home/dev/ssinha/jabba/fesl/source/util.cpp"

struct UnkObj59B890 {
    char *mBuffer;
    u32 mSize;
};

struct UnkObj59BAB0 {
    s32 mField00;
    u32 mField04;
    s32 mField08;
};

struct UnkObj59BC88 {
    s32 mField00;
    void *mField04;
    s32 mField08;
};

struct Callback59C0A8 {
    s32 mField00;
    s32 mField04;
    s32 mField08;
};

struct UnkObj59C0A8 {
    s32 mCount;
    Callback59C0A8 mItems[10];
};

extern "C" {
Fesl::Allocator *func_0058FD98(void);
Fesl::AssertLogger *func_00592198(void);
u32 func_005DA340(const char *) throw();
char *func_005DA1B8(char *, const char *) throw();
void *func_006078E0(void *);
char *func_005D9DB8(char *, const char *) throw();
s32 func_005D9A18(char *, const char *, ...) throw();

void func_0059B5A0(s64 *arg0, u32 arg1, char *arg2, u32 arg3, char arg4)
{
    arg2[0] = 0;
    if (arg1 != 0)
    {
        char text[0x30];
        char separator[2] = {arg4, 0};
        u32 used = 0;
        for (u32 i = 0; i < arg1; i++)
        {
            func_005D9A18(text, "%ld", arg0[i]);
            u32 len = func_005DA340(text);
            if (len + used + 1 >= arg3)
            {
                func_00592198()->Assert("false", UTIL_FILE, 0x48);
                return;
            }
            if (i != 0)
            {
                func_005D9DB8(arg2, separator);
                used++;
            }
            func_005D9DB8(arg2, text);
            used = len + used;
        }
    }
}

void func_0059B6D0(const char * *arg0, u32 arg1, char *arg2, u32 arg3, char arg4)
{
    arg2[0] = 0;
    if (arg1 != 0)
    {
        char separator[2] = {arg4, 0};
        u32 used = 0;
        for (u32 i = 0; i < arg1; i++)
        {
            u32 len = func_005DA340(arg0[i]);
            if (len + used + 1 >= arg3)
            {
                func_00592198()->Assert("false", UTIL_FILE, 0x67);
                return;
            }
            if (i != 0)
            {
                func_005D9DB8(arg2, separator);
                used++;
            }
            func_005D9DB8(arg2, arg0[i]);
            used = len + used;
        }
    }
}

void func_0059B890(UnkObj59B890 *arg0, const char *arg1)
{
    u32 len = func_005DA340(arg1);
    if (len >= arg0->mSize)
    {
        arg0->mSize = len + 1;
        func_0058FD98()->Free(arg0->mBuffer, 0);
        arg0->mBuffer = (char *)func_0058FD98()->Alloc(arg0->mSize, 0);
    }
    if (arg0->mBuffer == NULL)
    {
        func_00592198()->Assert("mBuffer", UTIL_FILE, 0x95);
    }
    func_005DA1B8(arg0->mBuffer, arg1);
}

s32 func_0059BAB0(UnkObj59BAB0 *arg0, s32 arg1, bool arg2)
{
    s32 pad = arg2 ? -(arg0->mField08 & 3) & 3 : 0;
    if (arg1 + arg0->mField08 + pad > arg0->mField04)
    {
        func_00592198()->Assert("false", UTIL_FILE, 0xD4);
        return 0;
    }
    s32 p = arg0->mField00 + arg0->mField08 + pad;
    arg0->mField08 += arg1 + pad;
    return p;
}

void func_0059BC88(UnkObj59BC88 *arg0)
{
    void *block = arg0->mField04;
    while (block != NULL)
    {
        void *next = func_006078E0(block);
        func_0058FD98()->Free(block, 0);
        block = next;
    }
    arg0->mField00 = 0;
    arg0->mField04 = NULL;
    arg0->mField08 = 0;
}

bool func_0059C0A8(UnkObj59C0A8 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    if (arg2 == 0)
    {
        func_00592198()->Assert("cb", UTIL_FILE, 0x1A8);
    }
    if (arg0->mCount == -1)
    {
        arg0->mCount = 0;
    }
    if (arg0->mCount < 10)
    {
        arg0->mItems[arg0->mCount].mField00 = arg1;
        arg0->mItems[arg0->mCount].mField08 = arg2;
        arg0->mItems[arg0->mCount].mField04 = arg3;
        arg0->mCount++;
        return true;
    }
    func_00592198()->Assert("false", UTIL_FILE, 0x1BC);
    return false;
}
}
