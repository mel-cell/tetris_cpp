#include "raylib.h"

int main() {
    const int screenWidth = 800;
    const int screenHeight = 450;

    InitWindow(screenWidth, screenHeight, "Tetris Mentor - Ready to Code!");
    SetTargetFPS(60);

    while (!WindowShouldClose()) {
        BeginDrawing();
            ClearBackground(BLACK);
            DrawText("SIAP CODING TETRIS!", 250, 200, 30, RAYWHITE);
            DrawText("Katakan 'Lanjut' di chat!", 270, 250, 20, GRAY);
        EndDrawing();
    }

    CloseWindow();
    return 0;
}
