#include "grid.h"
#include "printf.h"

Grid::Grid(double x, double y) : x(x), y(y) {
    for (int i = 0; i < gh; i++) {
        for (int j = 0; j < gw; j++) {
            tiles.push_back(std::vector<Tile>());
            tiles[i].push_back(Tile(x + j * tileSize, y + i * tileSize, '#'));
        }
    }
}

void Grid::draw() {
    for (int i = 0; i < gh; i++) {
        for (int j = 0; j < gw; j++) {
            tiles[i][j].draw(tileSize);
        }
    }

    drawGridNumbers();
}


void Grid::drawGridNumbers() {

    for (int i = 0; i < gh; i++) {

        Vector2 labelSize = MeasureTextEx(GetFontDefault(), TextFormat("%d", i), 20, 0.0f);

        DrawText(
            TextFormat("%d", i),
            x - tileSize,
            y + (i * tileSize) + (tileSize / 2) - (labelSize.y / 2),
            20,
            LIGHTGRAY
        );
        
        DrawText(
            TextFormat("%d", i),
            x + (i * tileSize) + (tileSize / 2) - (labelSize.x / 2),
            y - tileSize,
            20,
            LIGHTGRAY
        );

    }
}
