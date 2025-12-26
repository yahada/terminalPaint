#ifndef LINES_HPP
#define LINES_HPP
#include "figure.hpp"
namespace terminalPaint {
  struct LineH : Figure {
    p_t begin() const override;
    p_t next(p_t) const override;
    void move(int dx, int dy) override;
    p_t a_, b_;
    LineH(int x1, int y, int x2);
  };

  struct LineV : Figure {
    p_t begin() const override;
    p_t next(p_t) const override;
    void move(int dx, int dy) override;
    p_t a_, b_;
    LineV(int x, int y1, int y2);
  };

  struct Diag : Figure {
    p_t begin() const override;
    p_t next(p_t) const override;
    void move(int dx, int dy) override;
    p_t a, b;
    Diag(int x1, int y1, int x2, int y2);
  };
}
#endif