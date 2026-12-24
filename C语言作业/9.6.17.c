#include <stdio.h>

int fact(int);

int main(void)
{
	int n;
	
	printf("Enter the value of n: ");
	scanf("%d", &n);
	printf("n! = %d\n", fact(n));
	
	return 0;
}

int fact(int n) 
{
	int i, result = 1;
	
	for (i = 0; i < n; i++) {
		result *= (n - i);
	}
	
	return result;
}
