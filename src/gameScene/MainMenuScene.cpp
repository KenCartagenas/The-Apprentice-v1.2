#include "../../includes/scene/gameScene/MainMenuScene.h"
#include "../../includes/component/ui/Background.h"

void MainMenuScene::init() {
    addComponent<Background>("mainMenuBg", textureRegistry.getTextureFromRegistry("mainMenuBg"));
}

void MainMenuScene::update(TimeInfo time) {
    Scene::update(time);
}
