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

extern "C" {
void func_00591660(void *);
void func_00591670(void *, s32);
void func_00591680(void *, s32);
void func_00591690(void *, s32);
void func_005916A0(void *, s32);
void func_005916B0(void *, s32);
void func_005916C0(void *, s32);
void func_005916D0(void *, s32);
void func_005916E0(void *, s32, s32);

void func_005919E0(void *);
void func_005919F0(void *, s32);
void func_00591A00(void *, s32);
void func_00591A10(void *, s32);
void func_00591A20(void *, s32);
void func_00591A30(void *, s32);
void func_00591A40(void *, s32);
void func_00591A50(void *, bool);
void func_00591A60(void *, bool);
void func_00591A70(void *, s32);
void func_00591A80(void *, s32);
void func_00591A90(void *, s32, s32);
}

namespace Fesl {

class BlobInfoObject {
public:
    s32 mField00;
    s32 mField04;
    s64 mField08;
    s32 mField10;
    s32 mField14;
    s32 mField18;
    s32 mField1C;
    s32 mField20;
    s32 mField24;
    s32 mField28;
    s32 mField2C;

    BlobInfoObject();
    BlobInfoObject(s32 unused, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9);
};

BlobInfoObject::BlobInfoObject()
{
    mField08 = -1;
    mField00 = 0;
    mField10 = 0;
    mField14 = 0;
    mField18 = 0;
    mField1C = 0;
    mField20 = 0;
    mField24 = 0;
    mField28 = 0;
    mField2C = 0;
}

BlobInfoObject::BlobInfoObject(s32 unused, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9)
{
    func_00591660(this);
    func_00591670(this, a1);
    func_00591680(this, a2);
    func_00591690(this, a3);
    func_005916A0(this, a9);
    func_005916B0(this, a4);
    func_005916C0(this, a5);
    func_005916D0(this, a6);
    func_005916E0(this, a7, a8);
}

class BlobQueryObject {
public:
    s32 mField00;
    s32 mField04;
    s32 mField08;
    s32 mField0C;
    s32 mField10;
    s32 mField14;
    s32 mField18;
    u8 mField1C;
    u8 mField1D;
    s32 mField20;
    s32 mField24;
    s32 mField28;
    s32 mField2C;

    BlobQueryObject();
    BlobQueryObject(s32 unused, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, bool a7, bool a8, s32 a9, s32 a10, s32 a11, s32 a12);
};

BlobQueryObject::BlobQueryObject()
{
    mField00 = 0;
    mField04 = -1;
    mField08 = 0;
    mField0C = 0;
    mField10 = 0;
    mField14 = 0;
    mField18 = 0;
    mField1C = 1;
    mField1D = 0;
    mField20 = -1;
    mField24 = -1;
    mField28 = 0;
    mField2C = 0;
}

BlobQueryObject::BlobQueryObject(s32 unused, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, bool a7, bool a8, s32 a9, s32 a10, s32 a11, s32 a12)
{
    func_005919E0(this);
    func_005919F0(this, a1);
    func_00591A00(this, a2);
    func_00591A10(this, a3);
    func_00591A20(this, a4);
    func_00591A30(this, a5);
    func_00591A40(this, a6);
    func_00591A50(this, a7);
    func_00591A60(this, a8);
    func_00591A70(this, a9);
    func_00591A80(this, a10);
    func_00591A90(this, a11, a12);
}

} // namespace Fesl
