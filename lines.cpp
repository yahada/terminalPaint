#include "lines.hpp"

terminalPaint::LineH::LineH(int x1, int y, int x2) : a_{x1, y}, b_{x2, y} 
{

}

terminalPaint::p_t terminalPaint::LineH::begin() const
{
  return a_;
}

terminalPaint::p_t terminalPaint::LineH::next(p_t cur) const
{
  if (cur == b_)
  {
    return cur;
  }

  return p_t{cur.x_ + (a_.x_ < b_.x_ ? 1 : -1), cur.y_};
}

void terminalPaint::LineH::move(int dx, int dy)
{
  a_.x_+=dx; a_.y_+=dy;
  b_.x_+=dx; b_.y_+=dy;
}


terminalPaint::LineV::LineV(int x, int y1, int y2) : a_{x, y1} , b_{x, y2}
{

}

terminalPaint::p_t terminalPaint::LineV::begin() const
{
  return a_;
}

terminalPaint::p_t terminalPaint::LineV::next(p_t cur) const
{
  if (cur == b_) {
    return cur;
  }
  return p_t{cur.x_, cur.y_ + (a_.y_ < b_.y_ ? 1 : -1)};
}

void terminalPaint::LineV::move(int dx, int dy)
{
  a_.x_+=dx; a_.y_+=dy;
  b_.x_+=dx; b_.y_+=dy;
}

terminalPaint::Diag::Diag(int x1, int y1, int x2, int y2) : a{x1, y1}, b{x2, y2} 
{

}

terminalPaint::p_t terminalPaint::Diag::begin() const
{
  return a;
}

terminalPaint::p_t terminalPaint::Diag::next(p_t cur) const 
{
  if (cur == b) {
    return cur;
  }

  int stepx = a.x_ < b.x_ ? 1 : -1;
  int stepy = a.y_ < b.y_ ? 1 : -1;
  return p_t{cur.x_ + stepx, cur.y_ + stepy};
} 

void terminalPaint::Diag::move(int dx, int dy)
{
  a.x_ += dx; a.y_ += dy;
  b.x_ += dx; b.y_ += dy;
}