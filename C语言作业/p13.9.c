#include <stdio.h>
#include <ctype.h>

int read_line(char str[], int n);
int compute_vowel_count(const char *word);

int main(void)
{
	char word[123];
	printf("Enter a sentence: ");
	read_line(word, 123);
	printf("Your sentence contains %d vowels.\n", compute_vowel_count(word));
	return 0;
}

int compute_vowel_count(const char *word)
{
	int vowels = 0;
	
	while(*word) {
		switch(toupper(*word)) {
			case 'A': 	case 'E':	case 'I':	case 'O':	case 'U':
				vowels++;
				break;
		}
		word++;
	}
	
	return vowels;
}

int read_line(char str[], int n)
{
	int ch, i = 0;
	
	while ((ch = getchar()) != '\n')
	  if (i < n)
	    str[i++] = ch;
	str[i] = '\0';
	return i;
}


