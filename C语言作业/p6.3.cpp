#include <stdio.h>

int main(void)
{
	int m, n, k, denominator, numerator;
	
	printf("Enter a fraction: ");
	scanf("%d/%d", &numerator, &denominator);
	m = numerator;
	n = denominator;
	
	while (n != 0){
		k = m % n;
		m = n;
		n = k;
	}
	
	numerator /= m;
	 denominator /= m;
	printf("In lowest terms: %d/%d\n", numerator, denominator);
	
	return 0;
}
