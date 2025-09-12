//
// Created by Siebenkaess on 29.08.2025.
//

#ifndef CONSOLECANVAS_H
#define CONSOLECANVAS_H

#include <bits/stdc++.h>
#include <iostream>
#include <string>
#include <vector>

#include "../Util.h"

class ConsoleCanvas {
private:
    int2 _size;
    std::vector<char> _canvas;

    int unwrap(int2 coordinate) {
        if (!inRange(coordinate))
            return -1;

        return unwrap_unsafe(coordinate);
    }

    int unwrap_unsafe(int2 coordinate) {
        return coordinate.x + (coordinate.y * _size.x);
    }

    bool inRange(int2 coordinate) {
        if (coordinate.x < 0 || coordinate.y < 0)
            return false;
        if (coordinate.x >= _size.x || coordinate.y >= _size.y)
            return false;

        return true;
    }


public:
    ConsoleCanvas(int height, int width) {
        if (height <= 0)
            height = 1;
        if (width <= 0)
            width = 1;
        _size.x = width;
        _size.y = height;
        _canvas = std::vector<char>(_size.x * _size.y, ' ');
    }

    int2 getSize(){ return _size; }

    void clear() {
        const int buffer_size = _size.x * _size.y;
        _canvas.clear();
        _canvas = std::vector<char>(buffer_size, ' ');
    }

    void setElement(int2 position, char character) {
        if (!inRange(position))
            return;

        const int buffer_position = unwrap_unsafe(position);
        _canvas[buffer_position] = character;
    }

    void draw() {
        for (int y = (_size.y - 1); y >= 0; y--) {
            std::string line = "";
            for (int x = 0; x < _size.x; x++) {
                line += _canvas[unwrap_unsafe(int2(x,y))];
                line += "-";
            }
            std::cout << line << std::endl;
        }
    }
    void drawWithBorder(char borderChar) {
        for (int y = (_size.y); y >= -1; y--) {
            std::string line = "";
            for (int x = -1; x < (_size.x + 1); x++) {
                if (inRange(int2(x,y)))
                    line += _canvas[unwrap_unsafe(int2(x,y))];
                else
                    line += borderChar;
                line += ' ';
            }
            std::cout << line << std::endl;
        }
    }
};



#endif //CONSOLECANVAS_H
