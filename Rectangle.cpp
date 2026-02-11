#include "Rectangle.h"

Rectangle::Rectangle(int a, int b) : Parallelogram(a, b, 90, 90) {}

Rectangle::Rectangle(int a, int b, int c, int d, int A, int B, int C, int D) : Parallelogram(a, b, c, d, A, B, C, D) {
    if (A != 90 || B != 90 || C != 90 || D != 90) {
        throw FigureCreationException("Углы прямоугольника должны быть равны 90 градусам");
    }
    if (a != c || b != d) {
        throw FigureCreationException("Противоположные стороны прямоугольника должны быть равны");
    }
} 