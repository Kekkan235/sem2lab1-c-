#include <iostream>
#include <fstream>
#include <vector>
#include <algorithm>
#include "Abiturient.h"

using namespace std;
void readFromFile(const string& filename, vector<Abiturient>& abiturients) {
    ifstream file(filename);
    if (!file.is_open()) {
        cerr << "Error opening file!" << endl;
        return;
    }

    Abiturient temp;
    while (file >> temp.name >> temp.examScore >> temp.averageGrade >> temp.hasMedal) {
        abiturients.push_back(temp);
    }
    file.close();
}

void bubbleSortByScore(vector<Abiturient>& arr) {
    int n = arr.size();
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j].examScore < arr[j + 1].examScore) {
                swap(arr[j], arr[j + 1]);
            }
        }
    }
}

void bubbleSortByName(vector<Abiturient>& arr) {
    int n = arr.size();
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j].name > arr[j + 1].name) {
                swap(arr[j], arr[j + 1]);
            }
        }
    }
}

int main() {
    vector<Abiturient> abiturients;

    readFromFile("data.txt", abiturients);

    cout << "Original data:" << endl;
    for (const auto& a : abiturients) {
        a.print();
    }

    // Сортировка по examScore (убывание)
    bubbleSortByScore(abiturients);
    cout << "\nSorted by Exam Score (descending):" << endl;
    for (const auto& a : abiturients) {
        a.print();
    }

    // Сортировка по name (возрастание)
    bubbleSortByName(abiturients);
    cout << "\nSorted by Name (ascending):" << endl;
    for (const auto& a : abiturients) {
        a.print();
    }

    return 0;
}