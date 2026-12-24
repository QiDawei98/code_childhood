#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void generate_random_walk(char a[10][10])
{
	bool b[12][12] = {false};
	int  i = 1, j, x = 0, y = 0, m, n, move; 
	
	srand((unsigned) time(NULL));
	
	
	for (i = 0; i < 12; i++) {
		b[i][0] = true;
		b[i][11] = true;
	}
	for (i = 1; i < 11; i++) {
		b[0][i] = true;
		b[11][i] = true;
	}
	for (i = 0; i < 10; i++) {
		for (j = 0; j < 10; j++) {
			a[i][j] = '.';
		}
	}
	
	a[0][0] = 'A';
	b[1][1] = true;
	i = 1;
//	printf("i = %d\n", i);
	while (i < 26) {
		move = rand() % 4; 
//		printf("move = %d\n", move);
	    
	    switch (move) {
	    	case 0: {
	    		m = 1;
	    		n = 0;
				break;
			}
			case 1:{
				m = -1;
				n = 0;
				break;
			}
			case 2:{
				m = 0;
				n = 1;
				break;
			}
			case 3: {
				m = 0;
				n = -1;
				break;
			}
		}
//		printf("i = %d m = %d n = %d\n", i, m, n);
		
		if (b[x + m + 1][y + n + 1] == false) {
			x += m;
			y += n;
			a[x][y] = 'A' + i;
			b[x + 1][y + 1] = true;
//			printf("i = %d x = %d y = %d ch = %c \n", i, x, y, 'A' + i);
			i++;
		}
//		else 
//		  printf("i = %d x = %d y = %d\n", i, x + m + 1, y + n + 1);
	}
	
}

void print_array(char a[10][10])
{
	int i, j;
	
	for (i = 0; i < 10; i++) {
		for (j = 0; j < 10; j++) {
			printf(" %c", a[i][j]);
		}
		printf("\n");
	}
}

int main(void)
{
	char a[10][10];
	
	generate_random_walk(a);
	print_array(a);
	
	return 0;
}
