#include <stdio.h>

double function(double);
double power(double, int);

int main(void)
{
	double x;
	
	printf("Enter the value of x: ");
	scanf("%f", &x);
	
	printf("3x^5 + 2x^4 - 5x^3 - x^2 + 7x - 6 = %g\n", function(x));
	
	return 0;
}

double power(double x, int n)
{
	int i;
	double result = 1;
	
	for (i = 0; i < n; i++) {
		result *= x;
	}
	
	return result;
}

double function(double x)
{
	return 3 * power(x, 5) + 2 * power(x, 4) - 5 * power(x, 3) - power(x, 2) + 7 * x - 6;
}


