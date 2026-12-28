#include "common/types.h"

/* TransactorImpl (0x00599138..0x0059AEC7): requests to the server and their answers. The file name comes from the path in
   its assertions, .../fesl/source/transactor.cpp, the order of the virtual methods from the vtable, and the names of the
   small classes from the linkonce sections. Methods without a name in the game keep their address. */

extern "C" {
void *func_00592E40(u32 size);
void func_00592EC0(void *p, u32 size); /* frees an object */
void func_00593E28(u32 len, const char *data, char *out);
s32 func_00593FA8(u32 len, const char *text, char *out);
void func_00596F18(void *);
bool func_00598700(const void *);
s32 func_00598710(const void *);
void func_00598718(void *, s32);
void func_00598720(void *, const char *, s32);
void func_005988A0(void *, const char *, const char *);
bool func_00598988(const void *, const char *, char *, s32);
void func_005989F0(void *);
bool func_005990C8(const void *, const void *);
void func_0059BC48(void *);
void func_0059BC70(void *);
void *func_0059BD00(void *, u32);
void *func_0059BD70(void *);
void func_0059BDA0(void *);
s32 func_0059F0C0(const char *, char *, u32, const char *);
s32 func_005D6F08(int c);
void *memcpy(void *, const void *, u32);
u32 strlen(const char *);
char *func_005DA918(char *, const char *, u32);
}

namespace Fesl {

class TimeSource {
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Sleep(int ms);
    virtual u64 GetCurMillis();
};

class Logger {
public:
    virtual void Slot0();
    virtual void Log(const char *format, ...);
    virtual void Log2(int level, const char *format, ...);
    virtual s32 Assert(const char *expr, const char *file, int line);
    virtual s32 AssertNoError(int error, const char *expr, const char *file, int line);
};

class Heap {
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void *Alloc(u32 size, int flag);
    virtual void Free(void *p, int flag);
};

class StateMachine {
public:
    virtual ~StateMachine();
    virtual s32 GetState();
    virtual void SetState(int state, void *arg);
};

} // namespace Fesl

extern "C" Fesl::Heap *func_0058FD98();
extern "C" Fesl::Logger *func_00592198();
extern "C" Fesl::TimeSource *func_005982E8();
extern "C" Fesl::StateMachine *func_005ABE60();

#define TRANSACTOR_FILE "/home/dev/ssinha/jabba/fesl/source/transactor.cpp"

namespace Fesl {

class ServiceHubImpl;

class Address {
public:
    virtual ~Address();
    s32 GetAddress() const;
    void SetAddress(unsigned int address);
    s32 GetPort() const;
    void SetPort(int port);

private:
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
};

class InternetAddress : public Address {
public:
    InternetAddress();
    virtual void KeyFunc();
};

class AriesPacket {
public:
    AriesPacket();

    s32 mKind;                /* 0x00 */
    s32 mCode;                /* 0x04 */
    char *mData;              /* 0x08 */
    u32 mSize;                /* 0x0C */
    bool mMode;               /* 0x10 */
    InternetAddress mAddress; /* 0x14 */
};

class ErrorEvent {
public:
    ErrorEvent(int error);

private:
    s32 mField00;
};

class Transaction {
public:
    Transaction();
    void SetKind(int kind);
    int GetKind() const;
    void SetCode(int code);
    int GetCode() const;
    void SetBuffer(char *buffer);
    char *GetBuffer() const;
    void SetSize(unsigned int size);
    u32 GetSize() const;
    void SetUsed(unsigned int used);
    void SetId(int id);
    int GetId() const;
    int GetAllowedServiceState() const;
    bool GetMode() const;
    void SetAddress(const InternetAddress *address);
    InternetAddress *GetAddress();

private:
    InternetAddress mAddress; /* 0x00 */
    s32 mField10;
    s32 mField14;
    s32 mField18;
    s32 mField1C;
    s32 mField20;
    s32 mField24;
    s32 mField28;
    s32 mField2C;
    bool mField30;
};

typedef void (*TransactionCallback)(Transaction *, void *);

class TransactionKind {
public:
    TransactionKind();

