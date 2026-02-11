#include "Parallelogram.h"

Parallelogram::Parallelogram(int a, int b, int A, int B) : Quadrangle(a, b, a, b, A, B, A, B) {}

Parallelogram::Parallelogram(int a, int b, int c, int d, int A, int B, int C, int D) : Quadrangle(a, b, c, d, A, B, C, D) {
    if (A != C || B != D) {
        throw FigureCreationException("Противоположные углы параллелограмма должны быть равны");
    }
    if (a != c || b != d) {
        throw FigureCreationException("Противоположные стороны параллелограмма должны быть равны");
    }
}