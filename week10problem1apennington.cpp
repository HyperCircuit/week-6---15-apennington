#include <iostream>
#include <limits> 
#include <iomanip>
using namespace std;


void calculateorder(double quantity, double price, double& total, double& tax, double& totalorder) {
    const double tax_rate = 0.07; 
    total = quantity * price;
    tax = total * tax_rate;
    totalorder = total + tax;
}

int main() {
    double quantity, price;
    double currenttotal, currenttax, currenttotalorder;
    double grandtotalallorders = 0.0;
    double grandtaxallorders = 0.0;

    cout << "Enter quantity and price (Ctrl+Z to stop):" << endl;

    
    while (cin >> quantity >> price) {
        
        calculateorder(quantity, price, currenttotal, currenttax, currenttotalorder);

       
        cout << "  Current Order:" << "    Total: $" << currenttotal << "    Tax (7%): $" << currenttax << "    Total Order: $" << currenttotalorder << endl;

        
        grandtotalallorders += currenttotal;
        grandtaxallorders += currenttax;

        cout << "Enter quantity and price (Ctrl+Z to stop):" << endl;
    }

    
  cin.clear();
  cin.ignore(numeric_limits<streamsize>::max());

   cout << "Total of all orders (before tax): $" << grandtotalallorders << "Total tax for all orders: $" << grandtaxallorders << endl;

   return 0;
}