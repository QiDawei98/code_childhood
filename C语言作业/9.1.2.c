#include <stdio.h>

int check(int, int, int);

int main(void)
{
	int x, y, n;
	
	printf("Enter the value of x:");
	scanf("%d", &x);
	printf("Enter the value of y:");
	scanf("%d", &y);
	printf("Enter the value of n:");
	scanf("%d", &n);
	
	if (check(x, y, n))
	  printf("x and y are between 0 and n-1\n");
	else 
	  printf("x and y are not between 0 and n-1\n");
	  
	return 0;
}

int check(int x, int y, int n)
{
	if (x < (n - 1) && x > 0 && y < (n - 1) && y > 0)
	  return 1;
	else
	  return 0;
}
