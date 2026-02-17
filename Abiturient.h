#ifndef ABITURIENT_H
#define ABITURIENT_H

#include <string>

struct Abiturient {
    std::string name;
    int examScore;
    double averageGrade;
    bool hasMedal;

    void print() const;
};

#endif