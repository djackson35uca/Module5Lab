#include "Picture.h"

Picture::Picture(int width, int height) {
    if (width < 0)  width = 0;
    if (height < 0) height = 0;
    pixels.assign(height, std::vector<Color>(width, Color(255, 255, 255)));
}

void Picture::setPixel(int x, int y, const Color& c) {
    if (y >= 0 && y < (int)pixels.size() && !pixels.empty()
        && x >= 0 && x < (int)pixels[0].size()) {
        pixels[y][x] = c;
    }
}

int Picture::getWidth() const { return pixels.empty() ? 0 : (int)pixels[0].size(); }
int Picture::getHeight() const { return (int)pixels.size(); }

std::ostream& operator<<(std::ostream& os, const Picture& pic) {
    for (const auto& row : pic.pixels) {
        for (const auto& px : row) os << px;
        os << '\n';
    }
    return os;
}
