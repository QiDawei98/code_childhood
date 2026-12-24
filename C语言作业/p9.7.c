#include <stdio.h>

int power(int x, int n);

int main(void)
{
	int x, n;
	
	printf("Enter the value of x: ");
	scanf("%d", &x);
	printf("Enter the value of the index: ");
	scanf("%d", &n);
    printf("x^%d = %d\n", n, power(x, n));
	
	return 0;	
}

int power(int x, int n)
{
	if (n == 0)
	  return 1;
	else if (n % 2 == 0)
	  return power(x, n / 2) * power(x, n / 2);
	else if (n % 2 == 1)
	  return x * power(x, n / 2) * power(x, n / 2);	
}
