#include <stdio.h>

int main(void)
{
	float i, n, sum = 1.0f;
	
	printf("Enter a positive integer :");
	scanf("%f", &n);
	
	for (i = 1.0f; i <= n; i++){
		sum *= i;
	}
	
	printf("Factorial of %f : %f\n", n, sum);
	
	return 0;
}
