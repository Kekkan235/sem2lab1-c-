#ifndef ABITURIENT_H
#define ABITURIENT_H

#include <string>

using namespace std;
struct Abiturient {
    string name;
    int examScore;
    double averageGrade;
    bool hasMedal;

    void print() const;
};

#endif