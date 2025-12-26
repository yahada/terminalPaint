#include "canvas.hpp"
#include <iostream>

char * terminalPaint::createCanvas(terminalPaint::frame_t t, char fill)
{
  char * cnv = new char[getRows(t) * getCols(t)];
  for (size_t i = 0; i < getRows(t) * getCols(t); ++i) {
    cnv[i] = fill;
  }
  return cnv;
}

void terminalPaint::fillCanvas(char * cnv, terminalPaint::frame_t fr, terminalPaint::p_t p, char fill)
{
  int dx = p.x_ - fr.leftBot_.x_;
  int dy = fr.rightTop_.y_ - p.y_;
  cnv[dy * getCols(fr) + dx] = fill;
}

void terminalPaint::printCanvas(const char * cnv, terminalPaint::frame_t fr)
{
  for (size_t i = 0; i < getRows(fr); ++i) {
    for (size_t j = 0; j < getCols(fr); ++j) {
      std::cout << cnv[i * getCols(fr) + j] << " ";
    }  
    std::cout << "\n";
  }

}