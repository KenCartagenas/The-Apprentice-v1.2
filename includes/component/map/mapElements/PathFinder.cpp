#include "PathFinder.h"
#include <cmath>
#include "../../../utilities/ScreenDimensionBlock.h"

PathData PathFinder::findPath(Vector2 start, Vector2 end) {
    PathData result;
    
    if ((start.x == 0 && end.x == ScreenDimensionBlock::ScreenWidthBlocks-1) || start.y == 0 || start.y == ScreenDimensionBlock::ScreenHeightBlocks-1) {
        bool isHorizontal = (start.x == 0);
        Vector2 change = (isHorizontal) ? Vector2({1, 0}) : (start.y == 0) ? Vector2({0, -1}) : Vector2({0, 1});
        int mid = (isHorizontal) ? ScreenDimensionBlock::ScreenWidthBlocks/2 : ScreenDimensionBlock::ScreenHeightBlocks;
        int gap = (isHorizontal) ? end.y - start.y : std::abs(end.x-start.x);
        for (int i = start.y; i < end.y; i += change.y) {
            for (int j = start.x; j < end.x; j += change.x) {
                if (mid-(gap/2)) {
                    /* code */
                }
                
                Vector2 points({j, i});
                result.points.push_back(points);
            }
        }
    }

    return result;
}