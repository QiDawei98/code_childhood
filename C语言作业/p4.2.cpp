#include <stdio.h>

int main(void)
{
	int number, hundreds_digit, units_digit, tens_digit;
	
	printf("Enter a three-digits number:");
	scanf("%d", &number);
	
	hundreds_digit = number / 100;
	tens_digit = (number / 10) % 10;
	units_digit = number % 10;
	
	printf("%d%d%d", units_digit, tens_digit, hundreds_digit);
	
	return 0;
	
}
