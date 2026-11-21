#pragma once
#include "../Scene.h"

class MainMenuScene : public Scene {
public:
    using Scene::Scene;
    void init() override;
    void update(TimeInfo time) override;
};