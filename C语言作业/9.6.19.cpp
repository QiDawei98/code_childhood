#include <stdio.h>

void pd(int n)
{
	if (n != 0) {
		pd(n / 2);
		putchar('0' + n % 2);
	}
}

int main(void)
{
	int n;
	
	printf("Enter n: ");
	scanf("%d", &n);
	pd(n);
	
	return 0;
}
