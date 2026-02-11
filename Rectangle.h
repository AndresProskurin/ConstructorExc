#pragma once
#include "Parallelogram.h"
class Rectangle : public Parallelogram {
    public:
        Rectangle(int a, int b);
        Rectangle(int a, int b, int c, int d, int A, int B, int C, int D);
};