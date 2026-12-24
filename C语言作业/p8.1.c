#include <stdio.h>
#include <stdbool.h>

int main(void)
{
	bool digit_seen[10] = {false};
	bool repeated = false;
	bool digit_repeated[10] = {false};
	int i, digit;
	long n;
	
	printf("Enter a number: "); 
	scanf("%ld", &n);
	
	while (n > 0) {
		digit = n % 10;
		if (digit_seen[digit]) {
			digit_repeated[digit] = true;
			repeated = true;
		}
		digit_seen[digit] = true;
		n /= 10;
	}
	
	if (repeated == true) {
		printf("Repeated digit(s):");
		for (i = 0; i < 10; i++) {
			if (digit_repeated[i] ==true)
			  printf(" %d", i);
		}
	}
	else 
	  printf("No repeated digit.\n");
	  
	  return 0;
}
