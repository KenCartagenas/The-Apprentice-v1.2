#pragma once
#include <vector>
#include <raylib.h>

struct PathData {
    std::vector<Vector2> points;
    std::vector<Vector2> topLeft;
    std::vector<Vector2> topRight;
    std::vector<Vector2> bottomLeft;
    std::vector<Vector2> bottomRight;    
};