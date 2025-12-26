#include <iostream>
#include "ascii_draw.hpp"

int main()
{
  std::cout << "TERMINAL PAINT" << "\n";

  using namespace terminalPaint;

  int err = 0;
  size_t size = 0;
  Figure ** f = new Figure* [size];
    try {
      Figure * f1 = new LineH(-1, 0, -12);
      Figure * f2 = new LineV(1, 0, -12);
      extendFig(&f, f1, size);
      extendFig(&f, f2, size);
      displayCanvas(f, size);

      std::cout << "\n\n";
      f[0]->move(3, 0);
      displayCanvas(f, size);

      std::cout << "\n\n";
      f[1]->move(-3, 0);
      displayCanvas(f, size);

      std::cout << "\n\n";
      f[1]->move(0, 4);
      displayCanvas(f, size);

  } catch (...) {
    err = 1;
    std::cerr << "Error!\n";
  }

  return err;
}