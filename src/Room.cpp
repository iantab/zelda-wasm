#include "Room.h"
#include "TileIds.h"
#include <random>

namespace zelda {
    static std::mt19937 &rng() {
        static std::mt19937 instance{std::random_device{}()};
        return instance;
    }

    template<std::size_t N>
    static int pickFrom(const std::array<int, N> &options) {
        std::uniform_int_distribution<size_t> dist(0, N - 1);
        return options[dist(rng())];
    }

    Room::Room(const Texture2D &tilesheet) : _tilesheet(tilesheet) {
        generate();
    }

    void Room::generate() {
        namespace t = tile_ids;
        for (int y = 0; y < ROOM_HEIGHT; y++) {
            for (int x = 0; x < ROOM_WIDTH; x++) {
                int id = pickFrom(t::FLOORS); // default: random floor

                const bool top = y == 0;
                const bool bot = y == ROOM_HEIGHT - 1;
                const bool lft = x == 0;
                const bool rgt = x == ROOM_WIDTH - 1;

                if (top && lft) id = t::TOP_LEFT_CORNER;
                else if (top && rgt) id = t::TOP_RIGHT_CORNER;
                else if (bot && lft) id = t::BOTTOM_LEFT_CORNER;
                else if (bot && rgt) id = t::BOTTOM_RIGHT_CORNER;
                else if (top) id = pickFrom(t::TOP_WALLS);
                else if (bot) id = pickFrom(t::BOTTOM_WALLS);
                else if (lft) id = pickFrom(t::LEFT_WALLS);
                else if (rgt) id = pickFrom(t::RIGHT_WALLS);

                _tiles[y][x] = id;
            }
        }
    }

    void Room::draw() const {
        namespace t = tile_ids;
        for (int y = 0; y < ROOM_HEIGHT; y++) {
            for (int x = 0; x < ROOM_WIDTH; x++) {
                const int id = _tiles[y][x];
                const int tileIdx = id - 1;
                const int srcCol = tileIdx % t::TILESHEET_COLS;
                const int srcRow = tileIdx / t::TILESHEET_COLS;

                const Rectangle src = {
                    (float) (srcCol * TILE_SIZE),
                    (float) (srcRow * TILE_SIZE),
                    (float) TILE_SIZE, (float) TILE_SIZE
                };
                const Vector2 pos = {
                    (float) (x * TILE_SIZE),
                    (float) (y * TILE_SIZE)
                };
                DrawTextureRec(_tilesheet, src, pos, WHITE);
            }
        }
    }
}
