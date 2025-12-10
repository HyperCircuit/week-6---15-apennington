#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main()
{
	string mystring;
	string lnm;
	int c = 0;
	double bavrg, nob, noh;

	cout << "Please enter Player's Last Name (Use 'Ctrl+Z' to Stop): ";
	cin >> lnm;

	while (!cin.eof())
	{
		cout << "Please enter # of bats: ";
		cin >> nob;
		cout << "Please enter # of hits: ";
		cin >> noh;

		c = c + 1;

		bavrg = noh / nob;

		cout << "The Player: " << lnm << " No. of hits: " << noh << " No. of bats: " << nob << " Batting Average: " << bavrg << endl;

		cout << "Please enter Player's Last Name (Use 'Ctrl+Z' to Stop): ";
		cin >> lnm;

	}

	cout << "Total numbers of players entered: " << c << endl;

	return 0;

}