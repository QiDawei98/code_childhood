#include <stdio.h>

int main(void)
{
	for (int i = 9384; printf("%d ", i), i /= 10; i > 10);
	
	return 0;
}
