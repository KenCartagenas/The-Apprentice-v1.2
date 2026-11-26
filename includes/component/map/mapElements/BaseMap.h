#pragma once
#include <vector>
#include <memory>
#include <raylib.h>
#include "../../Component.h"
#include "../../IDrawable.h"
#include "../../../texture/TextureAsset.h"

class BaseMap : public IDrawable {
private:
    std::vector<std::vector<std::string>> baseMap;
    int zIndex;
    std::shared_ptr<TextureAsset> texture;

public:
    BaseMap(std::shared_ptr<TextureAsset> texture) : texture(texture) {}
    void init();
    std::string getTile(int x, int y) const;
    void setTile(int x, int y, std::string tile);
    int getZIndex() const override;
    void draw() const override;
};