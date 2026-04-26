cmake_minimum_required(VERSION 3.20)
project(Zelda CXX)
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
# Path to your downloaded raylib web build
set(RAYLIB_DIR "C:/Users/ian/raylib-5.5_webassembly")
add_executable(zelda src/main.cpp
        src/Game.cpp
        src/Game.h
        src/Constants.h
        src/TileIds.h
        src/Room.cpp
        src/Room.h)
target_include_directories(zelda PRIVATE "${RAYLIB_DIR}/include" src)
target_link_libraries(zelda PRIVATE "${RAYLIB_DIR}/lib/libraylib.a")
if (EMSCRIPTEN)
    set(CMAKE_EXECUTABLE_SUFFIX ".html")
    target_compile_options(zelda PRIVATE -Os -Wall -Wextra)
    target_link_options(zelda PRIVATE
            "-sUSE_GLFW=3"
            "-sASYNCIFY"
            "-sWASM=1"
            "-sGL_ENABLE_GET_PROC_ADDRESS=1"
            "-sALLOW_MEMORY_GROWTH=1"
            "-sASSERTIONS=1"
            "--preload-file=${CMAKE_SOURCE_DIR}/assets@assets"
            "--shell-file=${CMAKE_SOURCE_DIR}/web/shell.html"
    )
    set_property(TARGET zelda APPEND PROPERTY LINK_DEPENDS "${CMAKE_SOURCE_DIR}/web/shell.html")
endif()