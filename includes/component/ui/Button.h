#pragma once
#include <raylib.h>
#include <string>
#include <memory>
#include "../Component.h"
#include "../IDrawable.h"
#include "../../utilities/TimeInfo.h"
#include "../../texture/TextureAsset.h"

class Button : public Component, public IDrawable {
private:
    std::string id;
    std::string text;
    std::shared_ptr<TextureAsset> texture;
    Vector2 position;
    Vector2 dimension;
    int zIndex;
    int currentFrame = 0;

public:
    Button() = default;
    Button(std::string id, std::string text, std::shared_ptr<TextureAsset> texture, Vector2 position, Vector2 dimension, int zIndex = 100) :
    id(id), text(text), texture(texture), position(position), dimension(dimension), zIndex(zIndex) {}
    bool isClicked() const;
    bool isHovered() const;
    void changeTexture(std::shared_ptr<TextureAsset> newTexture);
    std::string getID() const override;
    void update(GameInfo& gameInfo) override;
    int getZIndex() const override;
    void draw() const override;
};