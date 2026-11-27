#include <cmath>
#include "../../../../includes/component/map/mapGenerator/MapGenerator.h"
#include "../../../../includes/component/map/mapElements/BaseMap.h"
#include "../../../../includes/component/map/mapElements/PathFinder.h"
#include "../../../../includes/utilities/ScreenDimensionBlock.h"

void MapGenerator::generateMap(Map &map, Vector2 pathStart) {
    map.setPath(pathStart);
    BaseMap* baseptr = map.getBaseMap();
    Path* pathptr = map.getPath();
    for (int i = 0; i < ScreenDimensionBlock::ScreenHeightBlocks; i++) {
        for (int j = 0; j < ScreenDimensionBlock::ScreenWidthBlocks; j++) {
            baseptr->setTile(j, i, getTileString());
        }
    }
    PathFinder pathFinder;
    pathptr->setPathData(pathFinder.findPath(pathptr->getPathStart(), pathptr->getPathEnd()));
}