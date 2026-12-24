#include <stdio.h>

int main(void)
{
	int temperatures[7][24];
	int *p;
	
	for (p = temperatures[5]; p < temperatures[5] + 24; p++)
	  *p = 12;
	  
	for (p = temperatures[5]; p < temperatures[5] + 24; p++)
	  printf(" %d", *p);
	printf("\n");
	
	return 0;
}
