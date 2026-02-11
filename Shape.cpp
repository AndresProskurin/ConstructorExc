#include "Shape.h"

Shape::Shape() : sideCnt(0) {}
int Shape::sideCount() {
    return sideCnt;
}

Shape::Shape(int sideCnt) : sideCnt(sideCnt) {
    if (sideCnt < 0) {
        throw FigureCreationException("Количество сторон не может быть отрицательным.");
    }
}

void Shape::printInfo() {}