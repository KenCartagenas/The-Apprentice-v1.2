#pragma once
#include <vector>

#include "../component/IDrawable.h"

class Renderer {
private:
public:
    Renderer() = default;
    void draw(const IDrawable& drawable);
    void drawAll(const std::vector<IDrawable*>& drawables);
};