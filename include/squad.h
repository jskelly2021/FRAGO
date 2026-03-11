#pragma once

#include "raylib.h"

class Squad {
public:
    Squad(Vector2 pos);

    Vector2 position;

    const char symbol = 'o';
    const Color color = SKYBLUE;

private:

};
