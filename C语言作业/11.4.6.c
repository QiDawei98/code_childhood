#include <stdio.h>

void find_two_largest(int a[], int n, int *, int *);

int main(void)
{
	int i, n, a[n];
	int largest, second_largest;
	
	printf("Enter the length of the array: ");
	scanf("%d", &n);
	printf("Enter the array: ");
	for (i = 0; i < n; i++) {
		scanf(" %d", &a[i]);
	}
	
	find_two_largest(a, n, &largest, &second_largest);
	
	printf("The largest entry is %d.\n", largest);
	printf("The second largest entry is %d.\n", second_largest);
	
	return 0;
}

void find_two_largest(int a[], int n, int *largest, int *second_largest)
{
	int i;
	
	if (a[0] < a[1]){
		*largest = a[1];
		*second_largest = a[0];
	}
	else {
		*largest = a[0];
		*second_largest = a[1];
	}
	
	for (i = 2; i < n; i++) {
		if (a[i] > *largest) {
			*second_largest = *largest;
			*largest = a[i];
		}
		else if (a[i] > *second_largest)
		  *second_largest = a[i];
	}
}
