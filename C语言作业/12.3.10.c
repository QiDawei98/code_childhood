#include <stdio.h>

int *find_middle(int a[], int n);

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
	
	printf("The middle element of the array is %d.\n", *find_middle(a, n));
	
	return 0;
}

int *find_middle(int a[], int n)
{
	int *p = a;
	
	return p + n / 2;
}
