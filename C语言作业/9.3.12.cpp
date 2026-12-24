#include <stdio.h>

double inner_product(double [], double [], int);

int main(void)
{
	int i, n;
	double a[n], b[n];
	
	printf("Enter the length of the array: ");
	scanf("%d", &n);
	printf("Enter a[]: ");
	for (i = 0; i < n; i++) {
		scanf(" %lf", &a[i]);
	}
	printf("Enter b[]: ");
	for (i = 0; i < n; i++) {
		scanf(" %lf", &b[i]);
	}
	
	printf("The inner product is %f.\n", inner_product(a, b, n));
	
	return 0;
}

double inner_product(double a[], double b[], int n)
{
	double sum = 0;
	int i;
	
	for (i = 0; i < n; i++) {
		sum += (a[i] * b[i]);
	}
	
	return sum;
}
