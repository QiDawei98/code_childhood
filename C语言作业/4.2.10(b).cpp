#include<stdio.h>

int main(void)
{
	int j, i = 5;
	
	j = (i -= 2) + 1;
	printf("%d %d", i, j);
	
	return 0;
 } 
