#include <stdio.h>

int main(void)
{
	#define DOUBLE(x) 2*x
	printf("%d\n", DOUBLE(1 + 2));
	printf("%d\n", 4/DOUBLE(2));
	
	#undef DOUBLE
	#define DOUBLE(x) (2 * (x))
	printf("%d\n", DOUBLE(1 + 2));
	printf("%d\n", 4/DOUBLE(2));
	
	return 0;
}
