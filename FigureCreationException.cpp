#include "FigureCreationException.h"


FigureCreationException::FigureCreationException(std::string message) : std::domain_error(message) {}  
