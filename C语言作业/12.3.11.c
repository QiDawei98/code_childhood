#include <stdio.h>

int find_largest(int a[], int n);

int main(void)
{
	int n, a[n];
	int *p;
	
	printf("Enter the length of the array: ");
	scanf("%d", &n);
	printf("Enter the array: ");
	for (p = a; p < &a[n]; p++) {
		scanf("%d", p);
	}
	
	printf("The largest element is %d.\n", find_largest(a, n));
	
	return 0;
}

int find_largest(int a[], int n)
{
	int largest = a[0];
	int *p;
	
	for (p = a; p < &a[n]; p++) {
		if (largest < *p)
		  largest = *p;
	}
	
	return largest;
}
