#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

double calculatebattingaverage(int hits, int at_bats) {
    if (at_bats > 0) {

        return static_cast<double>(hits) / at_bats;
    }
    else {
        return 0.0;
    }
}

int main() {

    string mystring;
    string lastname;
    int hits, at_bats;
    int playercount = 0;

    cout << "Enter player's last name, hits, and at-bats." << "Enter Ctrl+Z to stop." << endl;


    while (cin >> lastname >> hits >> at_bats) {

        playercount++;


        double battingaverage = calculatebattingaverage(hits, at_bats);


        cout << fixed << setprecision(3) << lastname << "'s batting average: " << battingaverage << endl;


        cout << "Enter next player's last name, hits, and at-bats." << endl;
    }

    cout << "Total number of players entered: " << playercount << endl;

    return 0;
}