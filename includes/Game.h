#pragma once
#include <memory>
#include <type_traits>
#include "texture/TextureRegistry.h"
#include "utilities/TimeInfo.h"
#include "renderer/Renderer.h"
#include "scene/Scene.h"
#include "utilities/GameInfo.h"

class Game {
private:
    Renderer renderer;
    TextureRegistry gameTextureRegistry;
    std::unique_ptr<Scene> currentScene;

public:
    GameInfo gameInfo;
    Game() = default;
    void init();
    void run(TimeInfo time);
    void render();
    void update();

    template <typename TScene>
    void changeScene() {
        static_assert(std::is_base_of_v<Scene, TScene>, "TScene must inherit from Scene");
        currentScene = std::make_unique<TScene>(gameTextureRegistry);
        currentScene->init();
    }
};