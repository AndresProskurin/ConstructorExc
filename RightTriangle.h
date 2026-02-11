#pragma once
#include "Triangle.h"
#include "FigureCreationException.h"


class RightTriangle : public Triangle {
    public:
        RightTriangle(int a, int b, int c, int A, int B);
        RightTriangle(int a, int b, int c, int A, int B, int C);
};