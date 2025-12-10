#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>
using namespace std;

const int array_size = 10;

struct employee {
    string firstname;
    string lastname;
    double salary;
};

void displayemployees(const employee employees[], int size) {
    cout << endl; 
    for (int i = 0; i < size; ++i) {
        cout << employees[i].firstname << " " << employees[i].lastname
            << ", Salary: $" << fixed << setprecision(2) << employees[i].salary << endl;
    }
}

int searchbylastname(const employee employees[], int size, const string& targetlastname) {
    for (int i = 0; i < size; ++i) {
        if (employees[i].lastname == targetlastname) {
            return i;
        }
    }
    return -1; 
}

int main() {
    employee employees[array_size];
    string filename = "employee_data.txt";

    ifstream infile(filename);
    if (!infile.is_open()) {
        cout << "Error opening data file: " << filename << endl;
        cout << "Please ensure 'employee_data.txt' is in the same directory as the program." << endl;
        return 1;
    }

    for (int i = 0; i < array_size; ++i) {
        if (!(infile >> employees[i].firstname >> employees[i].lastname >> employees[i].salary)) {
            cout << "Error reading data for employee " << i + 1 << " or file has fewer than 10 entries." << endl;
            break;
        }
    }
    infile.close();

    cout << "--- All Employees ---";
    displayemployees(employees, array_size);

    string searchname;
    int foundindex;

    while (true) {
        cout << "Enter a last name to search for (or ctrl+z to exit): ";
        cin >> searchname;

        if (searchname == "ctrl+z") {
            break;
        }

        foundindex = searchbylastname(employees, array_size, searchname);

        if (foundindex != -1) {
            cout << "Found: "
                << employees[foundindex].firstname << " "
                << employees[foundindex].lastname << ", Salary: $"
                << fixed << setprecision(2) << employees[foundindex].salary << endl;
        }
        else {
            cout << "Error: " << searchname << " Not Found";
        }
    }

    return 0;
}