#ifndef __STRATEGY_STRATEGY_H__
#define __STRATEGY_STRATEGY_H__

#include <algorithm>
#include <string>

namespace column {

class IStrategy {
public:
    virtual ~IStrategy() = default;
    virtual std::string diff(const std::string& a, const std::string& b) = 0;
};

template <typename Derived>
class Strategy : public IStrategy {
public:
    std::string diff(const std::string& a, const std::string& b) {
        return static_cast<Derived*>(this)->diff_impl(a, b);
    }
};

class StrStrategy : public Strategy<StrStrategy> {
public:
    std::string diff_impl(const std::string a, const std::string b) {
        return a == b ? "T" : "F";
    }
};

class IntStrategy : public Strategy<IntStrategy> {
public:
    std::string diff_impl(const std::string a, const std::string b) {
        return std::to_string(std::stoi(a) - std::stoi(b));
    }
};



} // namespace column

#endif // __STRATEGY_STRATEGY_H__