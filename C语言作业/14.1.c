#include <stdio.h>

#define CUBE(x) ((x) * (x) * (x))
#define REMINDER(x) ((x) % 4)
#define PRODUCT(x, y) ((x) * (y) < 100 ? 1 : 0)

int main(void)
{
	int x, y;
	
	printf("Enter the value of x: ");
	scanf("%d", &x);
	printf("Enter the value of y: ");
	scanf("%d", &y);
	
	printf("(a): %d\n", CUBE(x));
	printf("(b): %d\n", REMINDER(x));
	printf("(c): %d\n", PRODUCT(x, y));
	
	return 0;
}
