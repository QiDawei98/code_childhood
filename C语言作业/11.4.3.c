#include <stdio.h>

void swap(int *, int *);

int main(void)
{
	int i, j;
	
	printf("Enter the value of i: ");
	scanf("%d", &i);
	printf("Enter the value of j: ");
	scanf("%d", &j);
	
	swap(&i, &j);
	
	printf("i = %d j = %d\n", i , j);
	
	return 0;
}

void swap(int *p, int *q)
{
	*p = *p + *q;
	*q = *p - *q;
	*p = *p - *q;
}
