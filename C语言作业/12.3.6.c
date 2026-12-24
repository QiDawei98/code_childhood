#include <stdio.h>

int sum_array(const int a[], int n);

int main(void)
{
	int n, a[n];
	int *p;
	
	printf("Enter the length of the array: ");
	scanf("%d", &n);
	printf("Enter the array: ");
	for (p = a; p < &a[n]; p++) {
		scanf(" %d", p);
	}
	
	printf("The sum is %d.\n", sum_array(a, n));
	
	return 0;
}

int sum_array(const int a[], int n)
{
	const int *p;
	int sum;
	
	sum = 0;
    for (p = a; p < &a[n]; p++) 
    	sum += *p;
    return sum;
}

