#ifndef __COMMON_STR_UTIL_H__
#define __COMMON_STR_UTIL_H__

#include <string>

namespace column {

namespace {
const std::string kPrefixInt = "Int_";
const std::string kPrefixStr = "Str_";
std::string kDiffStr = "Diff";
}

std::string prefixOf(const std::string& input) {
    if (input.size() < 4) {
        return std::string();
    }
    return input.substr(0, 4);
}

} // namespace column

#endif // __COMMON_STR_UTIL_H__
