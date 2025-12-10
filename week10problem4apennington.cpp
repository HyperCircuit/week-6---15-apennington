#include <iostream>
#include <iomanip>

using namespace std;


void calculatecosts(int numwidgets, double& costperwidget, double& extendedprice, double& salestax, double& totalorder) {
    if (numwidgets >= 10000) {
        costperwidget = 4.00;
    }
    else if (numwidgets >= 5000) {
        costperwidget = 5.00;
    }
    else {
        costperwidget = 10.00;
    }

    extendedprice = numwidgets * costperwidget;
    salestax = extendedprice * 0.07;
    totalorder = extendedprice + salestax;
}

int main() {
    int numwidgets;
    double totalorderssum = 0.0;
    double costperwidget, extendedprice, salestax, totalorder;

    cout << "Enter the number of widgets (Ctrl+Z to stop):" << endl;

   
    while (cin >> numwidgets) {
        
        calculatecosts(numwidgets, costperwidget, extendedprice, salestax, totalorder);

       
     
        cout << fixed << setprecision(2);
        cout << "Number of widgets: " << numwidgets << "Cost per widget: $" << costperwidget << "Extended price: $" << extendedprice << "Sales tax: $" << salestax << "Total order: $" << totalorder << endl;

        
        totalorderssum += totalorder;
    }

    
    
    
    cout << fixed << setprecision(2);
    cout << "Total order sum for all entries: $" << totalorderssum << endl;

    return 0;
}