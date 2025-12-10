#include <iostream>
#include <string>
#include <iomanip> 
#include <algorithm>
using namespace std;



double getunitprice(char pcde) {
    switch (pcde) {
    case 'W':
    case 'w':
        return 10.00;
    case 'C':
    case 'c':
        return 15.00;
    case 'G':
    case 'g':
        return 20.00;
    default:
        return 0.00;
    }
}



double computeshipping(char pcde) {
    switch (pcde) {
    case 'W':
    case 'w':
        return 2.00;
    case 'C':
    case 'c':
        return 5.00;
    case 'G':
    case 'g':
        return 7.00;
    default:
        return 0.00;
    }
}


int main()
{
    char pcde;
    double q; 
    double t = 0.0;

    cout << "Enter product code (W, C, G) and quantity (Ctrl+Z to stop)" << endl;

    while (cin >> pcde >> q) {
        double unitprice = getunitprice(pcde);
        double shipping = computeshipping(pcde);

        
        double extp = q * unitprice; 
        double total = extp + shipping;
        t += total;

        cout << std::fixed << std::setprecision(2);
        cout << "Product Code: " << pcde << " Unit Price: $" << unitprice << " Shipping: $" << shipping << " Extended Price: $" << extp << " Total for Order: $" << total << endl;
    }

    cout << fixed << setprecision(2);
    cout << "Total of all entries made: $" << t << endl;

    return 0;
}