    s32 mField00;
    s32 mField04;
    s32 mField08;
};

class Service {
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual const TransactionKind *GetTransactionKind(const Transaction *t);
};

class TransactorPacketize {
public:
    virtual void SetTransactionId(Transaction *t, int id);
    virtual int GetTransactionId(Transaction *t);
    virtual int GetErrorCode(Transaction *t);
    virtual bool GetErrorString(const Transaction *t, char *buffer, unsigned int size);
    virtual Service *GetService(ServiceHubImpl *hub, Transaction *t);
    virtual int GetOutgoingCode(Transaction *t, bool request, bool fragment);
    virtual bool IsIncomingRequest(Transaction *t);
    virtual bool IsFragment(Transaction *t);
    virtual u32 GetFragmentSize(Transaction *t);
    virtual bool ShouldFragment(Transaction *t);
};

class IncomingFragmentData {
public:
    IncomingFragmentData();
    ~IncomingFragmentData();
    static void *operator new(unsigned int size) { return func_00592E40(size); }
    static void operator delete(void *p, unsigned int size) { func_00592EC0(p, size); }

    u32 mSize;   /* 0x00 */
    u32 mUsed;   /* 0x04 */
    char *mData; /* 0x08 */
};

class TransactionState {
public:
    TransactionState();
    ~TransactionState();
    void Clear();

    s32 mId;                         /* 0x00 */
    s32 mState;                      /* 0x04: 1 sent, 2 answered */
    Transaction *mResult;            /* 0x08 */
    TransactionCallback mCallback;   /* 0x0C */
    void *mArg;                      /* 0x10 */
    u64 mTimeout;                    /* 0x18 */
    IncomingFragmentData *mFragment; /* 0x20 */
};

class AsyncCallback {
public:
    AsyncCallback();

    bool mUsed;                    /* 0x00 */
    TransactionKind mKind;         /* 0x04 */
    TransactionCallback mCallback; /* 0x10 */
    void *mArg;                    /* 0x14 */
};

class HeapList {
public:
    HeapList() { func_0059BC48(this); }
    ~HeapList() { func_0059BC70(this); }
    s32 NumElements();

private:
    u8 pad00[0x0C];
};

class Transactor {
public:
    virtual ~Transactor();
    virtual void Block(Transaction *request, Transaction *result, unsigned long timeout) = 0;
    virtual void Nonblock(Transaction *request, TransactionCallback callback, void *arg, unsigned long timeout) = 0;
    virtual int Respond(Transaction *t) = 0;
    virtual void SetCallback(const TransactionKind &kind, TransactionCallback callback, void *arg) = 0;
    virtual void Cancel(int id) = 0;
    static void operator delete(void *p, unsigned int size) { func_00592EC0(p, size); }
};

class AriesTransportListener {
public:
    virtual void ConnMade() = 0;
    virtual void ConnBroken() = 0;
    virtual void ConnError(int error) = 0;
    virtual void PacketArrived(AriesPacket &packet) = 0;
};

class IdleBase {
public:
    virtual void Idle(unsigned long now) = 0;
};

class AriesTransport {
public:
    virtual ~AriesTransport();
    virtual void SetListener(AriesTransportListener *listener) = 0;
    virtual s32 Idle(unsigned long now) = 0;
    virtual s32 SendPacket(AriesPacket *packet) = 0;
};

class TransactorImpl : public Transactor, public AriesTransportListener, public IdleBase {
public:
    TransactorImpl(ServiceHubImpl *hub);
    virtual ~TransactorImpl();
    virtual void Block(Transaction *request, Transaction *result, unsigned long timeout);
    virtual void Nonblock(Transaction *request, TransactionCallback callback, void *arg, unsigned long timeout);
    virtual int Respond(Transaction *t);
    virtual void SetCallback(const TransactionKind &kind, TransactionCallback callback, void *arg);
    virtual void Cancel(int id);
    virtual void ConnMade();
    virtual void ConnBroken();
    virtual void ConnError(int error);
    virtual void PacketArrived(AriesPacket &packet);
    virtual void Idle(unsigned long now);

private:
    static void func_00599940(AriesPacket &packet, const char *tag);
    bool func_00599BC8(Transaction *t);
    void func_00599CF0(AriesPacket &packet);
    void func_00599D10(Transaction *t, TransactionState *state);
    int func_0059A3A0(Transaction *t, const char *tag);
    int func_0059A448(Transaction *t);
    int func_0059A6B0(Transaction *t);
    static int func_0059A798(Transaction *t, const char *tag, AriesTransport *transport);
    void func_0059A940(TransactionState *state, int error);
    int func_0059AA70();
    TransactionState *func_0059AA80();
    TransactionState *func_0059AAD8(int id);
    void func_0059AB10(TransactionState *state);
    AsyncCallback *func_0059AB60();
    AsyncCallback *func_0059ABF0(const TransactionKind *kind);
    void func_0059ADA8(TransactionState *state, unsigned long timeout);
    void func_0059AE18(unsigned long now);
    AriesTransport *GetTransport();
    StateMachine *GetStateMachine();
    TransactorPacketize *GetPacketize();
    void SetPacketize(TransactorPacketize *packetize);

