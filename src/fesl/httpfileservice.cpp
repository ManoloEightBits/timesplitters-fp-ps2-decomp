#include "common/types.h"

/* The HTTP file service (0x00602758..0x00603C27): name from the path in its assertions, .../fesl/source/
   httpfileservice.cpp. The order of the virtual methods is that of the vtables. */

extern "C" {
void func_00592EC0(void *p, u32 size); /* frees an object */
void func_00596E38(void *, void *);
void func_00596EA8(void *, void *);
void func_00596F18(void *);
const char *func_005970D0(void *);
s32 func_00598700(void *);
void func_00598718(void *, s32);
void func_00598720(void *, const char *, s32);
s32 func_00598768(void *, const char *, s32);
void func_005988A0(void *, const char *, const char *);
bool func_00598988(const void *, const char *, char *, s32);
void func_005989F0(void *);
void func_0059BE20(void *);
void func_0059BE50(void *);
s32 func_0059BE58(void *);
void *func_0059BE60(void *);
void *func_0059BE68(void *);
void func_0059BED0(void *);
void func_0059BF80(void *);
s32 func_0059BFD0(void *, void *);
void func_0059C0A8(void *, s32, void *, void *);
s32 func_005A0DD8(s32);
void func_005A0EA0(s32);
void func_005A0F10(s32);
s32 func_005A0F18(s32, const char *, s32);
s32 func_005A0FC0(s32, s32);
s32 func_005A1050(s32, char *, s32, s32);
void func_005D9A18(char *, const char *, ...);
s32 func_005D9A90(const char *, const char *, ...);
s32 func_005DA074(const char *, const char *);
}

namespace Fesl {
class TimeSource {
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Sleep(int ms);
    virtual u64 GetCurMillis();
};

class AssertLogger {
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual s32 Assert(const char *expr, const char *file, int line);
};
} // namespace Fesl

extern "C" Fesl::TimeSource *func_005982E8();
extern "C" Fesl::AssertLogger *func_00592198();

namespace Fesl {

class Address {
public:
    virtual ~Address();

private:
    u8 pad04[0x0C];
};

class InternetAddress : public Address {
public:
    InternetAddress();
    virtual void KeyFunc();
};

class Transaction {
public:
    Transaction();
    Transaction(char *buf, unsigned int size);
    void SetKind(int kind);
    int GetKind() const;
    void SetId(int id);

private:
    InternetAddress mAddress; /* 0x00 */
    u8 pad10[0x30];
};

class TransactionKind {
public:
    const char *GetTransactionName() const;
};

} // namespace Fesl

extern "C" {
extern Fesl::TransactionKind D_007027E0;
}

Fesl::TransactionKind *D_0076FF98[] = { &D_007027E0, 0 };

