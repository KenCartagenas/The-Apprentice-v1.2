#include <random>
#include "../../../../includes/component/map/mapGenerator/GreenTerrainMapGenerator.h"

std::string GreenTerrainMapGenerator::getTileString() const {
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<int> dist(0, terrainChoices.size()-1);
    return terrainChoices[dist(gen)];
}

std::string GreenTerrainMapGenerator::getPathTileString(std::string position) const {
    return pathChoices.at(position);
}
