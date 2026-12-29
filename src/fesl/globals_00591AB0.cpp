#include "common/types.h"

namespace Fesl {

class TransactionKind {
public:
    TransactionKind(const char *service, const char *name);

private:
    const char *mServiceName;
    const char *mTransactionName;
    s32 mTransactionKind;
};

} // namespace Fesl

const char *D_0076F660 = "";

Fesl::TransactionKind D_00702710(D_0076F660, "AddBlob");
Fesl::TransactionKind D_00702720(D_0076F660, "RemoveBlob");
Fesl::TransactionKind D_00702730(D_0076F660, "UpdateBlobInfo");
Fesl::TransactionKind D_00702740(D_0076F660, "UpdateBlobContent");
Fesl::TransactionKind D_00702750(D_0076F660, "UpdateBlobRating");
Fesl::TransactionKind D_00702760(D_0076F660, "GetBlobInfo");
Fesl::TransactionKind D_00702770(D_0076F660, "GetBlobContent");
Fesl::TransactionKind D_00702780(D_0076F660, "ListBlobInfo");
Fesl::TransactionKind D_00702790(D_0076F660, "TopNBlobDownloads");
Fesl::TransactionKind D_007027A0(D_0076F660, "TopNBlobRatings");

namespace Fesl {
class Allocator {
public:
    virtual void Dummy();
    virtual void Alloc(u32, s32);
    virtual void Free(void *, s32);
};
}

extern "C" Fesl::Allocator *func_0058FD98(void);

extern "C" {
s32 func_005D9A18(char *, const char *, ...);
u32 func_005DA340(const char *);
}

namespace Fesl {
class AssertLogger {
public:
    virtual void Slot0();
    virtual void Log(const char *text);
    virtual void Slot2();
    virtual s32 Assert(const char *expr, const char *file, int line);
    virtual s32 Error(int err, const char *expr, const char *file, int line);
};
}

extern "C" Fesl::AssertLogger *func_00592198(void);

#ifdef NON_MATCHING
/* Matches 100% in verify.py/diff_func.py (-G8), but rebuild.py expands data_0076F90C gp_rel to lui+lw */
extern "C" {
s32 func_00592E40(s32);
void func_00591DB0(Fesl::AssertLogger *);
Fesl::AssertLogger *data_0076F90C;
}

extern "C" Fesl::AssertLogger *func_00592198(void)
{
    return data_0076F90C;
}

extern "C" void func_00591D10(void)
{
    if (data_0076F90C == 0)
    {
        Fesl::AssertLogger *obj = (Fesl::AssertLogger *)func_00592E40(0x14);
        func_00591DB0(obj);
        data_0076F90C = obj;
    }
}

extern "C" void func_00591D50(void)
{
    void **temp_t3 = (void **)data_0076F90C;
    if (temp_t3 != 0)
    {
        (*(void (**)(void **))((u8 *)(*temp_t3) + 0x18))(temp_t3);
    }
    data_0076F90C = 0;
}
#endif

extern "C" s32 func_00592050(Fesl::AssertLogger *arg0, const char *expr, const char *file, s32 line)
{
    char buf[0x180];
    func_005D9A18(buf, "assert '%.128s' at %.128s:%ld failed\n", expr, file, line);
    if (func_005DA340(buf) >= 0x180U)
    {
        func_00592198()->Assert("strlen(buf) < sizeof(buf)", "/home/dev/ssinha/jabba/fesl/source/debug.cpp", 0x89);
    }
    arg0->Log(buf);
    return 0;
}

extern "C" s32 func_005920F0(Fesl::AssertLogger *arg0, s32 err, const char *expr, const char *file, s32 line)
{
    if (err != 0)
    {
        char buf[0x180];
        func_005D9A18(buf, "error %d from '%.128s' at %.128s:%ld\n", err, expr, file, line);
        if (func_005DA340(buf) >= 0x180U)
        {
            func_00592198()->Assert("strlen(buf) < sizeof(buf)", "/home/dev/ssinha/jabba/fesl/source/debug.cpp", 0xA1);
        }
        arg0->Log(buf);
    }
    return 0;
}

/* The names of the two fields are in the text of the assert. */
class VarArgLogger591F88 {
public:
    virtual void Slot0();
    virtual void Log(const char *text);

    s32 mField04;
    s32 mField08;
    char *mVarArgBuffer;
    u32 mVarArgBufferSize;
};

extern "C" {
void func_00591EF0(VarArgLogger591F88 *, u32);
s32 func_005DE780(char *, const char *, __builtin_va_list) throw();

void func_00591F88(VarArgLogger591F88 *arg0, u32 arg1, const char *arg2, ...)
{
    __builtin_va_list args;

    if (arg0->mVarArgBufferSize < arg1 || arg0->mVarArgBuffer == NULL)
    {
        func_00591EF0(arg0, arg1);
    }
    __builtin_stdarg_start(args, arg2);
    func_005DE780(arg0->mVarArgBuffer, arg2, args);
    arg0->Log(arg0->mVarArgBuffer);
    if (arg0->mVarArgBuffer[arg0->mVarArgBufferSize - 1] != 0)
    {
        func_00592198()->Assert("!mVarArgBuffer[mVarArgBufferSize - 1]", "/home/dev/ssinha/jabba/fesl/source/debug.cpp", 0x7B);
    }
}
}
