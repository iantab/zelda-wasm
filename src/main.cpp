#include "raylib.h"
#include "Constants.h"
#include "Game.h"

int main() {
    InitWindow(zelda::INITIAL_WINDOW_WIDTH, zelda::INITIAL_WINDOW_HEIGHT, "Legend of Zelda");
    SetTargetFPS(60);
    {
        zelda::Game game;
        while (!WindowShouldClose()) {
            float delta = GetFrameTime();
            game.update(delta);
            game.draw();
        }
    } // game destructor runs here, before CloseWindow
    CloseWindow();
    return 0;
}
