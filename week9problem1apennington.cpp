#include <iostream>
#include <iomanip> 
using namespace std;


double calculateTotal(int q, double p) {
    return static_cast<double>(q) * p;
}



double calculateDiscountTotal(double t) {
    double dr;
    if (t > 10000.00) {
        dr = 0.10; 
    }
    else {
        dr = 0.05; 
    }
    double da = t * dr;
    return t - da;
}

int main() {
    int q;
    double p;
    double totalsum = 0.0;
    double discounttotalsum = 0.0;

    cout << "Enter quantity and price (Ctrl+Z to stop):" << endl;

    while (cin >> q >> p) {
        double t = calculateTotal(q, p);
        double dt = calculateDiscountTotal(t);

        cout << fixed << setprecision(2) << "Total: $" << t << "Discount Total: $" << dt << endl;

        totalsum += t;
        discounttotalsum += dt;
    }


    cout << "Sum of all Totals: $" << totalsum << "Sum of all Discount Totals: $" << discounttotalsum << endl;

    return 0;
}