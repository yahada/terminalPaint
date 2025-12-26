#ifndef GEOM_HPP
#define GEOM_HPP
#include <cstddef>

namespace terminalPaint {

  struct p_t {
    int x_, y_;
  };

  bool operator == (p_t a, p_t b);
  bool operator != (p_t a, p_t b);

}

#endif