#include <stdio.h>

int i;
int find_largest(int temperatures[i]);

int main(void)
{
	int temperatures[7][24];
	int *p;
	
	for (i = 0; i < 7; i++) {
		printf("The %dth(st,nd) day: ", i + 1);
		for (p = temperatures[i]; p < temperatures[i] + 24; p++) {
			scanf(" %d", p);
		}
	}
	
	for (i = 0; i < 7; i++) {
		printf("The largest temperature is %d.\n", find_largest(temperatures[i]));
	}
	
	return 0;
}

int find_largest(int temperatures[i])
{
	int largest;
	int *p;
	
	largest = temperatures[0];
	for (p = &temperatures[0]; p < &temperatures[24]; p++) {
		if (*p > largest)
		  largest = *p;
	}
	
	return largest;
}
