#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>

using namespace std;


void computefinancials(double msrp_byval, double salesprice_byval, double& savings, double& salestax) {
    savings = msrp_byval - salesprice_byval;
    const double tax_rate = 0.07;
    salestax = salesprice_byval * tax_rate;
}

int main() {
    ifstream inputfile("auto.txt");
    if (!inputfile) {
        cout << "Error opening auto.txt file. Please ensure it exists." << endl;
        return 1;
    }

    string make, model;
    double msrp, salesprice, savings, salestax;
    double totalsavings = 0.0;

    
    cout << fixed << setprecision(2);

    cout << setw(10) << left << "Make" << setw(10) << left << "Model" << setw(12) << right << "MSRP" << setw(15) << right << "Sales Price" << setw(12) << right << "Savings" << setw(12) << right << "Sales Tax" << endl;
    

    
    while (inputfile >> make >> model >> msrp >> salesprice) {
        
        computefinancials(msrp, salesprice, savings, salestax);

        
        cout << setw(10) << left << make << setw(10) << left << model << setw(12) << right << msrp << setw(15) << right << salesprice << setw(12) << right << savings << setw(12) << right << salestax << endl;

       
        totalsavings += savings;
    }

    
   
    cout << setw(59) << right << "Total Savings: " << setw(12) << right << totalsavings << endl;
   

    inputfile.close();

    return 0;
}