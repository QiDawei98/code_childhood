#include <stdio.h>

#define GENERIC_MAX(type)		\
type type##_max(type x, type y) \
{								\
  return x > y ? x : y;			\
}

typedef unsigned long ULONG;

int main(void)
{
	printf("%d\n", long_max(1, 2));
	printf("%ul", ULONG_max(1, 2));
	return 0;
}

GENERIC_MAX(long);

GENERIC_MAX(ULONG);
