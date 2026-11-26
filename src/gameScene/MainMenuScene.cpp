#include "../../includes/scene/gameScene/MainMenuScene.h"
#include "../../includes/component/ui/Background.h"
#include "../../includes/component/ui/Button.h"
#include "../../includes/component/ui/Picture.h"

void MainMenuScene::init() {
    float width = (float)GetScreenWidth();
    float height = (float)GetScreenHeight();
    float buttonWidth = (width*0.4 > 400.0f) ? 400.0f : width*0.4;
    float buttonHeight = (height*0.15 > 85.0f) ? 85.0f : height*0.15;
    float gap = ((height*0.6) - (buttonHeight*3))/4;
    float buttonX = width/2 - buttonWidth/2;
    float buttonY = height*0.4;
    float logoRatio = 628.0f/318.0f;
    float logoHeight = (height*0.45)-20;
    float logoWidth= logoHeight*logoRatio;

    addComponent<Background>("mainMenuBg", textureRegistry.getTextureFromRegistry("mainMenuBg"));
    addComponent<Picture>("mainMenuLogo", textureRegistry.getTextureFromRegistry("mainMenuLogo"), Vector2({(width/2-logoWidth/2), 10}), Vector2({logoWidth, logoHeight}));
    loadButton = addComponent<Button>("loadGame", "Load Game", textureRegistry.getTextureFromRegistry("redSelector"), Vector2({buttonX,buttonY+gap}), Vector2({buttonWidth,buttonHeight}));
    startButton = addComponent<Button>("startGame", "Start Game", textureRegistry.getTextureFromRegistry("redSelector"), Vector2({buttonX,buttonY+(buttonHeight+(2*gap))}), Vector2({buttonWidth,buttonHeight}));
    exitButton = addComponent<Button>("exitGame", "Exit Game", textureRegistry.getTextureFromRegistry("redSelector"), Vector2({buttonX,buttonY+(buttonHeight*2+(3*gap))}), Vector2({buttonWidth,buttonHeight}));
}

void MainMenuScene::update(GameInfo& gameInfo) {
    Scene::update(gameInfo);
    bool anyHovered = false;

    if (startButton && startButton->isClicked()) {
        gameInfo.startGame = true;
        gameInfo.startGameClicked = true;
    }
    if (exitButton && exitButton->isClicked()) {
        gameInfo.shouldClose = true;
    }
    if (loadButton && loadButton->isHovered()) {
        loadButton->changeTexture(textureRegistry.getTextureFromRegistry("graySelector"));
        anyHovered = true;
    } else {
        loadButton->changeTexture(textureRegistry.getTextureFromRegistry("redSelector"));
    }
    if (startButton && startButton->isHovered()) {
        startButton->changeTexture(textureRegistry.getTextureFromRegistry("graySelector"));
        anyHovered = true;
    } else {
        startButton->changeTexture(textureRegistry.getTextureFromRegistry("redSelector"));
    }
    if (exitButton && exitButton->isHovered()) {
        exitButton->changeTexture(textureRegistry.getTextureFromRegistry("graySelector"));
        anyHovered = true;
    } else {
        exitButton->changeTexture(textureRegistry.getTextureFromRegistry("redSelector"));
    }
    if(anyHovered) SetMouseCursor(MOUSE_CURSOR_POINTING_HAND);
    else SetMouseCursor(MOUSE_CURSOR_DEFAULT);
}
