#pragma once
#include "raylib.h"
#include "Room.h"
#include <memory>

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
        Texture2D _tilesheet;
        Texture2D _walkSheet;
        Texture2D _swordSheet;
        Texture2D _entitiesSheet;
        Texture2D _heartsSheet;
        std::unique_ptr<Room> _room;
    };
}
