#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main()
{
    string mystring;
    string lnm;
    double c;
    double tuition;

    double ttui = 0;
    double tc = 0;
    double stuc = 0;

    cout << "Please enter Student Last Name, and Credit Hours. (Use 'Ctrl+Z' to Stop)";

    while (cin >> lnm >> c)
    {
        tuition = c * 250;

        cout << fixed << setprecision(2) << "Student " << lnm << " Has: Tuition Owed: $" << tuition << endl;

        ttui += tuition;
        tc += c;

        stuc++;

    }

    cout << "Total Student Entries: " << stuc << " Total Credit Hours Taken: " << tc << " Total Tuition Owed: " << ttui << endl;

    return 0;

}
