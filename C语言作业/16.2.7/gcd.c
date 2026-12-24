#include "gcd.h"

int gcd(int m, int n)
{
	int t;
	
	while (n != 0) {
		t = m % n;
		m = n;
		n = t;
	}
	
	return m;
}
