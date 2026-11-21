#pragma once
#include <vector>
#include <raylib.h>
#include <memory>

#include "TextureAsset.h"

class TextureRegistry {
private:
    std::vector<std::shared_ptr<TextureAsset>> textureRegistry;

public:
    TextureRegistry() = default;
    void addTextureToRegistry(std::shared_ptr<TextureAsset> texture);
    std::shared_ptr<TextureAsset> getTextureFromRegistry(const std::string &id) const;
};