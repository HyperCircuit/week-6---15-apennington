#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
	char d, ec;
	int c;

	cout << "Please enter Equipment Code: ";
	cin >> ec;
	cout << "Half Day Use or Full day Use? (H or F): ";
	cin >> d;

	switch (ec)
	{
	case 'A':
		if (d == 'F')
			c = 10;
		else if (d == 'H')
				c = 15;
		break;

	case 'B':
		if (d == 'F')
			c = 20;
		else if (d == 'H')
				c = 35;
		break;

	case 'C':
		if (d == 'F')
			c = 40;
		else if (d == 'H') 
				c = 45;
		break;

	default:
		c = 50;
	}

	cout << "Equipment Code: " << ec << " Day Usage: " << d << " Total Cost: " << c << endl;

	return 0;

}