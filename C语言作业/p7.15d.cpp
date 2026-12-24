#include <stdio.h>

int main(void)
{
	long long int i, n, sum = 1;
	
	printf("Enter a positive integer :");
	scanf("%lld", &n);
	
	for (i = 1; i <= n; i++){
		sum *= i;
	}
	
	printf("Factorial of %lld : %lld\n", n, sum);
	
	return 0;
}
