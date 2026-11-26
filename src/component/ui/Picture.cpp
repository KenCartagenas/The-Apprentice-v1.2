#include "../../../includes/component/ui/Picture.h"
#include "../../../includes/utilities/TimeInfo.h"

std::string Picture::getID() const {
    return id;
}

void Picture::update(GameInfo& gameInfo) {
    if (!texture) return;    
    currentFrame = (gameInfo.time.frameCount/20) % texture->getTexture().size();
}

int Picture::getZIndex() const {
    return zIndex;
}

void Picture::draw() const {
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
