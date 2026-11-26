#include <random>
#include <utility>
#include <vector>
#include <cmath>
#include "../../../../includes/component/map/mapElements/BaseMap.h"
#include "../../../../includes/component/map/mapElements/MapElementsTileCoordinates.h"

void BaseMap::draw() const {
    const auto& frames = texture->getTexture();
    for (size_t i = 0; i < baseMap.size(); i++) {
        for (size_t j = 0; j < baseMap[0].size(); j++) {
            std::string element = baseMap[i][j];
            Vector2 coordinate = MapElementsTileCoordinates::tileCoordinates.at(element);
            Rectangle source = {
                coordinate.x*16, coordinate.y*16,
                16,
                16
            };
            Rectangle dest = {
                j*32.0f, i*32.0f,
                32,
                32
            };
            DrawTexturePro(frames.at(0), source, dest, Vector2({0,0}), 0.0f, WHITE);
        }
    }
}

void BaseMap::init() {
    baseMap.assign((int)std::ceil((float)GetScreenHeight()/32.0f), 
                   std::vector<std::string>((int)std::ceil((float)GetScreenWidth()/32.0f), ""));
}

std::string BaseMap::getTile(int x, int y) const
{
    return baseMap[y][x];
}

void BaseMap::setTile(int x, int y, std::string tile) {
    baseMap[y][x] = tile;
}

int BaseMap::getZIndex() const {
    return zIndex;
}

