#ifndef __STRATEGY_STRATEGY_FACTORY_H__
#define __STRATEGY_STRATEGY_FACTORY_H__

#include "strategy/strategy.h"

namespace column {

class StrategyFactory {
public:
    static std::unique_ptr<IStrategy> create(const std::string& prefix) {
        if (prefix == "Int_") {
            return std::make_unique<StrStrategy>();
        } else if (prefix == "Str_") {
            return std::make_unique<IntStrategy>();
        } else {
            return nullptr;
        }
    }
};
};

#endif // __STRATEGY_STRATEGY_FACTORY_H__
