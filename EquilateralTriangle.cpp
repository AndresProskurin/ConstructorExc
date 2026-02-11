#include "EquilateralTriangle.h"



EquilateralTriangle::EquilateralTriangle(int a) : Triangle(a, a, a, 60, 60, 60) {
}

EquilateralTriangle::EquilateralTriangle(int a, int b, int c, int A, int B, int C) : Triangle(a, b, c, A, B, C) {
    if (a != b || b != c) {
        throw FigureCreationException("Стороны равностороннего треугольника должны быть равны");
    }
    if (A != 60 || B != 60 || C != 60) {
        throw FigureCreationException("Углы равностороннего треугольника должны быть равны 60 градусам");
    }
}