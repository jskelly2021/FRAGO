#pragma once

#include "raylib.h"
#include "util.h"
#include "tile.h"
#include "squad.h"

#include <fstream>
#include <string>
#include <vector>

/*
    Grid size is fixed at 16x16 tiles.
    Each tile is 40x40 pixels.
    The grid is drawn starting at the position passed to the constructor.

    Internally maintains a 2D vector of tiles.
    The tileGrid is loaded from the file given through the constructor.
        The file format is as follows:
            The first line contains the grid dimensions (gw and gh) separated by a space.
            The next gh lines contain gw characters each, representing the content of each tile.

    The draw function computes each tile's position and calls draw on each tile which handles drawing the tile and any contents.
*/

class Grid {
public:
    Grid(int x, int y, std::string gridname);
    void insertSquad(Squad* squad);
    void draw();

private:
    int gw, gh;
    const int tileSize = 32;
    std::string gridName;

    int x = 0, y = 0;

    TileGrid tiles;

    void loadGrid();
    void drawGridNumbers();
};
