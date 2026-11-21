#include "../../includes/texture/TextureRegistry.h"

void TextureRegistry::addTextureToRegistry(std::shared_ptr<TextureAsset> texture) {
    if (!texture) return;
    textureRegistry.push_back(std::move(texture));
}

std::shared_ptr<TextureAsset> TextureRegistry::getTextureFromRegistry(const std::string &id) const {
    for(auto& texture : textureRegistry) {
        if (texture && texture->getID() == id) {
            return texture;
        }
    }
    return nullptr;
}