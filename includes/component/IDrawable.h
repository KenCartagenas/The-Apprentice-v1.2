#pragma once

class IDrawable {
public:
    ~IDrawable() = default;
    virtual int getZIndex() const = 0;
    virtual void draw() const = 0;
};