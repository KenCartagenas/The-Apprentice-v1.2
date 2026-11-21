#include "../../includes/texture/TextureAsset.h"

const std::string& TextureAsset::getID() {
    return id;
}

const std::vector<Texture2D>& TextureAsset::getTexture() {
    return textures;
}
