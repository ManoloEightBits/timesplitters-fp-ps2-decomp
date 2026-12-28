#include "common/types.h"

namespace Fesl {
class Logger {
public:
    virtual void Slot0();
    virtual void Log(const char *format, ...);
    virtual void Log2(int level, const char *format, ...);
    virtual s32 Assert(const char *expr, const char *file, int line);
};
}

extern "C" {
extern s32 data_0070B850;
void func_00592EC0(void *, u32);
void func_00595D60(void *);
void func_00597120(void *);
void func_005FEA10(char *, u32, const char *);
Fesl::Logger *func_00592198();
}

namespace Fesl {

class Address {
public:
    virtual ~Address();
private:
    s32 mAddress;
    s32 mPort;
    s32 mType;
};

class InternetAddress : public Address {
public:
    InternetAddress();
    virtual void KeyFunc();
};

class ServiceHub {
public:
    virtual ~ServiceHub();
};

class ServiceHubImpl : public ServiceHub {
public:
    static void operator delete(void *p, u32 size) { func_00592EC0(p, size); }
    ServiceHubImpl(const char *arg1, const char *arg2, const char *arg3, const char *arg4, s64 arg5, const char *arg6);
    virtual ~ServiceHubImpl();
    s32 GetSharedConn();
    s32 GetNaming();
    s32 AccountServiceNoAlloc();
    s32 ClubServiceNoAlloc();
    s32 ConnectServiceNoAlloc();
    s32 RankingServiceNoAlloc();
    s32 RecordServiceNoAlloc();
    s32 MessengerServiceNoAlloc();
    s32 TheaterServiceNoAlloc();
    s32 FeedbackServiceNoAlloc();
    s32 BlobServiceNoAlloc();
    s32 HTTPFileServiceNoAlloc();
    s32 ChunkServiceNoAlloc();
    s32 GetTheaterConnAddress();
    s32 GetMachineId();
    s32 GetMacAddr();
    s64 GetActivityTimeout();
    void SetActivityTimeout(unsigned long timeout);

private:
    ServiceHubImpl *mSelf;   /* 0x04 */
    s64 mField08;              /* 0x08 */
    s32 mFeslNaming;           /* 0x10 */
    s32 mField14[8];           /* 0x14..0x34 */
    char mField34[0x20];       /* 0x34 */
    char mField54[0x20];       /* 0x54 */
    char mField74[0x10];       /* 0x74 */
    char mField84[0x10];       /* 0x84 */
    char mField94[0x10];       /* 0x94 */
    char mFieldA4[0x41];       /* 0xA4 */
    char mFieldE5[0x100];      /* 0xE5 */
    char mField1E5[0x20];      /* 0x1E5 */
    char mField205[0x41];      /* 0x205 */
    char mField246[0x41];      /* 0x246 */
    char mMachineId[0x60];     /* 0x287 */
    char mMacAddr[0x20];       /* 0x2E7 */
    char mField307[0x21];      /* 0x307 */
    s32 mField328;             /* 0x328 */
    s32 mField32C;             /* 0x32C */
    s32 mField330;             /* 0x330 */
    u8 pad334[4];
    s64 mField338;             /* 0x338 */
    s64 mActivityTimeout;      /* 0x340 */
    bool mField348;            /* 0x348 */
    u8 pad349[3];
    s32 mAccountService;       /* 0x34C */
    s32 mRankingService;       /* 0x350 */
    s32 mRecordService;        /* 0x354 */
    s32 mClubService;          /* 0x358 */
    s32 mConnectService;       /* 0x35C */
    s32 mFeedbackService;      /* 0x360 */
    s32 mBlobService;          /* 0x364 */
    s32 mHTTPFileService;      /* 0x368 */
    s32 mChunkService;         /* 0x36C */
    s32 mFeslConn;             /* 0x370 */
    s32 mFeslConnTransactor;   /* 0x374 */
    InternetAddress mFeslAddr; /* 0x378 */
    s32 mMessengerConn;        /* 0x388 */
    s32 mMessengerConnTransactor; /* 0x38C */
    InternetAddress mMessengerAddr; /* 0x390 */
    s32 mMessengerService;     /* 0x3A0 */
    s32 mTheaterConn;          /* 0x3A4 */
    s32 mTheaterConnTransactor;/* 0x3A8 */
    InternetAddress mTheaterConnAddress; /* 0x3AC */
    s32 mTheaterService;       /* 0x3BC */
    s32 mSharedConn;           /* 0x3C0 */
    s32 mGameBrowser;          /* 0x3C4 */
    s32 mDemangler;            /* 0x3C8 */
    bool mField3CC;            /* 0x3CC */
    u8 pad3CD[3];
};

ServiceHubImpl::ServiceHubImpl(const char *arg1, const char *arg2, const char *arg3, const char *arg4, s64 arg5, const char *arg6)
{
    mSelf = this;
    for (s32 i = 0; i < 8; i++)
    {
        mField14[i] = 0;
    }
    mField08 = arg5;
    func_005FEA10(mField34, 0x20, arg1);
    func_005FEA10(mField54, 0x20, arg2);
    func_005FEA10(mField74, 0x10, arg3);
    func_005FEA10(mField84, 0x10, arg4);
    if (arg6 != NULL)
    {
        func_005FEA10(mField307, 0x20, arg6);
    }
    else
    {
        mField307[0] = 0;
    }
    mField94[0] = 0;
    mFieldA4[0] = 0;
    mField1E5[0] = 0;
    mFieldE5[0] = 0;
    mField205[0] = 0;
    mField246[0] = 0;
    mMachineId[0] = 0;
    mMacAddr[0] = 0;
    mAccountService = 0;
    mFeedbackService = 0;
    mRankingService = 0;
    mRecordService = 0;
    mClubService = 0;
    mConnectService = 0;
    mMessengerService = 0;
    mTheaterService = 0;
    mGameBrowser = 0;
    mDemangler = 0;
    mFeslConnTransactor = 0;
    mMessengerConnTransactor = 0;
    mTheaterConnTransactor = 0;
    mFeslConn = 0;
    mMessengerConn = 0;
    mTheaterConn = 0;
    mSharedConn = 0;
    mFeslNaming = 0;
    mField328 = 0;
    mField32C = 0;
    mField330 = 0;
    mActivityTimeout = 0;
    mBlobService = 0;
    mHTTPFileService = 0;
    mChunkService = 0;
    mField338 = 0;
    mField348 = 1;
    mField3CC = 0;
    func_00595D60(this);
}

#define SERVICEHUB_FILE "/home/dev/ssinha/jabba/fesl/source/servicehub.cpp"

ServiceHubImpl::~ServiceHubImpl()
{
    if (mGameBrowser != 0)
        func_00592198()->Assert("mGameBrowser == 0", SERVICEHUB_FILE, 0x84);
    if (mDemangler != 0)
        func_00592198()->Assert("mDemangler == 0", SERVICEHUB_FILE, 0x85);
    if (mTheaterService != 0)
        func_00592198()->Assert("mTheaterService == 0", SERVICEHUB_FILE, 0x86);
    if (mMessengerService != 0)
        func_00592198()->Assert("mMessengerService == 0", SERVICEHUB_FILE, 0x87);
    if (mClubService != 0)
        func_00592198()->Assert("mClubService == 0", SERVICEHUB_FILE, 0x88);
    if (mRecordService != 0)
        func_00592198()->Assert("mRecordService == 0", SERVICEHUB_FILE, 0x89);
    if (mRankingService != 0)
        func_00592198()->Assert("mRankingService == 0", SERVICEHUB_FILE, 0x8A);
    if (mAccountService != 0)
        func_00592198()->Assert("mAccountService == 0", SERVICEHUB_FILE, 0x8B);
    if (mConnectService != 0)
        func_00592198()->Assert("mConnectService == 0", SERVICEHUB_FILE, 0x8C);
    if (mFeslConnTransactor != 0)
        func_00592198()->Assert("mFeslConnTransactor == 0", SERVICEHUB_FILE, 0x8D);
    if (mMessengerConnTransactor != 0)
        func_00592198()->Assert("mMessengerConnTransactor == 0", SERVICEHUB_FILE, 0x8E);
    if (mTheaterConnTransactor != 0)
        func_00592198()->Assert("mTheaterConnTransactor == 0", SERVICEHUB_FILE, 0x8F);
    if (mSharedConn != 0)
        func_00592198()->Assert("mSharedConn == 0", SERVICEHUB_FILE, 0x90);
    if (mTheaterConn != 0)
        func_00592198()->Assert("mTheaterConn == 0", SERVICEHUB_FILE, 0x91);
    if (mMessengerConn != 0)
        func_00592198()->Assert("mMessengerConn == 0", SERVICEHUB_FILE, 0x92);
    if (mFeslConn != 0)
        func_00592198()->Assert("mFeslConn == 0", SERVICEHUB_FILE, 0x93);
    if (mFeslNaming != 0)
        func_00592198()->Assert("mFeslNaming == 0", SERVICEHUB_FILE, 0x94);
}

s32 ServiceHubImpl::GetSharedConn()
{
    return mSharedConn;
}

s32 ServiceHubImpl::GetNaming()
{
    return mFeslNaming;
}

s32 ServiceHubImpl::AccountServiceNoAlloc()
{
    return mAccountService;
}

s32 ServiceHubImpl::ClubServiceNoAlloc()
{
    return mClubService;
}

s32 ServiceHubImpl::ConnectServiceNoAlloc()
{
    return mConnectService;
}

s32 ServiceHubImpl::RankingServiceNoAlloc()
{
    return mRankingService;
}

s32 ServiceHubImpl::RecordServiceNoAlloc()
{
    return mRecordService;
}

s32 ServiceHubImpl::MessengerServiceNoAlloc()
{
    return mMessengerService;
}

s32 ServiceHubImpl::TheaterServiceNoAlloc()
{
    return mTheaterService;
}

s32 ServiceHubImpl::FeedbackServiceNoAlloc()
{
    return mFeedbackService;
}

s32 ServiceHubImpl::BlobServiceNoAlloc()
{
    return mBlobService;
}

s32 ServiceHubImpl::HTTPFileServiceNoAlloc()
{
    return mHTTPFileService;
}

s32 ServiceHubImpl::ChunkServiceNoAlloc()
{
    return mChunkService;
}

s32 ServiceHubImpl::GetTheaterConnAddress()
{
    return (s32)&mTheaterConnAddress;
}

s32 ServiceHubImpl::GetMachineId()
{
    return (s32)mMachineId;
}

s32 ServiceHubImpl::GetMacAddr()
{
    return (s32)mMacAddr;
}

s64 ServiceHubImpl::GetActivityTimeout()
{
    return mActivityTimeout;
}

void ServiceHubImpl::SetActivityTimeout(unsigned long timeout)
{
    mActivityTimeout = timeout;
}

class ServiceImpl {
public:
    ServiceImpl(ServiceHubImpl *hub);
    ServiceHubImpl *GetServiceHubImpl();

private:
    void *mVtable;          /* 0x00 */
    ServiceHubImpl *mHub;   /* 0x04 */
};

ServiceImpl::ServiceImpl(ServiceHubImpl *hub)
{
    mHub = hub;
    mVtable = &data_0070B850;
}

ServiceHubImpl *ServiceImpl::GetServiceHubImpl()
{
    return mHub;
}

} // namespace Fesl
