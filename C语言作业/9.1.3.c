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

int gcd(m, n)
{
	int k;
	
	while (n != 0) {
		k = m % n;
		m = n;
		n = k;
	}
	return m;
}
