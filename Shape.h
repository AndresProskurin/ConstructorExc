#pragma once    
#include "FigureCreationException.h"
#include <iostream>


class Shape {

    protected:
        int sideCnt{};
    public:
        Shape();
        Shape(int sideCnt);
        int sideCount();
        
        virtual void printInfo();
    };
