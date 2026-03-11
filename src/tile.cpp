#include "tile.h"

Tile::Tile(int x, int y, char content) : x(x), y(y), content(content) {}

void Tile::draw(int tileSize) {

    Vector2 contentSize = MeasureTextEx(GetFontDefault(), TextFormat("%c", content), tileSize, 0.0f);

    DrawText(
        TextFormat("%c", content), 
        x + tileSize / 2 - contentSize.x / 2,
        y + tileSize / 2 - contentSize.y / 2,
        tileSize,
        LIGHTGRAY
    );

    DrawRectangleLines(x, y, tileSize, tileSize, LIGHTGRAY);
}
