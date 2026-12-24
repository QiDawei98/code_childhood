#include <stdio.h>

int gcd(int, int);

int main(void)
{
	int m, n;
	
	printf("Enter two integers: ");
	scanf("%d %d", &m, &n);
	printf("Greast common divisor: %d\n", gcd(m, n));
	
	return 0;
}

int gcd(int m, int n)
{
	if (n == 0)
      return m;
    else
      gcd(n, m % n);			
}
