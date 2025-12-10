#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
	char jc;
	int h, gp, pr;

	cout << "Please enter Job Code (L, J, A): ";
	cin >> jc;
	cout << "Please enter Hours: ";
	cin >> h;

	if (jc == 'L' && h > 40)
		pr = 50;
	else pr = 40;

	if (jc == 'J' && h > 60)
		pr = 100;
	else pr = 75;

	if (jc == 'A' && h > 40)
		pr = 25;
	else pr = 20;

	gp = h * pr;

	cout << "Total Gross Pay is: $" << gp << endl;

	return 0;

}