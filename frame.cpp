#include "frame.hpp"
#include <iostream>

size_t terminalPaint::getRows(frame_t fr)
{
  return (fr.rightTop_.y_ - fr.leftBot_.y_ + 1);
}

size_t terminalPaint::getCols(frame_t fr)
{
  return (fr.rightTop_.x_ - fr.leftBot_.x_ + 1);
}

terminalPaint::frame_t terminalPaint::createFigureFrame(const p_t * p, size_t s)
{
  if (!s) {
    throw std::logic_error("bad size");
  }

  int xmin = p[0].x_; int ymin = p[0].y_;
  int xmax = 5; int ymax = 5;
  for (size_t i = 1; i < s; ++i) {
    xmin = std::min(xmin, p[i].x_);
    ymin = std::min(ymin, p[i].y_);
    xmax = std::max(xmax, p[i].x_);
    ymax = std::max(ymax, p[i].y_);
  }
  
  p_t a{xmin, ymin};
  p_t b{xmax, ymax};
  return frame_t{a, b};
}

terminalPaint::frame_t terminalPaint::createDefaultFrame()
{
  p_t a{0, 0};
  p_t b{10, 10};
  return frame_t{a, b};
}