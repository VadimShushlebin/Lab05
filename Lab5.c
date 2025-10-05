#include <stdio.h>
#include <locale.h>
#include <math.h>

int main()
{
	setlocale(LC_ALL, "RUS");
	double x, y;
	double a = 7.1e-9;
	double result1, result2, result3;
	printf("Введите x\n");
	scanf("%lf", &x);
	printf("Введите y\n");
	scanf("%lf", &y);
	result1 = cos(pow(x, 3) + 6) - sin(y - a);;
	result2 = log(pow(x, 4)) - 2 * pow(sin(x), 5);
	result3 = result1 / result2;
	printf("Полученный резльтат %lf", result3);
}