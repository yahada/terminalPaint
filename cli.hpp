#ifndef CLI
#define CLI
#include "ascii_draw.hpp"
#include <iomanip>

namespace terminalPaint {
  struct terminalPrint{
    terminalPrint(int err, Figure ** f, size_t size);
    void lineh(std::ostream& os, std::istream& is, int& len);
    void linev(std::ostream& os, std::istream& is, int& len);
    void shwcnv(std::ostream&, std::istream&, int&);

    private:
      int err_;
      Figure ** f_;
      size_t size_;
  };
}


#endif