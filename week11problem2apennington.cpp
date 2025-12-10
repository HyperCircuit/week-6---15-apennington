#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>

using namespace std;



double computeextendedprice(int quantity, double price) {
    
    return quantity * price;
}

int main() {
    ifstream inputfile("grocery.txt");
    if (!inputfile) {
        cerr << "Error opening grocery.txt file. Please ensure it exists." << endl;
        return 1;
    }

    string item;
    int quantity;
    double costperitem, extendedprice, sumextendedprice = 0.0;
    const double tax_rate = 0.07;
    double tax, totalreceipt;

    
    cout << fixed << setprecision(2);
    cout << setw(20) << left << "Item" << setw(10) << right << "Quantity" << setw(15) << right << "Cost/Item" << setw(18) << right << "Extended Price" << endl;
    

    
    while (inputfile >> item >> quantity >> costperitem) {
        
        extendedprice = computeextendedprice(quantity, costperitem);

        
        cout << setw(20) << left << item << setw(10) << right << quantity << setw(15) << right << costperitem << setw(18) << right << extendedprice << endl;

        
        sumextendedprice += extendedprice;
    }

    
    tax = sumextendedprice * tax_rate;
    totalreceipt = sumextendedprice + tax;

    
    
    cout << setw(45) << right << "Sum of Extended Price: " << setw(18) << right << sumextendedprice << endl;
    cout << setw(45) << right << "Tax (7%): " << setw(18) << right << tax << endl;
    cout << setw(45) << right << "Total Receipt: " << setw(18) << right << totalreceipt << endl;
   

    inputfile.close();

    return 0;
}