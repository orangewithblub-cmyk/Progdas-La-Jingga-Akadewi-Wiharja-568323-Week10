#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

struct studentType {
    string studentFName;
    string studentLName;
    int testScore;
    char grade;
};

// a. Data yang dapat diubah sesuai kebutuhan
void getData(studentType students[], int &size) {
    size = 10;
    studentType temp[10] = {
        {"Citra", "Bunga", 83, ' '},
        {"Putri", "Alifia", 91, ' '},
        {"Dani", "Rahma", 89, ' '},
        {"Dian", "Sari", 76, ' '},
        {"Eko", "Susilo", 59, ' '},
        {"Nur", "Ayu", 100, ' '},
        {"Gilang", "Putra", 68, ' '},
        {"Hana", "Maria", 95, ' '},
        {"Intan", "Syalsa", 100, ' '},
        {"Baksa", "Andre", 73, ' '}
    };
    for (int i = 0; i < size; i++) {
        students[i] = temp[i];
    }
}

// b. Fungsi untuk memberikan grade berdasarkan nilai siswa
void assignGrade(studentType students[], int size) {
    for (int i = 0; i < size; i++) {
        int score = students[i].testScore;
        if (score >= 90)
            students[i].grade = 'A';
        else if (score >= 80)
            students[i].grade = 'B';
        else if (score >= 70)
            students[i].grade = 'C';
        else if (score >= 60)
            students[i].grade = 'D';
        else
            students[i].grade = 'E';
    }
}

// c. Fungsi mencari skor tertinggi
int findHighestScore(studentType students[], int size) {
    int highest = students[0].testScore;
    for (int i = 1; i < size; i++) {
        if (students[i].testScore > highest)
            highest = students[i].testScore;
    }
    return highest;
}

// d. Fungsi menampilkan siswa dengan nilai tertinggi
void printHighestStudents(studentType students[], int size, int highest) {
    cout << "\nStudents having the highest test score (" << highest << "):\n";
    for (int i = 0; i < size; i++) {
        if (students[i].testScore == highest) {
            cout << students[i].studentLName << ", " << students[i].studentFName << endl;
        }
    }
}

// Fungsi menampilkan seluruh data siswa dalam format sesuai soal
void printAll(studentType students[], int size) {
    cout << left << setw(25) << "Name"
         << setw(10) << "Test Score"
         << setw(8) << "Grade" << endl;
    cout << "----------------------------------------\n";
    for (int i = 0; i < size; i++) {
        cout << left << setw(25)
             << (students[i].studentLName + ", " + students[i].studentFName)
             << setw(10) << students[i].testScore
             << setw(8) << students[i].grade << endl;
    }
}

int main() {
    const int MAX = 20;
    studentType students[MAX];
    int size = 0;

    getData(students, size);
    assignGrade(students, size);
    int highest = findHighestScore(students, size);

    cout << "STUDENT TEST RESULTS\n";
    cout << "====================\n";
    printAll(students, size);
    printHighestStudents(students, size, highest);

    return 0;
}
