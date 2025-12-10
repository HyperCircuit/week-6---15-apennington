#include <iostream>
#include <vector>
#include <string>
#include <iomanip>
#include <limits>
using namespace std;

double calculateGrossPay(double hours, double rate);

struct Employee {
    string firstName;
    string lastName;
    double hours;
    double rate;
    double grossPay;
}; 

int main() {
    int numEmployees;

    cout << "Enter the number of employees: ";
    if (!(cin >> numEmployees) || numEmployees <= 0) {
        cout << "Invalid input. Please enter a positive number." << endl;
        return 1;
    }

    cin.ignore(numeric_limits<streamsize>::max());

    vector<Employee> employees(numEmployees);

    for (int i = 0; i < numEmployees; ++i) {
        cout << "Enter data for Employee " << (i + 1) << ":" << endl;

        cout << "  First Name: ";
        getline(cin, employees[i].firstName);

        cout << "  Last Name: ";
        getline(cin, employees[i].lastName);

        while (true) {
            cout << "  Hours Worked: ";
            if (!(cin >> employees[i].hours) || employees[i].hours < 0) {
                cout << "Invalid hours. Must be a non-negative number." << endl;
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max());
                continue;
            }

            cout << "  Hourly Rate: $";
            if (!(cin >> employees[i].rate) || employees[i].rate < 0) {
                cout << "Invalid rate. Must be a non-negative number." << endl;
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max());
                continue;
            }
            break;
        }


        employees[i].grossPay = calculateGrossPay(employees[i].hours, employees[i].rate);
    }

    cout << fixed << setprecision(2);

    cout << left << setw(20) << "Name" << right << setw(8) << "Hours" << right << setw(8) << "Rate" << right << setw(12) << "Gross Pay" << endl;

    cout << setfill('-') << setw(48) << "" << setfill(' ') << endl;


    for (const auto& emp : employees) {
        cout << left << setw(20) << (emp.firstName + " " + emp.lastName) << right << setw(8) << emp.hours << right << setw(8) << emp.rate << right << setw(12) << emp.grossPay << endl;
    }

    return 0;
}

double calculateGrossPay(double hours, double rate)
{
    const double standardHours = 40.0;
    const double overtimeRateMultiplier = 1.5;
    double grossPay;

    if (hours <= standardHours) {
        grossPay = hours * rate;
    }
    else {
        double regularPay = standardHours * rate;
        double overtimeHours = hours - standardHours;
        double overtimePay = overtimeHours * rate * overtimeRateMultiplier;
        grossPay = regularPay + overtimePay;
    }

    return grossPay;
}