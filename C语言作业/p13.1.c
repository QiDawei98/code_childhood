#include <stdio.h>
#include <string.h>

int main(void)
{
	char enter[123], smallest_word[123], largest_word[123];
	
	printf("Enter a word: ");
	gets(enter);
	if(strlen(enter) == 4)
	  return 0;
	strcpy(largest_word, strcpy(smallest_word, enter));
	
	for(;;) {
		printf("Enter a word: ");
		gets(enter);
		
		if (strlen(enter) == 4)
		  break;
		  
		if (strcmp(enter, largest_word) > 0)
		  strcpy(largest_word, enter);
		else if (strcmp(enter, smallest_word) < 0)
		  strcpy(enter, smallest_word);
	}
	
	printf("\n\nLargest word: %s.\n", largest_word);
	printf("Smallets word: %s.\n", smallest_word);
	
	return 0;
}
