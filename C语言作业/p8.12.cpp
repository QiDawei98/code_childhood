#include <ctype.h>
#include <stdio.h>

int main(void) 
{
	int letters[26] = {1, 3, 3, 2, 1, 4, 2, 4, 1, 8, 5, 1, 3, 1, 1, 3, 10, 1, 1, 1, 1, 4, 4, 8, 4, 10};
	int i, sum = 0;
	char ch;
	
	printf("Enter a word:");
	
	while ((ch = getchar()) != '\n') {
		ch = toupper(ch);
		i = ch - 'A';
		sum += letters[i];
	}
	
	printf("Scrabble value: %d\n", sum);
	
	return 0;
}
