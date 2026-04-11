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
  void MoveBlockDown();

private:
  bool IsBlockOutside();
  void LockBlock();
  bool BlockFits();
  std::vector<Block> blocks;
  Block currentBlock;
  Block nextBlock;
  bool isGameOver;
};