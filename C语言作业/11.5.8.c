#include <stdio.h>

int *find_largest(int a[], int n);

int main(void)
{
	int i, n, *p, a[n];
	
	printf("Enter the length of the array: ");
	scanf("%d", &n);
	printf("Enter the array: ");
	for (i = 0; i < n; i++) {
		scanf(" %d", &a[i]);
	}
	
	p = find_largest(a, n);
	
	printf("The largest entry is %d.\n", *p);
	
	return 0;
}

int *find_largest(int a[], int n)
{
	int i, *q = &a[0];
	
	for (i = 0; i < n; i++) {
		if (a[i] > *q)
		  q = &a[i];
	}
	
	return q;
}
