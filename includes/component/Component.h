#pragma once
#include <string>
#include "../utilities/GameInfo.h"

class Component {
public:
    ~Component() = default;
    virtual std::string getID() const = 0;
    virtual void update(GameInfo& gameInfo) = 0;
};