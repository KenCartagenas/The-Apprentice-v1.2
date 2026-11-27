#pragma once
#include <raylib.h>
#include "../../../utilities/PathData.h"

class PathFinder {
public:
    PathData findPath(Vector2 start, Vector2 end);
};