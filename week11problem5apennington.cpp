#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>

using namespace std;

void calculatestudentcosts(char studentcode_val, double credits_val,
    double& tuitionowed_ref, double& coursefees_ref,
    double& costpercredithour_ref) {
    const double in_district_rate = 250.00;
    const double out_of_district_rate = 500.00;
    const double fees_rate = 0.10; 

    if (studentcode_val == 'I' || studentcode_val == 'i') {
        costpercredithour_ref = in_district_rate;
    }
    else if (studentcode_val == 'O' || studentcode_val == 'o') {
        costpercredithour_ref = out_of_district_rate;
    }
    else {
        costpercredithour_ref = 0.0;
    }

    tuitionowed_ref = credits_val * costpercredithour_ref;
    coursefees_ref = tuitionowed_ref * fees_rate;
}

int main() {
    ifstream inputfile("student.txt");
    if (!inputfile) {
        cout << "Error opening student.txt file. Please ensure it exists." << endl;
        return 1;
    }

    string lastname;
    char studentcode;
    double creditstaken, tuitionowed, coursefees, costpercredithour;
    double totaltuitionowed = 0.0;
    int studentcount = 0;
    double averagetuitioncost;

    cout << fixed << setprecision(2);

    cout << setw(15) << left << "Last Name" << setw(10) << left << "Code" << setw(15) << right << "Cost/Credit" << setw(15) << right << "Credits" << setw(18) << right << "Tuition Owed" << setw(15) << right << "Fees" << endl;


    while (inputfile >> lastname >> studentcode >> creditstaken) {

        calculatestudentcosts(studentcode, creditstaken, tuitionowed, coursefees, costpercredithour);

        cout << setw(15) << left << lastname << setw(10) << left << studentcode << setw(15) << right << costpercredithour << setw(15) << right << creditstaken << setw(18) << right << tuitionowed << setw(15) << right << coursefees << endl;

        totaltuitionowed += tuitionowed;
        studentcount++;
    }


    if (studentcount > 0) {
        averagetuitioncost = totaltuitionowed / studentcount;
    }
    else {
        averagetuitioncost = 0.0;
    }

    cout << setw(55) << right << "Sum of Tuition Owed: " << setw(18) << right << totaltuitionowed << endl;
    cout << setw(55) << right << "Number of Students: " << setw(18) << right << studentcount << endl;
    cout << setw(55) << right << "Average Tuition Cost/Student: " << setw(18) << right << averagetuitioncost << endl;

    inputfile.close();

    return 0;
}