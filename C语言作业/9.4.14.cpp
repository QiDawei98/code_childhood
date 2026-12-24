#include <stdio.h>
#include <stdlib.h>

bool has_zero(int [], int);

int main(void)
{
	int i, n, a[n];
	
	printf("Enter the length of the array: ");
	scanf("%d", &n);
	printf("Enter the array: ");
	for (i = 0; i < n; i++) {
		scanf(" %d", &a[i]);
	}
	
	if (has_zero(a, n))
	  printf("All the element in a[] are zero.\n");
	else
	  printf("All the element in a[] are not zero.\n");
	  
	return 0;
}

bool has_zero(int a[], int n)
{
	int i, count_true = 0, count_false = 0;
	
	for (i = 0; i < n; i++) {
		if (a[i] == 0)
		  count_true++;
	    else
	      count_false++;
	}
	
	if (count_true == n)
	  return true;
	else if (count_false == n)
	  return false;
	else
	  exit (EXIT_SUCCESS);  
}
