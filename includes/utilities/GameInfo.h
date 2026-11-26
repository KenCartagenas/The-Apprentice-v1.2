#pragma once
#include <raylib.h>
#include "TimeInfo.h"

struct GameInfo {
    Vector2 mousePosition;
    bool shouldClose;
    bool startGame;
    bool startGameClicked;
    TimeInfo time;
};