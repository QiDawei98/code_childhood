#include <stdio.h>

#define N 10

int main(void)
{
	double ident[N][N];
	double *p;
	int i, num_zeros = N, num_elements = 0;

	for(p = &ident[0][0]; p <= &ident[N - 1][N - 1]; p++) {
		if (num_zeros == N) {
			*p = 1.0;
			num_zeros = 0;
		}
		else {
			*p = 0.0;
			num_zeros++;
		}
	}

	for(p = &ident[0][0]; p <= &ident[N - 1][N - 1]; p++) {
		printf("   %.1lf", *p);
		if(num_elements == N - 1) {
			printf("\n");
			num_elements = 0;
		}
		else
		    num_elements++;
	}
	
	return 0;
}
