#pragma once
#include <vector>
#include <string>
#include <unordered_map>
#include "MapGenerator.h"

class GreenTerrainMapGenerator : public MapGenerator {
private:
    std::vector<std::string> terrainChoices = {"grass1", "grass2", "grass3", "grass4", "grass5", "grass6", "grass7", "grass8"};
    std::unordered_map<std::string, std::string> pathChoices = {
                                                    {"base" , "soilBrown"}, 
                                                    {"topLeft", "topLeftSoilBrown"}, 
                                                    {"topRight", "topRightSoilBrown"}, 
                                                    {"bottomLeft", "bottomLeftSoilBrown"},
                                                    {"bottomRight", "bottomRightSoilBrown"}
                                                };

protected:
    std::string getTileString() const override;
    std::string getPathTileString(std::string position) const override;
};