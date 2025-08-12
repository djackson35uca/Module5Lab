#ifndef PICTURE_H
#define PICTURE_H

#include <vector>
#include <iostream>
#include "Color.h"

class Picture {
    std::vector<std::vector<Color>> pixels; // [row=y][col=x]
public:
    Picture(int width, int height);                 // initialize to white
    void setPixel(int x, int y, const Color& c);    // safe set (ignored if out of bounds)
    int  getWidth()  const;
    int  getHeight() const;

    friend std::ostream& operator<<(std::ostream& os, const Picture& pic);
};

#endif
