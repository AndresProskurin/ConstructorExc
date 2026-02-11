#include <iostream>
#include "Shape.h"
#include "Triangle.h"
#include "Quadrangle.h"
#include "RightTriangle.h"
#include "IsoscelesTriangle.h"
#include "EquilateralTriangle.h"
#include "Parallelogram.h"
#include "Rectangle.h"
#include "Rhombus.h"
#include "Square.h"


void printInfo(Shape* s) {
    s->printInfo();
}

int main() {
    try
    {
        Triangle triangle(10, 20, 30, 60, 80, 40);
        std::cout << "Треугольник:" << std::endl;
        printInfo(&triangle);
        std::cout << std::endl;
        EquilateralTriangle equilateralTriangle(30, 30, 30, 60, 60, 30);
        std::cout << "Равносторонний треугольник:" << std::endl;
        printInfo(&equilateralTriangle);
        std::cout << std::endl;
    }

    catch(const FigureCreationException& e)
    {
        std::cout << "Ошибка создания фигуры. " << e.what() << std::endl;
    }

    catch(const std::exception& e)
    {
        std::cout << "Ошибка создания фигуры. " << e.what() << std::endl;
    }

    catch(...)
    {
        std::cout << "Неизвестная ошибка при создании фигуры." << std::endl;
    }

    

    
    return 0;
}