#include <stdio.h>

int main(void)
{
	short int i, n, sum = 1;
	
	printf("Enter a positive integer :");
	scanf("%hd", &n);
	
	for (i = 1; i <= n; i++){
		sum *= i;
	}
	
	printf("Factorial of %hd : %hd\n", n, sum);
	
	return 0;
}
