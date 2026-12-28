#include "common/types.h"

extern "C" {
void func_00591020();
s64 func_00598808(void *, const char *, s32);
}

namespace Fesl {

class Transaction;

class BlobAddBlobResult {
public:
    BlobAddBlobResult(Transaction *t);
    s64 GetBlobId() const;

private:
    s64 mBlobId; /* 0x00 */
};

BlobAddBlobResult::BlobAddBlobResult(Transaction *t)
{
    mBlobId = func_00598808(t, "blobId", 0);
}

s64 BlobAddBlobResult::GetBlobId() const
{
    return mBlobId;
}

class BlobGetBlobContentResult {
public:
    s64 GetBlobId() const;
    s32 GetBlobSize() const;

private:
    u8 pad00[0x08];
    s64 mBlobId;    /* 0x08 */
    s32 mBlobSize;  /* 0x10 */
};

s64 BlobGetBlobContentResult::GetBlobId() const
{
    return mBlobId;
}

s32 BlobGetBlobContentResult::GetBlobSize() const
{
    return mBlobSize;
}

class BlobGetBlobInfoResult {
public:
    void Reset();
    s64 GetBlobId() const;
    const char *GetOwner() const;
    s32 GetBlobType() const;
    s32 GetBlobFormat() const;
    s64 GetThumbnailBlobId() const;
    const char *GetCreateDate() const;
    const char *GetUpdateDate() const;
    const char *GetCreator() const;
    const char *GetBlobName() const;
    s32 GetDownloadCount() const;
    f32 GetRating() const;
    s32 GetReviewCount() const;
    const char *GetVersion() const;
    const char *GetShortDescription() const;
    const char *GetLongDescription() const;
    const char *GetLocale() const;

private:
    u8 pad00[0x08];
    s64 mBlobId;                    /* 0x08 */
    char mOwner[0x10];              /* 0x10 */
    s32 mBlobType;                  /* 0x20 */
    s32 mBlobFormat;                /* 0x24 */
    s64 mThumbnailBlobId;           /* 0x28 */
    char mCreateDate[0x0C];         /* 0x30 */
    char mUpdateDate[0x0C];         /* 0x3C */
    char mCreator[0x20];            /* 0x48 */
    char mBlobName[0x20];           /* 0x68 */
    s32 mDownloadCount;             /* 0x88 */
    f32 mRating;                    /* 0x8C */
    s32 mReviewCount;               /* 0x90 */
    char mVersion[0x20];            /* 0x94 */
    char mShortDescription[0x50];   /* 0xB4 */
    char mLongDescription[0xFF];    /* 0x104 */
    char mLocale[0x21];             /* 0x203 */
    s32 mField224;                  /* 0x224 */
};

void BlobGetBlobInfoResult::Reset()
{
    mField224 = 0;
}

s64 BlobGetBlobInfoResult::GetBlobId() const
{
    return mBlobId;
}

const char *BlobGetBlobInfoResult::GetOwner() const
{
    return mOwner;
}

s32 BlobGetBlobInfoResult::GetBlobType() const
{
    return mBlobType;
}

s32 BlobGetBlobInfoResult::GetBlobFormat() const
{
    return mBlobFormat;
}

s64 BlobGetBlobInfoResult::GetThumbnailBlobId() const
{
    return mThumbnailBlobId;
}

const char *BlobGetBlobInfoResult::GetCreateDate() const
{
    return mCreateDate;
}

const char *BlobGetBlobInfoResult::GetUpdateDate() const
{
    return mUpdateDate;
}

const char *BlobGetBlobInfoResult::GetCreator() const
{
    return mCreator;
}

const char *BlobGetBlobInfoResult::GetBlobName() const
{
    return mBlobName;
}

s32 BlobGetBlobInfoResult::GetDownloadCount() const
{
    return mDownloadCount;
}

f32 BlobGetBlobInfoResult::GetRating() const
{
    return mRating;
}

s32 BlobGetBlobInfoResult::GetReviewCount() const
{
    return mReviewCount;
}

const char *BlobGetBlobInfoResult::GetVersion() const
{
    return mVersion;
}

const char *BlobGetBlobInfoResult::GetShortDescription() const
{
    return mShortDescription;
}

const char *BlobGetBlobInfoResult::GetLongDescription() const
{
    return mLongDescription;
}

const char *BlobGetBlobInfoResult::GetLocale() const
{
    return mLocale;
}

class BlobListBlobInfoResult {
public:
    void Reset();
    u8 ThereAreMoreBlobChunks();

private:
    u8 pad00[0x04];
    s32 mField04;                 /* 0x04 */
    u8 mThereAreMoreBlobChunks;   /* 0x08 */
};

void BlobListBlobInfoResult::Reset()
{
    mField04 = 0;
}

u8 BlobListBlobInfoResult::ThereAreMoreBlobChunks()
{
    return mThereAreMoreBlobChunks;
}

class BlobQueryElement {
public:
    BlobQueryElement();

private:
    s32 mField00;
    s32 mField04;
};

BlobQueryElement::BlobQueryElement()
{
    mField00 = 0;
    mField04 = 0;
}

class BlobTopNBlobDownloadsResult {
public:
    BlobTopNBlobDownloadsResult(Transaction *t);
};

BlobTopNBlobDownloadsResult::BlobTopNBlobDownloadsResult(Transaction *t)
{
    func_00591020();
}

class BlobTopNBlobRatingsResult {
public:
    BlobTopNBlobRatingsResult(Transaction *t);
};

BlobTopNBlobRatingsResult::BlobTopNBlobRatingsResult(Transaction *t)
{
    func_00591020();
}

} // namespace Fesl
