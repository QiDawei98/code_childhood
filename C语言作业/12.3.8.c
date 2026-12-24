#include <stdio.h>

void store_zeros(int a[], int n);

int main(void)
{
	int n, a[n];
	int *p;
	
	printf("Enter the length of the array: ");
	scanf("%d", &n);
	
	store_zeros(a, n);
	
	for (p = a; p < &a[n]; p++) {
		printf("%d", *p);
	}
	
	return 0;
}

void store_zeros(int a[], int n)
{
	int *p;
	
	for (p = a; p < &a[n]; p++) {
		*p = 0;
	}
}
