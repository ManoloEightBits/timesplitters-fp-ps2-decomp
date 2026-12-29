#include "common/types.h"

namespace Fesl {

class TransactorPacketizeTheaterConn {
public:
    TransactorPacketizeTheaterConn();
    virtual void Dummy();
    virtual ~TransactorPacketizeTheaterConn();
};

}

Fesl::TransactorPacketizeTheaterConn data_007723B8;

extern "C" Fesl::TransactorPacketizeTheaterConn *func_0059B3F8(void)
{
    return &data_007723B8;
}

namespace Fesl {

class AssertLogger {
public:
    virtual void Slot0();
    virtual void Log(const char *);
    virtual void Slot2();
    virtual s32 Assert(const char *, const char *, int);
};

class Address {
public:
    s32 GetType() const;
    s32 GetAddress() const;
};

class XuidAddress : public Address {
public:
    u64 GetXuid();
};

class HeapListBlock {
public:
    void SetNext(HeapListBlock *arg1);
};

}

extern "C" {
Fesl::AssertLogger *func_00592198(void);
s32 func_0059C220(char *, s32 *);
void func_005FEA10(char *, s32, u64);
Fesl::HeapListBlock *func_0059BBF0(s32);
void *func_006078F0(Fesl::HeapListBlock *);
}

extern "C" s32 func_0059B4E0(Fesl::Address *arg0, char *arg1)
{
    if (arg0->GetType() == 0)
    {
        s32 addr = arg0->GetAddress();
        return func_0059C220(arg1, &addr);
    }
    if (arg0->GetType() == 1)
    {
        *arg1 = '$';
        func_005FEA10(arg1 + 1, 0x13, ((Fesl::XuidAddress *)arg0)->GetXuid());
        return 1;
    }
    func_00592198()->Assert("false", "/home/dev/ssinha/jabba/fesl/source/util.cpp", 0x2E);
    return 0;
}

struct UnkObj59BD00
{
    s32 mCount;                    /* 0x00 */
    Fesl::HeapListBlock *mHead;    /* 0x04 */
    Fesl::HeapListBlock *mTail;    /* 0x08 */
};

extern "C" void *func_0059BD00(UnkObj59BD00 *arg0, s32 arg1)
{
    Fesl::HeapListBlock *blk = func_0059BBF0(arg1);
    Fesl::HeapListBlock *tail = arg0->mTail;

    if (tail == NULL)
    {
        arg0->mHead = blk;
    }
    else
    {
        tail->SetNext(blk);
    }
    arg0->mTail = blk;
    arg0->mCount++;
    return func_006078F0(blk);
}
