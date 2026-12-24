#include <stdio.h>

#define NELEMS(a) ((int)(sizeof(a) / sizeof(a[0])))

int main(void)
{
	int n;
		
	printf("Enter the length of the array: ");
	scanf("%d", &n);
	int a[n];
	printf("There are %d elements in the array.\n", NELEMS(a));
	
	return 0;
}
