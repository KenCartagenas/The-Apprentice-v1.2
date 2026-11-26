#include <iostream>
#include "../../../includes/component/ui/Button.h"
#include "../../../includes/utilities/TimeInfo.h"

bool Button::isClicked() const {
    Vector2 mouse = GetMousePosition();
    return IsMouseButtonPressed(MOUSE_BUTTON_LEFT) && mouse.x >= position.x && mouse.x <= position.x+dimension.x && mouse.y >= position.y && mouse.y <= position.y+dimension.y;
}

bool Button::isHovered() const {
    Vector2 mouse = GetMousePosition();
    return mouse.x >= position.x && mouse.x <= position.x+dimension.x && mouse.y >= position.y && mouse.y <= position.y+dimension.y;
}

void Button::changeTexture(std::shared_ptr<TextureAsset> newTexture) {
    texture = newTexture;
}

std::string Button::getID() const
{
    return id;
}

void Button::update(GameInfo& gameInfo) {
    if (!texture) return;    
    currentFrame = (gameInfo.time.frameCount/20) % texture->getTexture().size();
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
        dimension.x, dimension.y
    };
    DrawTexturePro(frames.at(currentFrame), source, dest, {0, 0}, 0, RAYWHITE);
}

