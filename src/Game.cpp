#include "Game.h"
#include "Constants.h"

namespace zelda {
    Game::Game() {
        _virtualTarget = LoadRenderTexture(VIRTUAL_WIDTH, VIRTUAL_HEIGHT);
        SetTextureFilter(_virtualTarget.texture, TEXTURE_FILTER_POINT);
    }

    Game::~Game() {
        UnloadRenderTexture(_virtualTarget);
    }

    void Game::update(float delta) {
        (void) delta;
    }

    void Game::draw() {
        BeginTextureMode(_virtualTarget);
        ClearBackground({20, 22, 39, 255});
        EndTextureMode();

        BeginDrawing();
        ClearBackground(BLACK);

        int sw = GetScreenWidth();
        int sh = GetScreenHeight();

        Rectangle src = {
            0,
            0,
            (float) _virtualTarget.texture.width,
            -(float) _virtualTarget.texture.height
        };
        Rectangle dst = {0, 0, (float) sw, (float) sh};
        DrawTexturePro(_virtualTarget.texture,
                       src,
                       dst,
                       {0, 0},
                       0.0f,
                       WHITE);

        EndDrawing();
    }
}
