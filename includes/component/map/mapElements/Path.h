#pragma once
#include <raylib.h>
#include <string>
#include "../../IDrawable.h"

class Path : public IDrawable {
private:
    Vector2 pathStart;
    Vector2 pathEnd;
    bool isPathStartHorizontal = true;
    int zIndex;
    
public: 
    void setPath(Vector2 newPathStart);
    Vector2 getPathStart() const;
    Vector2 getPathEnd() const;
    Vector2 getNewPathStart() const;
    int getZIndex() const override;
    void draw() const override;
};