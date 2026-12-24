#include <stdio.h>

double inner_product(const double *a, const double *b,
                     int n);
                     
int main(void)
{
	int n;
	double a[n], b[n], *p;
	
	printf("Enter the length of the array: ");
	scanf("%d", &n);
	printf("Enter the first array: ");
    for (p = a; p < &a[n]; p++) {
    	scanf("%lf", p);
	}
	printf("Enter the second array:");
	for (p = b; p < &b[n]; p++) {
		scanf("%lf", p);
	}
	
	printf("The inner_product is %lf.\n", inner_product(a, b, n));
	
	return 0;
}

double inner_product(const double *a, const double *b, int n)
{
	const double *p = a, *q = b;
	
	double sum = 0;
	
	for (p = a; p < &a[n]; p++) {
		sum += *p * *q;
		q++;
	}
	
	return sum;
}
