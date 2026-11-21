#pragma once
#include <string>
#include "../utilities/TimeInfo.h"

class Component {
public:
    ~Component() = default;
    virtual std::string getID() const = 0;
    virtual void update(TimeInfo time) = 0;
};