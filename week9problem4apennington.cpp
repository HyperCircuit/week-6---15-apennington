#include <iostream>
#include <string>
#include <limits> 

using namespace std;

double getpayrate(char jobcode) {
    switch (jobcode) {
    case 'L':
    case 'l':
        return 25.0;
    case 'A':
    case 'a':
        return 30.0;
    case 'J':
    case 'j':
        return 50.0;
    default:
        return 0.0;
    }
}

double calculategrosspay(double hoursworked, double payrate) {
    double grosspay;
    if (hoursworked > 40) {
        double regularpay = 40 * payrate;
        double overtimehours = hoursworked - 40;
        double overtimepay = overtimehours * payrate * 1.5;
        grosspay = regularpay + overtimepay;
    }
    else {
        grosspay = hoursworked * payrate;
    }
    return grosspay;
}

int main() {
    string lastname;
    char jobcode;
    double hoursworked;
    double totalgrosspay = 0.0;

    cout << "Enter employee details (lastname, jobcode, hoursworked)." << endl;
    cout << "Press Ctrl+Z to stop." << endl;

    while (cin >> lastname >> jobcode >> hoursworked) {
        
        double grossPay = calculategrosspay(hoursworked, getpayrate(jobcode));
        double payrate = getpayrate(jobcode);

        if (payrate == 0.0) {
            cout << "Invalid job code for " << lastname << ". Please enter L, A, or J." << endl;
           
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max());
            continue;
        }

        totalgrosspay += grossPay;
        cout << "Employee: " << lastname << ", Gross Pay: $" << grossPay << endl;
    }

    cout << "Total of all gross pay: $" << totalgrosspay << endl;

    return 0;
}