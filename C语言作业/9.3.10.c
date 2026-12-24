#include <stdio.h>

int largest(int, int[]);
int average(int, int[]);
int amount_positive(int, int[]);

int main(void)
{
	int i, n, a[n];
	
	printf("Enter the length of the array:");
	scanf("%d", &n);
	printf("Enter the array:");
	for (i = 0; i < n; i++) {
		scanf("%d", &a[i]);
	}
	
	printf("The largest element in the array is %d.\n", largest(n, a));
	printf("The average of the array is %d.\n", average(n, a));
	printf("The amount of positive integers in the array is %d.\n", amount_positive(n, a));
	
	return 0;
}

int largest(int n, int a[])
{
	int i, max = a[0];
	
	for (i = 1; i < n; i++) {
		if (a[i] > max)
		  max = a[i];
	}
	
	return max;
}

int average(int n, int a[])
{
	int i, sum = 0;
	
	for (i = 0; i < n; i++) {
		sum += a[i];
	}
	
	return sum / n;
}

int amount_positive(int n, int a[])
{
	int i, amount = 0;
	
	for (i = 0; i < n; i++) {
		if (a[i] > 0)
		  amount++;
	}
	
	return amount;
}
