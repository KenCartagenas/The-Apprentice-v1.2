#include "../../includes/scene/gameScene/GameMapScene.h"
#include "../../includes/component/map/Map.h"
#include "../../includes/component/map/mapGenerator/GreenTerrainMapGenerator.h"

void GameMapScene::init() {
    SetMouseCursor(MOUSE_CURSOR_DEFAULT);
    map = addComponent<Map>("level1Map", textureRegistry.getTextureFromRegistry("mapTileset"));
    map->setBaseMap();
    GreenTerrainMapGenerator greenTerrainMapGenerator;
    greenTerrainMapGenerator.generateMap(*map, Vector2({0, 6}));
}

void GameMapScene::update(GameInfo& gameInfo) {
    Scene::update(gameInfo);
    if (IsKeyPressed(KEY_ENTER)) {
        GreenTerrainMapGenerator greenTerrainMapGenerator;
        Vector2 newPath = map->getPath()->getNewPathStart();
        greenTerrainMapGenerator.generateMap(*map, newPath);
    }
    
}
