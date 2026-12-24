#include <stdio.h>

int main(void)
{
	double i, n, sum = 1;
	
	printf("Enter a positive integer :");
	scanf("%lf", &n);
	
	for (i = 1; i <= n; i++){
		sum *= i;
	}
	
	printf("Factorial of %lf : %lf\n", n, sum);
	
	return 0;
}
