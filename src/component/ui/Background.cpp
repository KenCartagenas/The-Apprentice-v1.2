#include "../../../includes/component/ui/Background.h"
#include "../../../includes/utilities/TimeInfo.h"

std::string Background::getID() const {
    return id;
}

void Background::update(GameInfo& gameInfo) {
    if (!texture) return;
    currentFrame = (gameInfo.time.frameCount/20) % texture->getTexture().size();
}

int Background::getZIndex() const {
    return zIndex;
}

void Background::draw() const {
    const auto& frames = texture->getTexture();
    if (!texture) return;
    Rectangle source = {
        0, 0,
        (float)frames.at(currentFrame).width, (float)frames.at(currentFrame).height
    };
    Rectangle dest = {
        0, 0,
        (float)GetScreenWidth(), (float)GetScreenHeight()
    };
    DrawTexturePro(frames.at(currentFrame), source, dest, {0, 0}, 0, RAYWHITE);
}
