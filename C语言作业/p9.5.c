#include <stdio.h>

void creat_magic_square(int n, int a[n][n]);
void print_magic_square(int n, int a[n][n]);

int main(void)
{
	int n;

	printf("This program creates a magic square of a specified size.\n");
	printf("The size must be an odd number between 1 and 99.\n");
	printf("Enter size of magic square: ");
	scanf("%d", &n);
	
	int a[n][n];
	
	creat_magic_square(n, a);
	print_magic_square(n, a);
	
	return 0;
}

void creat_magic_square(int n, int a[n][n])
{
	int m;
	int i, j;
	int x = 4;
	
	
	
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
}
void print_magic_square(int n, int a[n][n])
{
	int i, j;
	
	for (i = 0; i < n; i++) {
		for (j = 0; j < n; j++) {
			printf("%5d", a[i][j]);
		}
		printf("\n");
	}
}




