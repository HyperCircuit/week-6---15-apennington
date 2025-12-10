#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
	int q, t, cpu, pnm;

	cout << "Please enter the Part Number (10, 99, 55, 75, 50) : ";
	cin >> pnm;
	cout << "Please enter the Quantity of item: ";
	cin >> q;

	if (pnm == 10 && q > 1000)
		cpu = 1;
	if (pnm == 99 && q > 500)
		cpu = 2;
	else cpu = 5;

	t = (q * cpu);

	cout << "Part Number: " << pnm << " Quantitiy: " << q << " Total: " << t << endl;

	return 0;

}