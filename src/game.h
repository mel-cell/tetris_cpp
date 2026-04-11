#pragma once
#include "blocks.h"
#include "grid.h"
#include <time.h>
#include <vector>

class Game {
public:
  Game();
  Block GetRandomBlock();
  std::vector<Block> GetAllBlocks();
  Grid grid;
  void Draw();
  void HandleInput();

private:
  bool IsBlockOutside();
  std::vector<Block> blocks;
  Block currentBlock;
  Block nextBlock;
  bool isGameOver;
};