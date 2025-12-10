#include <iostream>
#include <iomanip>
using namespace std;

int main()
{


	double tdp = 0;

	double q, p, extp, d, dp;
	cout << "Please enter Quantity and Price. Use 'Ctrl+Z' to Stop." << endl;

	while (cin >> q >> p)
	{
		extp = p * q;
		d = 0;

		if (q > 1000)
		{
			d = extp * 0.10;
		}
		dp = extp - d;
		tdp += dp;

		cout << "Quantity: " << q << ", Price: " << p << ", Extended Price: " << extp << ", Discount Amount: " << d << ", Discounted Price: " << dp << endl;

		cout << "Enter Quantity and Price (Ctrl+Z to Stop): " << tdp << endl;
	}

	cout << "Total of Discounted Prices is: " << tdp << endl;

	return 0;

}


