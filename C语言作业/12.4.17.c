#include <stdio.h>

int sum_two_dimensional_array(const int a[][5], int n);

int main(void)
{
	const int a[2][5] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9};
	
	printf("%d\n", sum_two_dimensional_array(a, 10));
	
	return 0;
}

int sum_two_dimensional_array(const int a[][5], int n)
{
	const int *p;
	int sum = 0;
	
	for (p = &a[0][0]; p <= &a[1][4]; p++) {
		sum += *p;
	}
	
	return sum;
}
