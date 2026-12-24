#include <stdio.h>
#include <stdbool.h>

bool search(const int a[], int n, int key);

int main(void)
{
	int temperatures[7][24] = {[0][0] = 32};
	
	if (search (temperatures[7], 168, 32))
	  printf("SUCCESS!!!\n");
	  
	return 0;
}

bool search(const int a[], int n, int key)
{
	const int *p;
	
	for (p = a; p < &a[n]; p++) {
		if (key == *p)
		  return true;
	}
	
	return false;
}
