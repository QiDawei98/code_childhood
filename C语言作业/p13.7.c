#include <stdio.h>

int main(void)
{
	int number;
	char *digit1[] = {"eleven", "twelve", "thirteen", "fourteen", "fifteen", 
	                 "sixteen", "seventeen", "eighteen", "nineteen"},
	     *digit2[] = {"twenty", "thirty", "forty", "fifty", 
		             "sixty", "seventy", "eighty", "ninety"},
		 *digit3[] = {"", "-one", "-two", "-three", "-four", "-five",
		             "-six", "-seven", "-eight", "-nine"};
	
	printf("Enter a two-digit number: ");
	scanf("%2d", &number);
	printf("You entered the number ");
	
	if(number > 10 && number < 20) 
		puts(digit1[number % 10 - 1]);
	else 
		printf("%s%s.\n", digit2[number / 10 - 2], digit3[number % 10]);
	
	
	return 0;
}
