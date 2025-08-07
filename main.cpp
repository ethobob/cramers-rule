#include <iostream>

void solveEquation(double a, double b, double c, double d, double e, double f, double& x, double& y, bool& isSolvable);

int main()
{

	double x{};
	double y{};
	bool isSolvable = true;
	double a, b, c, d, e, f;

	std::cout << "Enter a, b, c, d, e, f: ";
	std::cin >> a >> b >> c >> d >> e >> f;

	solveEquation(a, b, c, d, e, f, x, y, isSolvable);

	if (isSolvable)
	{
		std::cout << "x is " << x << " and y is " << y << "\n";
	}
	else
	{
		std::cout << "The equation has no solution\n";
	}

	return 0;
}

void solveEquation(double a, double b, double c, double d, double e, double f, double& x, double& y, bool& isSolvable)
{

	const double determinant = (a * d) - (b * c);

	if (determinant == 0)
	{
		isSolvable = false;
		return;
	}

	const double determinantX = (e * d) - (b * f);
	const double determinantY = (a * f) - (e * c);

	x = determinantX / determinant;
	y = determinantY / determinant;

}