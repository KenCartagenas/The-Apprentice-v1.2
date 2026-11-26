#include <raylib.h>
#include <stdint.h>

#include "includes/Game.h"
#include "includes/utilities/TimeInfo.h"

const int fps = 60;

int main() {
    InitWindow(0, 0, "The Apprentice");
    SetTargetFPS(fps);
    Game game;
    game.init();
    uint64_t frameCount = 0;
    while(!WindowShouldClose() && !game.gameInfo.shouldClose) {
        TimeInfo time{GetFrameTime(), frameCount++};
        BeginDrawing();
        ClearBackground(RAYWHITE);
        game.run(time);
        EndDrawing();
    }
    CloseWindow();
    return 0;
}
