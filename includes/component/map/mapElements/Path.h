#pragma once
#include <raylib.h>
#include <string>
#include "../../IDrawable.h"
#include "../../../utilities/PathData.h"

class Path : public IDrawable {
private:
    PathData pathData;
    Vector2 pathStart;
    Vector2 pathEnd;
    bool isPathStartHorizontal = true;
    int zIndex;
    
public: 
    void setPath(Vector2 newPathStart);
    void setPathData(PathData newPathData);
    Vector2 getPathStart() const;
    Vector2 getPathEnd() const;
    Vector2 getNewPathStart() const;
    int getZIndex() const override;
    void draw() const override;
};