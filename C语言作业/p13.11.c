#include <stdio.h>

#define SENTENCE_LEN 100

double compute_average_word_length(const char *sentence);
int read_line(char str[], int n);

int main(void)
{
	char sentence[SENTENCE_LEN];
	
	printf("Enter a sentence: ");
	read_line(sentence, SENTENCE_LEN);
	printf("Average of expression: %.2lf.\n", compute_average_word_length(sentence));
	
	return 0;
}

double compute_average_word_length(const char *sentence)
{
	int word_length = 0;
	const char *initial = sentence;
	int word_amount = 0;
	
	while(*(sentence - 1)) {
		if (*sentence == ' ' || *sentence == 0) {
			word_length += (sentence - initial);
			word_amount++;
			initial = sentence + 1;
		}
		sentence++;
	}
	
	return (double)word_length / word_amount;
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
