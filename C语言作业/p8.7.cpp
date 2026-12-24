#include <stdio.h>

int main(void)
{
	int a[5][5];
	int i, j;
    int row[5] = {0}, col[5] = {0};
    
	for (i = 0; i < 5; i++) {
	  printf("Enter row %d:", i + 1);
	  for (j = 0; j < 5; j++) {
	  	scanf("%d", &a[i][j]);
	  }
	}
	
	for (i = 0; i < 5; i++) {
	  for (j = 0; j < 5; j++) {
	  	row[i] += a[i][j]; 
	  }
	}
	
	for (i = 0; i < 5; i++) {
		for (j = 0; j < 5; j++) {
			col[i] += a[j][i];
		}
	}
	
	printf("Row totals:");
	for (i = 0; i < 5; i++) {
		printf(" %d", row[i]);
	}
	printf("\n");
	
	printf("Column totals:");
	for (i = 0; i < 5; i++) {
		printf(" %d", col[i]);
	}
	printf("\n");
	
	return 0;
 } 
