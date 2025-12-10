#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
	int q, t, tc;
	char lc;

	cout << "Please enter Qunatity of Tickets: ";
	cin >> q;
	cout << "Please enter Seating Section (H or L): ";
	cin >> lc;

	if (q > 25 || lc == 'H')
		t = 30;
	if (q > 10 && q < 24 || lc == 'L')
		t = 40;
	else t = 50;

	tc = q * t;

	cout << "Ticket Price for Section: " << lc << " and " << q << " people Total is: " << tc << endl;

	return 0;

}