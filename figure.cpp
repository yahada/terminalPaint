#include "figure.hpp"
#include <iostream>

static void extend(terminalPaint::p_t ** pts, size_t s, terminalPaint::p_t p) {
  terminalPaint::p_t * res = new terminalPaint::p_t[s+1];
  for (size_t i = 0; i < s; ++i) {
    res[i] = (*pts)[i];
  }

  res[s] = p;
  delete [] *pts;
  *pts = res;
}

void terminalPaint::extendFig(terminalPaint::Figure *** figs, terminalPaint::Figure * f, size_t& s)
{
  terminalPaint::Figure ** newFigs = new terminalPaint::Figure *[s + 1];
  for (size_t i = 0; i < s; ++i) {
    newFigs[i] = (*figs)[i];
  }

  newFigs[s] = f;
  s++;
  delete[] *figs;
  *figs = newFigs;

}

size_t terminalPaint::getPoints(Figure * b, p_t ** pts, size_t & s)
{
  terminalPaint::p_t p = b->begin();
  extend(pts, s, p);
  ++s;
  while (b->begin() != b->next(p)) {
    p_t np = b->next(p);
    if (np == p) {
      break;
    }
    extend(pts, s, np);
    ++s;
    p = np;
  }
  return s;
}
