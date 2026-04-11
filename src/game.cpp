#include "game.h"
#include "block.h"
#include <stdlib.h>
#include <vector>

Game::Game() {
  srand(time(0));
  grid = Grid();
  blocks = GetAllBlocks();
  currentBlock = GetRandomBlock();
  nextBlock = GetRandomBlock();
}

Block Game::GetRandomBlock() {

  if (blocks.empty()) {
    blocks = GetAllBlocks();
  }
  int randomindex = rand() % blocks.size();
  Block block = blocks[randomindex];
  blocks.erase(blocks.begin() + randomindex);
  return block;
}

std::vector<Block> Game::GetAllBlocks() {
  return {IBlock(), LBlock(), JBlock(), OBlock(), SBlock(), TBlock(), ZBlock()};
}

void Game::Draw() {
  grid.draw();
  currentBlock.Draw();
}

void Game::HandleInput() {
  if (IsKeyPressed(KEY_LEFT)) {
    currentBlock.Move(0, -1);
    if (IsBlockOutside() || BlockFits() == false) {
      currentBlock.Move(0, 1);
    }
  }
  if (IsKeyPressed(KEY_RIGHT)) {
    currentBlock.Move(0, 1);
    if (IsBlockOutside() || BlockFits() == false) {
      currentBlock.Move(0, -1);
    }
  }
  if (IsKeyPressed(KEY_UP)) {
    currentBlock.Rotate();
    if (IsBlockOutside() || BlockFits() == false) {
      // Coba "Wall Kick": geser ke kiri atau kanan kalau mentok
      currentBlock.Move(0, 1); // Coba geser kanan
      if (IsBlockOutside() || BlockFits() == false) {
        currentBlock.Move(0,
                          -2); // Gagal? Coba geser kiri (dua langkah dari tadi)
        if (IsBlockOutside() || BlockFits() == false) {
          currentBlock.Move(0, 1); // Masih gagal? Balikin ke tengah
          // Dan batalin rotasi (muter balik 3x)
          currentBlock.Rotate();
          currentBlock.Rotate();
          currentBlock.Rotate();
        }
      }
    }
  }
  if (IsKeyPressed(KEY_DOWN)) {
    currentBlock.Move(1, 0);
    if (IsBlockOutside() || BlockFits() == false) {
      currentBlock.Move(-1, 0);
    }
  }
}

bool Game::IsBlockOutside() {
  std::vector<Position> tiles = currentBlock.GetCellPositions();
  for (Position item : tiles) {
    if (grid.IsBlockOutside(item.row, item.column)) {
      return true;
    }
  }
  return false;
}

void Game::MoveBlockDown() {
  currentBlock.Move(1, 0);
  if (IsBlockOutside() || BlockFits() == false) {
    currentBlock.Move(-1, 0);
    LockBlock();
  }
}

void Game::LockBlock(){
    std::vector<Position> tiles = currentBlock.GetCellPositions();
    for (Position item : tiles) {
        grid.grid[item.row][item.column] = currentBlock.id;
    }
    currentBlock = nextBlock;
    nextBlock = GetRandomBlock();
}

bool Game::BlockFits(){
    std::vector<Position> tiles = currentBlock.GetCellPositions();
    for (Position item : tiles) {
        if (grid.IsCellEmpty(item.row, item.column) == false) {
            return false;
        }
    }
    return true;
}

