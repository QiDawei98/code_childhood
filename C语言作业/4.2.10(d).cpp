#include<stdio.h>

int main(void)
{
	int i = 7, j;
	
	j = (i = 6) + ( j = 3);
	printf("%d %d\n", i, j);
	
	return 0;
}
