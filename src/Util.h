//
// Created by Siebenkaess on 10.09.2025.
//

#ifndef UTIL_H
#define UTIL_H

struct int2 {
    int x,y;

    int2() {
        x = y = 0;
    }
    int2(const int value) {
        x = y = value;
    }
    int2(const int x, const int y) {
        this->x = x;
        this->y = y;
    }
};



#endif //UTIL_H
