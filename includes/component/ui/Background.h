#pragma once
#include <memory>
#include <string>
#include "../Component.h"
#include "../IDrawable.h"
#include "../../texture/TextureAsset.h"

class Background : public Component, public IDrawable {
private:
    std::string id;
    std::shared_ptr<TextureAsset> texture;
    int currentFrame = 0;
    int zIndex;

public:
    Background() = default;
    Background(std::string id, std::shared_ptr<TextureAsset> texture, int zIndex = 1) :
    id(id), texture(texture), zIndex(zIndex) {}
    std::string getID() const override;
    void update(GameInfo& gameInfo) override;
    int getZIndex() const override;
    void draw() const override;
};