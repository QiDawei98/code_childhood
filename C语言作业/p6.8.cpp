#include <stdio.h>

int main(void)
{
	int n, i, m;
	
	printf("Enter number of days in month: ");
	scanf("%d", &n);
	printf("Enter starting day of the week (1=sun, 7=sat): ");
	scanf("%d", &m);
	
	for (i = 1; i < m; i++){
		printf("   ");
	}
	
	for (i = 1; i <= n; i++){
	  if ((i + m - 1) % 7 == 0)
	    printf("%3d\n", i);
	  else
	    printf("%3d", i);	
	}
	return 0;
 } 
