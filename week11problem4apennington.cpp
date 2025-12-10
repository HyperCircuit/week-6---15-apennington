#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>

using namespace std;

double computebiweeklypay(double annualsalary) {
    const int pay_periods = 26; 
    return annualsalary / pay_periods;
}

int main() {
    ifstream inputfile("empl.txt");
    if (!inputfile) {
        cout << "Error opening empl.txt file. Please ensure it exists." << endl;
        return 1;
    }

    string lastname;
    double annualsalary, biweeklypay;
    double totalannualsalary = 0.0;
    int employeecount = 0;
    double averageannualsalary;

    cout << fixed << setprecision(2);
    cout << setw(15) << left << "Last Name" << setw(18) << right << "Annual Salary" << setw(18) << right << "Bi-Weekly Pay" << endl;
  

    while (inputfile >> lastname >> annualsalary) {
        
        biweeklypay = computebiweeklypay(annualsalary);

        
        cout << setw(15) << left << lastname << setw(18) << right << annualsalary << setw(18) << right << biweeklypay << endl;

        
        totalannualsalary += annualsalary;
     
        employeecount++;
    }

  
    if (employeecount > 0) {
        averageannualsalary = totalannualsalary / employeecount;
    }
    else {
        averageannualsalary = 0.0;
    }


    cout << setw(33) << right << "Total Annual Salary: " << setw(18) << right << totalannualsalary << endl;
    cout << setw(33) << right << "Number of Employees: " << setw(18) << right << employeecount << endl;
    cout << setw(33) << right << "Average Annual Salary: " << setw(18) << right << averageannualsalary << endl;

    inputfile.close();

    return 0;
}