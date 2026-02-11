#pragma once
#include "Rhombus.h"

class Square : public Rhombus {
    public:
        Square(int a);
        Square(int a, int b, int c, int d, int A, int B, int C, int D);
};