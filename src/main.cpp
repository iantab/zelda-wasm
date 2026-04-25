#include "raylib.h"

int main() {
    InitWindow(800, 450, "Zelda — hello world");
    SetTargetFPS(60);
    while (!WindowShouldClose()) {
        BeginDrawing();
        ClearBackground(RAYWHITE);
        DrawText("It works!", 280, 200, 30, MAROON);
        EndDrawing();
    }
    CloseWindow();
    return 0;
}
