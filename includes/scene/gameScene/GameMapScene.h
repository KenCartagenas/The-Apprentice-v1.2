#pragma once
#include "../Scene.h"
#include "../../component/ui/Button.h"
#include "../../component/map/Map.h"

class GameMapScene : public Scene {
private:
    Map* map = nullptr;
    
public:
    using Scene::Scene;
    void init() override;
    void update(GameInfo& gameInfo) override;
};