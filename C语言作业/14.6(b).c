#include <stdio.h>

#define DISP2(f, x, y) printf("f(%g, %g) = %g\n", x, y, f(x, y))

double plus(int a, int b);

int main(void)
{
	DISP2(plus, 1.0, 1.0);
	return 0;
}

double plus(int a, int b)
{
	return a + b;
}

