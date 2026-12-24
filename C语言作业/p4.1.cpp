#include<stdio.h>

int main(void)
{
	int number, units_digit, tens_digit;
	
	printf("Enter a two-digit number:");
	scanf("%d", &number);
	
	units_digit = number % 10;
	tens_digit = number / 10;
	
	printf("The reversal is:%d%d\n", units_digit, tens_digit);
	
	return 0;
}
