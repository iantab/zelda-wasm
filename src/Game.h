#pragma once
#include "raylib.h"

namespace zelda {
    class Game {
    public:
        Game();

        ~Game();

        Game(const Game &) = delete;

        Game &operator =(const Game &) = delete;

        void update(float delta);

        void draw();

    private:
        RenderTexture2D _virtualTarget;
    };
}
