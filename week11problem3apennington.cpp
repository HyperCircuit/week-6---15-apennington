#include <iostream>
#include <fstream>
#include <iomanip>

using namespace std;


double computempg(double gallons, double miles) {
    if (gallons > 0) {
        
        return miles / gallons;
    }
    else {
        
        return 0.0;
    }
}

int main() {
    ifstream inputfile("trips.txt");
    if (!inputfile) {
        cout << "Error opening trips.txt file. Please ensure it exists." << endl;
        return 1;
    }

    double gallonsused, milestraveled, mpg;
    double totalgallons = 0.0;
    double totalmiles = 0.0;

    
    cout << fixed << setprecision(2);
    cout << setw(15) << right << "Gallons Used" << setw(15) << right << "Miles Traveled" << setw(15) << right << "MPG" << endl;
    

    
    while (inputfile >> gallonsused >> milestraveled) {
        
        mpg = computempg(gallonsused, milestraveled);

        
        cout << setw(15) << right << gallonsused << setw(15) << right << milestraveled << setw(15) << right << mpg << endl;

        
        totalgallons += gallonsused;
        totalmiles += milestraveled;
    }
 
    cout << setw(15) << right << "Total:" << setw(15) << right << totalgallons << setw(15) << right << totalmiles << endl;
    

    inputfile.close();

    return 0;
}