#include "common/types.h"

/* Readers of the key and value pairs of an answer: the attributes of an object, and those of each of its members. */

struct AttributeReader590168 {
    void *mTransaction;
    u8 pad04[0x20];
    s32 mIndex;
};

struct MemberAttributeReader590228 {
    void *mTransaction;
    u8 pad04[0x50];
    s32 mMemberIndex;
    s32 mIndex;
};

struct ValueReader5ABC90 {
    void *mTransaction;
    u8 pad04[0x2C];
    s32 mIndex;
};

extern "C" {
bool func_00598988(void *, const char *, char *, s32);
s32 func_005D9A18(char *, const char *, ...) throw();

bool func_00590168(AttributeReader590168 *arg0, char *arg1, s32 arg2, char *arg3, s32 arg4)
{
    char key[0x40];

    func_005D9A18(key, "Attributes.%d.Key", arg0->mIndex);
    if (!func_00598988(arg0->mTransaction, key, arg1, arg2))
    {
        return false;
    }
    func_005D9A18(key, "Attributes.%d.Value", arg0->mIndex);
    func_00598988(arg0->mTransaction, key, arg3, arg4);
    arg0->mIndex++;
    return true;
}

bool func_00590228(MemberAttributeReader590228 *arg0, char *arg1, s32 arg2, char *arg3, s32 arg4)
{
    char key[0x40];

    func_005D9A18(key, "Members.%d.MemberAttributes.%d.Key", arg0->mMemberIndex, arg0->mIndex);
    if (!func_00598988(arg0->mTransaction, key, arg1, arg2))
    {
        return false;
    }
    func_005D9A18(key, "Members.%d.MemberAttributes.%d.Value", arg0->mMemberIndex, arg0->mIndex);
    func_00598988(arg0->mTransaction, key, arg3, arg4);
    arg0->mIndex++;
    return true;
}

bool func_005ABC90(ValueReader5ABC90 *arg0, char *arg1, s32 arg2, char *arg3, s32 arg4)
{
    char key[0x40];

    func_005D9A18(key, "Values.%d.Key", arg0->mIndex);
    if (!func_00598988(arg0->mTransaction, key, arg1, arg2))
    {
        return false;
    }
    func_005D9A18(key, "Values.%d.Value", arg0->mIndex);
    func_00598988(arg0->mTransaction, key, arg3, arg4);
    arg0->mIndex++;
    return true;
}
}
