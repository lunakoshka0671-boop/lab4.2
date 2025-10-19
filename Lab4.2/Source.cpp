#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;
int main()
{
	double x; 
	double y; 
	double A; 
	double B; 
	double xp;
	double xk;
	double dx;

	cout << "xp = "; cin >> xp;
	cout << "xk = "; cin >> xk;
	cout << "dx = "; cin >> dx;

	cout << fixed;
	cout << "----------------------" << endl;
	cout << "|" << setw(7) << "x" << " |"
		<< setw(10) << "y" << " |" << endl;
	cout << "----------------------" << endl;
	x = xp;
	while (x <= xk)
	{
		A = 4, 95 * (x * x);
		if (x <= -3, 5)
			B = cos(3 * x) - sin(x);
		else
			if (x > 1)
				B = pow(x, -2) + 4;
			else
				B = atan((x - 3, 5) / 5);
		y = A + B;
		cout << "|" << setw(7) << setprecision(2) << x
			<< " |" << setw(10) << setprecision(3) << y
			<< " |" << endl;
		x += dx;
	}
	cout << "----------------------" << endl;
	return 0;
}
