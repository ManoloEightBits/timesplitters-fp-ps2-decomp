#include "common/types.h"

namespace Fesl {
class FeedbackReputationResult {
public:
    void Clear();
    void SetUserId(s64 userId);
    void SetScore(int score);
};
} // namespace Fesl

struct ListReader5A2E28 {
    void *mTransaction;
    s32 mIndex;
};

extern "C" {
s32 func_00598768(void *, const char *, s32);
s32 func_005D9A18(char *, const char *, ...) throw();

bool func_005A2E28(ListReader5A2E28 *arg0, Fesl::FeedbackReputationResult *arg1)
{
    bool found = false;
    char key[0x40];

    arg1->Clear();
    func_005D9A18(key, "reputations.%d.UserId", arg0->mIndex);
    s64 userId = func_00598768(arg0->mTransaction, key, -1);
    if (userId >= 0)
    {
        arg1->SetUserId(userId);
        found = true;
        func_005D9A18(key, "reputations.%d.Score", arg0->mIndex);
        arg1->SetScore(func_00598768(arg0->mTransaction, key, 0));
        arg0->mIndex++;
    }
    return found;
}
}
