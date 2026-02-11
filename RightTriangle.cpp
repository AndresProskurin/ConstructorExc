#include "RightTriangle.h"

RightTriangle::RightTriangle(int a, int b, int c, int A, int B) : Triangle(a, b, c, A, B, 90) {}

RightTriangle::RightTriangle(int a, int b, int c, int A, int B, int C) : Triangle(a, b, c, A, B, C) {
    if (C != 90) {
        throw FigureCreationException("Угол C должен быть равен 90 градусам для прямого треугольника.");
    }
}
