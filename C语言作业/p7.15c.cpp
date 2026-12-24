#include <stdio.h>

int main(void)
{
	long int i, n, sum = 1;
	
	printf("Enter a positive integer :");
	scanf("%ld", &n);
	
	for (i = 1; i <= n; i++){
		sum *= i;
	}
	
	printf("Factorial of %ld : %ld\n", n, sum);
	
	return 0;
}
