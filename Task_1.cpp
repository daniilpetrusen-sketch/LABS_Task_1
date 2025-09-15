#include <iostream>

int main()
{
	setlocale(LC_ALL, "Russian");
	double x;
	std::cout << "Введите X=";
	std::cin >> x;
	double x2 = x * x;
	double x3 = x2 * x;
	double part = 23 * x3 + 69 * x2;
	double result1 = part + 32 * x + 8;
	double result2 = part - 32 * x + 8;
	std::cout << "Результат1 = " << result1 << " Результат2 = " << result2 << std::endl;
	return 0;
}
