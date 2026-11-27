#include <cmath>
#include <random>
#include "../../../../includes/component/map/mapElements/Path.h"
#include "../../../../includes/utilities/ScreenDimensionBlock.h"

void Path::setPath(Vector2 newPathStart) {
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<int> dist(1, 100);

    if (newPathStart.x == 0)
        isPathStartHorizontal = true;
    else
        isPathStartHorizontal = false;
    pathStart = newPathStart;

    int randomNum = dist(gen);
    int offset = 3;
    if (isPathStartHorizontal) {
        if (randomNum % 2 == 0) {
            pathEnd.x = ScreenDimensionBlock::ScreenWidthBlocks-1;
            pathEnd.y = dist(gen)%(ScreenDimensionBlock::ScreenHeightBlocks+1-offset)+offset;
        } else {
            pathEnd.x = ((randomNum/2)%2==0) ? dist(gen)%(ScreenDimensionBlock::ScreenWidthBlocks+1-offset)+offset : 0;
            pathEnd.y = (pathStart.y == 0) ? ScreenDimensionBlock::ScreenHeightBlocks-1 : 0;
        }
    } else {
        int randomNumberForVerticalPathStart = dist(gen);
        if (randomNumberForVerticalPathStart%2==0) {
            pathEnd.x = ScreenDimensionBlock::ScreenWidthBlocks-1;
            pathEnd.y = dist(gen)%(ScreenDimensionBlock::ScreenHeightBlocks+1-offset)+offset;
        } else {
            pathEnd.x = dist(gen)%(ScreenDimensionBlock::ScreenWidthBlocks+1-offset)+offset;
            pathEnd.y = (pathStart.y == 0) ? ScreenDimensionBlock::ScreenHeightBlocks-1 : 0;
        }
    }
}

void Path::setPathData(PathData newPathData) {
    pathData = std::move(newPathData);
}

Vector2 Path::getPathStart() const {
    return pathStart;
}

Vector2 Path::getPathEnd() const {
    return pathEnd;
}

Vector2 Path::getNewPathStart() const {
    Vector2 newPathStart;
    if (pathEnd.x == (int)std::ceil((float)GetScreenWidth()/32.0f)-1) {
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
