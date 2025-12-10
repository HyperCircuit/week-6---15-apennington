#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>
#include <limits> 
using namespace std;

const int max_cities = 20;

int readcitydata(string cities[], long populations[], int size, const string& filename);
void displaydata(const string cities[], const long populations[], int size);
void searchcities(const string cities[], const long populations[], int size);
int sequentialsearch(const string cities[], int size, const string& targetcity);

int main() {
    string cities[max_cities];
    long populations[max_cities];
    int actualcitycount = 0;
    string filename = "city_data.txt";

    actualcitycount = readcitydata(cities, populations, max_cities, filename);

    if (actualcitycount == 0) {
        cerr << "No city data was read. Exiting program." << endl;
        return 1;
    }

    cout << "--- City Data (" << actualcitycount << " records) ---" << endl;
    displaydata(cities, populations, actualcitycount);

    cout << "--- City Search ---" << endl;
    searchcities(cities, populations, actualcitycount);

    cout << "Goodbye. Have a nice day." << endl;

    return 0;
}

int readcitydata(string cities[], long populations[], int size, const string& filename) {
    ifstream infile(filename);
    int count = 0;

    if (!infile.is_open()) {
        cout << "Error: Unable to open file " << filename << endl;
        return 0;
    }

    while (count < size && (infile >> cities[count] >> populations[count])) {
        count++;
    }

    infile.close();
    return count;
}

void displaydata(const string cities[], const long populations[], int size) {
    for (int i = 0; i < size; ++i) {
        cout << left << setw(15) << cities[i]
            << right << setw(10) << populations[i] << endl;
    }
}

void searchcities(const string cities[], const long populations[], int size) {
    string inputcity;
    int indexfound = -1;

    cout << "Enter city name, ctl+z to stop:" << endl;

    while (cin >> inputcity) {
        indexfound = sequentialsearch(cities, size, inputcity);

        if (indexfound != -1) {
            cout << cities[indexfound] << " has a population of " << populations[indexfound] << endl;
        }
        else {
            cout << inputcity << " not found" << endl;
        }

        cout << "Enter city name, ctl+z to stop:" << endl;
    }

    cin.clear();
}

int sequentialsearch(const string cities[], int size, const string& targetcity) {
    for (int i = 0; i < size; ++i) {
        if (cities[i] == targetcity) {
            return i; 
        }
    }
    return -1; 
}