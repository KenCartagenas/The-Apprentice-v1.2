#include <cmath>
#include "../../../../includes/component/map/mapElements/Path.h"

void Path::setPathStart(Vector2 newPathStart) {
    pathStart = newPathStart;
}

void Path::setPathEnd(Vector2 newPathEnd) {
    pathEnd = newPathEnd;
}

Vector2 Path::getPathStart() const {
    return pathStart;
}

Vector2 Path::getPathEnd() const {
    return pathEnd;
}

Vector2 Path::getNewPathStart() const {
    Vector2 newPathStart;
    bool isHorizontal = (pathEnd.x == (int)std::ceil((float)GetScreenWidth()/32.0f)-1) ? true : false;
    if (isHorizontal) {
        newPathStart.x = 0;
        newPathStart.y = pathEnd.y;
    } else {
        newPathStart.x = pathEnd.x;
        newPathStart.y = (pathEnd.y == 0) ? (int)std::ceil((float)GetScreenHeight()/32.0f)-1 : 0;
    }
    return newPathStart;
}

int Path::getZIndex() const {
    return 0;
}

void Path::draw() const {
}
