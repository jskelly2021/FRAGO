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
    Grid grid(int screenWidth, int screenHeight);
    void draw();

private:
    const int gw = 16;
    const int gh = 16;

    const int tileSize = 40;
    const double gridPadding = 0.1;
    const double gridBorderWidth = 1;

    double leftEdge;
    double topEdge;

    void drawGridLines();
    void drawGridNumbers();
    void drawTiles();
};
