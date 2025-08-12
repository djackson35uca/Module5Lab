#include "PictureLoader.h"
#include <fstream>
#include <iostream>
#include <tuple>
#include <vector>

static void logClampMsg(int x, int y, const char* name, int value) {
    if (value < 0) {
        std::cerr << "Error! X: " << x << " Y: " << y
            << " " << name << " value too low: min: 0, actual: " << value << ".\n";
    }
    else if (value > 255) {
        std::cerr << "Error! X: " << x << " Y: " << y
            << " " << name << " value too high: max: 255, actual: " << value << ".\n";
    }
}

Picture loadPictureFromFile(const std::string& filename) {
    std::ifstream in(filename);
    if (!in) throw FileNotFoundException("File not found: " + filename);

    // First pass
    std::vector<std::tuple<int, int, int, int, int>> rows;
    rows.reserve(1024);

    int x, y, r, g, b;
    while (true) {
        if (!(in >> x >> y >> r >> g >> b)) break;
        rows.emplace_back(x, y, r, g, b);
    }
    if (!in.eof() && in.fail()) {
        throw ColorFileFormatException("Bad file format while reading color vectors.");
    }

    // Determine required size 
    int maxX = -1, maxY = -1;
    for (auto& t : rows) {
        int px, py; std::tie(px, py, std::ignore, std::ignore, std::ignore) = t;
        if (px >= 0 && py >= 0) { if (px > maxX) maxX = px; if (py > maxY) maxY = py; }
    }
    if (maxX < 0 || maxY < 0) {
        
        return Picture(0, 0);
    }
    Picture pic(maxX + 1, maxY + 1);

    
    for (auto& t : rows) {
        std::tie(x, y, r, g, b) = t;
        //second pass
        if (x < 0 || y < 0) {
            std::cerr << "Coordinate out of range (negative). Skipping pixel at ("
                << x << "," << y << ").\n";
            continue;
        }

        // Log issues and clamp
        logClampMsg(x, y, "Red", r);
        logClampMsg(x, y, "Green", g);
        logClampMsg(x, y, "Blue", b);

        Color c(r, g, b);
        c.clamp();
        pic.setPixel(x, y, c);
    }

    return pic;
}
