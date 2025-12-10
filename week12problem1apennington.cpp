#include <iostream>
#include <iomanip>
#include <string>
#include <fstream> 
using namespace std;

struct student {
    string firstname;
    string lastname;
    double gpa;
};

int readstudentdata(student students[], int size, const string& filename);
void displaystudents(const student students[], int size);
void displaystudentsreverse(const student students[], int size);


const int max_students = 10;

int main() {
    student students[max_students];
    int actualstudentcount = 0;
    string filename = "students.txt";

    actualstudentcount = readstudentdata(students, max_students, filename);

    if (actualstudentcount == 0) {
        cout << "No student data was read. Exiting program." << endl;
        return 1; 
    }

    cout << "--- Student Data (Normal Order, " << actualstudentcount << " records) ---" << endl;
    displaystudents(students, actualstudentcount);

    cout << "--- Student Data (Reverse Order, " << actualstudentcount << " records) ---" << endl;
    displaystudentsreverse(students, actualstudentcount);

    return 0;
}

int readstudentdata(student students[], int size, const string& filename) {
    ifstream infile(filename); 
    int count = 0;

    if (!infile.is_open()) {
        cout << "Error: Unable to open file " << filename << endl;
        return 0;
    }

    while (count < size && (infile >> students[count].firstname >> students[count].lastname >> students[count].gpa)) {
        count++;
    }

    infile.close(); 
    return count;   
}

void displaystudents(const student students[], int size) {
    cout << fixed << setprecision(2);
    for (int i = 0; i < size; ++i) {
        cout << left << setw(10) << students[i].firstname
            << left << setw(12) << students[i].lastname
            << right << setw(5) << students[i].gpa << endl;
    }
}

void displaystudentsreverse(const student students[], int size) {
    cout << fixed << setprecision(2);
    for (int i = size - 1; i >= 0; --i) {
        cout << left << setw(10) << students[i].firstname
            << left << setw(12) << students[i].lastname
            << right << setw(5) << students[i].gpa << endl;
    }
}