namespace Fesl {

class ServiceHubImpl;
enum HTTPActionStatus {};
enum HTTPFileGetType {};
typedef void (*TransactionCallback)(Transaction *, void *);

class HTTPAction {
public:
    HTTPAction(ServiceHubImpl *hub, HTTPActionStatus status);
    virtual ~HTTPAction();
    virtual void DoBlock(Transaction *request, Transaction *result, unsigned long timeout) = 0;
    virtual void SetUpNonBlock(Transaction *request, unsigned long timeout, TransactionCallback callback, void *arg) = 0;
    virtual void IdleNonBlock(unsigned long now) = 0;
    virtual void CancelNonBlock() = 0;
    int GetStatus() const;

protected:
    ServiceHubImpl *mHub;          /* 0x04 */
    unsigned long mTimeout;        /* 0x08 */
    Transaction *mRequest;         /* 0x10 */
    s32 mField14;                  /* 0x14 */
    unsigned long mStartTime;      /* 0x18 */
    int mStatus;                   /* 0x20 */
    TransactionCallback mCallback; /* 0x24 */
    void *mCallbackArg;            /* 0x28 */
};

class HTTPActionGet : public HTTPAction {
public:
    HTTPActionGet(ServiceHubImpl *hub, HTTPActionStatus status);
    virtual ~HTTPActionGet();
    virtual void DoBlock(Transaction *request, Transaction *result, unsigned long timeout);
    virtual void SetUpNonBlock(Transaction *request, unsigned long timeout, TransactionCallback callback, void *arg);
    virtual void IdleNonBlock(unsigned long now);
    virtual void CancelNonBlock();
    void ExitIdle(Transaction *t, int code, bool done, bool &out);
    int TimedOut(unsigned long now);
    void IdleInternal(unsigned long now, bool nonBlock, bool &done, Transaction *t);

private:
    s32 mSize;       /* 0x2C */
    s32 mBodySize;   /* 0x30 */
    s32 mHeader;     /* 0x34 */
    char *mBuffer;   /* 0x38 */
    s32 mReceived;   /* 0x3C */
};

HTTPAction::HTTPAction(ServiceHubImpl *hub, HTTPActionStatus status)
    : mHub(hub), mTimeout(0), mRequest(0), mField14(0), mStartTime(0), mStatus(status), mCallbackArg(0)
{
}

HTTPAction::~HTTPAction()
{
}

int HTTPAction::GetStatus() const
{
    return mStatus;
}

HTTPActionGet::HTTPActionGet(ServiceHubImpl *hub, HTTPActionStatus status)
    : HTTPAction(hub, status)
{
    mField14 = 0;
    mSize = 0;
    mBodySize = 0;
    mCallback = 0;
    mBuffer = 0;
}

HTTPActionGet::~HTTPActionGet()
{
    if (mField14 != 0) {
        func_005A0EA0(mField14);
    }
}

void HTTPActionGet::CancelNonBlock()
{
    mStatus = 0;
}

void HTTPActionGet::DoBlock(Transaction *request, Transaction *result, unsigned long timeout)
{
    SetUpNonBlock(request, timeout, mCallback, 0);
    bool done;
    do {
        func_00596F18(mHub);
        func_005982E8()->Sleep(0xA);
        done = false;
        IdleInternal(func_005982E8()->GetCurMillis(), false, done, result);
    } while (!done);
    mStatus = 0;
}

void HTTPActionGet::SetUpNonBlock(Transaction *request, unsigned long timeout, TransactionCallback callback, void *arg)
{
    char pointer[0x20];
    char url[0x100];
    char file[0x80];
    int error;

    mTimeout = timeout;
    mCallback = callback;
    mCallbackArg = arg;
    mRequest = request;
    mSize = func_00598768(request, "size", 0);
    mBodySize = 0;
    mReceived = 0;
    func_00598988(request, "bufferPtr", pointer, 0x20);
    func_005D9A90(pointer, "%p", &mBuffer);
    mField14 = func_005A0DD8(mSize);
    func_00598988(mRequest, "file", file, 0x80);
    func_005D9A18(url, "%s/%s", func_005970D0(mHub), file);
    mHeader = func_00598768(request, "header", 0);
    switch (mHeader) {
    case 0:
        error = func_005A0F18(mField14, url, 1);
        break;
    case 1:
        error = func_005A0F18(mField14, url, 3);
        break;
    }
    /* BUG(uninitialized): error has no value if the request's header is not 0 or 1. */
    if (error != 0) {
        func_005A0EA0(mField14);
        mField14 = 0;
        Transaction t;
        func_00598718(&t, -0x6F);
        if (mCallback != 0) {
            mCallback(&t, mCallbackArg);
        }
        mStatus = 0;
    } else {
        func_005A0F10(mField14);
        mStartTime = func_005982E8()->GetCurMillis();
    }
}

void HTTPActionGet::IdleNonBlock(unsigned long now)
{
    bool done = false;
    char buf[0x400];
    Transaction t(buf, 0x400);
    IdleInternal(now, true, done, &t);
}

void HTTPActionGet::ExitIdle(Transaction *t, int code, bool done, bool &out)
{
    func_00598718(t, code);
    if (mCallback != 0) {
        mCallback(t, mCallbackArg);
    }
    if (done) {
        mStatus = 0;
    }
    out = 1;
}

int HTTPActionGet::TimedOut(unsigned long now)
{
    if (now < mStartTime) {
        func_00592198()->Assert("false", "/home/dev/ssinha/jabba/fesl/source/httpfileservice.cpp", 0x108);
    }
    return now - mStartTime > mTimeout && mTimeout != 0;
}

void HTTPActionGet::IdleInternal(unsigned long now, bool nonBlock, bool &done, Transaction *t)
{
    if (mBodySize <= 0) {
        func_005A0F10(mField14);
        mBodySize = func_005A0FC0(mField14, 'body');
    } else {
        if (mBodySize > mSize && mHeader != 0) {
            ExitIdle(t, -0x70, nonBlock, done);
            return;
        }
        func_005A0F10(mField14);
        int state = func_005A0FC0(mField14, 'done');
        int count = func_005A1050(mField14, mBuffer + mReceived, 0, mBodySize - mReceived);
        if (count > 0) {
            mReceived += count;
        }
        if ((mReceived >= mBodySize && state > 0) || (state > 0 && mHeader == 0)) {
            char pointer[0x20];
            func_00598720(t, "size", mBodySize);
            func_00598720(t, "hSize", func_005A0FC0(mField14, 'head'));
            func_00598720(t, "resultCode", func_005A0FC0(mField14, 'code'));
            func_005D9A18(pointer, "%p", mBuffer);
            func_005988A0(t, "bufferPtr", pointer);
            mStatus = 2;
            ExitIdle(t, 0, nonBlock, done);
            return;
        }
        if (state == -1) {
            ExitIdle(t, -0x6F, nonBlock, done);
            return;
        }
    }
    if (TimedOut(now)) {
        ExitIdle(t, -0x66, nonBlock, done);
    }
}

class IdleBase {
public:
    virtual void Idle(unsigned long now);
};

/* The errors to report from Idle(): the callbacks of Nonblock() that failed at once. */
class UnkObj59BE20 {
public:
    UnkObj59BE20() { func_0059BE20(this); }
    ~UnkObj59BE20() { func_0059BE50(this); }

private:
    u8 pad00[0x10];
};

class UnkObj59BED0 {
public:
    UnkObj59BED0() { func_0059BED0(this); }
    ~UnkObj59BED0() { func_0059BF80(this); }

private:
    u8 pad00[0x7C];
};

class Transactor {
public:
    virtual ~Transactor();
    virtual void Block(Transaction *request, Transaction *result, unsigned long timeout) = 0;
    virtual void Nonblock(Transaction *request, TransactionCallback callback, void *arg, unsigned long timeout) = 0;
    virtual int Respond(Transaction *t) = 0;
    virtual void SetCallback(const TransactionKind &kind, TransactionCallback callback, void *arg) = 0;
    virtual void Cancel(int id) = 0;
    virtual int Nonblock(Transaction *request) = 0;
};

class HTTPFileServiceTransactor : public Transactor, public IdleBase {
public:
    HTTPFileServiceTransactor(ServiceHubImpl *hub);
    virtual ~HTTPFileServiceTransactor();
    virtual void Block(Transaction *request, Transaction *result, unsigned long timeout);
    virtual void Nonblock(Transaction *request, TransactionCallback callback, void *arg, unsigned long timeout);
    virtual int Respond(Transaction *t);
    virtual void SetCallback(const TransactionKind &kind, TransactionCallback callback, void *arg);
    virtual void Cancel(int id);
    virtual int Nonblock(Transaction *request);
    virtual void Idle(unsigned long now);
    int FindFreeHTTPActionSlot();

private:
    HTTPAction *mActions[10]; /* 0x08 */
    s32 mNumActions;          /* 0x30 */
    ServiceHubImpl *mHub;     /* 0x34 */
    UnkObj59BED0 mField38;    /* 0x38 */
};

HTTPFileServiceTransactor::HTTPFileServiceTransactor(ServiceHubImpl *hub)
{
    mHub = hub;
    for (int i = 0; i < 10; i++) {
        mActions[i] = 0;
    }
    mNumActions = 0;
}

HTTPFileServiceTransactor::~HTTPFileServiceTransactor()
{
    for (int i = 0; i < 10; i++) {
        if (mActions[i] != 0) {
            delete mActions[i];
            if (--mNumActions == 0) {
                func_00596EA8(mHub, (IdleBase *)this);
            }
        }
    }
}

void HTTPFileServiceTransactor::Block(Transaction *request, Transaction *result, unsigned long timeout)
{
    char name[0x100];

    func_005989F0(result);
    if (request->GetKind() != 'http') {
        func_00598718(result, -0x6E);
        return;
    }
    if (func_00598700(request) != 0) {
        func_00598718(result, -0x67);
        return;
    }
    func_00598988(request, "TXN", name, 0x100);
    if (func_005DA074(name, D_007027E0.GetTransactionName()) == 0) {
        int slot = FindFreeHTTPActionSlot();
        if (slot == -1) {
            func_00598718(result, -0x65);
            return;
        }
        result->SetId(slot);
        request->SetId(slot);
        mActions[slot] = new HTTPActionGet(mHub, (HTTPActionStatus)2);
        mActions[slot]->DoBlock(request, result, timeout);
    } else {
        func_00598718(result, -0x6E);
    }
}

void HTTPFileServiceTransactor::Nonblock(Transaction *request, TransactionCallback callback, void *arg, unsigned long timeout)
{
    char name[0x100];

    if (callback == 0) {
        func_00592198()->Assert("cb", "/home/dev/ssinha/jabba/fesl/source/httpfileservice.cpp", 0x1B9);
        Nonblock(request);
        return;
    }
    if (func_00598700(request) != 0) {
        func_0059C0A8(&mField38, -0x67, (void *)callback, arg);
        return;
    }
    if (request->GetKind() != 'http') {
        func_0059C0A8(&mField38, -0x6E, (void *)callback, arg);
        return;
    }
    func_00598988(request, "TXN", name, 0x100);
    if (func_005DA074(name, D_007027E0.GetTransactionName()) == 0) {
        int slot = FindFreeHTTPActionSlot();
        if (slot == -1) {
            func_0059C0A8(&mField38, -0x65, (void *)callback, arg);
            return;
        }
        request->SetId(slot);
        mActions[slot] = new HTTPActionGet(mHub, (HTTPActionStatus)1);
        mActions[slot]->SetUpNonBlock(request, timeout, callback, arg);
    } else {
        func_0059C0A8(&mField38, -0x6E, (void *)callback, arg);
    }
}

int HTTPFileServiceTransactor::Nonblock(Transaction *request)
{
    char name[0x100];

    if (func_00598700(request) != 0) {
        return -0x67;
    }
    if (request->GetKind() != 'http') {
        return -0x6E;
    }
    func_00598988(request, "TXN", name, 0x100);
    if (func_005DA074(name, D_007027E0.GetTransactionName()) == 0) {
        int slot = FindFreeHTTPActionSlot();
        if (slot == -1) {
            return -0x65;
        }
        request->SetId(slot);
        mActions[slot] = new HTTPActionGet(mHub, (HTTPActionStatus)1);
        mActions[slot]->SetUpNonBlock(request, 0, 0, 0);
        return 0;
    }
    return -0x6E;
}

int HTTPFileServiceTransactor::Respond(Transaction *t)
{
    return Nonblock(t);
}

void HTTPFileServiceTransactor::Cancel(int id)
{
    if (mActions[id] != 0) {
        mActions[id]->CancelNonBlock();
    }
}

void HTTPFileServiceTransactor::Idle(unsigned long now)
{
    UnkObj59BE20 error;

    while (func_0059BFD0(&mField38, &error) != 0) {
        Transaction t;
        func_00598718(&t, func_0059BE58(&error));
        void *arg = func_0059BE68(&error);
        ((TransactionCallback)func_0059BE60(&error))(&t, arg);
    }
    for (int i = 0; i < 10; i++) {
        if (mActions[i] != 0) {
            if (mActions[i]->GetStatus() == 0) {
                delete mActions[i];
                mActions[i] = 0;
                if (--mNumActions == 0) {
                    func_00596EA8(mHub, (IdleBase *)this);
                }
            } else if (mActions[i]->GetStatus() == 1) {
                mActions[i]->IdleNonBlock(now);
            }
        }
    }
}

void HTTPFileServiceTransactor::SetCallback(const TransactionKind &, TransactionCallback, void *)
{
}

int HTTPFileServiceTransactor::FindFreeHTTPActionSlot()
{
    for (int i = 0; i < 10; i++) {
        if (mActions[i] == 0) {
            if (++mNumActions == 1) {
                func_00596E38(mHub, (IdleBase *)this);
            }
            return i;
        }
    }
    return -1;
}

class ServiceImpl {
public:
    ServiceImpl(ServiceHubImpl *hub);
    virtual void *GetServiceHubImpl();

private:
    ServiceHubImpl *mField04;
};

class HTTPFileService {
public:
    virtual ~HTTPFileService();
    virtual Transactor *GetTransactor() = 0;
    virtual TransactionKind *GetTransactionKind(const Transaction *t) = 0;
    virtual void GetFile(Transaction *t, const char *file, HTTPFileGetType header, void *bufferPtr, unsigned int size) = 0;
};

class HTTPFileServiceImpl : public HTTPFileService, public ServiceImpl {
public:
    HTTPFileServiceImpl(ServiceHubImpl *hub);
    virtual ~HTTPFileServiceImpl();
    static void operator delete(void *p, u32 size) { func_00592EC0(p, size); }
    virtual Transactor *GetTransactor();
    virtual TransactionKind *GetTransactionKind(const Transaction *t);
    virtual void GetFile(Transaction *t, const char *file, HTTPFileGetType header, void *bufferPtr, unsigned int size);
    void InitTxn(Transaction *t, const char *name) const;

private:
    HTTPFileServiceTransactor mTransactor; /* 0x0C */
};

HTTPFileServiceImpl::HTTPFileServiceImpl(ServiceHubImpl *hub)
    : ServiceImpl(hub), mTransactor(hub)
{
}

void HTTPFileServiceImpl::InitTxn(Transaction *t, const char *name) const
{
    func_005989F0(t);
    t->SetKind('http');
    func_005988A0(t, "TXN", name);
}

void HTTPFileServiceImpl::GetFile(Transaction *t, const char *file, HTTPFileGetType header, void *bufferPtr, unsigned int size)
{
    char buf[0x20];
    InitTxn(t, D_007027E0.GetTransactionName());
    func_005988A0(t, "file", file);
    func_00598720(t, "size", size);
    func_00598720(t, "header", header);
    func_005D9A18(buf, "%p", bufferPtr);
    func_005988A0(t, "bufferPtr", buf);
}

Transactor *HTTPFileServiceImpl::GetTransactor()
{
    return &mTransactor;
}

TransactionKind *HTTPFileServiceImpl::GetTransactionKind(const Transaction *t)
{
    char name[0x100];
    if (!func_00598988(t, "TXN", name, 0x100)) {
        return 0;
    }
    for (TransactionKind **p = D_0076FF98; *p != 0; p++) {
        if (func_005DA074((*p)->GetTransactionName(), name) == 0) {
            return *p;
        }
    }
    return 0;
}

HTTPFileServiceImpl::~HTTPFileServiceImpl()
{
}

} // namespace Fesl
