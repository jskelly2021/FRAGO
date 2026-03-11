#pragma once

#include "raylib.h"
#include "squad.h"

/*
    A class representing a single tile in the game world.
    Each tile has a position (x, y) corresponding to the top left corner of the tile in the grid.
    
    Each tile has a base content char corresponding to the map.
    Each tile has a reference to a squad, which if not null, will be drawn instead of the base content char.

    The draw function centers its content char in the tile and draws it to the screen and draws a border around the tile.
*/

class Tile {
public:
    Tile(int x, int y, char content);
    void draw(int tileSize);
    void setUnit(Squad* newSquad);
    void resetContent();

private:
    int x, y;
    char baseContent;
    Squad* squad;
};
