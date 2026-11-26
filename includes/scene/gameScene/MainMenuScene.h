#pragma once
#include "../Scene.h"
#include "../../component/ui/Button.h"

class MainMenuScene : public Scene {
private:
    Button* loadButton = nullptr;
    Button* startButton = nullptr;
    Button* exitButton = nullptr;

public:
    using Scene::Scene;
    void init() override;
    void update(GameInfo& gameInfo) override;
};