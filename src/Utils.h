#include "Search.h"
#ifndef UTILS_H
#define UTILS_H

#include <iostream>
#include <string>

inline int readInt(const std::string& prompt) {
    std::string line;
    while (true) {
        std::cout << prompt;
        std::getline(std::cin, line);
        try {
            size_t pos;
            int value = std::stoi(line, &pos);
            if (pos == line.size()) return value;
        } catch (...) {}
        std::cout << "Shkruani nje numer te vlefshem.\n";
    }
}

inline std::string readLine(const std::string& prompt) {
    std::string line;
    std::cout << prompt;
    std::getline(std::cin, line);
    return line;
}

#endif