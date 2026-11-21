#pragma once
#include <memory>
#include <type_traits>
#include "texture/TextureRegistry.h"
#include "utilities/TimeInfo.h"
#include "renderer/Renderer.h"
#include "scene/Scene.h"

class Game {
private:
    bool startGame = false;
    bool shouldClose = false;
    Renderer renderer;
    TextureRegistry gameTextureRegistry;
    std::unique_ptr<Scene> currentScene;

public:
    Game() = default;
    void init();
    void run(TimeInfo time);
    void render();
    void update(TimeInfo time);

    template <typename TScene>
    void changeScene() {
        static_assert(std::is_base_of_v<Scene, TScene>, "TScene must inherit from Scene");
        currentScene = std::make_unique<TScene>(gameTextureRegistry);
        currentScene->init();
    }
};