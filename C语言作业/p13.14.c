#include <stdio.h>
#include <stdbool.h>

#define LEN 50
#define LETTER 26

bool are_anagrams(const char *word1, const char *word2);

int main(void)
{
	char word1[LEN + 1], word2[LEN + 2];
	
	printf("Enter first word: ");
	scanf("%s", word1);
	printf("Enter the second word: ");
	scanf("%s", word2);
	
	if(are_anagrams(word1, word2))
	  printf("The words are anagrams.\n");
	else
	  printf("The words are not anagrams.\n");
    
    return 0;
}

bool are_anagrams(const char *word1, const char *word2)
{
	int letter[LETTER] = {0};
	int i;
	
	while(*word1) 
		letter[*word1++ - 'a']++;
	while(*word2)
	    letter[*word2++ - 'a']--;
	for(i = 0; i < LETTER && letter[i] == 0; i++)
	  ;

    if (i == LETTER)
      return true;
    else
      return false;
}
