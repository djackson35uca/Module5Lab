#include "Color.h"

Color::Color(int red, int green, int blue) : r(red), g(green), b(blue) {}

void Color::clamp() {
    auto fix = [](int& v) { if (v < 0) v = 0; if (v > 255) v = 255; };
    fix(r); fix(g); fix(b);
}

// Symbol mapping as specified in the prompt
std::ostream& operator<<(std::ostream& os, const Color& c) {
    if (c.R() == c.G() && c.G() == c.B()) {
        if (c.R() > 250) return os << 'W';
        if (c.R() < 50)  return os << 'D';
        return os << 'G';
    }
    // Red dominant (or ties including red)
    if (c.R() >= c.G() && c.R() >= c.B()) {
        if (c.R() == c.B()) return os << 'P'; // red & blue tie
        if (c.R() == c.G()) return os << 'Y'; // red & green tie
        return os << 'R';
    }
    // Blue dominant (or tie with green)
    if (c.B() >= c.R() && c.B() >= c.G()) {
        if (c.B() == c.G()) return os << 'T'; // teal
        return os << 'B';
    }
    // Green dominant
    return os << 'V';
}
