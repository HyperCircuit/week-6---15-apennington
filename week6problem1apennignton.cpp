#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
	char s;
	int q, p, ex;
	float t;

	cout << "Please enter quantity: ";
	cin >> q;
	cout << "Please enter status (A, B, C, D): ";
	cin >> s;

	if (q > 10000 && s == 'A')
		p = 10;
	else (q > 10000 && s == 'B');
	p = 12;

	if (q >= 5000 && q <= 10000 && s == 'C')
		p = 20;
	else (q >= 5000 && q <= 10000 && s == 'D');
	p = 22;

	if (q < 5000)
	p = 30;

	ex = (q * p);
	t = (ex * 0.07);

	cout << "Extended Price: " << ex << " Tax Amount: 7% Total: " << t << endl;

	return 0;

}