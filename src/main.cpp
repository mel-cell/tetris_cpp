#include "raylib.h"
#include "grid.h"

int main() {

    Color darkblue = { 44, 44, 127, 255 };

    Grid grid = Grid();
    grid.grid[0][0] = 1;
    grid.grid[0][1] = 1;
    grid.grid[0][2] = 1;
    grid.grid[0][3] = 1;
    grid.grid[1][0] = 1;
    grid.grid[1][1] = 1;
    grid.grid[1][2] = 1;
    grid.grid[1][3] = 1;
    grid.grid[2][0] = 1;
    grid.grid[2][1] = 1;
    grid.grid[2][2] = 1;
    grid.grid[2][3] = 1;
    grid.grid[3][0] = 1;
    grid.grid[3][1] = 1;
    grid.grid[3][2] = 1;
    grid.grid[3][3] = 1;
    grid.print();

    const int screenWidth = 300;
    const int screenHeight = 600;

    InitWindow(screenWidth, screenHeight, "Tetris Mentor - Ready to Code!");
    SetTargetFPS(60);

    while (WindowShouldClose() == false) {
        BeginDrawing();
        ClearBackground(darkblue);
        grid.draw();
        EndDrawing();
    }

    CloseWindow();
    return 0;
}
