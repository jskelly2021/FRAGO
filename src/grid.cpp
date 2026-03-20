#include "grid.h"


Grid::Grid(int x, int y, std::string gridname) : x(x), y(y), gridName(gridname) {
    loadGrid();
}


void Grid::insertSquad(Squad* squad) {
    int posX = static_cast<int>(squad->position.x);
    int posY = static_cast<int>(squad->position.y);

    if (posY >= 0 && posY < gh && posX >= 0 && posX < gw) {
        tiles[posX][posY].setUnit(squad);
    }
}


void Grid::draw() {
    for (int i = 0; i < gw; i++) {
        for (int j = 0; j < gh; j++) {
            tiles[i][j].draw(tileSize);
        }
    }

    drawGridNumbers();
}


void Grid::drawGridNumbers() {

    Font font = GetFontDefault();

    for (int i = 0; i < gh; i++) {
        const char* num = TextFormat("%d", i);
        Vector2 labelSize = MeasureTextEx(font, num, 20, 0.0f);

        DrawText(
            num,
            x - tileSize,
            y + (i * tileSize) + (tileSize / 2) - (labelSize.y / 2),
            20,
            LIGHTGRAY
        );
    }

    for (int j = 0; j < gw; j++) {
        const char* num = TextFormat("%d", j);
        Vector2 labelSize = MeasureTextEx(font, num, 20, 0.0f);

        DrawText(
            num,
            x + (j * tileSize) + (tileSize / 2) - (labelSize.x / 2),
            y - tileSize,
            20,
            LIGHTGRAY
        );
    }
}


void Grid::loadGrid() {
    std::ifstream file(gridName);
    if (!file.is_open()) {
        return;
    }

    file >> gw >> gh; 

    tiles = TileGrid(gh, std::vector<Tile>(gw, Tile(0, 0, '.')));

    for (int i = 0; i < gw; i++) {
        for (int j = 0; j < gh; j++) {
            char content;
            file >> content;
            tiles[i][j] = Tile(x + i * tileSize, y + j * tileSize, content);
        }
    }

    file.close();
}
