#include "common/types.h"

typedef struct UnkObj5FEB90
{
    void *mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj5FEB90;

typedef struct UnkObj5FEBA8
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5FEBA8;

typedef struct UnkObj5FEE70
{
    char pad00[0x3C0];
    s32 mField3C0; /* 0x3C0 */
} UnkObj5FEE70;

typedef struct UnkObj5FEE78
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj5FEE78;

typedef struct UnkObj5FEEA0
{
    char pad00[0x34C];
    s32 mField34C; /* 0x34C */
} UnkObj5FEEA0;

typedef struct UnkObj5FEEA8
{
    char pad00[0x358];
    s32 mField358; /* 0x358 */
} UnkObj5FEEA8;

typedef struct UnkObj5FEEB0
{
    char pad00[0x35C];
    s32 mField35C; /* 0x35C */
} UnkObj5FEEB0;

typedef struct UnkObj5FEEB8
{
    char pad00[0x350];
    s32 mField350; /* 0x350 */
} UnkObj5FEEB8;

typedef struct UnkObj5FEEC0
{
    char pad00[0x354];
    s32 mField354; /* 0x354 */
} UnkObj5FEEC0;

typedef struct UnkObj5FEEC8
{
    char pad00[0x3A0];
    s32 mField3A0; /* 0x3A0 */
} UnkObj5FEEC8;

typedef struct UnkObj5FEED0
{
    char pad00[0x3BC];
    s32 mField3BC; /* 0x3BC */
} UnkObj5FEED0;

typedef struct UnkObj5FEED8
{
    char pad00[0x360];
    s32 mField360; /* 0x360 */
} UnkObj5FEED8;

typedef struct UnkObj5FEEF0
{
    char pad00[0x364];
    s32 mField364; /* 0x364 */
} UnkObj5FEEF0;

typedef struct UnkObj5FEEF8
{
    char pad00[0x368];
    s32 mField368; /* 0x368 */
} UnkObj5FEEF8;

typedef struct UnkObj5FEF00
{
    char pad00[0x36C];
    s32 mField36C; /* 0x36C */
} UnkObj5FEF00;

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
};

s32 ServiceHubImpl::GetSharedConn()
{
    return ((UnkObj5FEE70 *)this)->mField3C0;
}

s32 ServiceHubImpl::GetNaming()
{
    return ((UnkObj5FEE78 *)this)->mField10;
}

s32 ServiceHubImpl::AccountServiceNoAlloc()
{
    return ((UnkObj5FEEA0 *)this)->mField34C;
}

s32 ServiceHubImpl::ClubServiceNoAlloc()
{
    return ((UnkObj5FEEA8 *)this)->mField358;
}

s32 ServiceHubImpl::ConnectServiceNoAlloc()
{
    return ((UnkObj5FEEB0 *)this)->mField35C;
}

s32 ServiceHubImpl::RankingServiceNoAlloc()
{
    return ((UnkObj5FEEB8 *)this)->mField350;
}

s32 ServiceHubImpl::RecordServiceNoAlloc()
{
    return ((UnkObj5FEEC0 *)this)->mField354;
}

s32 ServiceHubImpl::MessengerServiceNoAlloc()
{
    return ((UnkObj5FEEC8 *)this)->mField3A0;
}

s32 ServiceHubImpl::TheaterServiceNoAlloc()
{
    return ((UnkObj5FEED0 *)this)->mField3BC;
}

s32 ServiceHubImpl::FeedbackServiceNoAlloc()
{
    return ((UnkObj5FEED8 *)this)->mField360;
}

s32 ServiceHubImpl::BlobServiceNoAlloc()
{
    return ((UnkObj5FEEF0 *)this)->mField364;
}

s32 ServiceHubImpl::HTTPFileServiceNoAlloc()
{
    return ((UnkObj5FEEF8 *)this)->mField368;
}

s32 ServiceHubImpl::ChunkServiceNoAlloc()
{
    return ((UnkObj5FEF00 *)this)->mField36C;
}

class ServiceImpl {
public:
    ServiceImpl(Fesl::ServiceHubImpl* arg1);
    s32 GetServiceHubImpl();
};

ServiceImpl::ServiceImpl(Fesl::ServiceHubImpl* arg1)
{
    ((UnkObj5FEB90 *)this)->mField04 = ((s32)arg1);
    ((UnkObj5FEB90 *)this)->mField00 = &data_0070B850;
}

s32 ServiceImpl::GetServiceHubImpl()
{
    return ((UnkObj5FEBA8 *)this)->mField04;
}

} // namespace Fesl
