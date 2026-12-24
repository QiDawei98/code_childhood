#include <stdio.h>

int main(void) 
{
	int j, i = 6; 
	
	j = i += i;  
	printf("%d %d\n", i, j);
	
	return 0; 
}
     
	 
