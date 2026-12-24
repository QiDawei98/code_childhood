#include <stdbool.h>
#include <stdio.h>

int main(void)
{
	int digit_occurence[10] = {0};
	int i, digit;
	long n;
	
	printf("Enter a number: ");
	scanf("%ld", &n);
	
	while (n > 0) {
		digit = n % 10;
		digit_occurence[digit]++;
		n /= 10;
	}
	
	printf("Digit:     ");
	for (i = 0; i < 10; i++) {
	  printf("  %d", i);	
	}
	printf("\n");
	printf("Occurences:");
	for (i = 0; i < 10; i++) {
      printf("  %d", digit_occurence[i]);
	}
	printf("\n");
	
	return 0;
}
