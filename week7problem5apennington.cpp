#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main()
{
	string mystring;
	string lnm;
	int ch;
	char dcde;
	double tuition;

	double ttui = 0;
	int tch = 0;
	int stuc = 0;

	cout << "Please enter Student Last Name, Credit Cours, and District Code (I or O). (Use 'Ctrl+Z' to Stop)";

	while (cin >> lnm >> ch >> dcde)
	{
		if (dcde == 'I')
			tuition = ch * 250;
		else if (dcde == 'O')
			tuition = ch * 550;
		else
			tuition = 0;

		cout << fixed << setprecision(2) << "Student " << lnm << " Has: Tuition Owed: $" << tuition << endl;

		ttui += tuition;
		tch += ch;

		stuc++;

	}

	cout << "Total Student Entries: " << stuc << " Total Credit Hours Taken: " << tch << " Total Tuition Owed: " << ttui << endl;

	return 0;

}