#include "../../../includes/component/map/Map.h"
#include <memory>

void Map::addElement(std::unique_ptr<MapElement> element) {
    mapElements.push_back(std::move(element));
}

BaseMap *Map::getBaseMap() {
    return baseMap.get();
}

Path *Map::getPath() {
    return path.get();
}

void Map::setPath(Vector2 pathStart) {
    path->setPathStart(pathStart);
}

void Map::setBaseMap() {
    baseMap->init();
}

int Map::getZIndex() const {
    return 0;
}

void Map::draw() const {
    baseMap->draw();
    for(const auto& mapElement : mapElements) {
        if (mapElement != nullptr) mapElement->draw();
    }
}

std::string Map::getID() const {
    return std::string();
}

void Map::update(GameInfo &gameInfo) {
    currentFrame = (int)gameInfo.time.frameCount;
}
