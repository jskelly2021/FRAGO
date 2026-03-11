#include "raylib.h"
#include "grid.h"

#include "printf.h"
#include <vector>

const int screenWidth = 900;
const int screenHeight = 600;


int main() {
    InitWindow(screenWidth, screenHeight, "FRAGO");
    
    int monitor = GetCurrentMonitor();
    
    SetWindowPosition(0, 0);
    SetWindowSize(GetMonitorWidth(monitor), GetMonitorHeight(monitor));
    SetWindowMinSize(GetMonitorWidth(monitor), GetMonitorHeight(monitor));

    SetWindowMinSize(screenWidth, screenHeight);

    SetTargetFPS(60);

    int gridPosX = 100;
    int gridPosY = 100;

    Grid grid(gridPosX, gridPosY, "../assets/grid-1.txt");

    while (!WindowShouldClose()) {
        BeginDrawing();

        ClearBackground(BLACK);

        grid.draw();

        EndDrawing();
    }

    CloseWindow();

    return 0;
}
