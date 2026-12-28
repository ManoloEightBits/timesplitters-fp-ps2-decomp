#include "common/types.h"

extern "C" {
extern s32 data_0070B850;
}

namespace Fesl {

class ServiceHubImpl {
public:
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
    u8 pad00[0x10];
    s32 mNaming;               /* 0x10 */
    u8 pad14[0x273];
    char mMachineId[0x60];     /* 0x287 */
    char mMacAddr[0x59];       /* 0x2E7 */
    s64 mActivityTimeout;      /* 0x340 */
    u8 pad348[0x04];
    s32 mAccountService;       /* 0x34C */
    s32 mRankingService;       /* 0x350 */
    s32 mRecordService;        /* 0x354 */
    s32 mClubService;          /* 0x358 */
    s32 mConnectService;       /* 0x35C */
    s32 mFeedbackService;      /* 0x360 */
    s32 mBlobService;          /* 0x364 */
    s32 mHTTPFileService;      /* 0x368 */
    s32 mChunkService;         /* 0x36C */
    u8 pad370[0x30];
    s32 mMessengerService;     /* 0x3A0 */
    u8 pad3A4[0x08];
    s32 mTheaterConnAddress;   /* 0x3AC */
    u8 pad3B0[0x0C];
    s32 mTheaterService;       /* 0x3BC */
    s32 mSharedConn;           /* 0x3C0 */
};

s32 ServiceHubImpl::GetSharedConn()
{
    return mSharedConn;
}

s32 ServiceHubImpl::GetNaming()
{
    return mNaming;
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
