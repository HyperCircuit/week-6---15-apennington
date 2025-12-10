#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main()
{
    string mystring;
    string lnm;
    char jcde;
    double h, p;
    double tp = 0;
    double emc = 0;
    double avrgp = 0;

    cout << "Please enter the Employee data as follows: Last Name, Job Code (L, A, J), Hours Worked. (Use 'Ctrl+Z' to Stop)";

    while (cin >> lnm >> jcde >> h)
    {
        switch (jcde)
        {
        case 'L':
        case 'l':
            p = 25;
            break;
        case 'A':
        case 'a':
            p = 30;
            break;
        case 'J':
        case 'j':
            p = 50;
            break;
        default:
            cout << "Job Code Not Found for: " << lnm << " Pay cannot be Calculated.";
            p = 0;
            break;
        }

        double calp;

        if (h > 40)
            calp = (40 * p) + ((h - 40) * (p * 1.5));
        else
            calp = h * p;

        cout << fixed << setprecision(2) << "Employee: " << lnm << " Job Code: " << jcde << " Hours Worked: " << h << " Gross Pay: $" << calp << endl;

        tp += calp;
        emc++;
    }

    if (emc > 0)
        avrgp = tp / emc;
    cout << "Total Entries made: " << emc << fixed << setprecision(2) << " Total pay for all Employees is: $" << tp << " Average Pay for all employees is: $" << avrgp << endl;



    return 0;
}

