#include <iostream>

#include "src/console-canvas/ConsoleCanvas.h"

class Box {
public:
    int2 size, position;

    Box(int2 size, int2 position) {
        this->size = size;
        this->position = position;
    }

    void draw(ConsoleCanvas& canvas) {

        for (int y = 0; y < size.y; y++) {
            for (int x = 0; x < size.x; x++) {
                int2 element_position = int2(position.x + x, position.y + y);
                canvas.setElement(element_position,'X');
            }
        }
        canvas.drawWithBorder('+');
    }
};

class Circle {
public:
    float radius;
    int2 position;

    Circle(float radius, int2 position) {
        this->radius = radius;
        this->position = position;
    }

    void draw(ConsoleCanvas& canvas) {
        int2 canvas_size = canvas.getSize();
        for (int y = 0; y < canvas_size.y; y++) {
            for (int x = 0; x < canvas_size.x; x++) {
                float distance = sqrt((position.x - x)*(position.x - x) + (position.y - y)*(position.y - y));
                if (distance <= radius) {
                    canvas.setElement(int2(x,y),'O');
                }
            }
        }
        canvas.drawWithBorder('+');
    }
};

int main() {
    ConsoleCanvas canvas = ConsoleCanvas(10,20);
    Box box = Box(int2(6,4),int2(3,2));
    Circle circle = Circle(3.2, int2(10,6));

    circle.draw(canvas);
    box.draw(canvas);
    circle.position = int2(2,2);
    circle.radius = 2.4;
    circle.draw(canvas);
    box.position = int2(13,3);
    box.draw(canvas);

    return 0;
}