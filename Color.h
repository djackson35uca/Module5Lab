#ifndef COLOR_H
#define COLOR_H

#include <iostream>

class Color {
    int r, g, b;
public:
    Color(int red = 255, int green = 255, int blue = 255);
    int  R() const { return r; }
    int  G() const { return g; }
    int  B() const { return b; }

    void setR(int v) { r = v; }
    void setG(int v) { g = v; }
    void setB(int v) { b = v; }

    void clamp();                      // bring each channel into [0,255]
    friend std::ostream& operator<<(std::ostream& os, const Color& c);  // prints symbol (R,B,V, etc.)
};

#endif
