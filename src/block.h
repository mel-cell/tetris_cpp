#pragma once
#include "colors.h"
#include "position.h"
#include <map>
#include <vector>

class Block {
public:
  Block();
  int id;
  std::map<int, std::vector<Position>> cells;
  void Draw();
  void Move(int rows, int columns);
  void Rotate();
  std::vector<Position> GetCellPositions();
  int rowOffset;
  int columnOffset;

private:
  int cellSize;
  int rotationState;
  std::vector<Color> colors;
};