#include <stdio.h>

int main(void)
{
	int i = 1, j = 1, k = 1;
	
	i += j += k;
	printf("%d %d %d", i, j, k);
	
	return 0;
 } 
