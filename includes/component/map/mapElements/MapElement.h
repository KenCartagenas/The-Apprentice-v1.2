#pragma once
#include "../../Component.h"
#include "../../IDrawable.h"
#include "BaseMap.h"

class MapElement : public Component, public IDrawable {
protected:
    BaseMap* baseMap = nullptr;

public:
    ~MapElement() = default;
    void setBaseMap(BaseMap* base) {
        baseMap = base;
    }
    virtual void generate() = 0;
};