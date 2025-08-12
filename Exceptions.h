#ifndef EXCEPTIONS_H
#define EXCEPTIONS_H

#include <stdexcept>
#include <string>

struct FileNotFoundException : public std::runtime_error {
    explicit FileNotFoundException(const std::string& msg) : std::runtime_error(msg) {}
};
struct ColorFileFormatException : public std::runtime_error {
    explicit ColorFileFormatException(const std::string& msg) : std::runtime_error(msg) {}
};
struct CoordinateOutOfRangeException : public std::runtime_error {
    explicit CoordinateOutOfRangeException(const std::string& msg) : std::runtime_error(msg) {}
};
struct ColorVectorOutOfRangeException : public std::runtime_error {
    explicit ColorVectorOutOfRangeException(const std::string& msg) : std::runtime_error(msg) {}
};

#endif
