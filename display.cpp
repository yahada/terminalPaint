#include "display.hpp"

void terminalPaint::displayCanvas( Figure** f, size_t figCount ){
  p_t* pts = nullptr;
  size_t s = 0;

  for (size_t i = 0; i < figCount; ++i) {
    getPoints(f[i], &pts, s);
  }

  frame_t fr = createFigureFrame(pts, s);
  char* cnv = createCanvas(fr, '.');

  for (size_t i = 0; i < s; ++i) {
    fillCanvas(cnv, fr, pts[i], 'x');
  }

  printCanvas(cnv, fr);

  delete[] pts;
  delete[] cnv;
}