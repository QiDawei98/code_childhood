#include <stdio.h>

void selection_sort(int [], int);

int main(void)
{
	int i, n, a[n];
	
	printf("Enter the length of the array: ");
    scanf("%d", &n);
    printf("Enter the array: ");
    for (i = 0; i < n; i++) {
    	scanf(" %d", &a[i]);
	}
	
	selection_sort(a, n);
	
	printf("In sorted order: ");
	for (i = 0; i < n; i++) {
		printf(" %d", a[i]);
	}
    
    return 0;
}

void selection_sort(int a[], int n)
{
	int i, largest = a[0];
	
	if (n == 1)
	  return;
	for (i = 1; i < n; i++) {
		if (a[i] > largest) 
		  largest = a[i];
	}
	a[n - 1] = largest;
	
	selection_sort(a, --n);
}
