#include "raylib.h"
#include "printf.h"
#include "grid.h"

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

    Grid grid(100,100);

    int x = 100;
    int y = 100;

    char content = 'O';
    int tileSize = 40;

    while (!WindowShouldClose()) {
        BeginDrawing();

        ClearBackground(BLACK);

        grid.draw();

        EndDrawing();
    }

    CloseWindow();

    return 0;
}
