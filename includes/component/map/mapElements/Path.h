#pragma once
#include <raylib.h>
#include "../../IDrawable.h"

class Path : public IDrawable {
private:
    Vector2 pathStart;
    Vector2 pathEnd;
    int zIndex;
    
public: 
    void setPathStart(Vector2 newPathStart);
    void setPathEnd(Vector2 newPathEnd);
    Vector2 getPathStart() const;
    Vector2 getPathEnd() const;
    Vector2 getNewPathStart() const;
    int getZIndex() const override;
    void draw() const override;
};