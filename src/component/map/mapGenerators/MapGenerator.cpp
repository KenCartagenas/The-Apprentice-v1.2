#include <cmath>
#include <iostream>
#include "../../../../includes/component/map/mapGenerator/MapGenerator.h"
#include "../../../../includes/component/map/mapElements/BaseMap.h"

void MapGenerator::generateMap(Map &map, Vector2 pathStart) {
    int width = std::ceil((float)GetScreenWidth()/32.0f);
    int height = std::ceil((float)GetScreenHeight()/32.0f);
    map.setPath(pathStart);
    BaseMap* baseptr = map.getBaseMap();
    for (int i = 0; i < height; i++) {
        for (int j = 0; j < width; j++) {
            baseptr->setTile(j, i, getTileString());
        }
    }
}