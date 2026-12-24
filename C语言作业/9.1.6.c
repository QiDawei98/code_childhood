#include <stdio.h>

int digit(int, int);

int main(void)
{
	int number, n;
	
	printf("Enter a number: ");
	scanf("%d", &number);
	printf("Enter the digit you want: ");
	scanf("%d", &n);
	
	printf("The digit is %d.\n", digit(number, n));
	
	return 0;
}

int digit(int number, int n)
{	
	int i;
	
	for (i = 1; i < n; i++)
	  number /= 10;
	  
	 return number % 10;	
}
