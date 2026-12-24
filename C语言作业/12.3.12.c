#include <stdio.h>

void find_two_largest(const int *a, int n, int *largest, 
                      int *second_largest);
                      
int main(void)
{
	int n, a[n], largest, second_largest, *p;
	
	printf("Enter the length of the array: ");
	scanf("%d", &n);
	printf("Enter the array: ");
	for (p = a; p < &a[n]; p++) {
		scanf(" %d", p);
	}
	
	find_two_largest(a, n, &largest, &second_largest);
	
	printf("The largest elementary is %d.\n", largest);
	printf("The second largest elementary is %d.\n", second_largest);
	
	return 0;
}

void find_two_largest(const int *a, int n, int *largest,
                      int *second_largest)
{
    const int *p;

	if (*a < *(a + 1)) {
		*largest = *(a + 1);
		*second_largest = *a; 
	}
	else {
		*largest = *a;
		*second_largest = *(a + 1);
	}
	
    for (p = a + 2; p < &a[n]; p++) {
    	if (*p > *largest) {
    		*second_largest = *largest;
    		*largest = *p;
		}
		else if (*p > *second_largest)
		    *second_largest = *p;
	}
}