    s32 mLastId;                   /* 0x0C */
    s32 mNumCallbacks;             /* 0x10: the highest one used, plus one */
    s32 mInCallback;               /* 0x14 */
    u64 mNextTimeout;              /* 0x18 */
    AriesTransport *mTransport;    /* 0x20 */
    ServiceHubImpl *mHub;          /* 0x24 */
    TransactorPacketize *mPacketize; /* 0x28 */
    TransactionState mStates[32];  /* 0x30 */
    AsyncCallback mCallbacks[32];  /* 0x530 */
    StateMachine *mStateMachine;   /* 0x830 */
    HeapList mQueue;           /* 0x834 */
};

TransactorImpl::TransactorImpl(ServiceHubImpl *hub)
{
    mHub = hub;
    mLastId = 0;
    mNumCallbacks = 0;
    mNextTimeout = 0;
    mTransport = 0;
    mPacketize = 0;
    for (int i = 0; i < 32; i++) {
        mStates[i].Clear();
    }
    mStateMachine = func_005ABE60();
    mInCallback = 0;
}

TransactorImpl::~TransactorImpl()
{
    delete mStateMachine;
    mStateMachine = 0;
}

void TransactorImpl::ConnMade()
{
    func_00592198()->Log("conn made\n");
    mStateMachine->SetState(3, 0);
}

void TransactorImpl::ConnBroken()
{
    func_00592198()->Log("conn broken\n");
    mStateMachine->SetState(0, 0);
}

void TransactorImpl::ConnError(int error)
{
    ErrorEvent event(error);
    func_00592198()->Log2(0, "conn err %d\n", error);
    mStateMachine->SetState(0, &event);
}

void TransactorImpl::PacketArrived(AriesPacket &packet)
{
    Transaction t;
    t.SetBuffer(packet.mData);
    t.SetSize(packet.mSize);
    t.SetCode(packet.mCode);
    t.SetKind(packet.mKind);
    t.SetAddress(&packet.mAddress);
    func_00598718(&t, mPacketize->GetErrorCode(&t));
    int id = mPacketize->GetTransactionId(&t);
    t.SetId(id);
    bool fragment = mPacketize->IsFragment(&t);
    if (id == 0 || mPacketize->IsIncomingRequest(&t)) {
        if (fragment) {
            func_00599CF0(packet);
            return;
        }
        func_00599940(packet, "<-A");
        func_00599BC8(&t);
        return;
    }
    TransactionState *state = func_0059AAD8(id);
    if (state == 0) {
        if (fragment) {
            func_00599CF0(packet);
            return;
        }
        func_00599940(packet, "<-U");
        if (!func_00599BC8(&t)) {
            func_00592198()->Log2(0, "tid %d not found\n", id);
        }
        return;
    }
    if (mPacketize->IsFragment(&t)) {
        func_00599D10(&t, state);
        return;
    }
    if (state->mResult != 0) {
        func_00599940(packet, "<-B");
        state->mResult->SetCode(t.GetCode());
        state->mResult->SetKind(t.GetKind());
        func_00598718(state->mResult, func_00598710(&t));
        if (state->mResult->GetSize() < packet.mSize) {
            func_00598718(state->mResult, -0x64);
            state->mState = 2;
        } else {
            state->mResult->SetUsed(packet.mSize);
            memcpy(state->mResult->GetBuffer(), packet.mData, packet.mSize);
            state->mState = 2;
        }
    } else if (state->mCallback != 0) {
        func_00599940(packet, "<-N");
        mInCallback++;
        state->mCallback(&t, state->mArg);
        mInCallback--;
        func_0059AB10(state);
    } else {
        func_00599940(packet, "<-?");
        func_00592198()->Log2(0, "tid %d state is wacky\n", id);
    }
}

/* Writes a packet to the log. */
void TransactorImpl::func_00599940(AriesPacket &packet, const char *tag)
{
    if (tag != 0) {
        func_00592198()->Log2(0, "%s ", tag);
    }
    if (packet.mCode < 0) {
        if (packet.mCode & 0x40000000) {
            func_00592198()->Log2(0, "req ");
        } else {
            func_00592198()->Log2(0, "res ");
        }
    }
    char a = packet.mKind >> 24;
    char b = packet.mKind >> 16;
    char c = packet.mKind >> 8;
    char d = packet.mKind;
    if (func_005D6F08(a) && func_005D6F08(b) && func_005D6F08(c) && func_005D6F08(d)) {
        func_00592198()->Log2(0, "%c%c%c%c ", a, b, c, d);
    } else {
        func_00592198()->Log2(0, "0x%02x%02x%02x%02x ", a, b, c, d);
    }
    if (packet.mCode != 0) {
        func_00592198()->Log2(0, "0x%08x ", packet.mCode);
    }
    func_00592198()->Log2(0, "{");
    const char *p = packet.mData;
    bool first = true;
    while (true) {
        char line[64];
        s32 n = func_0059F0C0(p, line, sizeof(line), "");
        p += n;
        if (n == 0) {
            break;
        }
        const char *separator = first ? "" : ", ";
        func_00592198()->Log2(0x80, "%s%.120s", separator, line);
        if (*p == '\n') {
            p++;
            first = false;
        } else {
            first = true;
        }
    }
    func_00592198()->Log2(0, "}\n");
}

/* A request from the server: calls the function registered for its kind. */
bool TransactorImpl::func_00599BC8(Transaction *t)
{
    Service *service = mPacketize->GetService(mHub, t);
    if (service == 0) {
        char name[32] = "";
        func_00598988(t, "TXN", name, sizeof(name));
        func_00592198()->Log2(0, "Received serviceless TXN: %s\n", name);
        func_00592198()->Assert("false", TRANSACTOR_FILE, 0x10A);
        return false;
    }
    AsyncCallback *callback = func_0059ABF0(service->GetTransactionKind(t));
    if (callback != 0) {
        mInCallback++;
        callback->mCallback(t, callback->mArg);
        mInCallback--;
        return true;
    }
    return false;
}

void TransactorImpl::func_00599CF0(AriesPacket &packet)
{
    func_00599940(packet, "<-[bad]");
}

/* Joins one part of an answer in base 64, and handles the answer when it is the last. */
void TransactorImpl::func_00599D10(Transaction *t, TransactionState *state)
{
    IncomingFragmentData *fragment = state->mFragment;
    if (fragment == 0) {
        fragment = new IncomingFragmentData;
        state->mFragment = fragment;
        fragment->mSize = mPacketize->GetFragmentSize(t);
        fragment->mData = (char *)func_0058FD98()->Alloc(fragment->mSize + 4, 1);
    }
    char *text = (char *)func_0058FD98()->Alloc(t->GetSize(), 0);
    func_00598988(t, "data", text, t->GetSize());
    u32 len = strlen(text);
    if ((len & 0x3) != 0) {
        func_00592198()->Assert("(len & 0x3) == 0", TRANSACTOR_FILE, 0x13C);
    }
    u32 size = (len / 4) * 3;
    if (!func_00593FA8(len, text, fragment->mData + fragment->mUsed)) {
        func_00592198()->Assert("result", TRANSACTOR_FILE, 0x13F);
    }
    fragment->mUsed += size;
    func_0058FD98()->Free(text, 0);
    if (fragment->mUsed >= fragment->mSize) {
        AriesPacket packet;
        packet.mKind = t->GetKind();
        packet.mCode = t->GetCode() & ~0x20000000;
        packet.mData = fragment->mData;
        packet.mSize = fragment->mSize;
        packet.mAddress = *t->GetAddress();
        PacketArrived(packet);
    }
}

void TransactorImpl::Block(Transaction *request, Transaction *result, unsigned long timeout)
{
    func_005989F0(result);
    if (func_00598700(request)) {
        func_00598718(result, -0x67);
        return;
    }
    if (request->GetAllowedServiceState() != mStateMachine->GetState()) {
        func_00598718(result, -0x69);
        return;
    }
    TransactionState *state = func_0059AA80();
    if (state == 0) {
        func_00598718(result, -0x65);
        return;
    }
    if (mInCallback != 0) {
        func_00598718(result, -0x6D);
        return;
    }
    state->mResult = result;
    func_0059ADA8(state, timeout);
    mPacketize->SetTransactionId(request, state->mId);
    request->SetId(state->mId);
    state->mState = 1;
    request->SetCode(mPacketize->GetOutgoingCode(request, true, false));
    func_0059A3A0(request, "->B");
    do {
        func_00596F18(mHub);
        func_005982E8()->Sleep(10);
    } while (state->mState != 2);
    func_0059AB10(state);
}

void TransactorImpl::Nonblock(Transaction *request, TransactionCallback callback, void *arg, unsigned long timeout)
{
    if (callback != 0) {
        if (func_00598700(request)) {
            Transaction t;
            func_00598718(&t, -0x67);
            callback(&t, arg);
            return;
        }
        if (request->GetAllowedServiceState() != mStateMachine->GetState()) {
            func_00598718(request, -0x69);
            return;
        }
        TransactionState *state = func_0059AA80();
        if (state == 0) {
            Transaction t;
            func_00598718(&t, -0x65);
            callback(&t, arg);
            return;
        }
        func_0059ADA8(state, timeout);
        state->mState = 1;
        state->mCallback = callback;
        state->mArg = arg;
        mPacketize->SetTransactionId(request, state->mId);
        request->SetId(state->mId);
    } else {
        request->SetId(0);
    }
    request->SetCode(mPacketize->GetOutgoingCode(request, true, false));
    func_0059A3A0(request, callback != 0 ? "->N" : "->O");
}

int TransactorImpl::Respond(Transaction *t)
{
    if (func_00598700(t)) {
        return -0x67;
    }
    if (t->GetAllowedServiceState() != mStateMachine->GetState()) {
        return -0x69;
    }
    mPacketize->SetTransactionId(t, t->GetId());
    t->SetCode(mPacketize->GetOutgoingCode(t, false, false));
    return func_0059A3A0(t, "->R");
}

/* Sends a transaction: in parts, after the ones that wait, or now. */
int TransactorImpl::func_0059A3A0(Transaction *t, const char *tag)
{
    if (mPacketize->ShouldFragment(t)) {
        return func_0059A448(t);
    }
    if (mQueue.NumElements() != 0) {
        return func_0059A6B0(t);
    }
    return func_0059A798(t, tag, mTransport);
}

/* Queues a transaction in parts of 0x7E0 characters of base 64. */
int TransactorImpl::func_0059A448(Transaction *t)
{
    u32 pos = 0;
    u32 len = strlen(t->GetBuffer());
    u32 size = (len + 2) / 3 * 4;
    char *text = (char *)func_0058FD98()->Alloc(size + 1, 0);
    func_00593E28(len, t->GetBuffer(), text);
    Transaction part;
    part = *t;
    part.SetCode(mPacketize->GetOutgoingCode(&part, true, true));
    char *buffer = (char *)func_0058FD98()->Alloc(0x800, 0);
    part.SetBuffer(buffer);
    part.SetSize(0x800);
    u32 max = 0x7E0;
    while (pos < size) {
        u32 n = size - pos;
        if (n > max) {
            n = max;
        }
        char *start = text + pos;
        char *end = start + n;
        pos += n;
        char saved = *end;
        *end = 0;
        *buffer = 0;
        func_00598720(&part, "size", size);
        func_005988A0(&part, "data", start);
        func_0059A6B0(&part);
        *end = saved;
    }
    func_0058FD98()->Free(text, 0);
    func_0058FD98()->Free(buffer, 0);
    return 0;
}

/* Copies a transaction and its text to the queue. */
int TransactorImpl::func_0059A6B0(Transaction *t)
{
    u32 size = strlen(t->GetBuffer()) + 1;
    Transaction *copy = (Transaction *)func_0059BD00(&mQueue, size + sizeof(Transaction));
    char *text = (char *)(copy + 1);
    *copy = *t;
    copy->SetBuffer(text);
    func_005DA918(text, t->GetBuffer(), size);
    return 0;
}

int TransactorImpl::func_0059A798(Transaction *t, const char *tag, AriesTransport *transport)
{
    AriesPacket packet;
    packet.mKind = t->GetKind();
    packet.mCode = t->GetCode();
    packet.mData = t->GetBuffer();
    packet.mSize = strlen(packet.mData) + 1;
    packet.mMode = t->GetMode();
    packet.mAddress.SetAddress(t->GetAddress()->GetAddress());
    packet.mAddress.SetPort(t->GetAddress()->GetPort());
    func_00599940(packet, tag);
    return transport->SendPacket(&packet);
}

void TransactorImpl::SetCallback(const TransactionKind &kind, TransactionCallback callback, void *arg)
{
    AsyncCallback *entry = func_0059ABF0(&kind);
    if (entry == 0) {
        entry = func_0059AB60();
    }
    entry->mKind = kind;
    entry->mCallback = callback;
    entry->mArg = arg;
}

void TransactorImpl::Cancel(int id)
{
    func_0059A940(func_0059AAD8(id), -0x68);
}

/* Ends a request without an answer. */
void TransactorImpl::func_0059A940(TransactionState *state, int error)
{
    if (state == 0) {
        return;
    }
    if (state->mResult != 0) {
        func_00592198()->Log2(0, "TID %i --- timeout of Block request\n", state->mId);
        func_00598718(state->mResult, error);
        state->mState = 2;
    } else if (state->mCallback != 0) {
        func_00592198()->Log2(0, "TID %i --- timeout of Nonblock request\n", state->mId);
        Transaction t;
        func_00598718(&t, error);
        state->mCallback(&t, state->mArg);
        func_0059AB10(state);
    } else {
        func_00592198()->Log2(0, "--- ignored timeout\n");
    }
}

int TransactorImpl::func_0059AA70()
{
    return ++mLastId;
}

TransactionState *TransactorImpl::func_0059AA80()
{
    TransactionState *state = func_0059AAD8(0);
    if (state != 0) {
        state->Clear();
        state->mId = func_0059AA70();
        state->mState = 0;
    }
    return state;
}

TransactionState *TransactorImpl::func_0059AAD8(int id)
{
    for (int i = 0; i < 32; i++) {
        if (mStates[i].mId == id) {
            return &mStates[i];
        }
    }
    return 0;
}

void TransactorImpl::func_0059AB10(TransactionState *state)
{
    delete state->mFragment;
    state->Clear();
}

AsyncCallback *TransactorImpl::func_0059AB60()
{
    for (int i = 0; i < 32; i++) {
        if (!mCallbacks[i].mUsed) {
            mCallbacks[i].mUsed = true;
            if (mNumCallbacks < i + 1) {
                mNumCallbacks = i + 1;
            }
            return &mCallbacks[i];
        }
    }
    func_00592198()->Assert("false", TRANSACTOR_FILE, 0x2AD);
    return 0;
}

AsyncCallback *TransactorImpl::func_0059ABF0(const TransactionKind *kind)
{
    for (int i = 0; kind != 0 && i < mNumCallbacks; i++) {
        if (mCallbacks[i].mUsed && func_005990C8(kind, &mCallbacks[i].mKind)) {
            return &mCallbacks[i];
        }
    }
    return 0;
}

void TransactorImpl::Idle(unsigned long now)
{
    mTransport->Idle(now);
    if (mNextTimeout != 0 && now >= mNextTimeout) {
        func_0059AE18(now);
    }
    if (mQueue.NumElements() != 0) {
        int err = func_0059A798((Transaction *)func_0059BD70(&mQueue), "->Q", mTransport);
        func_00592198()->AssertNoError(err, "err", TRANSACTOR_FILE, 0x2D8);
        if (err == 0) {
            func_00592198()->Log2(0, "Send Transaction Failed\n");
            func_0059BDA0(&mQueue);
        }
    }
}

void TransactorImpl::func_0059ADA8(TransactionState *state, unsigned long timeout)
{
    u64 end = func_005982E8()->GetCurMillis() + timeout;
    state->mTimeout = end;
    if (mNextTimeout == 0 || end < mNextTimeout) {
        mNextTimeout = end;
    }
}

/* Ends the requests that have waited too long. */
void TransactorImpl::func_0059AE18(unsigned long now)
{
    bool none = true;
    u64 next = 0;
    for (int i = 0; i < 32; i++) {
        TransactionState *state = &mStates[i];
        if (state->mState != 0) {
            if (now >= state->mTimeout) {
                func_0059A940(state, -0x66);
                none = false;
            } else if (next == 0 || state->mTimeout < next) {
                next = state->mTimeout;
            }
        }
    }
    if (none) {
        mNextTimeout = next;
    }
}

AriesTransport *TransactorImpl::GetTransport()
{
    return mTransport;
}

StateMachine *TransactorImpl::GetStateMachine()
{
    return mStateMachine;
}

TransactorPacketize *TransactorImpl::GetPacketize()
{
    return mPacketize;
}

void TransactorImpl::SetPacketize(TransactorPacketize *packetize)
{
    mPacketize = packetize;
}

} // namespace Fesl
