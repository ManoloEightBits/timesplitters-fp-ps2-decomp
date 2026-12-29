#include "common/types.h"

/* Readers of the list of statistics in an answer: each call reads the next entry into a RankingResult. */

namespace Fesl {
class Owner {
public:
    void SetId(s64 id);
};

class RankingResult {
public:
    void Clear();
    char *GetKey();
    char *GetText();
    char *GetOwnerName();
    Owner *GetOwner();
    void SetRank(int rank);
    void SetValue(float value);
};
} // namespace Fesl

struct StatReader594280 {
    void *mTransaction;
    s32 mIndex;
    s32 mField08;
};

extern "C" {
s32 func_00598768(void *, const char *, s32);
s64 func_00598808(void *, const char *, s64);
bool func_00598988(void *, const char *, char *, s32);
s32 func_005D9A18(char *, const char *, ...) throw();
s32 func_005D9A90(const char *, const char *, ...) throw();

bool func_00594280(StatReader594280 *arg0, Fesl::RankingResult *arg1)
{
    char key[0x40];
    char text[0x40];
    f32 value;

    arg1->Clear();
    func_005D9A18(key, "stats.%d.key", arg0->mIndex);
    if (!func_00598988(arg0->mTransaction, key, arg1->GetKey(), 0x20))
    {
        return false;
    }
    func_005D9A18(key, "stats.%d.value", arg0->mIndex);
    func_00598988(arg0->mTransaction, key, text, sizeof(text));
    func_005D9A90(text, "%f", &value);
    arg1->SetValue(value);
    func_005D9A18(key, "stats.%d.rank", arg0->mIndex);
    arg1->SetRank(func_00598768(arg0->mTransaction, key, 0));
    func_005D9A18(key, "stats.%d.text", arg0->mIndex);
    func_00598988(arg0->mTransaction, key, arg1->GetText(), 0xFF);
    arg0->mIndex++;
    return true;
}

bool func_005943B8(StatReader594280 *arg0, Fesl::RankingResult *arg1)
{
    char key[0x40];
    char text[0x40];
    f32 value;

    arg1->Clear();
    func_005D9A18(key, "stats.%d.value", arg0->mIndex);
    if (!func_00598988(arg0->mTransaction, key, text, sizeof(text)))
    {
        return false;
    }
    func_005D9A90(text, "%f", &value);
    arg1->SetValue(value);
    func_005D9A18(key, "stats.%d.rank", arg0->mIndex);
    arg1->SetRank(func_00598768(arg0->mTransaction, key, 0));
    func_005D9A18(key, "stats.%d.owner", arg0->mIndex);
    arg1->GetOwner()->SetId(func_00598808(arg0->mTransaction, key, 0));
    func_005D9A18(key, "stats.%d.name", arg0->mIndex);
    func_00598988(arg0->mTransaction, key, arg1->GetOwnerName(), 0x20);
    func_005D9A18(key, "stats.%d.text", arg0->mIndex);
    func_00598988(arg0->mTransaction, key, arg1->GetText(), 0xFF);
    arg0->mIndex++;
    arg0->mField08 = 0;
    return true;
}

bool func_00594530(StatReader594280 *arg0, Fesl::RankingResult *arg1)
{
    char key[0x40];
    char text[0x40];
    f32 value;

    arg1->Clear();
    s32 stat = arg0->mIndex - 1;
    func_005D9A18(key, "stats.%d.addStats.%d.value", stat, arg0->mField08);
    if (!func_00598988(arg0->mTransaction, key, text, sizeof(text)))
    {
        return false;
    }
    func_005D9A90(text, "%f", &value);
    arg1->SetValue(value);
    func_005D9A18(key, "stats.%d.addStats.%d.key", stat, arg0->mField08);
    func_00598988(arg0->mTransaction, key, arg1->GetKey(), 0x20);
    func_005D9A18(key, "stats.%d.addStats.%d.text", stat, arg0->mField08);
    func_00598988(arg0->mTransaction, key, arg1->GetText(), 0xFF);
    arg0->mField08++;
    return true;
}
}
