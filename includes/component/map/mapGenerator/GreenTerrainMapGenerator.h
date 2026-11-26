#pragma once
#include <vector>
#include <string>
#include "MapGenerator.h"

class GreenTerrainMapGenerator : public MapGenerator {
private:
    std::vector<std::string> terrainChoices = {"grass1", "grass2", "grass3", "grass4", "grass5", "grass6", "grass7", "grass8"};

protected:
    std::string getTileString() const override;
};