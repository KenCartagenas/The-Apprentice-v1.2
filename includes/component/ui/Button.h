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
    Vector2 position;
    Vector2 dimension;
    int zIndex;
    int currentFrame = 0;
    std::shared_ptr<TextureAsset> texture;

public:
    Button() = default;
    Button(std::string id, std::string text, Vector2 position, Vector2 dimension, int zIndex = 100) :
    id(id), text(text), position(position), dimension(dimension), zIndex(zIndex) {}
    std::string getID() const override;
    void update(TimeInfo time) override;
    int getZIndex() const override;
    void draw() const override;
};