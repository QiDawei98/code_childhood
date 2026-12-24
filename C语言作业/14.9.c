#include <stdio.h>

#define CHECK(x, y, n) ((x) >= (0) && (x) <= (n - 1) && (y) >= 0 && (y) <= (n - 1) ? 1 : 0)
#define MEDIAN(x, y, z)  ((x) - (y)) * ((x) - (z)) < 0 ? (x) : (((y) - (x)) * ((y) - (z)) < 0 ? y : z)
#define POLYNOMIAL(x) (3 * (x) * (x) * (x) * (x) * (x) + 2 * (x) * (x) * (x) * (x)	\
					   - 5 * (x) * (x) * (x) - (x) * (x) + 7 * (x) - 6)
					   
int main(void)
{
	int x = 1, y = 2, z = 3, n = 100;
	
	printf("CHECK: %d\n", CHECK(x, y, n));
	printf("MEDIAN: %d\n", MEDIAN(x, y, z));
	printf("POLYNOMIAL: %d\n", POLYNOMIAL(x));
	
	return 0;
}

