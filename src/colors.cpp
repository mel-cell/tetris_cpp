#include "colors.h"
#include <vector>

const Color darkgray = { 26, 31, 40, 255 };
const Color green = { 47, 255, 0, 255 };
const Color red = { 255, 0, 0, 255 };
const Color blue = { 0, 128, 255, 255 };
const Color yellow = { 255, 255, 0, 255 };
const Color orange = { 255, 165, 0, 255 };
const Color purple = { 128, 0, 128, 255 };
const Color cyan = { 0, 255, 255, 255 };

std::vector<Color> GetCellColors(){
    return {darkgray, green, red, blue, yellow, orange, purple, cyan};
}