#include <stdio.h>

int main(void)
{
	int i, n, sum = 1;
	
	printf("Enter a positive integer :");
	scanf("%d", &n);
	
	for (i = 1; i <= n; i++){
		sum *= i;
	}
	
	printf("Factorial of %d : %d", n, sum);
	
	return 0;
}
