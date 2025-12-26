#ifndef FRAME
#define FRAME
#include <cstddef>
#include "geom.hpp"

namespace terminalPaint {
  struct frame_t {
      p_t leftBot_;
      p_t rightTop_;
  };

  frame_t createDefaultFrame();
  frame_t createFigureFrame(const p_t * p, size_t s);

  size_t getRows(frame_t fr);
  size_t getCols(frame_t fr);
}

#endif