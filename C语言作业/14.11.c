#include <stdio.h>

#define ERROR(str, num) fprintf(stderr, (str), (num))

int main(void) 
{
	int index = 1;
	ERROR("Range error: index = %d\n", index);
	return 0;	
}
