#include "../../includes/renderer/Renderer.h"

void Renderer::draw(const IDrawable& drawable) {
    drawable.draw();
}

void Renderer::drawAll(const std::vector<IDrawable *>& drawables) {
    for (const IDrawable* drawable : drawables) {
        if (drawable)
            drawable->draw();
    }
}
