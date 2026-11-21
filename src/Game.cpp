#include "../includes/Game.h"
#include "../includes/texture/TextureAsset.h"
#include "../includes/utilities/TimeInfo.h"
#include "../includes/scene/gameScene/MainMenuScene.h"
void Game::init() {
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
    update(time);
    render();
}

void Game::update(TimeInfo time) {
    currentScene->update(time);
}

void Game::render() {
    if(currentScene)
        currentScene->render(renderer);
}