#include <iostream>
#include <fstream>
#include <vector>
#include <algorithm>
#include "Abiturient.h"

void readFromFile(const std::string& filename, std::vector<Abiturient>& abiturients) {
    std::ifstream file(filename);
    if (!file.is_open()) {
        std::cerr << "Error opening file!" << std::endl;
        return;
    }

    Abiturient temp;
    while (file >> temp.name >> temp.examScore >> temp.averageGrade >> temp.hasMedal) {
        abiturients.push_back(temp);
    }
    file.close();
}

void bubbleSortByScore(std::vector<Abiturient>& arr) {
    int n = arr.size();
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j].examScore < arr[j + 1].examScore) {
                std::swap(arr[j], arr[j + 1]);
            }
        }
    }
}

void bubbleSortByName(std::vector<Abiturient>& arr) {
    int n = arr.size();
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j].name > arr[j + 1].name) {
                std::swap(arr[j], arr[j + 1]);
            }
        }
    }
}

int main() {
    std::vector<Abiturient> abiturients;

    readFromFile("data.txt", abiturients);

    std::cout << "Original data:" << std::endl;
    for (const auto& a : abiturients) {
        a.print();
    }

    // Сортировка по examScore (убывание)
    bubbleSortByScore(abiturients);
    std::cout << "\nSorted by Exam Score (descending):" << std::endl;
    for (const auto& a : abiturients) {
        a.print();
    }

    // Сортировка по name (возрастание)
    bubbleSortByName(abiturients);
    std::cout << "\nSorted by Name (ascending):" << std::endl;
    for (const auto& a : abiturients) {
        a.print();
    }

    return 0;
}