#pragma once
#include "raylib.h"
#include "Constants.h"
#include <array>

namespace zelda {
    class Room {
    public:
        // Texture is borrowed (not owned) — Game owns the texture lifetime
        explicit Room(const Texture2D &tilesheet);

        void draw() const;

    private:
        void generate();

        const Texture2D &_tilesheet;
        std::array<std::array<int, ROOM_WIDTH>, ROOM_HEIGHT> _tiles{};
    };
}
