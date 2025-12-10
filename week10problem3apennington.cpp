#include <iostream>
#include <string>
#include <limits>
#include <iomanip>
using namespace std;

const double tuitionrateperhour = 250.0;

void calculatetuition(double credit_hours, double financial_aid, double& tuition, double& tuition_owed) {
    tuition = credit_hours * tuitionrateperhour;
    tuition_owed = tuition - financial_aid;
}

int main() {
    string last_name;
    double credit_hours, financial_aid;
    double tuition, tuition_owed;

    double total_tuition_owed = 0.0;
    int student_count = 0;

    cout << "Enter student data (last name, credit hours, financial aid). Ctrl+Z and Enter to stop." << endl;

   
    while (cin >> last_name >> credit_hours >> financial_aid) {

        
        if (credit_hours < 0 || financial_aid < 0) {
            cout << "Invalid input. Credit hours and financial aid cannot be negative." << endl;
            
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max());
            continue;
        }

        
        calculatetuition(credit_hours, financial_aid, tuition, tuition_owed);

       
        cout << fixed << setprecision(2);
        cout << "Student: " << last_name << "Tuition: $" << tuition << "Tuition Owed: $" << tuition_owed << endl;

        
        total_tuition_owed += tuition_owed;
        student_count++;
    }

   
  

    
    cout << "Total number of students processed: " << student_count << endl;
    cout << "Total tuition owed by all students: $" << total_tuition_owed << endl;

    if (student_count > 0) {
        double average_owed = total_tuition_owed / student_count;
        cout << "Average amount owed per student: $" << average_owed << endl;
    }
    else {
        cout << "No student data was entered." << endl;
    }

    return 0;
}