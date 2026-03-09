#include "raylib.h"
#include "printf.h"
#include "grid.h"

const int screenWidth = 900;
const int screenHeight = 600;

int main() {
    
    SetConfigFlags(FLAG_WINDOW_RESIZABLE);
    InitWindow(screenWidth, screenHeight, "FRAGO");
    
    int monitor = GetCurrentMonitor();

    SetWindowSize(GetMonitorWidth(monitor), GetMonitorHeight(monitor));
    SetWindowMinSize(GetMonitorWidth(monitor), GetMonitorHeight(monitor));

    SetWindowMinSize(screenWidth, screenHeight);

    SetWindowPosition(0, 0);

    SetTargetFPS(60);

    Grid grid;

    while (!WindowShouldClose()) {
        BeginDrawing();

        
        ClearBackground(BLACK);
        
        grid.draw();

        EndDrawing();
    }

    CloseWindow();

    return 0;
}
