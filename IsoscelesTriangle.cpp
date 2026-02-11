#include "IsoscelesTriangle.h"
IsoscelesTriangle::IsoscelesTriangle(int a, int b, int A, int B) : Triangle(a, b, a, A, B, A) {}
IsoscelesTriangle::IsoscelesTriangle(int a, int b, int c, int A, int B, int C) : Triangle(a, b, c, A, B, C) {
    if (a != c || A != C) {
        throw FigureCreationException("Невозможно создать равнобедренный треугольник. Стороны и углы не соответствуют требованиям.");
    }
}