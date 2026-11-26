#pragma once
#include "../Map.h"

class MapGenerator {
private:
public:
    void generateMap(Map& map, Vector2 pathStart);
    
protected:
    virtual std::string getTileString() const = 0;
};