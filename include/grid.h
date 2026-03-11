#pragma once

#include "raylib.h"
#include "tile.h"

#include <vector>

/*
    Grid size is fixed at 16x16 tiles.
    Each tile is 40x40 pixels.
    The grid is drawn starting at the position passed to the constructor.

    Internally maintains a 2D vector of tiles.

    The draw function computes each tile's position and calls draw on each tile which handles drawing the tile and any contents.
*/

class Grid {
public:
    Grid(double posX, double posY);
    void draw();

private:
    const int gw = 16;
    const int gh = 16;
    const int tileSize = 40;

    double x = 0;
    double y = 0;

    std::vector<std::vector<Tile>> tiles;

    void drawGridNumbers();
};
