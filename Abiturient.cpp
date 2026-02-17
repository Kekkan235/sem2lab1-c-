#include "Abiturient.h"
#include <iostream>

void Abiturient::print() const {
    std::cout << "Name: " << name
        << ", Exam Score: " << examScore
        << ", Average Grade: " << averageGrade
        << ", Medal: " << (hasMedal ? "Yes" : "No")
        << std::endl;
}