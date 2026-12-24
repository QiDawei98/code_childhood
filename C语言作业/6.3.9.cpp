#include <stdio.h>

int main(void)
{
	int i = 1;
	
	while (i >= 1){
	  printf("%d ", i++);
	  i /= 2;	
	}
	return 0;
}
