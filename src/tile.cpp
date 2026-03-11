#include "tile.h"


Tile::Tile(int x, int y, char content) : x(x), y(y), baseContent(content) {}


void Tile::draw(int tileSize) {

    char symbol = (squad != nullptr) ? squad->symbol : baseContent;
    Color textColor = (squad != nullptr) ? squad->color : LIGHTGRAY;
    const char* text = TextFormat("%c", symbol);

    Vector2 contentSize = MeasureTextEx(GetFontDefault(), text, tileSize, 0.0f);

    DrawText(
        text,
        x + tileSize / 2 - contentSize.x / 2,
        y + tileSize / 2 - contentSize.y / 2,
        tileSize,
        textColor
    );

    DrawRectangleLines(x, y, tileSize, tileSize, LIGHTGRAY);
}


void Tile::setUnit(Squad* newSquad) {
    squad = newSquad;
}


void Tile::resetContent() {
    squad = nullptr;
}
