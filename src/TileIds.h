#pragma once
#include <array>

namespace zelda::tile_ids {
    constexpr int TOP_LEFT_CORNER = 4;
    constexpr int TOP_RIGHT_CORNER = 5;
    constexpr int BOTTOM_LEFT_CORNER = 23;
    constexpr int BOTTOM_RIGHT_CORNER = 24;

    constexpr int TILESHEET_COLS = 19;

    constexpr std::array<int, 3> TOP_WALLS = {58, 59, 60};
    constexpr std::array<int, 3> BOTTOM_WALLS = {79, 80, 81};
    constexpr std::array<int, 3> LEFT_WALLS = {77, 96, 115};
    constexpr std::array<int, 3> RIGHT_WALLS = {78, 97, 116};

    constexpr std::array<int, 32> FLOORS = {
        7, 8, 9, 10, 11, 12, 13,
        26, 27, 28, 29, 30, 31, 32,
        45, 46, 47, 48, 49, 50, 51,
        64, 65, 66, 67, 68, 69, 70,
        88, 89, 107, 108
    };
}
