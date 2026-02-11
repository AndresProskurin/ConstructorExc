#pragma once
#include <exception>
#include <stdexcept>
#include <iostream>

class FigureCreationException : public std::domain_error
{
public:
    FigureCreationException(std::string message);    
};