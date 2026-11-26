#pragma once
#include <vector>
#include <string>
#include <memory>
#include <raylib.h>
#include "../Component.h"
#include "../IDrawable.h"
#include "mapElements/MapElement.h"
#include "mapElements/BaseMap.h"
#include "mapElements/Path.h"

class Map : public Component, public IDrawable {
private:
    std::string id;
    std::shared_ptr<TextureAsset> textures;
    std::unique_ptr<BaseMap> baseMap;
    std::unique_ptr<Path> path;
    std::vector<std::unique_ptr<MapElement>> mapElements;
    int zIndex;
    int currentFrame = 0;

public:
    Map() = default;
    Map(std::string id, std::shared_ptr<TextureAsset> textures, int zIndex = 2) : 
    id(id), textures(textures), baseMap(std::make_unique<BaseMap>(textures)), path(std::make_unique<Path>()), zIndex(zIndex) {}

    void addElement(std::unique_ptr<MapElement> element);
    BaseMap* getBaseMap();
    Path* getPath();
    void setPath(Vector2 pathStart);
    void setBaseMap();

    int getZIndex() const override;
    void draw() const override;
    std::string getID() const override;
    void update(GameInfo& gameInfo) override;
};