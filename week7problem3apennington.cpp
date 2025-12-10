#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main()
{
	string mystring;
	string city;
	double mt, gusd, mpg;

	double tmt = 0;
	int tc = 0;

	cout << "Please enter the destination city name, miles traveled, and gallons of gasoline used for the trip. (Use 'Ctrl+Z' to stop)";

	while (cin >> city >> mt >> gusd)
	{
		if (gusd > 0)
			mpg = mt / gusd;
		cout << "The Destination: " << city << ", MPG: " << mpg;

		tmt += mt;
		tc++;
	}

	cout << "Total Miles Travelled: " << tmt << " Number of Trips Made: " << tc << endl;

	return 0;

}