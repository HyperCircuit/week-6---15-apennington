#include <iostream>
#include <iomanip>
using namespace std;


void computepostage(int weight, int zip, double& postage, double& areacharge, double& weightcharge) {
   
    switch (zip) {
    case 60171:
        areacharge = 2.00;
        break;
    case 60172:
        areacharge = 2.50;
        break;
    case 60635:
        areacharge = 3.00;
        break;
    default:
        areacharge = 5.00;
        break;
    }

   
    double weightchargeperounce;
    if (weight > 100) {
        weightchargeperounce = 0.02;
    }
    else if (weight > 50) {
        weightchargeperounce = 0.03;
    }
    else {
        weightchargeperounce = 0.05;
    }

    
    weightcharge = weight * weightchargeperounce;

    
    postage = areacharge + weightcharge;
}

int main() {
    int weight, zip;
    double postage, areacharge, weightcharge;
    int entrycount = 0;

    cout << "Enter the weight of a package (in ounces) and a zip code (ctl+z to stop)." << endl;

    
    while (cin >> weight >> zip) {
        entrycount++;

        
        computepostage(weight, zip, postage, areacharge, weightcharge);

        
        cout << fixed << setprecision(2);
        cout << "Entry " << entrycount << ":" << "  Weight: " << weight << " oz, Zip: " << zip << "  Area Charge: $" << areacharge << "  Weight Charge: $" << weightcharge << "  Total Postage: $" << postage << endl;
    }

    
    cout << "Number of entries made: " << entrycount << endl;

    return 0;
}