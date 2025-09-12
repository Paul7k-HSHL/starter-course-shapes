//
// Created by Siebenkaess on 10.09.2025.
//

#ifndef UTIL_H
#define UTIL_H


struct float2 {
    float x,y;

    float2() {
        x = y = 0;
    }
    float2(const float value) {
        x = y = value;
    }
    float2(const float x, const float y) {
        this->x = x;
        this->y = y;
    }

    float length() {
        return sqrt(x*x + y*y);
    }

    float2 normalize() {
        float length = this->length();
        return {x / length, y / length};
    }

    float2 operator+(float2 other) const {
        return {this->x + other.x, this->y + other.y};
    }
    float2 operator-(float2 other) const {
        return {this->x - other.x, this->y - other.y};
    }
    bool operator==(float2 other) const {
        return this->x == other.x && this->y == other.y;
    }
    bool operator!=(float2 other) const {
        return this->x != other.x || this->y != other.y;
    }
};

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

    float length() {
        return sqrt(x*x + y*y);
    }

    float2 normalize() {
        float length = this->length();
        return {static_cast<float>(x) / length, static_cast<float>(y) / length};
    }

    int2 operator+(int2 other) const {
        return {this->x + other.x, this->y + other.y};
    }
    int2 operator-(int2 other) const {
        return {this->x - other.x, this->y - other.y};
    }
    bool operator==(int2 other) const {
        return this->x == other.x && this->y == other.y;
    }
    bool operator!=(int2 other) const {
        return this->x != other.x || this->y != other.y;
    }

    float2 to_float2() {
        return {static_cast<float>(x),static_cast<float>(y)};
    }
};



#endif //UTIL_H
