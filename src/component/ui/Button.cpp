#include "../../../includes/component/ui/Button.h"
#include "../../../includes/utilities/TimeInfo.h"

std::string Button::getID() const {
    return id;
}

void Button::update(TimeInfo time) {
    if (!texture) return;    
    currentFrame = (time.frameCount/20) % texture->getTexture().size();
}

int Button::getZIndex() const {
    return zIndex;
}

void Button::draw() const {
    const auto& frames = texture->getTexture();
    if (!texture) return;
    Rectangle source = {
        0, 0,
        (float)frames.at(currentFrame).width, (float)frames.at(currentFrame).height
    };
    Rectangle dest = {
        position.x, position.y,
        position.x+dimension.x, position.y+dimension.y
    };
    DrawTexturePro(frames.at(currentFrame), source, dest, {0, 0}, 0, RAYWHITE);
}
