#include <iostream>
#include <string>
#include <limits> 
using namespace std;


double calculatempg(double miles, double gallons) {
    if (gallons == 0) {
        return 0.0; 
    }
    return miles / gallons;
}


double calculategascost(double gallons) {
    const double cpg = 3.50;
    return gallons * cpg;
}

int main() {
   string city;
    double miles;
    double gallons;
    double totalGasCost = 0.0;

    cout << "Enter trip details (Ctrl+Z to stop):" << endl;

    while (cout << "Destination City: " && getline(cin, city)) {
        cout << "Miles Traveled: ";
        while (!(cin >> miles)) {
            cout << "Invalid input. Please enter a number for miles: ";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max());
        }

        cout << "Gallons Used: ";
        while (!(cin >> gallons)) {
            cout << "Invalid input. Please enter a number for gallons: ";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max());
        }

       
        cin.ignore(numeric_limits<streamsize>::max());

        double mpg = calculatempg(miles, gallons);
        double gasCost = calculategascost(gallons);
        totalGasCost += gasCost;

        cout << "Destination City: " << city << "Miles Per Gallon: " << mpg << "Cost of Gas: $" << gasCost << endl;
    }

   cout << "Total Gas Cost for all trips: $" << totalGasCost << endl;

    return 0;
}