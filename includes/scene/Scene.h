#pragma once
#include <vector>
#include <memory>
#include <algorithm>
#include <type_traits>
#include "../renderer/Renderer.h"
#include "../component/Component.h"
#include "../component/IDrawable.h"
#include "../texture/TextureRegistry.h"
#include "../utilities/GameInfo.h"

class Scene {
private:
    std::vector<std::unique_ptr<Component>> components;
    std::vector<IDrawable*> drawables;

protected:
    TextureRegistry& textureRegistry;

public:
    explicit Scene(TextureRegistry& registry) : textureRegistry(registry) {}
    virtual ~Scene() = default;
    virtual void init() = 0;
    template <typename T, typename... Args>
    T* addComponent(Args&&... args) {
        static_assert(std::is_base_of_v<Component, T>, "T must inherit from Component");
        auto component = std::make_unique<T>(std::forward<Args>(args)...);
        T* rawPtr = component.get();
        if constexpr (std::is_base_of_v<IDrawable, T>) {
            drawables.push_back(rawPtr);
            std::sort(drawables.begin(), drawables.end(), [](const IDrawable* a, const IDrawable* b) {
                return a->getZIndex() < b->getZIndex();
            });
        }
        components.push_back(std::move(component));
        return rawPtr;
    }
    virtual void update(GameInfo& gameInfo) {
        for (auto& component : components) {
            component->update(gameInfo);
        }
    }

    virtual void render(Renderer& renderer) {
        renderer.drawAll(drawables);
    }
};