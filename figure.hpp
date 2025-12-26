#ifndef  FIGURE
#define FIGURE
#include <cstddef>
#include "geom.hpp"

namespace terminalPaint {
  struct Figure { 
    virtual p_t begin() const = 0;
    virtual p_t next(p_t) const = 0;
    virtual void move(int dx, int dy) = 0;

    virtual ~Figure() = default;
  };

  void extendFig(Figure *** figs, Figure * f, size_t& s);

  size_t getPoints(Figure * b, p_t ** ps, size_t & s);

}
#endif