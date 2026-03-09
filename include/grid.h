#pragma once

#include "raylib.h"

/*
    0                            sw
  0 -------------------------------
    |   p                         |
    ||----|               gw      |
    |      -----------------      |
    |      |               |      |
    |      |               |      |
    |      |               |      |
    |      |               |      |
    |  gh  -----------------      |
    |                             |
    |                             |
 sh -------------------------------
*/

class Grid {
public:
    void draw();

private:
    const int gw = 32;
    const int gh = 32;

    const int tileSize = 20;
    const double gridPadding = 0.1;
    const double gridBorderWidth = 1;

    void drawGridLines();
    void drawGridNumbers();
    void drawTiles();
};
