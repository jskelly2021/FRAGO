#include "grid.h"


void Grid::draw() {
    drawGridLines();
    drawGridNumbers();
    drawTiles();
}


void Grid::drawGridLines() {
    int screenWidth = GetScreenWidth();
    int screenHeight = GetScreenHeight();

    double leftEdge = screenWidth / 2 - (gw * tileSize + 1) * gridBorderWidth / 2;
    double topEdge = screenHeight / 2 - (gh * tileSize + 1) * gridBorderWidth / 2;

    for (int i = 0; i < gw + 1; i++) {
        DrawLine(leftEdge + i * tileSize, topEdge, leftEdge + i * tileSize, topEdge + gh * tileSize, LIGHTGRAY);
    }

    for (int j = 0; j < gh + 1; j++) {
        DrawLine(leftEdge, topEdge + j * tileSize, leftEdge + gw * tileSize, topEdge + j * tileSize, LIGHTGRAY);
    }
}


void Grid::drawGridNumbers() {
    int screenWidth = GetScreenWidth();
    int screenHeight = GetScreenHeight();

    double leftEdge = screenWidth / 2 - (gw * tileSize) / 2;
    double topEdge = screenHeight / 2 - (gh * tileSize) / 2;

    for (int i = 0; i < gw; i++) {
        DrawText(TextFormat("%d", i), leftEdge + i * tileSize + tileSize / 2 - MeasureText(TextFormat("%d", i), 10) / 2, topEdge - 20, 10, LIGHTGRAY);
    }

    for (int j = 0; j < gh; j++) {
        DrawText(TextFormat("%d", j), leftEdge - 20, topEdge + j * tileSize + tileSize / 2 - MeasureText(TextFormat("%d", j), 10) / 2, 10, LIGHTGRAY);
    }
}


void Grid::drawTiles() {
    // Placeholder for drawing tiles on the grid
}
