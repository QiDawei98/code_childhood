#include <stdio.h>

int main (void)
{
	int x;
	
	printf("x = ");
	scanf("%d",&x);
	printf("f(x) = %d",((((3*x+2)*x-5)*x-1)*x+7)*x-6);
	
	return 0 ;
 } 
