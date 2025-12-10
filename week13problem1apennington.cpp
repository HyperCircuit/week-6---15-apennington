#include <iostream>
#include <string>
#include <iomanip> 
using namespace std;

void displayAutos(string* makes, string* models, int size);

int main() {
    int numAutos;

    cout << "Enter the number of autos you want to record: ";
    cin >> numAutos;

    if (numAutos <= 0) {
        cout << "Number must be a positive integer." << endl;
        return 1; 
    }

    cin.ignore(numeric_limits<streamsize>::max());

    string* autoMakes = new string[numAutos];
    string* autoModels = new string[numAutos];

    cout << "Enter the make and model for each auto:" << endl;
    for (int i = 0; i < numAutos; ++i) {
       cout << "Auto " << (i + 1) << " Make: ";
        getline(cin, autoMakes[i]);

        cout << "Auto " << (i + 1) << " Model: ";
        getline(cin, autoModels[i]);
    }

    
    displayAutos(autoMakes, autoModels, numAutos);

    
    delete[] autoMakes;
    delete[] autoModels;
    autoMakes = nullptr; 
    autoModels = nullptr;

    return 0;
}


void displayAutos(string* makes, string* models, int size) {
    cout << "--Recorded Autos-- - " << endl;
    cout << left << setw(15) << "Make" << "Model" << endl;

    for (int i = 0; i < size; ++i) {
        cout << left << setw(15) << makes[i] << models[i] << endl;
    }
}