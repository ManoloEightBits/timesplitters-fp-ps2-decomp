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

const char *D_00770928 = "";

Fesl::TransactionKind D_00702A38(D_00770928, "GetSessionId");
Fesl::TransactionKind D_00702A48(D_00770928, "StartReport");
Fesl::TransactionKind D_00702A58(D_00770928, "EndReport");
Fesl::TransactionKind D_00702A68(D_00770928, "AddGameInfo");
Fesl::TransactionKind D_00702A78(D_00770928, "UpdateStats");
Fesl::TransactionKind D_00702A88(D_00770928, "GetStats");
Fesl::TransactionKind D_00702A98(D_00770928, "GetRankedStats");
Fesl::TransactionKind D_00702AA8(D_00770928, "GetTopN");
Fesl::TransactionKind D_00702AB8(D_00770928, "GetTopNAndStats");
Fesl::TransactionKind D_00702AC8(D_00770928, "GetDateRange");
Fesl::TransactionKind D_00702AD8(D_00770928, "TransactionException");

extern "C" s32 func_005A2658(void);

struct UnkObj595FC8
{
    u8 pad00[0x35C];
    s32 mField35C;
};

#ifdef NON_MATCHING
/* 13/13 insns; $t7 vs $v0 */
extern "C" void func_00595FC8(UnkObj595FC8 *arg0)
{
    if (arg0->mField35C == 0)
    {
        arg0->mField35C = func_005A2658();
    }
}
#endif

namespace Fesl {
class Packetize {
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3(s32, s32, s32);
};
class TransactorImpl {
public:
    Packetize *GetPacketize();
};
class ServiceBase594A08 {
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual TransactorImpl *GetTransactor();
};
class PacketSender594A70 {
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
}

extern "C" Fesl::PacketSender594A70 *func_005FEDF8(Fesl::TransactorImpl *);

#ifdef NON_MATCHING
/* 26/26 insns; virtual call arg order $a0..$a3 */
extern "C" void func_00594A08(Fesl::ServiceBase594A08 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    arg0->GetTransactor()->GetPacketize()->Slot3(arg1, arg2, arg3);
}

/* 15 vs 16 insns; virtual call $a0 / jalr $v0 scheduling */
extern "C" void func_00594A70(Fesl::ServiceBase594A08 *arg0)
{
    func_005FEDF8(arg0->GetTransactor())->Slot2();
}
#endif

namespace Fesl {
class AssertLogger596E38 {
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual s32 Assert(const char *expr, const char *file, int line);
};

class Obj596D88Vtable {
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6(s32);
    virtual s32 Slot7();
};

class Obj596D88Inner {
public:
    u8 pad00[0x3C0];
    Obj596D88Vtable *mField3C0;
};

class Obj596D88 {
public:
    u8 pad00[0x04];
    Obj596D88Inner *mField04;
};

class Sub596E38 {
public:
    s32 mField00;
    s32 mField04[8];

    void Add(s32 arg1);
    void Remove(s32 arg1);
};

class Obj596E38 {
public:
    u8 pad00[0x10];
    Sub596E38 mSub;
};
} // namespace Fesl

extern "C" void func_005961C0(Fesl::Obj596D88Inner *);
extern "C" Fesl::AssertLogger596E38 *func_00592198(void);

inline void Fesl::Sub596E38::Add(s32 arg1)
{
    for (s32 i = 0; i < 8; i++)
    {
        if (mField04[i] == 0)
        {
            mField04[i] = arg1;
            return;
        }
    }
    func_00592198()->Assert("false", "/home/dev/ssinha/jabba/fesl/source/servicehub.cpp", 0x2DC);
}

inline void Fesl::Sub596E38::Remove(s32 arg1)
{
    for (s32 i = 0; i < 8; i++)
    {
        if (mField04[i] == arg1)
        {
            mField04[i] = 0;
            return;
        }
    }
    func_00592198()->Assert("false", "/home/dev/ssinha/jabba/fesl/source/servicehub.cpp", 0x2EB);
}

extern "C" void func_00596D88(Fesl::Obj596D88 *arg0, s32 arg1)
{
    Fesl::Obj596D88Inner *t2 = arg0->mField04;
    if (t2->mField3C0 == 0)
    {
        func_005961C0(t2);
    }
    arg0->mField04->mField3C0->Slot6(arg1);
}

extern "C" s32 func_00596DE8(Fesl::Obj596D88 *arg0)
{
    Fesl::Obj596D88Inner *t2 = arg0->mField04;
    if (t2->mField3C0 == 0)
    {
        func_005961C0(t2);
    }
    return arg0->mField04->mField3C0->Slot7();
}

extern "C" void func_00596E38(Fesl::Obj596E38 *arg0, s32 arg1)
{
    arg0->mSub.Add(arg1);
}

extern "C" void func_00596EA8(Fesl::Obj596E38 *arg0, s32 arg1)
{
    arg0->mSub.Remove(arg1);
}
