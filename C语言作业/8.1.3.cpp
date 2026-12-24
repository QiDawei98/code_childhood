#include <stdbool.h>
#include <stdio.h>

int main(void)
{
	bool weekend[7] = {true, false, false, false, false, false, true};
	
	int i = 0, n = 6;
	for(i = 0; i <= 6; i++)
	  printf("%d\n", weekend[i]);
	  
	return 0;
}
