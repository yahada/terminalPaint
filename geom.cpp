#include "geom.hpp"
#include <cstddef>
#include <iostream>

bool terminalPaint::operator == (p_t a, p_t b) {
    return a.x_ == b.x_ && a.y_ == b.y_;
}

bool terminalPaint::operator != (p_t a, p_t b) {
    return !(a == b);
}

