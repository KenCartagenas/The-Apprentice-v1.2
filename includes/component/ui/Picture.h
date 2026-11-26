#pragma once
#include <raylib.h>
#include <string>
#include <memory>
#include "../Component.h"
#include "../IDrawable.h"
#include "../../utilities/TimeInfo.h"
#include "../../texture/TextureAsset.h"

class Picture : public Component, public IDrawable {
private:
    std::string id;
    std::shared_ptr<TextureAsset> texture;
    Vector2 position;
    Vector2 dimension;
    int zIndex;
    int currentFrame = 0;

public:
    Picture() = default;
    Picture(std::string id, std::shared_ptr<TextureAsset> texture, Vector2 position, Vector2 dimension, int zIndex = 50) :
    id(id), texture(texture), position(position), dimension(dimension), zIndex(zIndex) {}
    std::string getID() const override;
    void update(GameInfo& gameInfo) override;
    int getZIndex() const override;
    void draw() const override;
};