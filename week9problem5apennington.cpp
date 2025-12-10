#include <iostream>
#include <string>
#include <limits> 
using namespace std;

double getcostpercredithour(char districtcode) {
    if (districtcode == 'I' || districtcode == 'i') {
        return 250.0; 
    }
    else if (districtcode == 'O' || districtcode == 'o') {
        return 550.0; 
    }
    else {
        cout << "Invalid district code. Defaulting to Out-of-district rate." << endl;
        return 550.0; 
    }
}
double computetuitioncost(int credithours, char districtcode) {
    double costpercredit = getcostpercredithour(districtcode);
    return credithours * costpercredit;
}

int main() {
    string mystring;
    string lastname;
    int credithours;
    char districtcode;
    double totaltuitionowed = 0.0;

    cout << "Enter student last name, credit hours, and district code (I/O). Press Ctrl+Z tostop" << endl;

    while (cin >> lastname >> credithours >> districtcode) {
        double tuitionowed = computetuitioncost(credithours, districtcode);
        cout << "Student: " << lastname << ", Tuition Owed: $" << tuitionowed << endl;
        totaltuitionowed += tuitionowed;

       
        cin.ignore(numeric_limits<streamsize>::max());
    }

    cout << "Total tuition owed for all students: $" << totaltuitionowed << endl;

    return 0;
}