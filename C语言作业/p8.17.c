#include <stdio.h>

int main(void)
{
	int m, n;
	int i, j;
	int x = 4;
	
	printf("This program creates a magic square of a specified size.\n");
	printf("The size must be an odd number between 1 and 99.\n");
	printf("Enter size of magic square: ");
	scanf("%d", &n);
	
	int a[n][n];
	for(i = 0; i < n; i++) {
		for (j = 0; j < n; j++) {
			a[i][j] = 0;
		}
	}
	
	i = 0;
	j = (n - 1) / 2;
	a[i][j] = 1;
	
		for (m = 2; m <= (n * n); m++) {
		
		if (a[n - 1 - ((x + 1) % n)][(j + 1) % n] == 0) {
		    x = (x + 1) % n;
			j = (j + 1) % n;
		    i = n - 1 - x;
		    a[i][j] = m;
		}
		else{
			i += 1;
			a[i][j] = m;
			x -= 1;
		}
	}
	
	for (i = 0; i < n; i++) {
		for (j = 0; j < n; j++) {
			printf("%5d", a[i][j]);
		}
		printf("\n");
	}
	
	return 0;
}
