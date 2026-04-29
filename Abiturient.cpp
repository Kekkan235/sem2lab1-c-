#include "Abiturient.h"
#include <iostream>

using namespace std;
void Abiturient::print() const {
    cout << "Name: " << name
        << ", Exam Score: " << examScore
        << ", Average Grade: " << averageGrade
        << ", Medal: " << (hasMedal ? "Yes" : "No")
        << endl;
}