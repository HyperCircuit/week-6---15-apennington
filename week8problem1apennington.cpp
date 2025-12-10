#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

int main() 
{
    string city;
    double gallons;
    double miles;
    double tmiles = 0;
    double tgallons = 0;
    int tc = 0;
    char repeat;
    double milespg;

    cout << "Please enter the following prompts. (Use 'Ctrl+Z' to stop.)" << endl;

    while (!cin.eof())
    {
        cout << "Please enter the City Destination: ";
        getline(cin >> ws, city);

        cout << "Please enter Miles Traveled and Gallons of Gasoline Used: ";
        cin >> miles >> gallons;

        milespg = gallons / miles;

        

        cout << fixed << setprecision(2); // Set precision for MPG display
        cout << "The Destination: " << city << " You've used: " << milespg << " Mpg for destination: " << city << endl;

        

        tmiles += miles;
        tgallons += gallons;
        tc++;
    }
    
    cout << "Total trips: " << tc << " Total miles traveled: " << tmiles << " Total gallons used: " << tgallons << endl;
    if (tgallons > 0) {
        cout << "Average MPG for all trips: " << tmiles / tgallons << endl;
    }
    

    return 0;
}
