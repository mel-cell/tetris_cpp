#include "game.h"
#include "raylib.h"

double lastUpdateTime = 0;
bool EventTriggered(double interval){
    double currentTime = GetTime();
    if (currentTime - lastUpdateTime >= interval) {
        lastUpdateTime = currentTime;
        return true;
    }
    return false;
}

int main() {

  const int screenWidth = 300;
  const int screenHeight = 600;
  Color darkblue = {44, 44, 127, 255};

  Game game = Game();

  InitWindow(screenWidth, screenHeight, "Tetris Mentor - Ready to Code!");
  SetTargetFPS(60);

  while (WindowShouldClose() == false) {
    game.HandleInput();
    if (EventTriggered(0.6)) {
        game.MoveBlockDown();
    }

    BeginDrawing();
    ClearBackground(darkblue);
    game.Draw();
    EndDrawing();
  }

  CloseWindow();
  return 0;
}
