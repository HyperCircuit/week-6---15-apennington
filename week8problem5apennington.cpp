#include <iostream>
#include <string>
#include <iomanip>
#include <algorithm>
using namespace std;


double calculatelabfee(string d, string ccde) {
    if (d == "CIS") {
        if (ccde == "101") {
            return 50.00;
        }
        else if (ccde == "121") {
            return 100.00;
        }
    }
    else if (d == "MAT") {
        if (ccde == "111") {
            return 25.00;
        }
        else if (ccde == "112") {
            return 35.00;
        }
    }
    else if (d == "ENG") {
        if (ccde == "100") {
            return 55.00;
        }
    }

    return 50.00;
}

int main() {
    string d, ccde;
    double total = 0.0;
    int cc = 0;

    cout << "Enter department and course code (e.g., CIS 101). (Use 'Ctrl+Z' to stop.)" << endl;

    while (cin >> d >> ccde) {
        double labf = calculatelabfee(d, ccde);
        total += labf;
        cc++;

        cout << fixed << setprecision(2) << endl;
        cout << "Department: " << d << ", Course Code: " << cc << ", Lab Fee: $" << labf << endl;
    }

    if (cc > 0) {
        double avrg = total / cc;
        cout << "Total Lab Fees to Collect: $" << total << endl;
        cout << "Average Lab Fee: $" << avrg << endl;
    }

    return 0;
}
