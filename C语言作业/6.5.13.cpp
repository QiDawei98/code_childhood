#include<stdio.h>

int main(void)
{
	int n, m;
	
	printf("Enter the value of m: ");
	scanf("%d", &m);
	
	for (n = 0; m > 0; m /= 2, n++);
	
	printf("n = %d\n", n);
	printf("m = %d\n", m);
	
	return 0;
 } 
