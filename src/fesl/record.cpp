#include "common/types.h"

extern "C" {
extern s32 data_0076EA80;
extern s32 data_0076EA88;
s32 func_00598768(void *, const void *, s32);
s32 func_00598988(void *, const void *, void *, s32);
}

namespace Fesl {

class Transaction;

class RecordGetRecordResult {
public:
    RecordGetRecordResult(Transaction *t);
    const char *GetLastModified();
    s32 GetState();
    s64 GetTTL();
    void Reset();

private:
    Transaction *mTransaction;  /* 0x00 */
    char mLastModified[0x20];   /* 0x04 */
    s32 mState;                 /* 0x24 */
    s64 mTTL;                   /* 0x28 */
    s32 mField30;               /* 0x30 */
};

RecordGetRecordResult::RecordGetRecordResult(Transaction *t)
{
    mTransaction = t;
    func_00598988(t, "LastModified", mLastModified, sizeof(mLastModified));
    mState = func_00598768(mTransaction, &data_0076EA80, 0);
    mTTL = func_00598768(mTransaction, &data_0076EA88, 0);
    Reset();
}

const char *RecordGetRecordResult::GetLastModified()
{
    return mLastModified;
}

s32 RecordGetRecordResult::GetState()
{
    switch (mState) {
    case 0:
        return 0;
    case 1:
        return 1;
    default:
        return -1;
    }
}

s64 RecordGetRecordResult::GetTTL()
{
    return mTTL;
}

void RecordGetRecordResult::Reset()
{
    mField30 = 0;
}

} // namespace Fesl
