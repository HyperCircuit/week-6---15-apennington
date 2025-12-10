#include <iostream>
#include <vector>
#include <string>
#include <iomanip>
#include <limits>
#include <algorithm> 

using namespace std;

struct Student {
    string firstName;
    string lastName;
    char districtCode; 
    int enrolledCredits;
    double tuitionBalance;
};


double computeTuition(char districtCode, int enrolledCredits);
void displayStudents(const vector<Student>& students); 

int main() {
    
    vector<Student> students;
    Student currentStudent;

    cout << "Enter student data (First Name, Last Name, District Code [I/O], Credits)." << endl;
    cout << "Press Ctrl+Z and then Enter to stop input." << endl;

    while (cout << "\nEnter First Name: " && cin >> currentStudent.firstName) {
        cout << "Enter Last Name: ";
        cin >> currentStudent.lastName;

        while (true) {
            cout << "Enter District Code (I or O): ";
            cin >> currentStudent.districtCode;
            currentStudent.districtCode = toupper(currentStudent.districtCode);

            if (currentStudent.districtCode == 'I' || currentStudent.districtCode == 'O') {
                break; 
            }
            else {
                cout << "Invalid code. Please enter 'I' or 'O'." << endl;
            }
        }

        while (true) {
            cout << "Enter Enrolled Credit Hours: ";
            if (!(cin >> currentStudent.enrolledCredits) || currentStudent.enrolledCredits <= 0) {
                cout << "Invalid credits. Must be a positive integer." << endl;
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max()); 
                continue;
            }
            break;
        }

        currentStudent.tuitionBalance = computeTuition(currentStudent.districtCode, currentStudent.enrolledCredits);

        students.push_back(currentStudent);
    }

    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max());

    displayStudents(students);

    return 0;
}

double computeTuition(char districtCode, int enrolledCredits) {
    const double rateInDistrict = 250.00;
    const double rateOutDistrict = 500.00;
    double tuitionOwed;

    if (toupper(districtCode) == 'I') {
        tuitionOwed = enrolledCredits * rateInDistrict;
    }
    else {
        tuitionOwed = enrolledCredits * rateOutDistrict;
    }

    return tuitionOwed;
}

void displayStudents(const vector<Student>& students) {
    cout << fixed << setprecision(2); 

    cout << left << setw(20) << "Name" << right << setw(15) << "District Code" << right << setw(10) << "Credits" << right << setw(15) << "Tuition Owed" << endl;
    cout << setfill('-') << setw(60) << "" << setfill(' ') << endl;

    for (const auto& s : students) {
        cout << left << setw(20) << (s.firstName + " " + s.lastName) << right << setw(15) << s.districtCode << right << setw(10) << s.enrolledCredits << right << setw(15) << s.tuitionBalance << endl;
    }

    cout << "Total number of students processed: " << students.size() << endl;
}