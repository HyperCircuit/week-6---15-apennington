#include <iostream> 
#include <iomanip> 
using namespace std;

void calculatefutureamounts(double investment, double rate5, double rate10, double& amount5yr, double& amount10yr) {
   
    amount5yr = investment * pow((1 + rate5), 5);
    
    amount10yr = investment * pow((1 + rate10), 10);
}

int main() {
    double investment, rate5, rate10;
    double amount5yr, amount10yr;

    cout << "Enter the investment amount, 5-year interest rate (as a decimal), and 10-year interest rate (as a decimal). Ctrl+Z to stop." << endl;

    
    while (cin >> investment >> rate5 >> rate10) {
 
        calculatefutureamounts(investment, rate5, rate10, amount5yr, amount10yr);

        
        cout << fixed << setprecision(2);
        cout << "Initial Investment: $" << investment << "5-Year Amount: $" << amount5yr << "10-Year Amount: $" << amount10yr << endl;
        
    }

    return 0;
}