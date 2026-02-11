#include "Rhombus.h"

Rhombus::Rhombus(int a, int A, int B) : Parallelogram(a, a, A, B) {}

Rhombus::Rhombus(int a, int b, int c, int d, int A, int B, int C, int D) : Parallelogram(a, b, c, d, A, B, C, D) {
    if (a != b || a != c || a != d) {
        throw FigureCreationException("Все стороны ромба должны быть равны");
    }
    if (A != C || B != D) {
        throw FigureCreationException("Противоположные углы ромба должны быть равны");
    }
}