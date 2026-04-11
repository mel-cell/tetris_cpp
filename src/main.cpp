#include "blocks.h"
#include "grid.h"
#include "raylib.h"

int main() {

  Color darkblue = {44, 44, 127, 255};

  Grid grid = Grid();
  grid.print();

  LBlock block = LBlock();

  const int screenWidth = 300;
  const int screenHeight = 600;

  InitWindow(screenWidth, screenHeight, "Tetris Mentor - Ready to Code!");
  SetTargetFPS(60);

  while (WindowShouldClose() == false) {
    // Handle Input
    if (IsKeyPressed(KEY_LEFT))
      block.Move(0, -1);
    if (IsKeyPressed(KEY_RIGHT))
      block.Move(0, 1);
    if (IsKeyPressed(KEY_UP))
      block.Rotate();

    BeginDrawing();
    ClearBackground(darkblue);
    grid.draw();
    block.Draw();
    EndDrawing();
  }

  CloseWindow();
  return 0;
}
