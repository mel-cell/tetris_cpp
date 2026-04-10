#include "blocks.h"
#include "colors.h"
#include "position.h"

LBlock::LBlock() {
  id = 1;
  cells[0] = {Position(0, 2), Position(1, 0), Position(1, 1), Position(1, 2)};
  cells[1] = {Position(0, 1), Position(1, 1), Position(2, 1), Position(2, 2)};
  cells[2] = {Position(1, 0), Position(1, 1), Position(1, 2), Position(2, 0)};
  cells[3] = {Position(0, 0), Position(0, 1), Position(1, 1), Position(2, 1)};
}

IBlock::IBlock() {
  id = 2;
  cells[0] = {Position(0, 1), Position(1, 1), Position(2, 1), Position(2, 2)};
  cells[1] = {Position(0, 0), Position(0, 1), Position(0, 2), Position(1, 0)};
  cells[2] = {Position(0, 0), Position(0, 1), Position(0, 2), Position(1, 2)};
  cells[3] = {Position(1, 0), Position(2, 0), Position(2, 1), Position(2, 2)};
}

JBlock::JBlock() {
  id = 3;
  cells[0] = {Position(0, 1), Position(1, 1), Position(2, 1), Position(2, 2)};
  cells[1] = {Position(0, 0), Position(0, 1), Position(0, 2), Position(1, 0)};
  cells[2] = {Position(0, 0), Position(0, 1), Position(0, 2), Position(1, 2)};
  cells[3] = {Position(1, 0), Position(2, 0), Position(2, 1), Position(2, 2)};
}

OBlock::OBlock() {
  id = 4;
  cells[0] = {Position(0, 1), Position(1, 1), Position(2, 1), Position(2, 2)};
  cells[1] = {Position(0, 0), Position(0, 1), Position(0, 2), Position(1, 0)};
  cells[2] = {Position(0, 0), Position(0, 1), Position(0, 2), Position(1, 2)};
  cells[3] = {Position(1, 0), Position(2, 0), Position(2, 1), Position(2, 2)};
}

SBlock::SBlock() {
  id = 5;
  cells[0] = {Position(0, 1), Position(1, 1), Position(2, 1), Position(2, 2)};
  cells[1] = {Position(0, 0), Position(0, 1), Position(0, 2), Position(1, 0)};
  cells[2] = {Position(0, 0), Position(0, 1), Position(0, 2), Position(1, 2)};
  cells[3] = {Position(1, 0), Position(2, 0), Position(2, 1), Position(2, 2)};
}

TBlock::TBlock() {
  id = 6;
  cells[0] = {Position(0, 1), Position(1, 1), Position(2, 1), Position(2, 2)};
  cells[1] = {Position(0, 0), Position(0, 1), Position(0, 2), Position(1, 0)};
  cells[2] = {Position(0, 0), Position(0, 1), Position(0, 2), Position(1, 2)};
  cells[3] = {Position(1, 0), Position(2, 0), Position(2, 1), Position(2, 2)};
}

ZBlock::ZBlock() {
  id = 7;
  cells[0] = {Position(0, 1), Position(1, 1), Position(2, 1), Position(2, 2)};
  cells[1] = {Position(0, 0), Position(0, 1), Position(0, 2), Position(1, 0)};
  cells[2] = {Position(0, 0), Position(0, 1), Position(0, 2), Position(1, 2)};
  cells[3] = {Position(1, 0), Position(2, 0), Position(2, 1), Position(2, 2)};
}