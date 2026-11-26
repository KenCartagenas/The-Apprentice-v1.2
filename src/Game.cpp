#include "../includes/Game.h"
#include "../includes/texture/TextureAsset.h"
#include "../includes/utilities/TimeInfo.h"
#include "../includes/scene/gameScene/MainMenuScene.h"
#include "../includes/scene/gameScene/GameMapScene.h"

void Game::init() {
    gameInfo.mousePosition = GetMousePosition();
    gameInfo.shouldClose = false;
    gameInfo.startGame = false;
    gameInfo.startGameClicked = false;
    gameInfo.time = TimeInfo{0.0f, 0};
    gameTextureRegistry.addTextureToRegistry(std::make_shared<TextureAsset>("mainMenuBg", "assets/bg/mainmenu/", 5));
    gameTextureRegistry.addTextureToRegistry(std::make_shared<TextureAsset>("graySelector", "assets/component/graySelector/", 1));
    gameTextureRegistry.addTextureToRegistry(std::make_shared<TextureAsset>("redSelector", "assets/component/redSelector/", 1));
    gameTextureRegistry.addTextureToRegistry(std::make_shared<TextureAsset>("mainMenuLogo", "assets/logo/mainmenu/", 1));
    gameTextureRegistry.addTextureToRegistry(std::make_shared<TextureAsset>("mapTileset", "assets/map/", 1));
    gameTextureRegistry.addTextureToRegistry(std::make_shared<TextureAsset>("idle", "assets/character/idle/", 9));
    gameTextureRegistry.addTextureToRegistry(std::make_shared<TextureAsset>("running", "assets/character/running/", 8));
    changeScene<MainMenuScene>();
}

void Game::run(TimeInfo time) {
    gameInfo.time = time;
    update();
    render();
}

void Game::update() {
    gameInfo.mousePosition = GetMousePosition();
    if (gameInfo.startGame && gameInfo.startGameClicked) {
        changeScene<GameMapScene>();
        gameInfo.startGameClicked = false;
    }
    currentScene->update(gameInfo);
}

void Game::render() {
    if(currentScene)
        currentScene->render(renderer);
}