#include "grid.h"


void Grid::draw() {
    drawGridLines();
    drawGridNumbers();
    drawTiles();
}


void Grid::drawGridLines() {
    int screenWidth = GetScreenWidth();
    int screenHeight = GetScreenHeight();

    int leftPadding = gridPadding * screenWidth;
    int rightPadding = (1 - gridPadding) * screenWidth;
    int topPadding = gridPadding * screenHeight;
    int bottomPadding = (1 - gridPadding) * screenHeight;

    for (int i = 0; i < gw + 1; i++) {
        DrawLine(leftPadding + i * tileSize, topPadding, leftPadding + i * tileSize, topPadding + gh * tileSize, LIGHTGRAY);
    }

    for (int j = 0; j < gh + 1; j++) {
        DrawLine(leftPadding, topPadding + j * tileSize, leftPadding + gw * tileSize, topPadding + j * tileSize, LIGHTGRAY);
    }
}


void Grid::drawGridNumbers() {
    int screenWidth = GetScreenWidth();
    int screenHeight = GetScreenHeight();

    int leftPadding = gridPadding * screenWidth;
    int rightPadding = (1 - gridPadding) * screenWidth;
    int topPadding = gridPadding * screenHeight;
    int bottomPadding = (1 - gridPadding) * screenHeight;


    for (int i = 0; i < gw; i++) {
        DrawText(TextFormat("%d", i), leftPadding + i * tileSize + tileSize / 2 - MeasureText(TextFormat("%d", i), 10) / 2, topPadding - 20, 10, LIGHTGRAY);
    }

    for (int j = 0; j < gh; j++) {
        DrawText(TextFormat("%d", j), leftPadding - 20, topPadding + j * tileSize + tileSize / 2 - MeasureText(TextFormat("%d", j), 10) / 2, 10, LIGHTGRAY);
    }
}


void Grid::drawTiles() {
    // Placeholder for drawing tiles on the grid
}
