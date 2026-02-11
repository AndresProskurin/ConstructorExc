#include "Square.h"

Square::Square(int a) : Rhombus(a, 90, 90) {}

Square::Square(int a, int b, int c, int d, int A, int B, int C, int D) : Rhombus(a, b, c, d, A, B, C, D) {
    if (a != b || a != c || a != d) {
        throw FigureCreationException("Все стороны квадрата должны быть равны");
    }
    if (A != 90 || B != 90 || C != 90 || D != 90) {
        throw FigureCreationException("Углы квадрата должны быть равны 90 градусам");
    }
}