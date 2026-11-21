#pragma once
#include <string>
#include <vector>
#include <raylib.h>
#include <memory>

class TextureAsset {
private:
    std::string id;
    int frames;
    std::vector<Texture2D> textures;

public:
    TextureAsset() = default;
    TextureAsset(std::string id, std::string directory, int frames) : id(id), frames(frames) {
        for (int i = 1; i < frames+1; i++) {
            std::string path = std::string(directory) + std::to_string(i) + ".png";
            const char *file = path.c_str();
            textures.push_back(LoadTexture(file));
        }
    }
    const std::string& getID();
    const std::vector<Texture2D>& getTexture();
};