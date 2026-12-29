#include "common/types.h"

/* func_00590E98 asserts in fesl/source/blobservice.cpp; func_00590CA0 reads the attributes of a blob. */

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
    virtual void Log(s32, const char *text, ...);
    virtual s32 Assert(const char *expr, const char *file, s32 line);
};
} // namespace Fesl

struct AttributeReader590CA0 {
    void *mTransaction;
    u8 pad04[0x220];
    s32 mIndex;
    s32 mBlobIndex;
};

struct BlobContent590DB8 {
    void *mTransaction;
    s64 mBlobId;
    s32 mSize;
};

extern "C" {
Fesl::Allocator *func_0058FD98(void);
Fesl::AssertLogger *func_00592198(void);
void func_00593FA8(s32, char *, void *);
s32 func_00598768(void *, const char *, s32);
s64 func_00598808(void *, const char *, s64);
bool func_00598988(void *, const char *, char *, s32);
s32 func_005D9A18(char *, const char *, ...) throw();

bool func_00590CA0(AttributeReader590CA0 *arg0, char *arg1, s32 arg2, char *arg3, s32 arg4)
{
    char key[0x40];

    if (arg0->mTransaction == NULL)
    {
        return false;
    }
    if (arg0->mBlobIndex >= 0)
    {
        func_005D9A18(key, "blobs.%d.attributes.%d.name", arg0->mBlobIndex, arg0->mIndex);
    }
    else
    {
        func_005D9A18(key, "attributes.%d.name", arg0->mIndex);
    }
    if (!func_00598988(arg0->mTransaction, key, arg1, arg2))
    {
        return false;
    }
    if (arg0->mBlobIndex >= 0)
    {
        func_005D9A18(key, "blobs.%d.attributes.%d.value", arg0->mBlobIndex, arg0->mIndex);
    }
    else
    {
        func_005D9A18(key, "attributes.%d.value", arg0->mIndex);
    }
    func_00598988(arg0->mTransaction, key, arg3, arg4);
    arg0->mIndex++;
    return true;
}

void func_00590DB8(BlobContent590DB8 *arg0, void *arg1)
{
    arg0->mTransaction = arg1;
    arg0->mBlobId = func_00598808(arg0->mTransaction, "blobId", -1);
    arg0->mSize = func_00598768(arg0->mTransaction, "size", -1) / 4 * 3 - 1;
}

void func_00590E28(BlobContent590DB8 *arg0, void *arg1)
{
    arg0->mTransaction = arg1;
    arg0->mBlobId = func_00598808(arg0->mTransaction, "blobId", -1);
    arg0->mSize = func_00598768(arg0->mTransaction, "size", -1) / 4 * 3 - 1;
}

bool func_00590E98(void **arg0, void *arg1, s32 arg2)
{
    char *text = (char *)func_0058FD98()->Alloc((u32)(arg2 + 2) / 3 * 4 + 1, 2);
    if (text == NULL)
    {
        func_00592198()->Log(0, "--- out of memory\n");
        func_00592198()->Assert("false", "/home/dev/ssinha/jabba/fesl/source/blobservice.cpp", 0x20E);
        return false;
    }
    if (!func_00598988(*arg0, "content", text, (u32)(arg2 + 2) / 3 * 4 + 1))
    {
        func_0058FD98()->Free(text, 0);
        return false;
    }
    func_00593FA8((arg2 + 2) / 3 * 4, text, arg1);
    func_0058FD98()->Free(text, 0);
    return true;
}
}
