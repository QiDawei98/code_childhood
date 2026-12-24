#include <stdio.h>

int fact(int n)
{
	return n < 1 ? 1 : n * fact(n - 1);
}

int main(void)
{
	int n;
	
	printf("Enter the value of n: ");
	scanf("%d", &n);
	printf("The result is %d.\n", fact(n));
	
	return 0;
}
