#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main()
{
	string mystring;
	string lnm;
	char jcde;
	double hw, pr;
	double tp = 0;
	int emc = 0;
	double avrgp = 0;

	cout << "Please enter the Employee data as follows: Last Name, Job Code (L, A, J), Hours Worked. (Use 'Ctrl+Z' to Stop)";

	while (cin >> lnm >> jcde >> hw)
	{
		switch (jcde)
		{
		case 'L':
		case 'l':
			pr = 25;
			break;
		case 'A':
		case 'a':
			pr = 30;
			break;
		case 'J':
		case 'j':
			pr = 50;
			break;
		default:
			cout << "Job Code Not Found for: " << lnm << " Pay cannot be Calculated.";
			pr = 0;
			break;
		}

				double calp;

				if (hw > 40)
					calp = (40 * pr) + ((hw - 40) * (pr * 1.5));
				else
					calp = hw * pr;

				cout << fixed << setprecision(2) << "Employee: " << lnm << " Job Code: " << jcde << " Hours Worked: " << hw << " Gross Pay: $" << calp << endl;

				tp += calp;
				emc++;
	}

	if (emc > 0)
		avrgp = tp / emc;
	cout << "Total Entries made: " << emc << fixed << setprecision(2) << " Total pay for all Employees is: $" << tp << " Average Pay for all employees is: $" << avrgp << endl;
	
		

	return 0;
}