#ifndef CANVAS
#define CANVAS

#include "frame.hpp"

namespace terminalPaint{
  char * createCanvas(frame_t t, char fill);
  void fillCanvas(char * cnv, terminalPaint::frame_t fr, p_t p, char fill); 
  void printCanvas(const char * cnv, terminalPaint::frame_t fr);
}

#endif